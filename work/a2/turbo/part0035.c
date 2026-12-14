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
u32 a2_f49c4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4834464u:goto L49c4a0;
case 4834469u:goto L49c4a5;
case 4834474u:goto L49c4aa;
case 4834484u:goto L49c4b4;
case 4834489u:goto L49c4b9;
default:goto out_flags;}
L49c4a0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4834464u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49c4aa;
L49c4a5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4834474u,4834469u);r4=p;pc=t;goto out;}
L49c4aa:steps+=4;
r0=LD(u32,4,(0u+r6),4834474u);
r1=LD(u32,4,(4u+r6),4834476u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4834479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49c4b9;
L49c4b4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4834489u,4834484u);r4=p;pc=t;goto out;}
L49c4b9:steps+=3;
r0=LD(u32,4,(4u+r6),4834489u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4834495u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49c4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4834496u:goto L49c4c0;
case 4834527u:goto L49c4df;
case 4834536u:goto L49c4e8;
default:goto out_flags;}
L49c4c0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4834496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4834505u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4834508u);
r1=LD(u32,4,(0u+r0),4834511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834513u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4834514u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834515u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4834516u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834521u);r4=p;}
{u32 t=4835072u,p=r4-4;ST(u32,4,p,4834527u,4834522u);r4=p;pc=t;goto out;}
L49c4df:steps+=3;
r1=LD(u32,4,(4u+r7),4834527u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834530u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4834536u,4834531u);r4=p;pc=t;goto out;}
L49c4e8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4834541u);
ST(u32,4,(8u+r7),r0,4834544u);
{u32 x=LD(u32,4,r4,4834547u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4834550u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4834551u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49c500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4834560u:goto L49c500;
case 4834579u:goto L49c513;
case 4834598u:goto L49c526;
case 4834610u:goto L49c532;
case 4834627u:goto L49c543;
case 4834631u:goto L49c547;
case 4834636u:goto L49c54c;
case 4834646u:goto L49c556;
case 4834661u:goto L49c565;
case 4834673u:goto L49c571;
case 4834685u:goto L49c57d;
case 4834696u:goto L49c588;
case 4834700u:goto L49c58c;
case 4834705u:goto L49c591;
case 4834715u:goto L49c59b;
case 4834732u:goto L49c5ac;
case 4834746u:goto L49c5ba;
case 4834758u:goto L49c5c6;
case 4834765u:goto L49c5cd;
case 4834782u:goto L49c5de;
case 4834797u:goto L49c5ed;
case 4834809u:goto L49c5f9;
case 4834822u:goto L49c606;
case 4834834u:goto L49c612;
case 4834841u:goto L49c619;
case 4834843u:goto L49c61b;
case 4834871u:goto L49c637;
case 4834884u:goto L49c644;
case 4834892u:goto L49c64c;
case 4834903u:goto L49c657;
case 4834918u:goto L49c666;
case 4834923u:goto L49c66b;
case 4834932u:goto L49c674;
case 4834944u:goto L49c680;
case 4834958u:goto L49c68e;
case 4834970u:goto L49c69a;
case 4834974u:goto L49c69e;
case 4834985u:goto L49c6a9;
default:goto out_flags;}
L49c500:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4834563u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4834564u);r4=p;}
r5=LD(u32,4,(40u+r4),4834565u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),4834571u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4834575u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4834576u);r4=p;}
if(!zf)goto L49c532;
L49c513:steps+=8;
r0=LD(u32,4,(52u+r4),4834579u);
r1=LD(u32,4,(4u+r3),4834583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834586u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834587u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4834588u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4834590u);r4=p;}
r7=r3;
{u32 t=4835712u,p=r4-4;ST(u32,4,p,4834598u,4834593u);r4=p;pc=t;goto out;}
L49c526:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4834600u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4834601u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4834602u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4834603u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4834607u);r4+=20;goto out;}
L49c532:steps+=6;
r2=LD(u32,4,(4u+r3),4834610u);
r7=LD(u32,4,(56u+r4),4834613u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r2),4834619u);
ST(u32,4,(32u+r4),r0,4834621u);
if(zf)goto L49c547;
L49c543:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49c54c;
L49c547:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4834636u,4834631u);r4=p;pc=t;goto out;}
L49c54c:steps+=3;
r6=LD(u32,4,(60u+r4),4834636u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),4834640u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49c57d;
L49c556:steps+=4;
r0=LD(u32,4,(52u+r4),4834646u);
r1=LD(u32,4,(0u+r0),4834650u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),4834652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49c69e;
L49c565:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834661u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4834662u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4834663u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4834665u);r4=p;}
r7=r3;
{u32 t=4835712u,p=r4-4;ST(u32,4,p,4834673u,4834668u);r4=p;pc=t;goto out;}
L49c571:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4834675u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4834676u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4834677u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4834678u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4834682u);r4+=20;goto out;}
L49c57d:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),4834687u);
ST(u32,4,(32u+r4),r2,4834690u);
if(zf)goto L49c58c;
L49c588:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49c591;
L49c58c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4834705u,4834700u);r4=p;pc=t;goto out;}
L49c591:steps+=3;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4834705u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(52u+r4),4834709u);
if(!zf)goto L49c5c6;
L49c59b:steps+=5;
r0=LD(u32,4,(4u+r3),4834715u);
r0=LD(u32,4,(8u+r0),4834718u);
r1=LD(u32,4,(12u+r0),4834721u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4834724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49c69a;
L49c5ac:steps+=7;
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834734u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834735u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4834736u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4834738u);r4=p;}
r7=r3;
{u32 t=4835712u,p=r4-4;ST(u32,4,p,4834746u,4834741u);r4=p;pc=t;goto out;}
L49c5ba:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4834748u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4834749u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4834750u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4834751u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4834755u);r4+=20;goto out;}
L49c5c6:steps+=3;
r0=LD(u32,4,(0u+r2),4834758u);
{u32 x=LD(u32,4,(12u+r6),4834760u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49c619;
L49c5cd:steps+=4;
ST(u32,4,(24u+r4),r6,4834765u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4834773u);
{u32 t=5644416u,p=r4-4;ST(u32,4,p,4834782u,4834777u);r4=p;pc=t;goto out;}
L49c5de:steps+=5;
r2=LD(u32,4,(52u+r4),4834782u);
r0=LD(u32,4,(0u+r2),4834786u);
r1=LD(u32,4,(24u+r4),4834788u);
{u32 x=LD(u32,4,(12u+r1),4834792u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49c612;
L49c5ed:steps+=5;
r0=LD(u32,4,(8u+r1),4834797u);
{u32 x=LD(u8,1,(21u+r0),4834800u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4834804u);r4=p;}
r7=r3;
if(!zf)goto L49c66b;
L49c5f9:steps+=5;
r1=LD(u32,4,(64u+r4),4834809u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834813u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4834814u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4834816u);r4=p;}
{u32 t=4835712u,p=r4-4;ST(u32,4,p,4834822u,4834817u);r4=p;pc=t;goto out;}
L49c606:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4834824u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4834825u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4834826u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4834827u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4834831u);r4+=20;goto out;}
L49c612:steps+=2;
r6=LD(u32,4,(60u+r4),4834834u);
{u32 x=LD(u32,4,(12u+r6),4834838u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L49c619:steps+=1;
if(!(sf^of))goto L49c69a;
L49c61b:steps+=7;
r2=LD(u32,4,(4u+r3),4834843u);
ST(u32,4,(24u+r4),r6,4834846u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4834854u);
ST(u32,4,(32u+r4),r2,4834858u);
ST(u32,4,(28u+r4),r3,4834862u);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,4834871u,4834866u);r4=p;pc=t;goto out;}
L49c637:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5504320u,p=r4-4;ST(u32,4,p,4834884u,4834879u);r4=p;pc=t;goto out;}
L49c644:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4834886u);
if(!zf)goto L49c657;
L49c64c:steps+=4;
r1=LD(u32,4,(52u+r4),4834892u);
r2=LD(u32,4,(0u+r1),4834896u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),4834898u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49c69a;
L49c657:steps+=5;
r1=LD(u32,4,(60u+r4),4834903u);
r2=LD(u32,4,(8u+r1),4834907u);
{u32 x=LD(u8,1,(21u+r2),4834910u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L49c680;
L49c666:steps+=2;
r0=LD(u32,4,(52u+r4),4834918u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834922u);r4=p;}
L49c66b:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834923u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4834924u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4834926u);r4=p;}
{u32 t=4835712u,p=r4-4;ST(u32,4,p,4834932u,4834927u);r4=p;pc=t;goto out;}
L49c674:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4834934u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4834935u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4834936u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4834937u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4834941u);r4+=20;goto out;}
L49c680:steps+=6;
r1=LD(u32,4,(52u+r4),4834944u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4834948u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834949u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4834950u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4834952u);r4=p;}
{u32 t=4835712u,p=r4-4;ST(u32,4,p,4834958u,4834953u);r4=p;pc=t;goto out;}
L49c68e:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4834960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4834961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4834962u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4834963u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4834967u);r4+=20;goto out;}
L49c69a:steps+=1;
r0=LD(u32,4,(52u+r4),4834970u);
L49c69e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4834974u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4834979u);r4=p;}
{u32 t=4835280u,p=r4-4;ST(u32,4,p,4834985u,4834980u);r4=p;pc=t;goto out;}
L49c6a9:steps+=11;
r1=LD(u32,4,(0u+r0),4834985u);
{u32 x=LD(u32,4,r4,4834987u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,4834988u);
r2=LD(u32,4,(4u+r0),4834991u);
{u32 x=LD(u32,4,r4,4834994u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,4834995u);
r0=r5;
{u32 x=LD(u32,4,r4,4835000u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4835001u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4835005u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49c6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4835008u:goto L49c6c0;
case 4835039u:goto L49c6df;
case 4835048u:goto L49c6e8;
default:goto out_flags;}
L49c6c0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4835008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4835017u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4835020u);
r1=LD(u32,4,(0u+r0),4835023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835025u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4835026u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4835027u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4835028u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835033u);r4=p;}
{u32 t=4835504u,p=r4-4;ST(u32,4,p,4835039u,4835034u);r4=p;pc=t;goto out;}
L49c6df:steps+=3;
r1=LD(u32,4,(4u+r7),4835039u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4835042u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4835048u,4835043u);r4=p;pc=t;goto out;}
L49c6e8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4835053u);
ST(u32,4,(8u+r7),r0,4835056u);
{u32 x=LD(u32,4,r4,4835059u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4835062u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4835063u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49c700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4835072u:goto L49c700;
case 4835091u:goto L49c713;
case 4835095u:goto L49c717;
case 4835100u:goto L49c71c;
case 4835108u:goto L49c724;
case 4835119u:goto L49c72f;
case 4835123u:goto L49c733;
case 4835128u:goto L49c738;
case 4835134u:goto L49c73e;
case 4835148u:goto L49c74c;
case 4835200u:goto L49c780;
case 4835204u:goto L49c784;
case 4835210u:goto L49c78a;
case 4835215u:goto L49c78f;
case 4835221u:goto L49c795;
case 4835230u:goto L49c79e;
case 4835243u:goto L49c7ab;
case 4835253u:goto L49c7b5;
default:goto out_flags;}
L49c700:steps+=9;
r0=LD(u32,4,(4u+r7),4835072u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4835078u);r4=p;}
r3=LD(u32,4,(24u+r4),4835079u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4835085u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4835086u);r4=p;}
r6=LD(u32,4,(0u+r0),4835087u);
if(zf)goto L49c717;
L49c713:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49c71c;
L49c717:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4835100u,4835095u);r4=p;pc=t;goto out;}
L49c71c:steps+=3;
r5=LD(u32,4,(36u+r4),4835100u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49c780;
L49c724:steps+=4;
r0=LD(u32,4,(40u+r4),4835108u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4835114u);
if(zf)goto L49c733;
L49c72f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49c738;
L49c733:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4835128u,4835123u);r4=p;pc=t;goto out;}
L49c738:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4835128u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49c780;
L49c73e:steps+=5;
r1=LD(u32,4,(4u+r7),4835134u);
r2=LD(u32,4,(4u+r1),4835137u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4835140u);r4=p;}
r1=r7;
{u32 t=5511136u,p=r4-4;ST(u32,4,p,4835148u,4835143u);r4=p;pc=t;goto out;}
L49c74c:steps+=17;
r0=LD(u32,4,(4u+r7),4835148u);
ST(u32,4,(4u+r0),r0,4835151u);
r0=LD(u32,4,(4u+r7),4835154u);
ST(u32,4,(8u+r7),0u,4835157u);
ST(u32,4,(0u+r0),r0,4835164u);
r0=LD(u32,4,(4u+r7),4835166u);
ST(u32,4,(8u+r0),r0,4835169u);
r0=LD(u32,4,(4u+r7),4835172u);
r1=LD(u32,4,(0u+r0),4835175u);
r0=LD(u32,4,(28u+r4),4835177u);
ST(u32,4,(4u+r0),r1,4835181u);
ST(u32,4,(0u+r0),r7,4835184u);
{u32 x=LD(u32,4,r4,4835186u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4835187u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4835188u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4835192u);r4+=24;goto out;}
L49c780:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49c78a;
L49c784:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4835204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49c78f;
L49c78a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4835215u,4835210u);r4=p;pc=t;goto out;}
L49c78f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4835215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49c7b5;
L49c795:steps+=2;
r6=(32u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,4835230u,4835225u);r4=p;pc=t;goto out;}
L49c79e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4835230u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4835231u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4835236u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4835237u);r4=p;}
{u32 t=4836208u,p=r4-4;ST(u32,4,p,4835243u,4835238u);r4=p;pc=t;goto out;}
L49c7ab:steps+=3;
r5=LD(u32,4,(36u+r4),4835243u);
r3=LD(u32,4,(32u+r4),4835247u);
{if(steps>=X->end){pc=4835200u;goto out_flags;}goto L49c780;}
L49c7b5:steps+=8;
r0=LD(u32,4,(28u+r4),4835253u);
{u32 x=LD(u32,4,r4,4835257u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4835258u);
{u32 x=LD(u32,4,r4,4835261u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4835262u);
{u32 x=LD(u32,4,r4,4835264u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4835268u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49c7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4835280u:goto L49c7d0;
case 4835312u:goto L49c7f0;
case 4835314u:goto L49c7f2;
case 4835330u:goto L49c802;
case 4835334u:goto L49c806;
case 4835337u:goto L49c809;
case 4835343u:goto L49c80f;
case 4835357u:goto L49c81d;
case 4835364u:goto L49c824;
case 4835380u:goto L49c834;
case 4835406u:goto L49c84e;
case 4835415u:goto L49c857;
case 4835423u:goto L49c85f;
case 4835430u:goto L49c866;
case 4835449u:goto L49c879;
case 4835475u:goto L49c893;
default:goto out_flags;}
L49c7d0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4835283u);r4=p;}
r5=LD(u32,4,(24u+r4),4835284u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4835288u);r4=p;}
r6=LD(u32,4,(32u+r4),4835289u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4835293u);r4=p;}
r7=LD(u32,4,(4u+r3),4835294u);
r0=LD(u32,4,(4u+r7),4835297u);
{u32 x=LD(u8,1,(21u+r0),4835300u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),4835306u);
if(!zf)goto L49c80f;
L49c7f0:steps+=1;
r2=LD(u32,4,(0u+r6),4835312u);
L49c7f2:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),4835314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),4835324u);
if(zf)goto L49c806;
L49c802:steps+=2;
r0=LD(u32,4,(0u+r0),4835330u);
goto L49c809;
L49c806:steps+=1;
r0=LD(u32,4,(8u+r0),4835334u);
L49c809:steps+=2;
{u32 x=LD(u8,1,(21u+r0),4835337u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4835314u;goto out_flags;}goto L49c7f2;}
L49c80f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,4835347u);
ST(u32,4,(16u+r4),r3,4835351u);
if(zf)goto L49c85f;
L49c81d:steps+=3;
r0=LD(u32,4,(4u+r3),4835357u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4835360u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49c84e;
L49c824:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4835364u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4835365u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4835366u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4835372u);r4=p;}
r7=r3;
{u32 t=4835712u,p=r4-4;ST(u32,4,p,4835380u,4835375u);r4=p;pc=t;goto out;}
L49c834:steps+=11;
r2=LD(u32,4,(0u+r0),4835380u);
r0=LD(u32,4,(4u+r0),4835382u);
ST(u32,4,(4u+r5),r0,4835385u);
ST(u32,4,(0u+r5),r2,4835388u);
ST(u8,1,(8u+r5),1u,4835391u);
r0=r5;
{u32 x=LD(u32,4,r4,4835397u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4835398u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4835399u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4835403u);r4+=12;goto out;}
L49c84e:steps+=2;
r6=(16u+r4);
{u32 t=5644416u,p=r4-4;ST(u32,4,p,4835415u,4835410u);r4=p;pc=t;goto out;}
L49c857:steps+=2;
r0=LD(u32,4,(20u+r4),4835415u);
r6=LD(u32,4,(36u+r4),4835419u);
L49c85f:steps+=3;
r1=LD(u32,4,(12u+r0),4835423u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),4835426u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49c893;
L49c866:steps+=8;
r2=LD(u32,4,(32u+r4),4835430u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4835434u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4835435u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4835436u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835441u);r4=p;}
r7=r3;
{u32 t=4835712u,p=r4-4;ST(u32,4,p,4835449u,4835444u);r4=p;pc=t;goto out;}
L49c879:steps+=11;
r1=LD(u32,4,(0u+r0),4835449u);
r2=LD(u32,4,(4u+r0),4835451u);
ST(u32,4,(0u+r5),r1,4835454u);
ST(u32,4,(4u+r5),r2,4835457u);
ST(u8,1,(8u+r5),1u,4835460u);
r0=r5;
{u32 x=LD(u32,4,r4,4835466u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4835467u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4835468u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4835472u);r4+=12;goto out;}
L49c893:steps+=10;
r1=LD(u32,4,(16u+r4),4835475u);
{u32 x=LD(u32,4,r4,4835479u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4835480u);
{u32 x=LD(u32,4,r4,4835483u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4835484u);
ST(u8,1,(8u+r5),0u,4835487u);
r0=r5;
{u32 x=LD(u32,4,r4,4835493u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4835497u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49c8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4835504u:goto L49c8b0;
case 4835523u:goto L49c8c3;
case 4835527u:goto L49c8c7;
case 4835532u:goto L49c8cc;
case 4835540u:goto L49c8d4;
case 4835551u:goto L49c8df;
case 4835555u:goto L49c8e3;
case 4835560u:goto L49c8e8;
case 4835566u:goto L49c8ee;
case 4835580u:goto L49c8fc;
case 4835632u:goto L49c930;
case 4835636u:goto L49c934;
case 4835642u:goto L49c93a;
case 4835647u:goto L49c93f;
case 4835653u:goto L49c945;
case 4835662u:goto L49c94e;
case 4835675u:goto L49c95b;
case 4835685u:goto L49c965;
default:goto out_flags;}
L49c8b0:steps+=9;
r0=LD(u32,4,(4u+r7),4835504u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4835510u);r4=p;}
r3=LD(u32,4,(24u+r4),4835511u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4835517u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4835518u);r4=p;}
r6=LD(u32,4,(0u+r0),4835519u);
if(zf)goto L49c8c7;
L49c8c3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49c8cc;
L49c8c7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4835532u,4835527u);r4=p;pc=t;goto out;}
L49c8cc:steps+=3;
r5=LD(u32,4,(36u+r4),4835532u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49c930;
L49c8d4:steps+=4;
r0=LD(u32,4,(40u+r4),4835540u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4835546u);
if(zf)goto L49c8e3;
L49c8df:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49c8e8;
L49c8e3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4835560u,4835555u);r4=p;pc=t;goto out;}
L49c8e8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4835560u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49c930;
L49c8ee:steps+=5;
r1=LD(u32,4,(4u+r7),4835566u);
r2=LD(u32,4,(4u+r1),4835569u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4835572u);r4=p;}
r1=r7;
{u32 t=5248384u,p=r4-4;ST(u32,4,p,4835580u,4835575u);r4=p;pc=t;goto out;}
L49c8fc:steps+=17;
r0=LD(u32,4,(4u+r7),4835580u);
ST(u32,4,(4u+r0),r0,4835583u);
r0=LD(u32,4,(4u+r7),4835586u);
ST(u32,4,(8u+r7),0u,4835589u);
ST(u32,4,(0u+r0),r0,4835596u);
r0=LD(u32,4,(4u+r7),4835598u);
ST(u32,4,(8u+r0),r0,4835601u);
r0=LD(u32,4,(4u+r7),4835604u);
r1=LD(u32,4,(0u+r0),4835607u);
r0=LD(u32,4,(28u+r4),4835609u);
ST(u32,4,(4u+r0),r1,4835613u);
ST(u32,4,(0u+r0),r7,4835616u);
{u32 x=LD(u32,4,r4,4835618u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4835619u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4835620u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4835624u);r4+=24;goto out;}
L49c930:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49c93a;
L49c934:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4835636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49c93f;
L49c93a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4835647u,4835642u);r4=p;pc=t;goto out;}
L49c93f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4835647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49c965;
L49c945:steps+=2;
r6=(32u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,4835662u,4835657u);r4=p;pc=t;goto out;}
L49c94e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4835662u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4835663u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4835668u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4835669u);r4=p;}
{u32 t=4836960u,p=r4-4;ST(u32,4,p,4835675u,4835670u);r4=p;pc=t;goto out;}
L49c95b:steps+=3;
r5=LD(u32,4,(36u+r4),4835675u);
r3=LD(u32,4,(32u+r4),4835679u);
{if(steps>=X->end){pc=4835632u;goto out_flags;}goto L49c930;}
L49c965:steps+=8;
r0=LD(u32,4,(28u+r4),4835685u);
{u32 x=LD(u32,4,r4,4835689u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4835690u);
{u32 x=LD(u32,4,r4,4835693u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4835694u);
{u32 x=LD(u32,4,r4,4835696u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4835700u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49c980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4835712u:goto L49c980;
case 4835763u:goto L49c9b3;
case 4835798u:goto L49c9d6;
case 4835816u:goto L49c9e8;
case 4835839u:goto L49c9ff;
case 4835854u:goto L49ca0e;
case 4835875u:goto L49ca23;
case 4835888u:goto L49ca30;
case 4835895u:goto L49ca37;
case 4835905u:goto L49ca41;
case 4835909u:goto L49ca45;
case 4835920u:goto L49ca50;
case 4835923u:goto L49ca53;
case 4835939u:goto L49ca63;
case 4835948u:goto L49ca6c;
case 4835957u:goto L49ca75;
case 4835982u:goto L49ca8e;
case 4835987u:goto L49ca93;
case 4835995u:goto L49ca9b;
case 4836023u:goto L49cab7;
case 4836025u:goto L49cab9;
case 4836033u:goto L49cac1;
case 4836055u:goto L49cad7;
case 4836059u:goto L49cadb;
case 4836067u:goto L49cae3;
case 4836105u:goto L49cb09;
case 4836108u:goto L49cb0c;
case 4836122u:goto L49cb1a;
case 4836127u:goto L49cb1f;
case 4836134u:goto L49cb26;
case 4836138u:goto L49cb2a;
case 4836141u:goto L49cb2d;
case 4836146u:goto L49cb32;
case 4836162u:goto L49cb42;
case 4836166u:goto L49cb46;
default:goto out_flags;}
L49c980:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4835712u);r4=p;}
{u32 x=7100216u,p=r4-4;ST(u32,4,p,x,4835714u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4835719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835725u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4835729u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4835730u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4835731u);r4=p;}
r0=LD(u32,4,(7721152u),4835732u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835739u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4835744u);
r5=LD(u32,4,(112u+r4),4835750u);
{u32 x=LD(u32,4,(8u+r7),4835754u),y=(536870910u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49c9ff;
L49c9b3:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4835763u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,4835767u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4835776u);
ST(u32,4,(48u+r4),r6,4835784u);
ST(u8,1,(32u+r4),0u,4835788u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4835798u,4835793u);r4=p;pc=t;goto out;}
L49c9d6:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835802u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4835807u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4835816u,4835811u);r4=p;pc=t;goto out;}
L49c9e8:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4835816u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4835825u);r4=p;}
ST(u32,4,(56u+r4),7231132u,4835826u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4835839u,4835834u);r4=p;pc=t;goto out;}
L49c9ff:steps+=6;
r0=LD(u32,4,(4u+r7),4835839u);
r6=LD(u32,4,(116u+r4),4835842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835846u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4835847u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4835848u);r4=p;}
{u32 t=4338320u,p=r4-4;ST(u32,4,p,4835854u,4835849u);r4=p;pc=t;goto out;}
L49ca0e:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),4835856u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4835864u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4835864u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,4835869u);
if(!zf)goto L49ca30;
L49ca23:steps+=5;
ST(u32,4,(4u+r0),r6,4835875u);
r2=LD(u32,4,(4u+r7),4835878u);
ST(u32,4,(0u+r2),r6,4835881u);
r0=LD(u32,4,(4u+r7),4835883u);
goto L49ca50;
L49ca30:steps+=2;
{u32 x=LD(u8,1,(108u+r4),4835888u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ca45;
L49ca37:steps+=4;
ST(u32,4,(0u+r5),r6,4835895u);
r0=LD(u32,4,(4u+r7),4835898u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),4835901u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49ca53;
L49ca41:steps+=2;
ST(u32,4,(0u+r0),r6,4835905u);
goto L49ca53;
L49ca45:steps+=4;
ST(u32,4,(8u+r5),r6,4835909u);
r0=LD(u32,4,(4u+r7),4835912u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),4835915u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49ca53;
L49ca50:steps+=1;
ST(u32,4,(8u+r0),r6,4835920u);
L49ca53:steps+=4;
r1=LD(u32,4,(4u+r6),4835923u);
{u32 x=LD(u8,1,(20u+r1),4835926u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L49cb46;
L49ca63:steps+=4;
r1=LD(u32,4,(0u+r0),4835939u);
r2=LD(u32,4,(4u+r1),4835941u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4835944u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cab9;
L49ca6c:steps+=3;
r2=LD(u32,4,(8u+r2),4835948u);
{u32 x=LD(u8,1,(20u+r2),4835951u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49ca8e;
L49ca75:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),4835957u);
ST(u8,1,(20u+r2),((r3>>0)&255u),4835960u);
r2=LD(u32,4,(0u+r0),4835963u);
r1=LD(u32,4,(4u+r2),4835965u);
ST(u8,1,(20u+r1),0u,4835968u);
r2=LD(u32,4,(0u+r0),4835972u);
r6=LD(u32,4,(4u+r2),4835974u);
goto L49cb32;
L49ca8e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4835982u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49ca9b;
L49ca93:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4835987u);r4=p;}
r6=r1;
{u32 t=5513360u,p=r4-4;ST(u32,4,p,4835995u,4835990u);r4=p;pc=t;goto out;}
L49ca9b:steps+=9;
r0=LD(u32,4,(4u+r6),4835995u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4835998u);
r1=LD(u32,4,(4u+r6),4836001u);
r2=LD(u32,4,(4u+r1),4836004u);
ST(u8,1,(20u+r2),0u,4836007u);
r0=LD(u32,4,(4u+r6),4836011u);
r1=LD(u32,4,(4u+r0),4836014u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4836017u);r4=p;}
{u32 t=4875168u,p=r4-4;ST(u32,4,p,4836023u,4836018u);r4=p;pc=t;goto out;}
L49cab7:steps+=1;
goto L49cb32;
L49cab9:steps+=3;
r2=LD(u32,4,(0u+r2),4836025u);
{u32 x=LD(u8,1,(20u+r2),4836027u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cad7;
L49cac1:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),4836033u);
ST(u8,1,(20u+r2),((r3>>0)&255u),4836036u);
r2=LD(u32,4,(0u+r0),4836039u);
r1=LD(u32,4,(4u+r2),4836041u);
ST(u8,1,(20u+r1),0u,4836044u);
r2=LD(u32,4,(0u+r0),4836048u);
r6=LD(u32,4,(4u+r2),4836050u);
goto L49cb32;
L49cad7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4836055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cae3;
L49cadb:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4836059u);r4=p;}
r6=r1;
{u32 t=4875168u,p=r4-4;ST(u32,4,p,4836067u,4836062u);r4=p;pc=t;goto out;}
L49cae3:steps+=13;
r0=LD(u32,4,(4u+r6),4836067u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4836070u);
r1=LD(u32,4,(4u+r6),4836073u);
r2=LD(u32,4,(4u+r1),4836076u);
ST(u8,1,(20u+r2),0u,4836079u);
r0=LD(u32,4,(4u+r6),4836083u);
r0=LD(u32,4,(4u+r0),4836086u);
r1=LD(u32,4,(8u+r0),4836089u);
r2=LD(u32,4,(0u+r1),4836092u);
ST(u32,4,(8u+r0),r2,4836094u);
r2=LD(u32,4,(0u+r1),4836097u);
{u32 x=LD(u8,1,(21u+r2),4836099u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cb0c;
L49cb09:steps+=1;
ST(u32,4,(4u+r2),r0,4836105u);
L49cb0c:steps+=5;
r2=LD(u32,4,(4u+r0),4836108u);
ST(u32,4,(4u+r1),r2,4836111u);
r2=LD(u32,4,(4u+r7),4836114u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),4836117u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cb1f;
L49cb1a:steps+=2;
ST(u32,4,(4u+r2),r1,4836122u);
goto L49cb2d;
L49cb1f:steps+=3;
r2=LD(u32,4,(4u+r0),4836127u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),4836130u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cb2a;
L49cb26:steps+=2;
ST(u32,4,(0u+r2),r1,4836134u);
goto L49cb2d;
L49cb2a:steps+=1;
ST(u32,4,(8u+r2),r1,4836138u);
L49cb2d:steps+=2;
ST(u32,4,(0u+r1),r0,4836141u);
ST(u32,4,(4u+r0),r1,4836143u);
L49cb32:steps+=4;
r1=LD(u32,4,(4u+r6),4836146u);
{u32 x=LD(u8,1,(20u+r1),4836149u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4835939u;goto out_flags;}goto L49ca63;}
L49cb42:steps+=1;
r6=LD(u32,4,(112u+r4),4836162u);
L49cb46:steps+=14;
r2=LD(u32,4,(4u+r7),4836166u);
r0=LD(u32,4,(4u+r2),4836169u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4836172u);
r0=LD(u32,4,(104u+r4),4836175u);
ST(u32,4,(4u+r0),r6,4836179u);
ST(u32,4,(0u+r0),r7,4836182u);
r1=LD(u32,4,(88u+r4),4836184u);
ST(u32,4,(0u+X->fs),r1,4836188u);
{u32 x=LD(u32,4,r4,4836195u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4836196u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4836197u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4836198u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4836202u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49cb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4836208u:goto L49cb70;
case 4836257u:goto L49cba1;
case 4836292u:goto L49cbc4;
case 4836310u:goto L49cbd6;
case 4836333u:goto L49cbed;
case 4836344u:goto L49cbf8;
case 4836353u:goto L49cc01;
case 4836358u:goto L49cc06;
case 4836367u:goto L49cc0f;
case 4836371u:goto L49cc13;
case 4836382u:goto L49cc1e;
case 4836391u:goto L49cc27;
case 4836394u:goto L49cc2a;
case 4836406u:goto L49cc36;
case 4836411u:goto L49cc3b;
case 4836415u:goto L49cc3f;
case 4836419u:goto L49cc43;
case 4836422u:goto L49cc46;
case 4836429u:goto L49cc4d;
case 4836435u:goto L49cc53;
case 4836439u:goto L49cc57;
case 4836446u:goto L49cc5e;
case 4836450u:goto L49cc62;
case 4836452u:goto L49cc64;
case 4836460u:goto L49cc6c;
case 4836466u:goto L49cc72;
case 4836473u:goto L49cc79;
case 4836480u:goto L49cc80;
case 4836489u:goto L49cc89;
case 4836502u:goto L49cc96;
case 4836506u:goto L49cc9a;
case 4836515u:goto L49cca3;
case 4836518u:goto L49cca6;
case 4836532u:goto L49ccb4;
case 4836544u:goto L49ccc0;
case 4836549u:goto L49ccc5;
case 4836556u:goto L49cccc;
case 4836560u:goto L49ccd0;
case 4836563u:goto L49ccd3;
case 4836585u:goto L49cce9;
case 4836596u:goto L49ccf4;
case 4836608u:goto L49cd00;
case 4836617u:goto L49cd09;
case 4836623u:goto L49cd0f;
case 4836632u:goto L49cd18;
case 4836647u:goto L49cd27;
case 4836654u:goto L49cd2e;
case 4836660u:goto L49cd34;
case 4836667u:goto L49cd3b;
case 4836675u:goto L49cd43;
case 4836683u:goto L49cd4b;
case 4836698u:goto L49cd5a;
case 4836705u:goto L49cd61;
case 4836728u:goto L49cd78;
case 4836730u:goto L49cd7a;
case 4836736u:goto L49cd80;
case 4836751u:goto L49cd8f;
case 4836757u:goto L49cd95;
case 4836763u:goto L49cd9b;
case 4836771u:goto L49cda3;
case 4836778u:goto L49cdaa;
case 4836782u:goto L49cdae;
case 4836799u:goto L49cdbf;
case 4836801u:goto L49cdc1;
case 4836808u:goto L49cdc8;
case 4836824u:goto L49cdd8;
case 4836830u:goto L49cdde;
case 4836852u:goto L49cdf4;
case 4836855u:goto L49cdf7;
case 4836861u:goto L49cdfd;
case 4836870u:goto L49ce06;
case 4836873u:goto L49ce09;
case 4836897u:goto L49ce21;
case 4836911u:goto L49ce2f;
case 4836917u:goto L49ce35;
default:goto out_flags;}
L49cb70:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4836208u);r4=p;}
{u32 x=7100168u,p=r4-4;ST(u32,4,p,x,4836210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4836215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836221u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4836225u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4836226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4836227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4836228u);r4=p;}
r0=LD(u32,4,(7721152u),4836229u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836236u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4836241u);
r0=LD(u32,4,(116u+r4),4836247u);
{u32 x=LD(u8,1,(45u+r0),4836251u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49cbed;
L49cba1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4836257u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4836261u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4836270u);
ST(u32,4,(48u+r4),r6,4836278u);
ST(u8,1,(32u+r4),0u,4836282u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4836292u,4836287u);r4=p;pc=t;goto out;}
L49cbc4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836296u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4836301u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4836310u,4836305u);r4=p;pc=t;goto out;}
L49cbd6:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4836310u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4836319u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4836320u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4836333u,4836328u);r4=p;pc=t;goto out;}
L49cbed:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5648416u,p=r4-4;ST(u32,4,p,4836344u,4836339u);r4=p;pc=t;goto out;}
L49cbf8:steps+=3;
r0=LD(u32,4,(0u+r5),4836344u);
{u32 x=LD(u8,1,(45u+r0),4836347u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49cc06;
L49cc01:steps+=2;
r7=LD(u32,4,(8u+r5),4836353u);
goto L49cc1e;
L49cc06:steps+=3;
r2=LD(u32,4,(8u+r5),4836358u);
{u32 x=LD(u8,1,(45u+r2),4836361u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49cc13;
L49cc0f:steps+=2;
r7=r0;
goto L49cc1e;
L49cc13:steps+=4;
r1=LD(u32,4,(116u+r4),4836371u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4836377u);
if(!zf)goto L49cc89;
L49cc1e:steps+=3;
{u32 x=LD(u8,1,(45u+r7),4836382u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4836386u);
if(!zf)goto L49cc2a;
L49cc27:steps+=1;
ST(u32,4,(4u+r7),r6,4836391u);
L49cc2a:steps+=4;
r2=LD(u32,4,(104u+r4),4836394u);
r0=LD(u32,4,(4u+r2),4836398u);
{u32 x=LD(u32,4,(4u+r0),4836401u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cc3b;
L49cc36:steps+=2;
ST(u32,4,(4u+r0),r7,4836406u);
goto L49cc46;
L49cc3b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4836411u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cc43;
L49cc3f:steps+=2;
ST(u32,4,(0u+r6),r7,4836415u);
goto L49cc46;
L49cc43:steps+=1;
ST(u32,4,(8u+r6),r7,4836419u);
L49cc46:steps+=3;
r3=LD(u32,4,(4u+r2),4836422u);
{u32 x=LD(u32,4,(0u+r3),4836425u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cc64;
L49cc4d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),4836429u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49cc57;
L49cc53:steps+=2;
r0=r6;
goto L49cc62;
L49cc57:steps+=2;
r0=r7;
{u32 t=4219888u,p=r4-4;ST(u32,4,p,4836446u,4836441u);r4=p;pc=t;goto out;}
L49cc5e:steps+=1;
r2=LD(u32,4,(104u+r4),4836446u);
L49cc62:steps+=1;
ST(u32,4,(0u+r3),r0,4836450u);
L49cc64:steps+=3;
r3=LD(u32,4,(4u+r2),4836452u);
{u32 x=LD(u32,4,(8u+r3),4836455u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cce9;
L49cc6c:steps+=2;
{u32 x=LD(u8,1,(45u+r7),4836460u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49cc79;
L49cc72:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4836468u);
goto L49cce9;
L49cc79:steps+=2;
r0=r7;
{u32 t=6386528u,p=r4-4;ST(u32,4,p,4836480u,4836475u);r4=p;pc=t;goto out;}
L49cc80:steps+=3;
r2=LD(u32,4,(104u+r4),4836480u);
ST(u32,4,(8u+r3),r0,4836484u);
goto L49cce9;
L49cc89:steps+=5;
ST(u32,4,(4u+r0),r1,4836489u);
r0=LD(u32,4,(0u+r5),4836492u);
ST(u32,4,(0u+r1),r0,4836495u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4836497u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cc9a;
L49cc96:steps+=2;
r6=r1;
goto L49ccb4;
L49cc9a:steps+=3;
{u32 x=LD(u8,1,(45u+r7),4836506u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4836510u);
if(!zf)goto L49cca6;
L49cca3:steps+=1;
ST(u32,4,(4u+r7),r6,4836515u);
L49cca6:steps+=5;
ST(u32,4,(0u+r6),r7,4836518u);
r2=LD(u32,4,(8u+r5),4836520u);
ST(u32,4,(8u+r1),r2,4836523u);
r0=LD(u32,4,(8u+r5),4836526u);
ST(u32,4,(4u+r0),r1,4836529u);
L49ccb4:steps+=4;
r2=LD(u32,4,(104u+r4),4836532u);
r0=LD(u32,4,(4u+r2),4836536u);
{u32 x=LD(u32,4,(4u+r0),4836539u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49ccc5;
L49ccc0:steps+=2;
ST(u32,4,(4u+r0),r1,4836544u);
goto L49ccd3;
L49ccc5:steps+=3;
r0=LD(u32,4,(4u+r5),4836549u);
{u32 x=LD(u32,4,(0u+r0),4836552u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49ccd0;
L49cccc:steps+=2;
ST(u32,4,(0u+r0),r1,4836556u);
goto L49ccd3;
L49ccd0:steps+=1;
ST(u32,4,(8u+r0),r1,4836560u);
L49ccd3:steps+=7;
r0=LD(u32,4,(4u+r5),4836563u);
ST(u32,4,(4u+r1),r0,4836566u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),4836569u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),4836572u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),4836575u);
r2=LD(u32,4,(104u+r4),4836578u);
ST(u8,1,(44u+r5),((r0>>0)&255u),4836582u);
L49cce9:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),4836587u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cdf7;
L49ccf4:steps+=3;
r0=LD(u32,4,(4u+r2),4836596u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4836599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49cdf4;
L49cd00:steps+=2;
{u32 x=LD(u8,1,(44u+r7),4836608u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cdf4;
L49cd09:steps+=3;
r1=LD(u32,4,(0u+r6),4836617u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cd7a;
L49cd0f:steps+=3;
r1=LD(u32,4,(8u+r6),4836623u);
{u32 x=LD(u8,1,(44u+r1),4836626u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cd2e;
L49cd18:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),4836632u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4836635u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,4836638u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4836647u,4836642u);r4=p;pc=t;goto out;}
L49cd27:steps+=2;
r1=LD(u32,4,(8u+r6),4836647u);
r2=LD(u32,4,(104u+r4),4836650u);
L49cd2e:steps+=2;
{u32 x=LD(u8,1,(45u+r1),4836654u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cdae;
L49cd34:steps+=3;
r0=LD(u32,4,(0u+r1),4836660u);
{u32 x=LD(u8,1,(44u+r0),4836662u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cd43;
L49cd3b:steps+=3;
r0=LD(u32,4,(8u+r1),4836667u);
{u32 x=LD(u8,1,(44u+r0),4836670u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49cdaa;
L49cd43:steps+=3;
r0=LD(u32,4,(8u+r1),4836675u);
{u32 x=LD(u8,1,(44u+r0),4836678u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cd61;
L49cd4b:steps+=5;
r0=LD(u32,4,(0u+r1),4836683u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4836685u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4836688u);r4=p;}
ST(u8,1,(44u+r1),0u,4836689u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4836698u,4836693u);r4=p;pc=t;goto out;}
L49cd5a:steps+=2;
r1=LD(u32,4,(8u+r6),4836698u);
r2=LD(u32,4,(104u+r4),4836701u);
L49cd61:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),4836705u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),4836708u);
ST(u8,1,(44u+r6),((r3>>0)&255u),4836711u);
r1=LD(u32,4,(8u+r1),4836714u);
ST(u8,1,(44u+r1),((r3>>0)&255u),4836717u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4836720u);r4=p;}
r1=r6;
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4836728u,4836723u);r4=p;pc=t;goto out;}
L49cd78:steps+=1;
goto L49cdf4;
L49cd7a:steps+=2;
{u32 x=LD(u8,1,(44u+r1),4836730u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cd95;
L49cd80:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),4836736u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4836739u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,4836742u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4836751u,4836746u);r4=p;pc=t;goto out;}
L49cd8f:steps+=2;
r1=LD(u32,4,(0u+r6),4836751u);
r2=LD(u32,4,(104u+r4),4836753u);
L49cd95:steps+=2;
{u32 x=LD(u8,1,(45u+r1),4836757u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cdae;
L49cd9b:steps+=3;
r0=LD(u32,4,(8u+r1),4836763u);
{u32 x=LD(u8,1,(44u+r0),4836766u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cdc1;
L49cda3:steps+=3;
r0=LD(u32,4,(0u+r1),4836771u);
{u32 x=LD(u8,1,(44u+r0),4836773u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cdc1;
L49cdaa:steps+=1;
ST(u8,1,(44u+r1),0u,4836778u);
L49cdae:steps+=5;
r1=LD(u32,4,(4u+r2),4836782u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4836787u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4836790u);
if(!zf){if(steps>=X->end){pc=4836608u;goto out_flags;}goto L49cd00;}
L49cdbf:steps+=1;
goto L49cdf4;
L49cdc1:steps+=3;
r0=LD(u32,4,(0u+r1),4836801u);
{u32 x=LD(u8,1,(44u+r0),4836803u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cdde;
L49cdc8:steps+=5;
r0=LD(u32,4,(8u+r1),4836808u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4836811u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4836814u);r4=p;}
ST(u8,1,(44u+r1),0u,4836815u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4836824u,4836819u);r4=p;pc=t;goto out;}
L49cdd8:steps+=2;
r1=LD(u32,4,(0u+r6),4836824u);
r2=LD(u32,4,(104u+r4),4836826u);
L49cdde:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),4836830u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),4836833u);
ST(u8,1,(44u+r6),((r3>>0)&255u),4836836u);
r1=LD(u32,4,(0u+r1),4836839u);
ST(u8,1,(44u+r1),((r3>>0)&255u),4836841u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4836844u);r4=p;}
r1=r6;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4836852u,4836847u);r4=p;pc=t;goto out;}
L49cdf4:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),4836852u);
L49cdf7:steps+=2;
{u32 x=LD(u32,4,(36u+r5),4836855u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49ce09;
L49cdfd:steps+=3;
r2=LD(u32,4,(16u+r5),4836861u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4836864u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4836870u,4836865u);r4=p;pc=t;goto out;}
L49ce06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49ce09:steps+=5;
ST(u32,4,(36u+r5),15u,4836873u);
ST(u32,4,(32u+r5),0u,4836880u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4836887u);r4=p;}
ST(u8,1,(16u+r5),0u,4836888u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4836897u,4836892u);r4=p;pc=t;goto out;}
L49ce21:steps+=5;
r1=LD(u32,4,(108u+r4),4836897u);
r0=LD(u32,4,(8u+r1),4836901u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49ce35;
L49ce2f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4836914u);
L49ce35:steps+=14;
r0=LD(u32,4,(108u+r4),4836917u);
r1=LD(u32,4,(112u+r4),4836921u);
r2=LD(u32,4,(116u+r4),4836925u);
ST(u32,4,(0u+r0),r1,4836929u);
ST(u32,4,(4u+r0),r2,4836931u);
r1=LD(u32,4,(88u+r4),4836934u);
ST(u32,4,(0u+X->fs),r1,4836938u);
{u32 x=LD(u32,4,r4,4836945u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4836946u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4836947u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4836948u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4836949u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4836953u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49ce60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4836960u:goto L49ce60;
case 4837013u:goto L49ce95;
case 4837048u:goto L49ceb8;
case 4837066u:goto L49ceca;
case 4837089u:goto L49cee1;
case 4837104u:goto L49cef0;
case 4837112u:goto L49cef8;
case 4837117u:goto L49cefd;
case 4837126u:goto L49cf06;
case 4837130u:goto L49cf0a;
case 4837141u:goto L49cf15;
case 4837150u:goto L49cf1e;
case 4837153u:goto L49cf21;
case 4837161u:goto L49cf29;
case 4837166u:goto L49cf2e;
case 4837170u:goto L49cf32;
case 4837174u:goto L49cf36;
case 4837177u:goto L49cf39;
case 4837184u:goto L49cf40;
case 4837190u:goto L49cf46;
case 4837194u:goto L49cf4a;
case 4837204u:goto L49cf54;
case 4837214u:goto L49cf5e;
case 4837216u:goto L49cf60;
case 4837228u:goto L49cf6c;
case 4837234u:goto L49cf72;
case 4837241u:goto L49cf79;
case 4837248u:goto L49cf80;
case 4837253u:goto L49cf85;
case 4837265u:goto L49cf91;
case 4837269u:goto L49cf95;
case 4837278u:goto L49cf9e;
case 4837281u:goto L49cfa1;
case 4837295u:goto L49cfaf;
case 4837303u:goto L49cfb7;
case 4837308u:goto L49cfbc;
case 4837315u:goto L49cfc3;
case 4837319u:goto L49cfc7;
case 4837322u:goto L49cfca;
case 4837340u:goto L49cfdc;
case 4837355u:goto L49cfeb;
case 4837367u:goto L49cff7;
case 4837376u:goto L49d000;
case 4837382u:goto L49d006;
case 4837391u:goto L49d00f;
case 4837406u:goto L49d01e;
case 4837409u:goto L49d021;
case 4837415u:goto L49d027;
case 4837422u:goto L49d02e;
case 4837430u:goto L49d036;
case 4837438u:goto L49d03e;
case 4837453u:goto L49d04d;
case 4837456u:goto L49d050;
case 4837479u:goto L49d067;
case 4837481u:goto L49d069;
case 4837487u:goto L49d06f;
case 4837502u:goto L49d07e;
case 4837504u:goto L49d080;
case 4837510u:goto L49d086;
case 4837518u:goto L49d08e;
case 4837525u:goto L49d095;
case 4837529u:goto L49d099;
case 4837546u:goto L49d0aa;
case 4837548u:goto L49d0ac;
case 4837555u:goto L49d0b3;
case 4837571u:goto L49d0c3;
case 4837573u:goto L49d0c5;
case 4837595u:goto L49d0db;
case 4837598u:goto L49d0de;
case 4837608u:goto L49d0e8;
case 4837618u:goto L49d0f2;
case 4837624u:goto L49d0f8;
default:goto out_flags;}
L49ce60:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4836960u);r4=p;}
{u32 x=7100120u,p=r4-4;ST(u32,4,p,x,4836962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4836967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836973u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4836977u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4836978u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4836979u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4836980u);r4=p;}
r0=LD(u32,4,(7721152u),4836981u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4836988u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4836993u);
r5=LD(u32,4,(104u+r4),4836999u);
r0=LD(u32,4,(116u+r4),4837003u);
{u32 x=LD(u8,1,(21u+r0),4837007u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49cee1;
L49ce95:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4837013u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4837017u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4837026u);
ST(u32,4,(48u+r4),r6,4837034u);
ST(u8,1,(32u+r4),0u,4837038u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4837048u,4837043u);r4=p;pc=t;goto out;}
L49ceb8:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4837052u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4837057u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4837066u,4837061u);r4=p;pc=t;goto out;}
L49ceca:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4837066u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4837075u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4837076u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4837089u,4837084u);r4=p;pc=t;goto out;}
L49cee1:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,4837095u);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,4837104u,4837099u);r4=p;pc=t;goto out;}
L49cef0:steps+=3;
r0=LD(u32,4,(0u+r3),4837104u);
{u32 x=LD(u8,1,(21u+r0),4837106u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49cefd;
L49cef8:steps+=2;
r7=LD(u32,4,(8u+r3),4837112u);
goto L49cf15;
L49cefd:steps+=3;
r2=LD(u32,4,(8u+r3),4837117u);
{u32 x=LD(u8,1,(21u+r2),4837120u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49cf0a;
L49cf06:steps+=2;
r7=r0;
goto L49cf15;
L49cf0a:steps+=4;
r1=LD(u32,4,(116u+r4),4837130u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4837136u);
if(!zf)goto L49cf85;
L49cf15:steps+=3;
{u32 x=LD(u8,1,(21u+r7),4837141u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),4837145u);
if(!zf)goto L49cf21;
L49cf1e:steps+=1;
ST(u32,4,(4u+r7),r6,4837150u);
L49cf21:steps+=3;
r0=LD(u32,4,(4u+r5),4837153u);
{u32 x=LD(u32,4,(4u+r0),4837156u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cf2e;
L49cf29:steps+=2;
ST(u32,4,(4u+r0),r7,4837161u);
goto L49cf39;
L49cf2e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4837166u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cf36;
L49cf32:steps+=2;
ST(u32,4,(0u+r6),r7,4837170u);
goto L49cf39;
L49cf36:steps+=1;
ST(u32,4,(8u+r6),r7,4837174u);
L49cf39:steps+=3;
r2=LD(u32,4,(4u+r5),4837177u);
{u32 x=LD(u32,4,(0u+r2),4837180u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cf60;
L49cf40:steps+=2;
{u32 x=LD(u8,1,(21u+r7),4837184u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49cf4a;
L49cf46:steps+=2;
r1=r6;
goto L49cf5e;
L49cf4a:steps+=4;
r0=LD(u32,4,(0u+r7),4837194u);
{u32 x=LD(u8,1,(21u+r0),4837196u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L49cf5e;
L49cf54:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4837206u);
{u32 x=LD(u8,1,(21u+r0),4837208u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4837204u;goto out_flags;}goto L49cf54;}
L49cf5e:steps+=1;
ST(u32,4,(0u+r2),r1,4837214u);
L49cf60:steps+=4;
r3=LD(u32,4,(4u+r5),4837216u);
r0=LD(u32,4,(104u+r4),4837219u);
{u32 x=LD(u32,4,(8u+r3),4837223u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cfdc;
L49cf6c:steps+=2;
{u32 x=LD(u8,1,(21u+r7),4837228u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49cf79;
L49cf72:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4837236u);
goto L49cfdc;
L49cf79:steps+=2;
r0=r7;
{u32 t=4315968u,p=r4-4;ST(u32,4,p,4837248u,4837243u);r4=p;pc=t;goto out;}
L49cf80:steps+=2;
ST(u32,4,(8u+r3),r0,4837248u);
goto L49cfdc;
L49cf85:steps+=5;
ST(u32,4,(4u+r0),r1,4837253u);
r2=LD(u32,4,(0u+r3),4837256u);
ST(u32,4,(0u+r1),r2,4837258u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4837260u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cf95;
L49cf91:steps+=2;
r6=r1;
goto L49cfaf;
L49cf95:steps+=3;
{u32 x=LD(u8,1,(21u+r7),4837269u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4837273u);
if(!zf)goto L49cfa1;
L49cf9e:steps+=1;
ST(u32,4,(4u+r7),r6,4837278u);
L49cfa1:steps+=5;
ST(u32,4,(0u+r6),r7,4837281u);
r0=LD(u32,4,(8u+r3),4837283u);
ST(u32,4,(8u+r1),r0,4837286u);
r2=LD(u32,4,(8u+r3),4837289u);
ST(u32,4,(4u+r2),r1,4837292u);
L49cfaf:steps+=3;
r0=LD(u32,4,(4u+r5),4837295u);
{u32 x=LD(u32,4,(4u+r0),4837298u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cfbc;
L49cfb7:steps+=2;
ST(u32,4,(4u+r0),r1,4837303u);
goto L49cfca;
L49cfbc:steps+=3;
r0=LD(u32,4,(4u+r3),4837308u);
{u32 x=LD(u32,4,(0u+r0),4837311u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49cfc7;
L49cfc3:steps+=2;
ST(u32,4,(0u+r0),r1,4837315u);
goto L49cfca;
L49cfc7:steps+=1;
ST(u32,4,(8u+r0),r1,4837319u);
L49cfca:steps+=6;
r0=LD(u32,4,(4u+r3),4837322u);
ST(u32,4,(4u+r1),r0,4837325u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),4837328u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),4837331u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4837334u);
ST(u8,1,(20u+r3),((r0>>0)&255u),4837337u);
L49cfdc:steps+=4;
r0=LD(u32,4,(104u+r4),4837340u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),4837346u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d0de;
L49cfeb:steps+=3;
r1=LD(u32,4,(4u+r5),4837355u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4837358u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d0db;
L49cff7:steps+=2;
{u32 x=LD(u8,1,(20u+r7),4837367u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d0db;
L49d000:steps+=3;
r1=LD(u32,4,(0u+r6),4837376u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d069;
L49d006:steps+=3;
r1=LD(u32,4,(8u+r6),4837382u);
{u32 x=LD(u8,1,(20u+r1),4837385u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d021;
L49d00f:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),4837391u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4837394u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,4837397u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,4837406u,4837401u);r4=p;pc=t;goto out;}
L49d01e:steps+=1;
r1=LD(u32,4,(8u+r6),4837406u);
L49d021:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4837409u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d099;
L49d027:steps+=3;
r2=LD(u32,4,(0u+r1),4837415u);
{u32 x=LD(u8,1,(20u+r2),4837417u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d036;
L49d02e:steps+=3;
r0=LD(u32,4,(8u+r1),4837422u);
{u32 x=LD(u8,1,(20u+r0),4837425u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d095;
L49d036:steps+=3;
r2=LD(u32,4,(8u+r1),4837430u);
{u32 x=LD(u8,1,(20u+r2),4837433u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d050;
L49d03e:steps+=5;
r0=LD(u32,4,(0u+r1),4837438u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4837440u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4837443u);r4=p;}
ST(u8,1,(20u+r1),0u,4837444u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,4837453u,4837448u);r4=p;pc=t;goto out;}
L49d04d:steps+=1;
r1=LD(u32,4,(8u+r6),4837453u);
L49d050:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),4837456u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4837459u);
ST(u8,1,(20u+r6),((r3>>0)&255u),4837462u);
r0=LD(u32,4,(8u+r1),4837465u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4837468u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),4837471u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,4837479u,4837474u);r4=p;pc=t;goto out;}
L49d067:steps+=1;
goto L49d0db;
L49d069:steps+=2;
{u32 x=LD(u8,1,(20u+r1),4837481u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d080;
L49d06f:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),4837487u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4837490u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,4837493u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,4837502u,4837497u);r4=p;pc=t;goto out;}
L49d07e:steps+=1;
r1=LD(u32,4,(0u+r6),4837502u);
L49d080:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4837504u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d099;
L49d086:steps+=3;
r2=LD(u32,4,(8u+r1),4837510u);
{u32 x=LD(u8,1,(20u+r2),4837513u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d0ac;
L49d08e:steps+=3;
r0=LD(u32,4,(0u+r1),4837518u);
{u32 x=LD(u8,1,(20u+r0),4837520u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d0ac;
L49d095:steps+=1;
ST(u8,1,(20u+r1),0u,4837525u);
L49d099:steps+=5;
r1=LD(u32,4,(4u+r5),4837529u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4837534u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4837537u);
if(!zf){if(steps>=X->end){pc=4837367u;goto out_flags;}goto L49cff7;}
L49d0aa:steps+=1;
goto L49d0db;
L49d0ac:steps+=3;
r2=LD(u32,4,(0u+r1),4837548u);
{u32 x=LD(u8,1,(20u+r2),4837550u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d0c5;
L49d0b3:steps+=5;
r0=LD(u32,4,(8u+r1),4837555u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4837558u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4837561u);r4=p;}
ST(u8,1,(20u+r1),0u,4837562u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,4837571u,4837566u);r4=p;pc=t;goto out;}
L49d0c3:steps+=1;
r1=LD(u32,4,(0u+r6),4837571u);
L49d0c5:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),4837573u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4837576u);
ST(u8,1,(20u+r6),((r3>>0)&255u),4837579u);
r0=LD(u32,4,(0u+r1),4837582u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4837584u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),4837587u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,4837595u,4837590u);r4=p;pc=t;goto out;}
L49d0db:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),4837595u);
L49d0de:steps+=3;
r1=LD(u32,4,(104u+r4),4837598u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4837602u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4837608u,4837603u);r4=p;pc=t;goto out;}
L49d0e8:steps+=4;
r0=LD(u32,4,(8u+r5),4837608u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49d0f8;
L49d0f2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4837621u);
L49d0f8:steps+=14;
r0=LD(u32,4,(108u+r4),4837624u);
r2=LD(u32,4,(112u+r4),4837628u);
r1=LD(u32,4,(116u+r4),4837632u);
ST(u32,4,(0u+r0),r2,4837636u);
ST(u32,4,(4u+r0),r1,4837638u);
r1=LD(u32,4,(88u+r4),4837641u);
ST(u32,4,(0u+X->fs),r1,4837645u);
{u32 x=LD(u32,4,r4,4837652u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4837653u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4837654u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4837655u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4837656u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4837660u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49d120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4837664u:goto L49d120;
case 4837670u:goto L49d126;
case 4837675u:goto L49d12b;
case 4837680u:goto L49d130;
case 4837685u:goto L49d135;
case 4837704u:goto L49d148;
case 4837717u:goto L49d155;
case 4837732u:goto L49d164;
case 4837741u:goto L49d16d;
case 4837754u:goto L49d17a;
case 4837763u:goto L49d183;
case 4837776u:goto L49d190;
case 4837785u:goto L49d199;
case 4837787u:goto L49d19b;
default:goto out_flags;}
L49d120:steps+=3;
r0=LD(u32,4,(0u+r6),4837664u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d16d;
L49d126:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d16d;
L49d12b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d135;
L49d130:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d19b;
L49d135:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837685u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837685u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837688u;if(X->exec(X->cpu,22,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837688u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837691u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837691u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837694u;if(X->exec(X->cpu,14,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837694u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837697u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837697u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L49d155;
L49d148:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837704u;if(X->exec(X->cpu,3,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837704u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837707u;if(X->exec(X->cpu,14,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837707u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837710u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837710u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d199;
L49d155:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837717u;if(X->exec(X->cpu,3,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837717u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837720u;if(X->exec(X->cpu,22,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837720u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837723u;if(X->exec(X->cpu,8,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837723u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837725u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4837725u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7033930u,p=r4-4;ST(u32,4,p,4837732u,4837727u);r4=p;pc=t;goto out;}
L49d164:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837732u;if(X->exec(X->cpu,8,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837732u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4837737u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837737u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4837740u);r4+=4;goto out;}
L49d16d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837741u;if(X->exec(X->cpu,3,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837741u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837744u;if(X->exec(X->cpu,14,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837744u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837747u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837747u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d183;
L49d17a:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837754u;if(X->exec(X->cpu,3,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837754u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4837759u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837759u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4837762u);r4+=4;goto out;}
L49d183:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837763u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837763u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837766u;if(X->exec(X->cpu,14,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837766u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837769u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837769u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L49d19b;
L49d190:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837776u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837776u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4837781u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837781u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4837784u);r4+=4;goto out;}
L49d199:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837785u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837785u;}LOAD_REGS;LOAD_FLAGS;
L49d19b:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4837789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49d1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4837792u:goto L49d1a0;
case 4837804u:goto L49d1ac;
case 4837811u:goto L49d1b3;
case 4837818u:goto L49d1ba;
case 4837823u:goto L49d1bf;
case 4837849u:goto L49d1d9;
case 4837890u:goto L49d202;
case 4837894u:goto L49d206;
case 4837908u:goto L49d214;
case 4837945u:goto L49d239;
case 4837950u:goto L49d23e;
case 4837952u:goto L49d240;
case 4837967u:goto L49d24f;
case 4837971u:goto L49d253;
case 4837973u:goto L49d255;
case 4837978u:goto L49d25a;
case 4837994u:goto L49d26a;
case 4838027u:goto L49d28b;
case 4838032u:goto L49d290;
case 4838034u:goto L49d292;
case 4838039u:goto L49d297;
case 4838051u:goto L49d2a3;
case 4838078u:goto L49d2be;
case 4838083u:goto L49d2c3;
case 4838085u:goto L49d2c5;
case 4838090u:goto L49d2ca;
case 4838112u:goto L49d2e0;
case 4838141u:goto L49d2fd;
case 4838146u:goto L49d302;
case 4838152u:goto L49d308;
case 4838161u:goto L49d311;
case 4838167u:goto L49d317;
case 4838182u:goto L49d326;
case 4838187u:goto L49d32b;
case 4838205u:goto L49d33d;
case 4838210u:goto L49d342;
case 4838234u:goto L49d35a;
default:goto out_flags;}
L49d1a0:steps+=3;
r0=LD(u32,4,(4u+r6),4837792u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L49d35a;
L49d1ac:steps+=1;
{pc=LD(u32,4,(4838240u+(r0<<2)),4837804u);if(steps>=X->end)goto out_flags;goto dispatch;}
L49d1b3:steps+=3;
r0=LD(u32,4,(0u+r6),4837811u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d1d9;
L49d1ba:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d1d9;
L49d1bf:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837823u;if(X->exec(X->cpu,3,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837823u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837826u;if(X->exec(X->cpu,22,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837826u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837829u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837829u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837832u;if(X->exec(X->cpu,22,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837832u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837835u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837835u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837837u;if(X->exec(X->cpu,3,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837837u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837840u;if(X->exec(X->cpu,22,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837840u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837843u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837843u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837845u;if(X->exec(X->cpu,8,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837845u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4837848u);r4+=4;goto out;}
L49d1d9:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837849u;if(X->exec(X->cpu,3,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837849u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837852u;if(X->exec(X->cpu,22,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837852u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837855u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837855u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837858u;if(X->exec(X->cpu,22,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837858u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837861u;if(X->exec(X->cpu,17,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837861u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837867u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837867u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837869u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837869u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837871u;if(X->exec(X->cpu,3,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837871u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4837877u;if(X->exec(X->cpu,22,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837877u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837880u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837880u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837883u;if(X->exec(X->cpu,22,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837883u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837886u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837886u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L49d206;
L49d202:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837890u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837890u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837892u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837892u;}LOAD_REGS;LOAD_FLAGS;
L49d206:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837894u;if(X->exec(X->cpu,3,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837894u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837897u;if(X->exec(X->cpu,22,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837897u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837900u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837900u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837902u;if(X->exec(X->cpu,8,184683593728ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4837902u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837904u;if(X->exec(X->cpu,8,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837904u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4837907u);r4+=4;goto out;}
L49d214:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837908u;if(X->exec(X->cpu,3,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837908u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),4837911u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4837916u;if(X->exec(X->cpu,22,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837916u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837919u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837919u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837922u;if(X->exec(X->cpu,22,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837922u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837925u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837925u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837927u;if(X->exec(X->cpu,3,70239902457360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837927u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837933u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4837933u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837935u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4837935u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837937u;if(X->exec(X->cpu,17,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837937u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L49d23e;
L49d239:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d240;
L49d23e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837950u;if(X->exec(X->cpu,8,184683593728ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4837950u;}LOAD_REGS;LOAD_FLAGS;
L49d240:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837952u;if(X->exec(X->cpu,3,70239902587760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837952u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837958u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837958u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837960u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837960u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L49d253;
L49d24f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837967u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837967u;}LOAD_REGS;LOAD_FLAGS;
goto L49d255;
L49d253:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837971u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837971u;}LOAD_REGS;LOAD_FLAGS;
L49d255:steps+=1;
{u32 t=7033488u,p=r4-4;ST(u32,4,p,4837978u,4837973u);r4=p;pc=t;goto out;}
L49d25a:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837978u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837978u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837980u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837980u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837982u;if(X->exec(X->cpu,3,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837982u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837985u;if(X->exec(X->cpu,22,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837985u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837988u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837988u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837990u;if(X->exec(X->cpu,8,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837990u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4837993u);r4+=4;goto out;}
L49d26a:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4837994u;if(X->exec(X->cpu,3,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4837994u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),4837997u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4838002u;if(X->exec(X->cpu,22,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838002u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838005u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838005u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838008u;if(X->exec(X->cpu,22,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838008u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838011u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838011u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838013u;if(X->exec(X->cpu,17,70239902457360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838013u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838019u;if(X->exec(X->cpu,17,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838019u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L49d290;
L49d28b:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d292;
L49d290:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838032u;if(X->exec(X->cpu,8,184683593728ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4838032u;}LOAD_REGS;LOAD_FLAGS;
L49d292:steps+=1;
{u32 t=7033184u,p=r4-4;ST(u32,4,p,4838039u,4838034u);r4=p;pc=t;goto out;}
L49d297:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838039u;if(X->exec(X->cpu,3,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838039u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838042u;if(X->exec(X->cpu,22,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838042u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838045u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838045u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838047u;if(X->exec(X->cpu,8,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838047u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4838050u);r4+=4;goto out;}
L49d2a3:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838051u;if(X->exec(X->cpu,3,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838051u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),4838054u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4838059u;if(X->exec(X->cpu,22,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838062u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838062u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838065u;if(X->exec(X->cpu,22,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838065u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838068u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838068u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838070u;if(X->exec(X->cpu,17,70239902457360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838070u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L49d2c3;
L49d2be:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d2c5;
L49d2c3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838083u;if(X->exec(X->cpu,8,184683593728ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4838083u;}LOAD_REGS;LOAD_FLAGS;
L49d2c5:steps+=1;
{u32 t=7033488u,p=r4-4;ST(u32,4,p,4838090u,4838085u);r4=p;pc=t;goto out;}
L49d2ca:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838090u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838090u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838092u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838092u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838094u;if(X->exec(X->cpu,17,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838094u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838100u;if(X->exec(X->cpu,3,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838100u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838103u;if(X->exec(X->cpu,22,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838103u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838106u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838106u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838108u;if(X->exec(X->cpu,8,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838108u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4838111u);r4+=4;goto out;}
L49d2e0:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838112u;if(X->exec(X->cpu,3,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838112u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),4838115u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4838120u;if(X->exec(X->cpu,22,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838120u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838123u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838123u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838126u;if(X->exec(X->cpu,22,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838126u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838129u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838129u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838131u;if(X->exec(X->cpu,3,70239902457360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838131u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838137u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4838137u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L49d302;
L49d2fd:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d308;
L49d302:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838146u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4838146u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838148u;if(X->exec(X->cpu,8,184683593728ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4838148u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838150u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4838150u;}LOAD_REGS;LOAD_FLAGS;
L49d308:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838152u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838152u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838154u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838154u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L49d317;
L49d311:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838161u;if(X->exec(X->cpu,40,70239902587752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838161u;}LOAD_REGS;LOAD_FLAGS;
L49d317:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838167u;if(X->exec(X->cpu,3,70239902587760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838167u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838173u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838173u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838175u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838175u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d33d;
L49d326:steps+=1;
{u32 t=7033184u,p=r4-4;ST(u32,4,p,4838187u,4838182u);r4=p;pc=t;goto out;}
L49d32b:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838187u;if(X->exec(X->cpu,17,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838187u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838193u;if(X->exec(X->cpu,3,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838193u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838196u;if(X->exec(X->cpu,22,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838196u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838199u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838199u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838201u;if(X->exec(X->cpu,8,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838201u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4838204u);r4+=4;goto out;}
L49d33d:steps+=1;
{u32 t=7033184u,p=r4-4;ST(u32,4,p,4838210u,4838205u);r4=p;pc=t;goto out;}
L49d342:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838210u;if(X->exec(X->cpu,40,70239902587744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838210u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838216u;if(X->exec(X->cpu,17,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838216u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838222u;if(X->exec(X->cpu,3,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838222u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838225u;if(X->exec(X->cpu,22,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838225u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838228u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838228u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838230u;if(X->exec(X->cpu,8,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838230u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4838233u);r4+=4;goto out;}
L49d35a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4838234u;if(X->exec(X->cpu,3,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4838234u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4838237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49d380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838272u:goto L49d380;
case 4838317u:goto L49d3ad;
case 4838358u:goto L49d3d6;
case 4838384u:goto L49d3f0;
case 4838390u:goto L49d3f6;
case 4838394u:goto L49d3fa;
default:goto out_flags;}
L49d380:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4838272u);r4=p;}
{u32 x=7068840u,p=r4-4;ST(u32,4,p,x,4838274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4838279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838285u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4838286u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838287u);r4=p;}
r0=LD(u32,4,(7721152u),4838288u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838295u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4838300u);
r6=r1;
ST(u32,4,(8u+r4),r6,4838308u);
{u32 t=6896889u,p=r4-4;ST(u32,4,p,4838317u,4838312u);r4=p;pc=t;goto out;}
L49d3ad:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4838319u);
r1=(12u+r6);
ST(u32,4,(0u+r6),7231348u,4838326u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4838332u);r4=p;}
ST(u32,4,(20u+r1),r0,4838334u);
ST(u32,4,(24u+r1),15u,4838337u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838344u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4838345u);
r0=LD(u32,4,(36u+r4),4838348u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838352u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4838358u,4838353u);r4=p;pc=t;goto out;}
L49d3d6:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),4838360u);
ST(u32,4,(0u+X->fs),r1,4838364u);
{u32 x=LD(u32,4,r4,4838371u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4838372u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4838376u);r4+=8;goto out;}
L49d3f0:steps+=2;
{u32 x=LD(u32,4,(36u+r1),4838384u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49d3fa;
L49d3f6:steps+=2;
r0=LD(u32,4,(16u+r1),4838390u);
{pc=LD(u32,4,r4,4838393u);r4+=4;goto out;}
L49d3fa:steps+=2;
r0=(16u+r1);
{pc=LD(u32,4,r4,4838397u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49d400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838400u:goto L49d400;
case 4838451u:goto L49d433;
case 4838491u:goto L49d45b;
default:goto out_flags;}
L49d400:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4838400u);r4=p;}
{u32 x=7068792u,p=r4-4;ST(u32,4,p,x,4838402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4838407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838413u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4838414u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838415u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4838416u);r4=p;}
r0=LD(u32,4,(7721152u),4838417u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838424u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4838429u);
r6=r1;
ST(u32,4,(12u+r4),r6,4838437u);
r7=LD(u32,4,(32u+r4),4838441u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4838445u);r4=p;}
{u32 t=6897008u,p=r4-4;ST(u32,4,p,4838451u,4838446u);r4=p;pc=t;goto out;}
L49d433:steps+=12;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r2,4838453u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4838457u);r4=p;}
r1=(12u+r6);
ST(u32,4,(0u+r6),7231348u,4838462u);
r0=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4838471u);r4=p;}
ST(u32,4,(24u+r1),15u,4838472u);
ST(u32,4,(20u+r1),r2,4838479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838482u);r4=p;}
ST(u8,1,(4u+r1),((r2>>0)&255u),4838483u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4838491u,4838486u);r4=p;pc=t;goto out;}
L49d45b:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),4838493u);
ST(u32,4,(0u+X->fs),r1,4838497u);
{u32 x=LD(u32,4,r4,4838504u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4838505u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4838506u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4838510u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49d480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838528u:goto L49d480;
case 4838543u:goto L49d48f;
case 4838552u:goto L49d498;
case 4838555u:goto L49d49b;
default:goto out_flags;}
L49d480:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838528u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7231348u,4838531u);
{u32 x=LD(u32,4,(36u+r6),4838537u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49d49b;
L49d48f:steps+=3;
r0=LD(u32,4,(16u+r6),4838543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838546u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4838552u,4838547u);r4=p;pc=t;goto out;}
L49d498:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d49b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4838557u);
ST(u32,4,(32u+r6),r0,4838564u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4838567u);
r1=r6;
{u32 x=LD(u32,4,r4,4838572u);r4+=4;r6=x;}
{pc=6897096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49d4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838592u:goto L49d4c0;
case 4838659u:goto L49d503;
case 4838665u:goto L49d509;
case 4838674u:goto L49d512;
case 4838679u:goto L49d517;
case 4838693u:goto L49d525;
case 4838718u:goto L49d53e;
case 4838741u:goto L49d555;
case 4838746u:goto L49d55a;
case 4838760u:goto L49d568;
case 4838785u:goto L49d581;
case 4838808u:goto L49d598;
case 4838822u:goto L49d5a6;
case 4838847u:goto L49d5bf;
case 4838870u:goto L49d5d6;
default:goto out_flags;}
L49d4c0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4838592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4838598u);r4=p;}
{u32 x=7100072u,p=r4-4;ST(u32,4,p,x,4838600u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4838605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838611u);r4=p;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4838618u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838625u);r4=p;}
r0=(144u+r4);
ST(u32,4,(0u+X->fs),r0,4838633u);
r0=LD(u32,4,(8u+r5),4838639u);
{u32 x=r0,y=(23u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4838645u);
r1=LD(u32,4,(12u+r1),4838648u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L49d5d6;
L49d503:steps+=2;
{u32 x=LD(u8,1,(12u+r5),4838659u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d512;
L49d509:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4838665u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4838667u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4838674u,4838669u);r4=p;pc=t;goto out;}
L49d512:steps+=2;
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d555;
L49d517:steps+=3;
{u32 x=7352960u,p=r4-4;ST(u32,4,p,x,4838679u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4838693u,4838688u);r4=p;pc=t;goto out;}
L49d525:steps+=5;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838697u);r4=p;}
r1=(8u+r4);
ST(u32,4,(156u+r4),0u,4838702u);
{u32 t=4838272u,p=r4-4;ST(u32,4,p,4838718u,4838713u);r4=p;pc=t;goto out;}
L49d53e:steps+=5;
{u32 x=7556496u,p=r4-4;ST(u32,4,p,x,4838718u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4838727u);r4=p;}
ST(u32,4,(12u+r4),7231360u,4838728u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4838741u,4838736u);r4=p;pc=t;goto out;}
L49d555:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d598;
L49d55a:steps+=3;
{u32 x=7352984u,p=r4-4;ST(u32,4,p,x,4838746u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4838760u,4838755u);r4=p;pc=t;goto out;}
L49d568:steps+=5;
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4838764u);r4=p;}
r1=(8u+r4);
ST(u32,4,(156u+r4),1u,4838769u);
{u32 t=4838272u,p=r4-4;ST(u32,4,p,4838785u,4838780u);r4=p;pc=t;goto out;}
L49d581:steps+=5;
{u32 x=7556496u,p=r4-4;ST(u32,4,p,x,4838785u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838794u);r4=p;}
ST(u32,4,(12u+r4),7231360u,4838795u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4838808u,4838803u);r4=p;pc=t;goto out;}
L49d598:steps+=3;
{u32 x=7353008u,p=r4-4;ST(u32,4,p,x,4838808u);r4=p;}
r1=(116u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4838822u,4838817u);r4=p;pc=t;goto out;}
L49d5a6:steps+=5;
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4838826u);r4=p;}
r1=(76u+r4);
ST(u32,4,(156u+r4),2u,4838831u);
{u32 t=4838272u,p=r4-4;ST(u32,4,p,4838847u,4838842u);r4=p;pc=t;goto out;}
L49d5bf:steps+=5;
{u32 x=7556496u,p=r4-4;ST(u32,4,p,x,4838847u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4838856u);r4=p;}
ST(u32,4,(80u+r4),7231360u,4838857u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4838870u,4838865u);r4=p;pc=t;goto out;}
L49d5d6:steps+=6;
r1=LD(u32,4,(144u+r4),4838870u);
ST(u32,4,(0u+X->fs),r1,4838877u);
{u32 x=LD(u32,4,r4,4838884u);r4+=4;r1=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4838887u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4838888u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49d5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838896u:goto L49d5f0;
case 4838911u:goto L49d5ff;
case 4838920u:goto L49d608;
case 4838923u:goto L49d60b;
case 4838945u:goto L49d621;
case 4838952u:goto L49d628;
case 4838958u:goto L49d62e;
case 4838961u:goto L49d631;
default:goto out_flags;}
L49d5f0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838896u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7231348u,4838899u);
{u32 x=LD(u32,4,(36u+r6),4838905u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49d60b;
L49d5ff:steps+=3;
r0=LD(u32,4,(16u+r6),4838911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838914u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4838920u,4838915u);r4=p;pc=t;goto out;}
L49d608:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d60b:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4838925u);
ST(u32,4,(32u+r6),r0,4838932u);
r1=r6;
ST(u8,1,(16u+r6),((r0>>0)&255u),4838937u);
{u32 t=6897096u,p=r4-4;ST(u32,4,p,4838945u,4838940u);r4=p;pc=t;goto out;}
L49d621:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4838945u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d631;
L49d628:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838952u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4838958u,4838953u);r4=p;pc=t;goto out;}
L49d62e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d631:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4838963u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4838964u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49d640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4838976u:goto L49d640;
case 4838989u:goto L49d64d;
default:goto out_flags;}
L49d640:steps+=5;
r0=LD(u32,4,(4u+r4),4838976u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4838980u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4838981u);r4=p;}
r6=r1;
{u32 t=4838400u,p=r4-4;ST(u32,4,p,4838989u,4838984u);r4=p;pc=t;goto out;}
L49d64d:steps+=4;
ST(u32,4,(0u+r6),7231360u,4838989u);
r0=r6;
{u32 x=LD(u32,4,r4,4838997u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4838998u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49d660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839008u:goto L49d660;
case 4839027u:goto L49d673;
case 4839029u:goto L49d675;
case 4839034u:goto L49d67a;
case 4839039u:goto L49d67f;
case 4839048u:goto L49d688;
case 4839052u:goto L49d68c;
case 4839054u:goto L49d68e;
case 4839059u:goto L49d693;
case 4839064u:goto L49d698;
case 4839070u:goto L49d69e;
case 4839072u:goto L49d6a0;
case 4839082u:goto L49d6aa;
case 4839097u:goto L49d6b9;
case 4839099u:goto L49d6bb;
default:goto out_flags;}
L49d660:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4839008u);r4=p;}
r5=LD(u32,4,(8u+r4),4839009u);
r0=LD(u32,4,(20u+r5),4839013u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839016u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4839021u);
if(((sf^of)|zf))goto L49d6bb;
L49d673:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4839027u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4839028u);r4=p;}
L49d675:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r5),4839029u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49d67f;
L49d67a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4839039u,4839034u);r4=p;pc=t;goto out;}
L49d67f:steps+=3;
{u32 x=LD(u32,4,(24u+r5),4839039u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4u+r5);
if(cf)goto L49d68c;
L49d688:steps+=2;
r3=LD(u32,4,(0u+r7),4839048u);
goto L49d68e;
L49d68c:steps+=1;
r3=r7;
L49d68e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r5),4839054u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49d698;
L49d693:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4839064u,4839059u);r4=p;pc=t;goto out;}
L49d698:steps+=2;
{u32 x=LD(u32,4,(24u+r5),4839064u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49d6a0;
L49d69e:steps+=1;
r7=LD(u32,4,(0u+r7),4839070u);
L49d6a0:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r3+(r6<<0)),4839072u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4839076u);r4=p;}
{u32 t=6905258u,p=r4-4;ST(u32,4,p,4839082u,4839077u);r4=p;pc=t;goto out;}
L49d6aa:steps+=5;
ST(u8,1,(0u+r7+(r6<<0)),((r0>>0)&255u),4839082u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(20u+r4),4839091u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4839029u;goto out_flags;}goto L49d675;}
L49d6b9:steps+=2;
{u32 x=LD(u32,4,r4,4839097u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4839098u);r4+=4;r3=x;}
L49d6bb:steps+=3;
{u32 x=LD(u32,4,r4,4839099u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4839100u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4839101u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49d6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839104u:goto L49d6c0;
case 4839133u:goto L49d6dd;
case 4839139u:goto L49d6e3;
case 4839155u:goto L49d6f3;
case 4839178u:goto L49d70a;
case 4839201u:goto L49d721;
case 4839222u:goto L49d736;
case 4839229u:goto L49d73d;
case 4839251u:goto L49d753;
default:goto out_flags;}
L49d6c0:steps+=6;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4839110u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,4839117u);
{u32 x=LD(u32,4,(7893184u),4839124u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d73d;
L49d6dd:steps+=1;
{u32 t=LD(u32,4,(7229572u),4839133u),p=r4-4;ST(u32,4,p,4839139u,4839133u);r4=p;pc=t;goto out;}
L49d6e3:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4839139u);r4=p;}
r0=(4u+r4);
{u32 x=7353032u,p=r4-4;ST(u32,4,p,x,4839144u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4839149u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,4839155u,4839150u);r4=p;pc=t;goto out;}
L49d6f3:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4839161u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4839162u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4839164u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4839166u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4839168u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4839170u);r4=p;}
{u32 t=LD(u32,4,(7229624u),4839172u),p=r4-4;ST(u32,4,p,4839178u,4839172u);r4=p;pc=t;goto out;}
L49d70a:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4839178u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4839180u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4839182u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,4839184u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4839189u);r4=p;}
ST(u32,4,(7893184u),r0,4839190u);
{u32 t=LD(u32,4,(7229588u),4839195u),p=r4-4;ST(u32,4,p,4839201u,4839195u);r4=p;pc=t;goto out;}
L49d721:steps+=5;
ST(u32,4,(7893188u),r0,4839201u);
r0=LD(u32,4,(0u+r0),4839206u);
r1=LD(u32,4,(256u+r4),4839208u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4839222u,4839217u);r4=p;pc=t;goto out;}
L49d736:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4839228u);r4+=4;goto out;}
L49d73d:steps+=5;
r1=LD(u32,4,(256u+r4),4839229u);
r2=LD(u32,4,(7893188u),4839236u);
r0=LD(u32,4,(0u+r2),4839242u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4839251u,4839246u);r4=p;pc=t;goto out;}
L49d753:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4839257u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49d760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839264u:goto L49d760;
case 4839272u:goto L49d768;
case 4839278u:goto L49d76e;
case 4839292u:goto L49d77c;
case 4839294u:goto L49d77e;
case 4839299u:goto L49d783;
case 4839308u:goto L49d78c;
case 4839310u:goto L49d78e;
case 4839317u:goto L49d795;
case 4839324u:goto L49d79c;
case 4839344u:goto L49d7b0;
default:goto out_flags;}
L49d760:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839264u);r4=p;}
r6=r0;
{u32 t=4839104u,p=r4-4;ST(u32,4,p,4839272u,4839267u);r4=p;pc=t;goto out;}
L49d768:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839274u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4839275u);r4=p;}
if(zf)goto L49d77e;
L49d76e:steps+=5;
r0=LD(u32,4,(7893188u),4839278u);
r1=LD(u32,4,(0u+r0),4839283u);
r2=LD(u32,4,(0u+r1),4839285u);
r0=LD(u32,4,(4u+r2),4839287u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4839292u,4839290u);r4=p;pc=t;goto out;}
L49d77c:steps+=2;
{u32 x=LD(u32,4,r4,4839292u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4839293u);r4+=4;goto out;}
L49d77e:steps+=1;
{u32 t=6902215u,p=r4-4;ST(u32,4,p,4839299u,4839294u);r4=p;pc=t;goto out;}
L49d783:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d78e;
L49d78c:steps+=2;
{u32 x=LD(u32,4,r4,4839308u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4839309u);r4+=4;goto out;}
L49d78e:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4839310u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4839317u,4839312u);r4=p;pc=t;goto out;}
L49d795:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d7b0;
L49d79c:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4839326u);
ST(u32,4,(4u+r0),r1,4839328u);
ST(u32,4,(8u+r0),r1,4839331u);
ST(u32,4,(8u+r0),r6,4839334u);
ST(u32,4,(0u+r0),r1,4839337u);
ST(u32,4,(4u+r0),r1,4839339u);
{u32 x=LD(u32,4,r4,4839342u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4839343u);r4+=4;goto out;}
L49d7b0:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r6,4839346u);
ST(u32,4,(0u+r0),r0,4839349u);
ST(u32,4,(4u+r0),r0,4839351u);
{u32 x=LD(u32,4,r4,4839354u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4839355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49d7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4839360u:goto L49d7c0;
case 4839426u:goto L49d802;
case 4839439u:goto L49d80f;
case 4839463u:goto L49d827;
case 4839472u:goto L49d830;
case 4839477u:goto L49d835;
case 4839480u:goto L49d838;
case 4839492u:goto L49d844;
case 4839501u:goto L49d84d;
case 4839507u:goto L49d853;
case 4839512u:goto L49d858;
case 4839515u:goto L49d85b;
case 4839527u:goto L49d867;
case 4839536u:goto L49d870;
case 4839541u:goto L49d875;
case 4839545u:goto L49d879;
case 4839561u:goto L49d889;
case 4839563u:goto L49d88b;
case 4839572u:goto L49d894;
case 4839573u:goto L49d895;
case 4839578u:goto L49d89a;
case 4839581u:goto L49d89d;
case 4839583u:goto L49d89f;
case 4839607u:goto L49d8b7;
case 4839616u:goto L49d8c0;
case 4839621u:goto L49d8c5;
case 4839625u:goto L49d8c9;
case 4839641u:goto L49d8d9;
case 4839643u:goto L49d8db;
case 4839652u:goto L49d8e4;
case 4839655u:goto L49d8e7;
case 4839664u:goto L49d8f0;
case 4839679u:goto L49d8ff;
case 4839684u:goto L49d904;
case 4839688u:goto L49d908;
case 4839704u:goto L49d918;
case 4839706u:goto L49d91a;
case 4839715u:goto L49d923;
case 4839721u:goto L49d929;
case 4839724u:goto L49d92c;
case 4839729u:goto L49d931;
case 4839733u:goto L49d935;
case 4839749u:goto L49d945;
case 4839754u:goto L49d94a;
case 4839763u:goto L49d953;
case 4839769u:goto L49d959;
case 4839773u:goto L49d95d;
case 4839777u:goto L49d961;
case 4839783u:goto L49d967;
case 4839807u:goto L49d97f;
case 4839828u:goto L49d994;
case 4839832u:goto L49d998;
case 4839836u:goto L49d99c;
case 4839843u:goto L49d9a3;
case 4839849u:goto L49d9a9;
case 4839856u:goto L49d9b0;
case 4839860u:goto L49d9b4;
case 4839877u:goto L49d9c5;
case 4839883u:goto L49d9cb;
case 4839903u:goto L49d9df;
case 4839914u:goto L49d9ea;
case 4839938u:goto L49da02;
case 4839942u:goto L49da06;
case 4839965u:goto L49da1d;
case 4839970u:goto L49da22;
case 4839974u:goto L49da26;
case 4839978u:goto L49da2a;
case 4839995u:goto L49da3b;
case 4840010u:goto L49da4a;
case 4840019u:goto L49da53;
case 4840030u:goto L49da5e;
case 4840034u:goto L49da62;
case 4840061u:goto L49da7d;
case 4840063u:goto L49da7f;
case 4840083u:goto L49da93;
case 4840089u:goto L49da99;
case 4840093u:goto L49da9d;
case 4840098u:goto L49daa2;
case 4840102u:goto L49daa6;
case 4840117u:goto L49dab5;
case 4840119u:goto L49dab7;
case 4840128u:goto L49dac0;
case 4840134u:goto L49dac6;
case 4840137u:goto L49dac9;
case 4840142u:goto L49dace;
case 4840146u:goto L49dad2;
case 4840165u:goto L49dae5;
case 4840167u:goto L49dae7;
case 4840179u:goto L49daf3;
case 4840185u:goto L49daf9;
case 4840188u:goto L49dafc;
case 4840198u:goto L49db06;
case 4840207u:goto L49db0f;
case 4840215u:goto L49db17;
case 4840222u:goto L49db1e;
case 4840251u:goto L49db3b;
case 4840278u:goto L49db56;
case 4840284u:goto L49db5c;
case 4840293u:goto L49db65;
case 4840296u:goto L49db68;
case 4840309u:goto L49db75;
case 4840318u:goto L49db7e;
case 4840321u:goto L49db81;
case 4840324u:goto L49db84;
case 4840336u:goto L49db90;
case 4840341u:goto L49db95;
case 4840345u:goto L49db99;
case 4840360u:goto L49dba8;
case 4840362u:goto L49dbaa;
case 4840371u:goto L49dbb3;
case 4840377u:goto L49dbb9;
case 4840380u:goto L49dbbc;
case 4840385u:goto L49dbc1;
case 4840389u:goto L49dbc5;
case 4840405u:goto L49dbd5;
case 4840407u:goto L49dbd7;
case 4840416u:goto L49dbe0;
case 4840422u:goto L49dbe6;
case 4840425u:goto L49dbe9;
case 4840431u:goto L49dbef;
case 4840440u:goto L49dbf8;
case 4840449u:goto L49dc01;
case 4840459u:goto L49dc0b;
case 4840478u:goto L49dc1e;
case 4840487u:goto L49dc27;
case 4840493u:goto L49dc2d;
case 4840503u:goto L49dc37;
default:goto out_flags;}
L49d7c0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4839360u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4839363u);r4=p;}
{u32 x=7135984u,p=r4-4;ST(u32,4,p,x,4839365u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4839370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4839376u);r4=p;}
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4839380u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4839387u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4839390u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839391u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4839392u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4839393u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4839397u);
ST(u32,4,(4294967280u+r5),r4,4839403u);
r0=LD(u32,4,(8u+r5),4839406u);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,4839409u);r4=p;}
r6=r1;
r3=r2;
ST(u32,4,(4294967208u+r5),r0,4839418u);
{u32 t=6826676u,p=r4-4;ST(u32,4,p,4839426u,4839421u);r4=p;pc=t;goto out;}
L49d802:steps+=3;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,4839426u);r4=p;}
ST(u32,4,(4294967232u+r5),r0,4839431u);
{u32 t=6826676u,p=r4-4;ST(u32,4,p,4839439u,4839434u);r4=p;pc=t;goto out;}
L49d80f:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967220u+r5),r0,4839444u);
ST(u32,4,(4294967240u+r5),r7,4839447u);
ST(u32,4,(4294967216u+r5),r7,4839450u);
ST(u8,1,(4294967247u+r5),0u,4839453u);
{u32 t=LD(u32,4,(7229568u),4839457u),p=r4-4;ST(u32,4,p,4839463u,4839457u);r4=p;pc=t;goto out;}
L49d827:steps+=3;
ST(u32,4,(4294967292u+r5),r7,4839463u);
{u32 x=LD(u32,4,(24u+r6),4839466u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49d835;
L49d830:steps+=2;
r6=LD(u32,4,(4u+r6),4839472u);
goto L49d838;
L49d835:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L49d838:steps+=3;
r0=7353052u;
r7=r6;
{u32 t=4839264u,p=r4-4;ST(u32,4,p,4839492u,4839487u);r4=p;pc=t;goto out;}
L49d844:steps+=4;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967228u+r5),r6,4839496u);
if(zf)goto L49d89d;
L49d84d:steps+=2;
{u32 x=LD(u32,4,(24u+r3),4839501u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49d858;
L49d853:steps+=2;
r3=LD(u32,4,(4u+r3),4839507u);
goto L49d85b;
L49d858:steps+=1;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L49d85b:steps+=3;
r0=7353056u;
r7=r3;
{u32 t=4839264u,p=r4-4;ST(u32,4,p,4839527u,4839522u);r4=p;pc=t;goto out;}
L49d867:steps+=4;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967236u+r5),r3,4839531u);
if(!zf)goto L49d8c0;
L49d870:steps+=1;
{u32 t=4839104u,p=r4-4;ST(u32,4,p,4839541u,4839536u);r4=p;pc=t;goto out;}
L49d875:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d88b;
L49d879:steps+=6;
r1=LD(u32,4,(7893188u),4839545u);
r1=LD(u32,4,(0u+r1),4839551u);
r2=LD(u32,4,(0u+r1),4839553u);
r0=LD(u32,4,(8u+r2),4839555u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839558u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4839561u,4839559u);r4=p;pc=t;goto out;}
L49d889:steps+=1;
goto L49d89d;
L49d88b:steps+=3;
r1=LD(u32,4,(8u+r6),4839563u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4839566u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,4839572u,4839567u);r4=p;pc=t;goto out;}
L49d894:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839572u);r4=p;}
L49d895:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4839578u,4839573u);r4=p;pc=t;goto out;}
L49d89a:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d89d:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L49d89f:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4839583u);
ST(u32,4,(0u+X->fs),r1,4839586u);
{u32 x=LD(u32,4,r4,4839593u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4839594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4839595u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4839596u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4839597u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4839607u,4839602u);r4=p;pc=t;goto out;}
L49d8b7:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4839609u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4839610u);r4+=8;goto out;}
L49d8c0:steps+=1;
{u32 t=4839104u,p=r4-4;ST(u32,4,p,4839621u,4839616u);r4=p;pc=t;goto out;}
L49d8c5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d8db;
L49d8c9:steps+=6;
r2=LD(u32,4,(7893188u),4839625u);
r1=LD(u32,4,(0u+r2),4839631u);
r0=LD(u32,4,(0u+r1),4839633u);
r2=LD(u32,4,(24u+r0),4839635u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839638u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4839641u,4839639u);r4=p;pc=t;goto out;}
L49d8d9:steps+=1;
goto L49d8e7;
L49d8db:steps+=3;
r0=LD(u32,4,(8u+r6),4839643u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4839646u);r4=p;}
{u32 t=6903972u,p=r4-4;ST(u32,4,p,4839652u,4839647u);r4=p;pc=t;goto out;}
L49d8e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d8e7:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49db90;
L49d8f0:steps+=3;
r1=LD(u32,4,(7893224u),4839664u);
{u32 x=LD(u8,1,(833u+r1),4839670u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d959;
L49d8ff:steps+=1;
{u32 t=4839104u,p=r4-4;ST(u32,4,p,4839684u,4839679u);r4=p;pc=t;goto out;}
L49d904:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d91a;
L49d908:steps+=6;
r2=LD(u32,4,(7893188u),4839688u);
r1=LD(u32,4,(0u+r2),4839694u);
r0=LD(u32,4,(0u+r1),4839696u);
r2=LD(u32,4,(8u+r0),4839698u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839701u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4839704u,4839702u);r4=p;pc=t;goto out;}
L49d918:steps+=1;
goto L49d92c;
L49d91a:steps+=3;
r0=LD(u32,4,(8u+r6),4839706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4839709u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,4839715u,4839710u);r4=p;pc=t;goto out;}
L49d923:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4839715u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4839721u,4839716u);r4=p;pc=t;goto out;}
L49d929:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49d92c:steps+=1;
{u32 t=4839104u,p=r4-4;ST(u32,4,p,4839729u,4839724u);r4=p;pc=t;goto out;}
L49d931:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d94a;
L49d935:steps+=6;
r1=LD(u32,4,(7893188u),4839733u);
r1=LD(u32,4,(0u+r1),4839739u);
r2=LD(u32,4,(0u+r1),4839741u);
r0=LD(u32,4,(8u+r2),4839743u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4839746u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4839749u,4839747u);r4=p;pc=t;goto out;}
L49d945:steps+=1;
{if(steps>=X->end){pc=4839581u;goto out_flags;}goto L49d89d;}
L49d94a:steps+=3;
r1=LD(u32,4,(8u+r3),4839754u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4839757u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,4839763u,4839758u);r4=p;pc=t;goto out;}
L49d953:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4839763u);r4=p;}
{if(steps>=X->end){pc=4839573u;goto out_flags;}goto L49d895;}
L49d959:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L49d994;
L49d95d:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L49d994;
L49d961:steps+=2;
{u32 x=LD(u8,1,(4294967247u+r5),4839777u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d97f;
L49d967:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
r2=(0u+r1+(r1<<2));
r1=(4294967248u+r0+(r2<<1));
ST(u8,1,(4294967247u+r5),1u,4839795u);
ST(u32,4,(4294967216u+r5),r1,4839799u);
{if(steps>=X->end){pc=4839616u;goto out_flags;}goto L49d8c0;}
L49d97f:steps+=6;
r1=LD(u32,4,(4294967216u+r5),4839807u);
r0=(u32)(i32)(i8)(((r0>>0)&255u));
r2=(0u+r1+(r1<<2));
r1=(4294967248u+r0+(r2<<1));
ST(u32,4,(4294967216u+r5),r1,4839820u);
{if(steps>=X->end){pc=4839616u;goto out_flags;}goto L49d8c0;}
L49d994:steps+=2;
{u32 x=((r0>>0)&255u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d9df;
L49d998:steps+=2;
{u32 x=((r0>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49d9df;
L49d99c:steps+=3;
r7=LD(u32,4,(4294967216u+r5),4839836u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49d9cb;
L49d9a3:steps+=2;
{u32 x=LD(u32,4,(4294967240u+r5),4839843u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49d9cb;
L49d9a9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L49d9b0;
L49d9b0:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49d9c5;
L49d9b4:steps+=6;
r2=LD(u32,4,(4294967220u+r5),4839860u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r2<<0)),4839863u)))<<0)&255u);
r3=LD(u32,4,(4294967232u+r5),4839866u);
ST(u8,1,(0u+r1+(r3<<0)),((r2>>0)&255u),4839869u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=4839856u;goto out_flags;}goto L49d9b0;}
L49d9c5:steps+=2;
r3=LD(u32,4,(4294967236u+r5),4839877u);
ST(u32,4,(4294967240u+r5),r7,4839880u);
L49d9cb:steps+=6;
r1=LD(u32,4,(4294967240u+r5),4839883u);
r2=LD(u32,4,(4294967232u+r5),4839886u);
ST(u8,1,(0u+r1+(r2<<0)),((r0>>0)&255u),4839889u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967240u+r5),r1,4839895u);
{if(steps>=X->end){pc=4839616u;goto out_flags;}goto L49d8c0;}
L49d9df:steps+=3;
r7=LD(u32,4,(4294967240u+r5),4839903u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49db84;
L49d9ea:steps+=5;
ST(u32,4,(4294967272u+r5),15u,4839914u);
ST(u32,4,(4294967268u+r5),0u,4839921u);
ST(u8,1,(4294967252u+r5),0u,4839928u);
ST(u8,1,(4294967292u+r5),1u,4839932u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L49da02:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49da22;
L49da06:steps+=8;
r0=LD(u32,4,(4294967232u+r5),4839942u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r0<<0)),4839945u)))<<0)&255u);
ST(u8,1,(4294967212u+r5),((r1>>0)&255u),4839948u);
r2=LD(u32,4,(4294967212u+r5),4839951u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4839954u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4839955u);r4=p;}
r1=(4294967248u+r5);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,4839965u,4839960u);r4=p;pc=t;goto out;}
L49da1d:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4839938u;goto out_flags;}goto L49da02;}
L49da22:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49da26:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49da3b;
L49da2a:steps+=6;
r1=LD(u32,4,(4294967232u+r5),4839978u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r1<<0)),4839981u)))<<0)&255u);
r1=LD(u32,4,(4294967220u+r5),4839984u);
ST(u8,1,(0u+r0+(r1<<0)),((r2>>0)&255u),4839987u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=4839974u;goto out_flags;}goto L49da26;}
L49da3b:steps+=4;
r2=LD(u32,4,(4294967268u+r5),4839995u);
{u32 x=r2,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L49db68;
L49da4a:steps+=3;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4840013u);r4=p;}
{u32 t=4839008u,p=r4-4;ST(u32,4,p,4840019u,4840014u);r4=p;pc=t;goto out;}
L49da53:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967224u+r5),r3,4840022u);
{u32 t=4839104u,p=r4-4;ST(u32,4,p,4840030u,4840025u);r4=p;pc=t;goto out;}
L49da5e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49da7f;
L49da62:steps+=11;
r6=LD(u32,4,(4294967236u+r5),4840034u);
r1=LD(u32,4,(7893188u),4840037u);
r1=LD(u32,4,(0u+r1),4840043u);
r2=LD(u32,4,(0u+r1),4840045u);
r2=LD(u32,4,(20u+r2),4840047u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4840050u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4840051u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4840053u);r4=p;}
r0=(4294967224u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4840058u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4840061u,4840059u);r4=p;pc=t;goto out;}
L49da7d:steps+=1;
goto L49da99;
L49da7f:steps+=8;
r0=LD(u32,4,(4294967236u+r5),4840063u);
r1=LD(u32,4,(8u+r0),4840066u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4840069u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4840070u);r4=p;}
r2=(4294967224u+r5);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4840075u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4840077u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,4840083u,4840078u);r4=p;pc=t;goto out;}
L49da93:steps+=2;
r6=LD(u32,4,(4294967236u+r5),4840083u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49da99:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49db17;
L49da9d:steps+=1;
{u32 t=4839104u,p=r4-4;ST(u32,4,p,4840098u,4840093u);r4=p;pc=t;goto out;}
L49daa2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dab7;
L49daa6:steps+=6;
r0=LD(u32,4,(7893188u),4840102u);
r1=LD(u32,4,(0u+r0),4840107u);
r2=LD(u32,4,(0u+r1),4840109u);
r0=LD(u32,4,(8u+r2),4840111u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4840114u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4840117u,4840115u);r4=p;pc=t;goto out;}
L49dab5:steps+=1;
goto L49dac9;
L49dab7:steps+=3;
r1=LD(u32,4,(8u+r6),4840119u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4840122u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,4840128u,4840123u);r4=p;pc=t;goto out;}
L49dac0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4840128u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4840134u,4840129u);r4=p;pc=t;goto out;}
L49dac6:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49dac9:steps+=1;
{u32 t=4839104u,p=r4-4;ST(u32,4,p,4840142u,4840137u);r4=p;pc=t;goto out;}
L49dace:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dae7;
L49dad2:steps+=7;
r2=LD(u32,4,(7893188u),4840146u);
r1=LD(u32,4,(0u+r2),4840152u);
r0=LD(u32,4,(0u+r1),4840154u);
r2=LD(u32,4,(4294967228u+r5),4840156u);
r0=LD(u32,4,(8u+r0),4840159u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4840162u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4840165u,4840163u);r4=p;pc=t;goto out;}
L49dae5:steps+=1;
goto L49dafc;
L49dae7:steps+=4;
r6=LD(u32,4,(4294967228u+r5),4840167u);
r1=LD(u32,4,(8u+r6),4840170u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4840173u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,4840179u,4840174u);r4=p;pc=t;goto out;}
L49daf3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4840179u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4840185u,4840180u);r4=p;pc=t;goto out;}
L49daf9:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49dafc:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),4840188u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4839581u;goto out_flags;}goto L49d89d;}
L49db06:steps+=3;
r2=LD(u32,4,(4294967252u+r5),4840198u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4840201u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4840207u,4840202u);r4=p;pc=t;goto out;}
L49db0f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=4839581u;goto out_flags;}goto L49d89d;}
L49db17:steps+=3;
r6=LD(u32,4,(4294967208u+r5),4840215u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49db68;
L49db1e:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4840222u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4840224u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4840228u);r4=p;}
r1=(4294967172u+r5);
ST(u32,4,(4294967196u+r5),15u,4840232u);
ST(u32,4,(4294967192u+r5),r3,4840239u);
ST(u8,1,(4294967176u+r5),0u,4840242u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4840251u,4840246u);r4=p;pc=t;goto out;}
L49db3b:steps+=9;
r1=LD(u32,4,(4294967224u+r5),4840251u);
ST(u32,4,(4294967200u+r5),r1,4840254u);
r2=(4294967172u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4840260u);r4=p;}
r0=(4294967160u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4840267u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4840268u);r4=p;}
ST(u8,1,(4294967292u+r5),2u,4840269u);
{u32 t=4840736u,p=r4-4;ST(u32,4,p,4840278u,4840273u);r4=p;pc=t;goto out;}
L49db56:steps+=2;
{u32 x=LD(u32,4,(4294967196u+r5),4840278u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49db68;
L49db5c:steps+=3;
r1=LD(u32,4,(4294967176u+r5),4840284u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4840287u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4840293u,4840288u);r4=p;pc=t;goto out;}
L49db65:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49db68:steps+=4;
ST(u8,1,(4294967292u+r5),0u,4840296u);
{u32 x=LD(u32,4,(4294967272u+r5),4840300u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967240u+r5),r3,4840304u);
if(cf)goto L49db81;
L49db75:steps+=3;
r2=LD(u32,4,(4294967252u+r5),4840309u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4840312u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4840318u,4840313u);r4=p;pc=t;goto out;}
L49db7e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49db81:steps+=1;
r6=LD(u32,4,(4294967228u+r5),4840321u);
L49db84:steps+=3;
r3=LD(u32,4,(4294967236u+r5),4840324u);
ST(u8,1,(4294967247u+r5),0u,4840327u);
{if(steps>=X->end){pc=4839616u;goto out_flags;}goto L49d8c0;}
L49db90:steps+=1;
{u32 t=4839104u,p=r4-4;ST(u32,4,p,4840341u,4840336u);r4=p;pc=t;goto out;}
L49db95:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dbaa;
L49db99:steps+=6;
r0=LD(u32,4,(7893188u),4840345u);
r1=LD(u32,4,(0u+r0),4840350u);
r2=LD(u32,4,(0u+r1),4840352u);
r0=LD(u32,4,(8u+r2),4840354u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4840357u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4840360u,4840358u);r4=p;pc=t;goto out;}
L49dba8:steps+=1;
goto L49dbbc;
L49dbaa:steps+=3;
r1=LD(u32,4,(8u+r6),4840362u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4840365u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,4840371u,4840366u);r4=p;pc=t;goto out;}
L49dbb3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4840371u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4840377u,4840372u);r4=p;pc=t;goto out;}
L49dbb9:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49dbbc:steps+=1;
{u32 t=4839104u,p=r4-4;ST(u32,4,p,4840385u,4840380u);r4=p;pc=t;goto out;}
L49dbc1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dbd7;
L49dbc5:steps+=6;
r2=LD(u32,4,(7893188u),4840389u);
r1=LD(u32,4,(0u+r2),4840395u);
r0=LD(u32,4,(0u+r1),4840397u);
r2=LD(u32,4,(8u+r0),4840399u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4840402u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4840405u,4840403u);r4=p;pc=t;goto out;}
L49dbd5:steps+=1;
goto L49dbe9;
L49dbd7:steps+=3;
r0=LD(u32,4,(8u+r3),4840407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4840410u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,4840416u,4840411u);r4=p;pc=t;goto out;}
L49dbe0:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4840416u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4840422u,4840417u);r4=p;pc=t;goto out;}
L49dbe6:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49dbe9:steps+=1;
{u32 t=LD(u32,4,(7229568u),4840425u),p=r4-4;ST(u32,4,p,4840431u,4840425u);r4=p;pc=t;goto out;}
L49dbef:steps+=3;
r1=LD(u32,4,(4294967232u+r5),4840431u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4840434u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4840440u,4840435u);r4=p;pc=t;goto out;}
L49dbf8:steps+=3;
r2=LD(u32,4,(4294967220u+r5),4840440u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4840443u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4840449u,4840444u);r4=p;pc=t;goto out;}
L49dc01:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{if(steps>=X->end){pc=4839583u;goto out_flags;}goto L49d89f;}
L49dc0b:steps+=5;
r0=LD(u32,4,(4294967204u+r5),4840459u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4840462u);r4=p;}
{u32 x=7353060u,p=r4-4;ST(u32,4,p,x,4840463u);r4=p;}
{u32 x=7781656u,p=r4-4;ST(u32,4,p,x,4840468u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,4840478u,4840473u);r4=p;pc=t;goto out;}
L49dc1e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4840481u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,4840487u,4840482u);r4=p;pc=t;goto out;}
L49dc27:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4840487u);r4=p;}
{u32 t=4845456u,p=r4-4;ST(u32,4,p,4840493u,4840488u);r4=p;pc=t;goto out;}
L49dc2d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4840496u);r4=p;}
{u32 t=6900821u,p=r4-4;ST(u32,4,p,4840503u,4840498u);r4=p;pc=t;goto out;}
L49dc37:steps+=1;
X->fpc=4840503u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49dc40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4840512u:goto L49dc40;
case 4840540u:goto L49dc5c;
case 4840554u:goto L49dc6a;
case 4840558u:goto L49dc6e;
case 4840563u:goto L49dc73;
case 4840571u:goto L49dc7b;
case 4840588u:goto L49dc8c;
case 4840598u:goto L49dc96;
case 4840603u:goto L49dc9b;
case 4840608u:goto L49dca0;
case 4840613u:goto L49dca5;
default:goto out_flags;}
L49dc40:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4840512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4840521u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4840522u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4840525u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4840530u);r4=p;}
r0=LD(u32,4,(8u+r5),4840531u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4840534u);r4=p;}
{u32 t=4842672u,p=r4-4;ST(u32,4,p,4840540u,4840535u);r4=p;pc=t;goto out;}
L49dc5c:steps+=5;
r7=LD(u32,4,(8u+r6),4840540u);
r0=(4u+r6);
r6=LD(u32,4,(16u+r4),4840546u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dc6e;
L49dc6a:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dc73;
L49dc6e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4840563u,4840558u);r4=p;pc=t;goto out;}
L49dc73:steps+=3;
r3=LD(u32,4,(20u+r4),4840563u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49dc8c;
L49dc7b:steps+=9;
r1=LD(u32,4,(12u+r5),4840571u);
ST(u8,1,(0u+r1),0u,4840574u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4840579u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4840580u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4840581u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4840584u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4840585u);r4+=12;goto out;}
L49dc8c:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(12u+r5),4840590u);
ST(u8,1,(0u+r2),1u,4840593u);
if(!zf)goto L49dc9b;
L49dc96:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4840603u,4840598u);r4=p;pc=t;goto out;}
L49dc9b:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4840603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49dca5;
L49dca0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4840613u,4840608u);r4=p;pc=t;goto out;}
L49dca5:steps+=7;
r0=LD(u32,4,(36u+r3),4840613u);
{u32 x=LD(u32,4,r4,4840616u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4840617u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4840618u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4840621u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4840622u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49dcc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4840640u:goto L49dcc0;
case 4840661u:goto L49dcd5;
case 4840673u:goto L49dce1;
case 4840678u:goto L49dce6;
case 4840683u:goto L49dceb;
case 4840694u:goto L49dcf6;
case 4840705u:goto L49dd01;
case 4840708u:goto L49dd04;
case 4840716u:goto L49dd0c;
default:goto out_flags;}
L49dcc0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4840640u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4840641u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),4840644u);
r1=LD(u32,4,(4u+r0),4840646u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4840649u);r4=p;}
r0=(0u+r1+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(8u+r0),4840655u),y=(6u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49dceb;
L49dcd5:steps+=5;
r0=LD(u32,4,(40u+r0),4840661u);
r2=LD(u32,4,(0u+r0),4840664u);
r1=r0;
r0=LD(u32,4,(48u+r2),4840668u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4840673u,4840671u);r4=p;pc=t;goto out;}
L49dce1:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49dceb;
L49dce6:steps+=1;
r7=4u;
L49dceb:steps+=5;
r1=LD(u32,4,(0u+r6),4840683u);
r1=LD(u32,4,(4u+r1),4840685u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dd0c;
L49dcf6:steps+=4;
r0=LD(u32,4,(8u+r1),4840694u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),4840699u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49dd04;
L49dd01:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49dd04:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4840708u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4840710u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,4840716u,4840711u);r4=p;pc=t;goto out;}
L49dd0c:steps+=5;
{u32 x=LD(u32,4,r4,4840716u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4840719u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4840720u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4840721u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49dd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4840736u:goto L49dd20;
case 4840771u:goto L49dd43;
case 4840781u:goto L49dd4d;
case 4840785u:goto L49dd51;
case 4840793u:goto L49dd59;
case 4840800u:goto L49dd60;
case 4840806u:goto L49dd66;
case 4840810u:goto L49dd6a;
case 4840818u:goto L49dd72;
case 4840860u:goto L49dd9c;
case 4840862u:goto L49dd9e;
case 4840869u:goto L49dda5;
case 4840876u:goto L49ddac;
case 4840900u:goto L49ddc4;
case 4840912u:goto L49ddd0;
case 4840917u:goto L49ddd5;
case 4840933u:goto L49dde5;
case 4840938u:goto L49ddea;
case 4840950u:goto L49ddf6;
case 4840957u:goto L49ddfd;
case 4840972u:goto L49de0c;
case 4840977u:goto L49de11;
case 4840997u:goto L49de25;
case 4841005u:goto L49de2d;
case 4841010u:goto L49de32;
case 4841019u:goto L49de3b;
case 4841024u:goto L49de40;
case 4841038u:goto L49de4e;
case 4841042u:goto L49de52;
case 4841044u:goto L49de54;
case 4841055u:goto L49de5f;
case 4841060u:goto L49de64;
case 4841064u:goto L49de68;
case 4841066u:goto L49de6a;
case 4841070u:goto L49de6e;
case 4841076u:goto L49de74;
case 4841080u:goto L49de78;
case 4841082u:goto L49de7a;
case 4841088u:goto L49de80;
case 4841093u:goto L49de85;
case 4841101u:goto L49de8d;
case 4841109u:goto L49de95;
case 4841115u:goto L49de9b;
case 4841119u:goto L49de9f;
case 4841124u:goto L49dea4;
case 4841128u:goto L49dea8;
case 4841130u:goto L49deaa;
case 4841134u:goto L49deae;
case 4841139u:goto L49deb3;
case 4841141u:goto L49deb5;
case 4841150u:goto L49debe;
case 4841155u:goto L49dec3;
case 4841172u:goto L49ded4;
case 4841183u:goto L49dedf;
case 4841202u:goto L49def2;
case 4841208u:goto L49def8;
case 4841224u:goto L49df08;
case 4841233u:goto L49df11;
case 4841238u:goto L49df16;
case 4841253u:goto L49df25;
case 4841280u:goto L49df40;
case 4841285u:goto L49df45;
case 4841297u:goto L49df51;
case 4841302u:goto L49df56;
case 4841312u:goto L49df60;
case 4841320u:goto L49df68;
case 4841327u:goto L49df6f;
case 4841339u:goto L49df7b;
case 4841344u:goto L49df80;
case 4841357u:goto L49df8d;
case 4841363u:goto L49df93;
case 4841375u:goto L49df9f;
case 4841380u:goto L49dfa4;
case 4841398u:goto L49dfb6;
case 4841403u:goto L49dfbb;
case 4841416u:goto L49dfc8;
case 4841425u:goto L49dfd1;
case 4841480u:goto L49e008;
case 4841485u:goto L49e00d;
case 4841516u:goto L49e02c;
case 4841528u:goto L49e038;
case 4841533u:goto L49e03d;
case 4841547u:goto L49e04b;
case 4841559u:goto L49e057;
case 4841568u:goto L49e060;
case 4841582u:goto L49e06e;
case 4841594u:goto L49e07a;
case 4841599u:goto L49e07f;
case 4841612u:goto L49e08c;
case 4841618u:goto L49e092;
case 4841630u:goto L49e09e;
case 4841635u:goto L49e0a3;
case 4841662u:goto L49e0be;
case 4841671u:goto L49e0c7;
case 4841676u:goto L49e0cc;
case 4841684u:goto L49e0d4;
case 4841705u:goto L49e0e9;
case 4841717u:goto L49e0f5;
case 4841728u:goto L49e100;
case 4841732u:goto L49e104;
case 4841734u:goto L49e106;
case 4841745u:goto L49e111;
case 4841750u:goto L49e116;
case 4841754u:goto L49e11a;
case 4841756u:goto L49e11c;
case 4841760u:goto L49e120;
case 4841766u:goto L49e126;
case 4841770u:goto L49e12a;
case 4841772u:goto L49e12c;
case 4841778u:goto L49e132;
case 4841783u:goto L49e137;
case 4841791u:goto L49e13f;
case 4841799u:goto L49e147;
case 4841805u:goto L49e14d;
case 4841809u:goto L49e151;
case 4841814u:goto L49e156;
case 4841818u:goto L49e15a;
case 4841820u:goto L49e15c;
case 4841824u:goto L49e160;
case 4841829u:goto L49e165;
case 4841831u:goto L49e167;
case 4841840u:goto L49e170;
case 4841845u:goto L49e175;
case 4841862u:goto L49e186;
case 4841873u:goto L49e191;
case 4841892u:goto L49e1a4;
case 4841898u:goto L49e1aa;
case 4841912u:goto L49e1b8;
case 4841925u:goto L49e1c5;
case 4841939u:goto L49e1d3;
case 4841951u:goto L49e1df;
case 4841956u:goto L49e1e4;
case 4841970u:goto L49e1f2;
case 4841975u:goto L49e1f7;
case 4841984u:goto L49e200;
case 4841991u:goto L49e207;
case 4842005u:goto L49e215;
case 4842010u:goto L49e21a;
case 4842027u:goto L49e22b;
case 4842035u:goto L49e233;
case 4842040u:goto L49e238;
case 4842048u:goto L49e240;
case 4842053u:goto L49e245;
case 4842058u:goto L49e24a;
case 4842063u:goto L49e24f;
case 4842069u:goto L49e255;
case 4842074u:goto L49e25a;
case 4842077u:goto L49e25d;
case 4842092u:goto L49e26c;
case 4842094u:goto L49e26e;
case 4842100u:goto L49e274;
case 4842107u:goto L49e27b;
case 4842110u:goto L49e27e;
case 4842118u:goto L49e286;
case 4842125u:goto L49e28d;
case 4842134u:goto L49e296;
case 4842142u:goto L49e29e;
case 4842148u:goto L49e2a4;
case 4842157u:goto L49e2ad;
case 4842162u:goto L49e2b2;
case 4842178u:goto L49e2c2;
case 4842186u:goto L49e2ca;
case 4842191u:goto L49e2cf;
case 4842200u:goto L49e2d8;
case 4842204u:goto L49e2dc;
case 4842206u:goto L49e2de;
case 4842212u:goto L49e2e4;
case 4842217u:goto L49e2e9;
case 4842220u:goto L49e2ec;
case 4842228u:goto L49e2f4;
case 4842235u:goto L49e2fb;
case 4842243u:goto L49e303;
case 4842254u:goto L49e30e;
case 4842260u:goto L49e314;
case 4842269u:goto L49e31d;
case 4842274u:goto L49e322;
case 4842276u:goto L49e324;
case 4842302u:goto L49e33e;
case 4842317u:goto L49e34d;
case 4842332u:goto L49e35c;
case 4842337u:goto L49e361;
case 4842353u:goto L49e371;
case 4842358u:goto L49e376;
case 4842368u:goto L49e380;
case 4842375u:goto L49e387;
case 4842387u:goto L49e393;
case 4842392u:goto L49e398;
case 4842401u:goto L49e3a1;
case 4842407u:goto L49e3a7;
case 4842419u:goto L49e3b3;
case 4842424u:goto L49e3b8;
case 4842446u:goto L49e3ce;
case 4842451u:goto L49e3d3;
case 4842476u:goto L49e3ec;
default:goto out_flags;}
L49dd20:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4840736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4840745u);r4=p;}
r3=LD(u32,4,(8u+r5),4840746u);
r1=LD(u32,4,(12u+r3),4840749u);
r0=LD(u32,4,(36u+r3),4840752u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4840755u);r4=p;}
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4840761u);r4=p;}
r7=LD(u32,4,(16u+r5),4840762u);
if(!(cf|zf))goto L49e0f5;
L49dd43:steps+=4;
r2=LD(u32,4,(20u+r3),4840771u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(16u+r3);
if(!zf)goto L49dd51;
L49dd4d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L49dd59;
L49dd51:steps+=3;
r1=LD(u32,4,(8u+r6),4840785u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L49dd59:steps+=3;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L49dd9e;
L49dd60:steps+=3;
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49dd6a;
L49dd66:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L49dd72;
L49dd6a:steps+=3;
r0=LD(u32,4,(8u+r6),4840810u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L49dd72:steps+=13;
r2=(4294967293u+r0+(r0<<0));
ST(u32,4,(32u+r3),r2,4840822u);
r2=LD(u32,4,(8u+r3),4840825u);
r1=(4u+r3);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),0u,4840836u);
ST(u32,4,(0u+r0),r1,4840842u);
ST(u32,4,(4u+r0),r2,4840844u);
r0=LD(u32,4,(32u+r3),4840847u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=4843104u,p=r4-4;ST(u32,4,p,4840860u,4840855u);r4=p;pc=t;goto out;}
L49dd9c:steps+=1;
goto L49ddac;
L49dd9e:steps+=3;
r1=LD(u32,4,(32u+r3),4840862u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49ddac;
L49dda5:steps+=2;
r0=(1u+r1+(r1<<0));
ST(u32,4,(32u+r3),r0,4840873u);
L49ddac:steps+=9;
r1=LD(u32,4,(32u+r3),4840876u);
r7=LD(u32,4,(36u+r3),4840879u);
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(4u+r6),4840886u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,4840894u);
if(zf)goto L49ddd0;
L49ddc4:steps+=5;
r0=LD(u32,4,(8u+r6),4840900u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49ddd5;
L49ddd0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4840917u,4840912u);r4=p;pc=t;goto out;}
L49ddd5:steps+=5;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(4u+r6),4840920u);
r0=LD(u32,4,(4u+r2+(r7<<3)),4840923u);
ST(u32,4,(36u+r4),r0,4840927u);
if(!zf)goto L49ddea;
L49dde5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4840938u,4840933u);r4=p;pc=t;goto out;}
L49ddea:steps+=3;
r1=LD(u32,4,(36u+r4),4840938u);
ST(u32,4,(24u+r4),r3,4840942u);
ST(u32,4,(28u+r4),r1,4840946u);
L49ddf6:steps+=3;
r1=LD(u32,4,(4u+r6),4840950u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49de0c;
L49ddfd:steps+=6;
r0=LD(u32,4,(8u+r6),4840957u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(1u+r7);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49de11;
L49de0c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4840977u,4840972u);r4=p;pc=t;goto out;}
L49de11:steps+=5;
r2=LD(u32,4,(4u+r6),4840977u);
r1=LD(u32,4,(28u+r4),4840980u);
{u32 x=LD(u32,4,(12u+r2+(r7<<3)),4840984u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(1u+r7);
if(zf)goto L49e0e9;
L49de25:steps+=3;
r3=LD(u32,4,(24u+r4),4840997u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49de32;
L49de2d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4841010u,4841005u);r4=p;pc=t;goto out;}
L49de32:steps+=3;
r7=LD(u32,4,(28u+r4),4841010u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),4841014u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49de40;
L49de3b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4841024u,4841019u);r4=p;pc=t;goto out;}
L49de40:steps+=5;
r1=LD(u32,4,(32u+r7),4841024u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r7);
if(cf)goto L49de52;
L49de4e:steps+=2;
r0=LD(u32,4,(0u+r3),4841038u);
goto L49de54;
L49de52:steps+=1;
r0=r3;
L49de54:steps+=4;
r2=LD(u32,4,(20u+r7),4841044u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4841049u);
if(zf)goto L49de80;
L49de5f:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49de68;
L49de64:steps+=2;
r1=LD(u32,4,(0u+r3),4841060u);
goto L49de6a;
L49de68:steps+=1;
r1=r3;
L49de6a:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L49de80;
L49de6e:steps+=2;
{u32 x=LD(u32,4,(24u+r7),4841070u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49de78;
L49de74:steps+=2;
r1=LD(u32,4,(0u+r3),4841076u);
goto L49de7a;
L49de78:steps+=1;
r1=r3;
L49de7a:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49de85;
L49de80:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4841093u,4841088u);r4=p;pc=t;goto out;}
L49de85:steps+=3;
r2=LD(u32,4,(24u+r7),4841093u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49de95;
L49de8d:steps+=3;
r1=LD(u32,4,(0u+r3),4841101u);
ST(u32,4,(16u+r4),r1,4841103u);
goto L49de9b;
L49de95:steps+=2;
r1=r3;
ST(u32,4,(16u+r4),r3,4841111u);
L49de9b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49debe;
L49de9f:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49dea8;
L49dea4:steps+=2;
r0=LD(u32,4,(0u+r3),4841124u);
goto L49deaa;
L49dea8:steps+=1;
r0=r3;
L49deaa:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L49debe;
L49deae:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49deb5;
L49deb3:steps+=1;
r3=LD(u32,4,(0u+r3),4841139u);
L49deb5:steps+=4;
r2=LD(u32,4,(20u+r7),4841141u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49dec3;
L49debe:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4841155u,4841150u);r4=p;pc=t;goto out;}
L49dec3:steps+=7;
r0=LD(u32,4,(20u+r4),4841155u);
r1=LD(u32,4,(16u+r4),4841159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4841163u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4841164u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4841165u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4841166u);r4=p;}
{u32 t=4846272u,p=r4-4;ST(u32,4,p,4841172u,4841167u);r4=p;pc=t;goto out;}
L49ded4:steps+=3;
{u32 x=127773u,p=r4-4;ST(u32,4,p,x,4841172u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4841177u);r4=p;}
{u32 t=6905297u,p=r4-4;ST(u32,4,p,4841183u,4841178u);r4=p;pc=t;goto out;}
L49dedf:steps+=5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(2836u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(16807u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L49def8;
L49def2:steps+=1;
{u32 x=r2,y=(2147483647u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L49def8:steps+=5;
r3=LD(u32,4,(8u+r5),4841208u);
{u32 x=r2,y=(LD(u32,4,(32u+r3),4841211u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(28u+r4),4841214u);
{u32 x=r2,y=(LD(u32,4,(12u+r4),4841218u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49df25;
L49df08:steps+=3;
r2=LD(u32,4,(24u+r4),4841224u);
{u32 x=r7,y=(LD(u32,4,(4u+r2),4841228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49df16;
L49df11:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4841238u,4841233u);r4=p;pc=t;goto out;}
L49df16:steps+=4;
r0=LD(u32,4,(0u+r7),4841238u);
r7=LD(u32,4,(12u+r4),4841240u);
ST(u32,4,(28u+r4),r0,4841244u);
{if(steps>=X->end){pc=4840950u;goto out_flags;}goto L49ddf6;}
L49df25:steps+=8;
r0=LD(u32,4,(24u+r4),4841253u);
r1=LD(u32,4,(8u+r3),4841257u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r0),4841263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,4841266u);
ST(u32,4,(36u+r4),r7,4841270u);
ST(u32,4,(44u+r4),r1,4841274u);
if(!zf)goto L49df45;
L49df40:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4841285u,4841280u);r4=p;pc=t;goto out;}
L49df45:steps+=4;
{u32 x=LD(u32,4,(32u+r4),4841285u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),4841289u);
ST(u32,4,(36u+r4),r7,4841291u);
if(zf)goto L49df56;
L49df51:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4841302u,4841297u);r4=p;pc=t;goto out;}
L49df56:steps+=2;
{u32 x=r7,y=(LD(u32,4,(44u+r4),4841302u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e04b;
L49df60:steps+=2;
r7=LD(u32,4,(12u+r4),4841312u);
r3=LD(u32,4,(36u+r4),4841316u);
L49df68:steps+=3;
r1=LD(u32,4,(4u+r6),4841320u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49df7b;
L49df6f:steps+=5;
r0=LD(u32,4,(8u+r6),4841327u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49df80;
L49df7b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4841344u,4841339u);r4=p;pc=t;goto out;}
L49df80:steps+=4;
r2=LD(u32,4,(4u+r6),4841344u);
r0=LD(u32,4,(4u+r2+(r7<<3)),4841347u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),4841351u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49dfbb;
L49df8d:steps+=3;
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49df9f;
L49df93:steps+=5;
r0=LD(u32,4,(8u+r6),4841363u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49dfa4;
L49df9f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4841380u,4841375u);r4=p;pc=t;goto out;}
L49dfa4:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),4841382u);
r1=LD(u32,4,(32u+r4),4841385u);
ST(u32,4,(0u+r0+(r7<<3)),r1,4841389u);
ST(u32,4,(4u+r0+(r7<<3)),r3,4841392u);
if(zf)goto L49dfbb;
L49dfb6:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4841320u;goto out_flags;}goto L49df68;}
L49dfbb:steps+=5;
r3=LD(u32,4,(8u+r5),4841403u);
r7=LD(u32,4,(8u+r3),4841406u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49dfd1;
L49dfc8:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 t=4843632u,p=r4-4;ST(u32,4,p,4841425u,4841420u);r4=p;pc=t;goto out;}
L49dfd1:steps+=19;
r0=LD(u32,4,(28u+r4),4841425u);
r1=LD(u32,4,(4u+r0),4841429u);
r2=LD(u32,4,(36u+r4),4841432u);
ST(u32,4,(0u+r1),r2,4841436u);
r1=LD(u32,4,(4u+r2),4841438u);
ST(u32,4,(0u+r1),r7,4841441u);
r1=LD(u32,4,(4u+r7),4841443u);
ST(u32,4,(0u+r1),r0,4841446u);
r1=LD(u32,4,(4u+r7),4841448u);
r2=LD(u32,4,(4u+r2),4841451u);
ST(u32,4,(4u+r7),r2,4841454u);
r2=LD(u32,4,(4u+r0),4841457u);
r7=LD(u32,4,(36u+r4),4841460u);
ST(u32,4,(4u+r7),r2,4841464u);
ST(u32,4,(4u+r0),r1,4841467u);
r0=LD(u32,4,(4u+r3),4841470u);
r7=LD(u32,4,(4u+r0),4841473u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e00d;
L49e008:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4841485u,4841480u);r4=p;pc=t;goto out;}
L49e00d:steps+=10;
r0=LD(u32,4,(4u+r3),4841485u);
r1=LD(u32,4,(8u+r5),4841488u);
ST(u32,4,(28u+r4),r7,4841491u);
r7=LD(u32,4,(36u+r1),4841495u);
ST(u32,4,(52u+r4),r0,4841498u);
r0=LD(u32,4,(4u+r6),4841502u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,4841510u);
if(zf)goto L49e038;
L49e02c:steps+=5;
r1=LD(u32,4,(8u+r6),4841516u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e03d;
L49e038:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4841533u,4841528u);r4=p;pc=t;goto out;}
L49e03d:steps+=4;
r0=LD(u32,4,(4u+r6),4841533u);
r2=LD(u32,4,(52u+r4),4841536u);
ST(u32,4,(0u+r0+(r7<<3)),r3,4841540u);
ST(u32,4,(4u+r0+(r7<<3)),r2,4841543u);
L49e04b:steps+=4;
r0=LD(u32,4,(8u+r5),4841547u);
r7=LD(u32,4,(36u+r0),4841550u);
{u32 x=LD(u32,4,(12u+r4),4841553u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49e0be;
L49e057:steps+=1;
goto L49e060;
L49e060:steps+=5;
r1=LD(u32,4,(4u+r3),4841568u);
ST(u32,4,(60u+r4),r1,4841571u);
r1=LD(u32,4,(4u+r6),4841575u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e07a;
L49e06e:steps+=5;
r0=LD(u32,4,(8u+r6),4841582u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e07f;
L49e07a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4841599u,4841594u);r4=p;pc=t;goto out;}
L49e07f:steps+=4;
r2=LD(u32,4,(4u+r6),4841599u);
r0=LD(u32,4,(60u+r4),4841602u);
{u32 x=LD(u32,4,(4u+r2+(r7<<3)),4841606u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e0be;
L49e08c:steps+=3;
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e09e;
L49e092:steps+=5;
r0=LD(u32,4,(8u+r6),4841618u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e0a3;
L49e09e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4841635u,4841630u);r4=p;pc=t;goto out;}
L49e0a3:steps+=8;
r0=LD(u32,4,(4u+r6),4841635u);
r1=LD(u32,4,(24u+r4),4841638u);
r2=LD(u32,4,(28u+r4),4841642u);
ST(u32,4,(0u+r0+(r7<<3)),r1,4841646u);
ST(u32,4,(4u+r0+(r7<<3)),r2,4841649u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(12u+r4),4841656u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4841568u;goto out_flags;}goto L49e060;}
L49e0be:steps+=3;
{u32 x=LD(u32,4,(32u+r4),4841662u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),4841666u);
if(zf)goto L49e0cc;
L49e0c7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4841676u,4841671u);r4=p;pc=t;goto out;}
L49e0cc:steps+=3;
r0=LD(u32,4,(36u+r4),4841676u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e0e9;
L49e0d4:steps+=5;
r1=LD(u32,4,(32u+r4),4841684u);
r7=LD(u32,4,(12u+r4),4841688u);
ST(u32,4,(24u+r4),r1,4841692u);
ST(u32,4,(28u+r4),r0,4841696u);
{if(steps>=X->end){pc=4840950u;goto out_flags;}goto L49ddf6;}
L49e0e9:steps+=4;
r0=LD(u32,4,(8u+r5),4841705u);
{u32 x=LD(u32,4,(36u+r0),4841708u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,4841708u);}
r7=LD(u32,4,(16u+r5),4841712u);
r3=r0;
L49e0f5:steps+=4;
r1=LD(u32,4,(24u+r7),4841717u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4u+r7);
if(cf)goto L49e104;
L49e100:steps+=2;
r0=LD(u32,4,(0u+r6),4841728u);
goto L49e106;
L49e104:steps+=1;
r0=r6;
L49e106:steps+=4;
r2=LD(u32,4,(20u+r7),4841734u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4841739u);
if(zf)goto L49e132;
L49e111:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e11a;
L49e116:steps+=2;
r1=LD(u32,4,(0u+r6),4841750u);
goto L49e11c;
L49e11a:steps+=1;
r1=r6;
L49e11c:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L49e132;
L49e120:steps+=2;
{u32 x=LD(u32,4,(24u+r7),4841760u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e12a;
L49e126:steps+=2;
r1=LD(u32,4,(0u+r6),4841766u);
goto L49e12c;
L49e12a:steps+=1;
r1=r6;
L49e12c:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49e137;
L49e132:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4841783u,4841778u);r4=p;pc=t;goto out;}
L49e137:steps+=3;
r2=LD(u32,4,(24u+r7),4841783u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e147;
L49e13f:steps+=3;
r1=LD(u32,4,(0u+r6),4841791u);
ST(u32,4,(16u+r4),r1,4841793u);
goto L49e14d;
L49e147:steps+=2;
r1=r6;
ST(u32,4,(16u+r4),r6,4841801u);
L49e14d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e170;
L49e151:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e15a;
L49e156:steps+=2;
r0=LD(u32,4,(0u+r6),4841814u);
goto L49e15c;
L49e15a:steps+=1;
r0=r6;
L49e15c:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L49e170;
L49e160:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e167;
L49e165:steps+=1;
r6=LD(u32,4,(0u+r6),4841829u);
L49e167:steps+=4;
r2=LD(u32,4,(20u+r7),4841831u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49e175;
L49e170:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4841845u,4841840u);r4=p;pc=t;goto out;}
L49e175:steps+=7;
r0=LD(u32,4,(20u+r4),4841845u);
r1=LD(u32,4,(16u+r4),4841849u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4841853u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4841854u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4841855u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4841856u);r4=p;}
{u32 t=4846272u,p=r4-4;ST(u32,4,p,4841862u,4841857u);r4=p;pc=t;goto out;}
L49e186:steps+=3;
{u32 x=127773u,p=r4-4;ST(u32,4,p,x,4841862u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4841867u);r4=p;}
{u32 t=6905297u,p=r4-4;ST(u32,4,p,4841873u,4841868u);r4=p;pc=t;goto out;}
L49e191:steps+=5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(2836u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(16807u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L49e1aa;
L49e1a4:steps+=1;
{u32 x=r2,y=(2147483647u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L49e1aa:steps+=5;
r0=LD(u32,4,(32u+r3),4841898u);
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(36u+r3),4841903u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,4841906u);
if(!(cf|zf))goto L49e1c5;
L49e1b8:steps+=5;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r4),r2,4841921u);
L49e1c5:steps+=5;
r1=LD(u32,4,(20u+r3),4841925u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,4841930u);
r6=(1u+r2);
if(zf)goto L49e1df;
L49e1d3:steps+=5;
r0=LD(u32,4,(24u+r3),4841939u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e1e4;
L49e1df:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4841956u,4841951u);r4=p;pc=t;goto out;}
L49e1e4:steps+=5;
r2=LD(u32,4,(20u+r3),4841956u);
r6=LD(u32,4,(4u+r2+(r6<<3)),4841959u);
r7=(4u+r3);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e1f7;
L49e1f2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4841975u,4841970u);r4=p;pc=t;goto out;}
L49e1f7:steps+=2;
ST(u32,4,(24u+r4),r7,4841975u);
goto L49e200;
L49e200:steps+=3;
r1=LD(u32,4,(20u+r3),4841984u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e215;
L49e207:steps+=5;
r0=LD(u32,4,(24u+r3),4841991u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(12u+r4),4841999u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e21a;
L49e215:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4842010u,4842005u);r4=p;pc=t;goto out;}
L49e21a:steps+=4;
r0=LD(u32,4,(20u+r3),4842010u);
r1=LD(u32,4,(12u+r4),4842013u);
{u32 x=LD(u32,4,(4u+r0+(r1<<3)),4842017u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e324;
L49e22b:steps+=3;
r7=LD(u32,4,(24u+r4),4842027u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e238;
L49e233:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4842040u,4842035u);r4=p;pc=t;goto out;}
L49e238:steps+=3;
r6=LD(u32,4,(4u+r6),4842040u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),4842043u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e24f;
L49e240:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4842053u,4842048u);r4=p;pc=t;goto out;}
L49e245:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4842053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e24f;
L49e24a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4842063u,4842058u);r4=p;pc=t;goto out;}
L49e24f:steps+=2;
{u32 x=LD(u32,4,(32u+r6),4842063u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e25a;
L49e255:steps+=2;
r2=LD(u32,4,(12u+r6),4842069u);
goto L49e25d;
L49e25a:steps+=1;
r2=(12u+r6);
L49e25d:steps+=6;
r0=LD(u32,4,(16u+r5),4842077u);
r7=LD(u32,4,(20u+r0),4842080u);
r1=r7;
r1=LD(u32,4,(28u+r6),4842085u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49e26e;
L49e26c:steps+=1;
r1=r7;
L49e26e:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4842094u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e27b;
L49e274:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),4842103u);
goto L49e27e;
L49e27b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49e27e:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4842110u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4842111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842112u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4842118u,4842113u);r4=p;pc=t;goto out;}
L49e286:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e29e;
L49e28d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r6),4842125u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4841984u;goto out_flags;}goto L49e200;}
L49e296:steps+=3;
{u32 x=r7,y=(LD(u32,4,(28u+r6),4842134u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L49e29e:steps+=1;
if((sf^of)){if(steps>=X->end){pc=4841984u;goto out_flags;}goto L49e200;}
L49e2a4:steps+=3;
r2=LD(u32,4,(24u+r4),4842148u);
{u32 x=r6,y=(LD(u32,4,(4u+r2),4842152u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e2b2;
L49e2ad:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4842162u,4842157u);r4=p;pc=t;goto out;}
L49e2b2:steps+=5;
r0=LD(u32,4,(16u+r5),4842162u);
{u32 x=LD(u32,4,(24u+r0),4842165u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r0),4842169u);
ST(u32,4,(20u+r4),r1,4842172u);
if(cf)goto L49e2ca;
L49e2c2:steps+=3;
r2=LD(u32,4,(4u+r0),4842178u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L49e2cf;
L49e2ca:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
L49e2cf:steps+=4;
r7=LD(u32,4,(28u+r6),4842191u);
r0=r7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49e2d8;
L49e2d8:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49e2de;
L49e2dc:steps+=1;
r1=r7;
L49e2de:steps+=2;
{u32 x=LD(u32,4,(32u+r6),4842206u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e2e9;
L49e2e4:steps+=2;
r0=LD(u32,4,(12u+r6),4842212u);
goto L49e2ec;
L49e2e9:steps+=1;
r0=(12u+r6);
L49e2ec:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4842220u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4842221u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842222u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4842228u,4842223u);r4=p;pc=t;goto out;}
L49e2f4:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e30e;
L49e2fb:steps+=3;
r0=LD(u32,4,(20u+r4),4842235u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e314;
L49e303:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=r1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L49e30e:steps+=1;
if(!(sf^of))goto L49e3d3;
L49e314:steps+=3;
r2=LD(u32,4,(24u+r4),4842260u);
{u32 x=r6,y=(LD(u32,4,(4u+r2),4842264u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e322;
L49e31d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4842274u,4842269u);r4=p;pc=t;goto out;}
L49e322:steps+=1;
r6=LD(u32,4,(0u+r6),4842274u);
L49e324:steps+=9;
r0=LD(u32,4,(16u+r5),4842276u);
r1=LD(u32,4,(4u+r6),4842279u);
r2=LD(u32,4,(24u+r4),4842282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842286u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4842287u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4842288u);r4=p;}
ST(u32,4,(44u+r4),r2,4842289u);
ST(u32,4,(48u+r4),r6,4842293u);
{u32 t=4844496u,p=r4-4;ST(u32,4,p,4842302u,4842297u);r4=p;pc=t;goto out;}
L49e33e:steps+=4;
r1=1u;
r2=(4u+r3);
r7=r0;
{u32 t=4843632u,p=r4-4;ST(u32,4,p,4842317u,4842312u);r4=p;pc=t;goto out;}
L49e34d:steps+=5;
{u32 x=LD(u32,4,(24u+r4),4842317u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r7,4842322u);
r2=LD(u32,4,(4u+r7),4842325u);
ST(u32,4,(0u+r2),r7,4842328u);
if(!zf)goto L49e361;
L49e35c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4842337u,4842332u);r4=p;pc=t;goto out;}
L49e361:steps+=5;
r0=LD(u32,4,(4u+r6),4842337u);
r1=LD(u32,4,(32u+r4),4842340u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),4842344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,4842347u);
if(!zf)goto L49e376;
L49e371:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4842358u,4842353u);r4=p;pc=t;goto out;}
L49e376:steps+=2;
r7=LD(u32,4,(16u+r4),4842358u);
r3=(0u+r3);
L49e380:steps+=3;
r1=LD(u32,4,(20u+r3),4842368u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e393;
L49e387:steps+=5;
r0=LD(u32,4,(24u+r3),4842375u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e398;
L49e393:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4842392u,4842387u);r4=p;pc=t;goto out;}
L49e398:steps+=3;
r2=LD(u32,4,(20u+r3),4842392u);
{u32 x=LD(u32,4,(4u+r2+(r7<<3)),4842395u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e3ec;
L49e3a1:steps+=3;
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e3b3;
L49e3a7:steps+=5;
r0=LD(u32,4,(24u+r3),4842407u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e3b8;
L49e3b3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4842424u,4842419u);r4=p;pc=t;goto out;}
L49e3b8:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r3),4842426u);
r1=LD(u32,4,(32u+r4),4842429u);
r2=LD(u32,4,(36u+r4),4842433u);
ST(u32,4,(0u+r0+(r7<<3)),r1,4842437u);
ST(u32,4,(4u+r0+(r7<<3)),r2,4842440u);
if(zf)goto L49e3ec;
L49e3ce:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4842368u;goto out_flags;}goto L49e380;}
L49e3d3:steps+=11;
r0=LD(u32,4,(12u+r5),4842451u);
r1=LD(u32,4,(24u+r4),4842454u);
ST(u32,4,(4u+r0),r6,4842458u);
ST(u8,1,(8u+r0),0u,4842461u);
ST(u32,4,(0u+r0),r1,4842465u);
{u32 x=LD(u32,4,r4,4842467u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4842468u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4842469u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4842472u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4842473u);r4+=16;goto out;}
L49e3ec:steps+=12;
r0=LD(u32,4,(12u+r5),4842476u);
r1=LD(u32,4,(32u+r4),4842479u);
r2=LD(u32,4,(36u+r4),4842483u);
{u32 x=LD(u32,4,r4,4842487u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4842488u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r2,4842489u);
ST(u8,1,(8u+r0),1u,4842492u);
ST(u32,4,(0u+r0),r1,4842496u);
{u32 x=LD(u32,4,r4,4842498u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4842501u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4842502u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49e410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4842512u:goto L49e410;
case 4842520u:goto L49e418;
case 4842526u:goto L49e41e;
default:goto out_flags;}
L49e410:steps+=3;
r0=LD(u32,4,(36u+r1),4842512u);
{u32 x=LD(u32,4,(0u+r0),4842515u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e41e;
L49e418:steps+=3;
r1=LD(u32,4,(52u+r1),4842520u);
r0=LD(u32,4,(0u+r1),4842523u);
{pc=LD(u32,4,r4,4842525u);r4+=4;goto out;}
L49e41e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4842528u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49e430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4842544u:goto L49e430;
case 4842601u:goto L49e469;
case 4842638u:goto L49e48e;
default:goto out_flags;}
L49e430:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4842544u);r4=p;}
{u32 x=7117307u,p=r4-4;ST(u32,4,p,x,4842546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4842551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842557u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4842561u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4842562u);r4=p;}
r0=LD(u32,4,(7721152u),4842563u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842570u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4842575u);
r6=LD(u32,4,(36u+r4),4842581u);
r0=LD(u32,4,(40u+r4),4842585u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4842589u)))<<0)&255u);
ST(u8,1,(0u+r6),((r1>>0)&255u),4842591u);
r7=(4u+r6);
{u32 t=5624864u,p=r4-4;ST(u32,4,p,4842601u,4842596u);r4=p;pc=t;goto out;}
L49e469:steps+=12;
ST(u32,4,(4u+r7),r0,4842601u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,4842606u);
ST(u32,4,(28u+r4),r0,4842609u);
r0=LD(u32,4,(4u+r7),4842613u);
r2=(12u+r4);
ST(u32,4,(16u+r4),r0,4842620u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4842624u);r4=p;}
r0=(16u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842628u);r4=p;}
ST(u32,4,(20u+r4),r7,4842629u);
{u32 t=4844640u,p=r4-4;ST(u32,4,p,4842638u,4842633u);r4=p;pc=t;goto out;}
L49e48e:steps+=11;
r0=1u;
ST(u32,4,(32u+r6),r0,4842643u);
ST(u32,4,(36u+r6),r0,4842646u);
r0=r6;
r1=LD(u32,4,(20u+r4),4842651u);
ST(u32,4,(0u+X->fs),r1,4842655u);
{u32 x=LD(u32,4,r4,4842662u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4842663u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4842664u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4842668u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49e4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4842672u:goto L49e4b0;
case 4842696u:goto L49e4c8;
case 4842705u:goto L49e4d1;
case 4842724u:goto L49e4e4;
case 4842730u:goto L49e4ea;
case 4842742u:goto L49e4f6;
case 4842751u:goto L49e4ff;
case 4842758u:goto L49e506;
case 4842770u:goto L49e512;
case 4842775u:goto L49e517;
case 4842793u:goto L49e529;
case 4842798u:goto L49e52e;
case 4842816u:goto L49e540;
case 4842823u:goto L49e547;
case 4842835u:goto L49e553;
case 4842840u:goto L49e558;
case 4842853u:goto L49e565;
case 4842860u:goto L49e56c;
case 4842865u:goto L49e571;
case 4842874u:goto L49e57a;
case 4842879u:goto L49e57f;
case 4842891u:goto L49e58b;
case 4842896u:goto L49e590;
case 4842899u:goto L49e593;
case 4842912u:goto L49e5a0;
case 4842916u:goto L49e5a4;
case 4842925u:goto L49e5ad;
case 4842930u:goto L49e5b2;
case 4842934u:goto L49e5b6;
case 4842947u:goto L49e5c3;
case 4842952u:goto L49e5c8;
case 4842961u:goto L49e5d1;
case 4842966u:goto L49e5d6;
case 4842969u:goto L49e5d9;
case 4842984u:goto L49e5e8;
case 4842988u:goto L49e5ec;
case 4843031u:goto L49e617;
case 4843059u:goto L49e633;
default:goto out_flags;}
L49e4b0:steps+=10;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4842675u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4842676u);r4=p;}
r5=LD(u32,4,(32u+r4),4842677u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4842681u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4842682u);r4=p;}
{u32 x=127773u,p=r4-4;ST(u32,4,p,x,4842683u);r4=p;}
r6=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4842690u);r4=p;}
{u32 t=4845984u,p=r4-4;ST(u32,4,p,4842696u,4842691u);r4=p;pc=t;goto out;}
L49e4c8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842699u);r4=p;}
{u32 t=6905297u,p=r4-4;ST(u32,4,p,4842705u,4842700u);r4=p;pc=t;goto out;}
L49e4d1:steps+=5;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(16807u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(2836u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L49e4ea;
L49e4e4:steps+=1;
{u32 x=r2,y=(2147483647u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L49e4ea:steps+=5;
r0=LD(u32,4,(32u+r5),4842730u);
r7=r0;
{u32 x=r7,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r5),4842737u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L49e4ff;
L49e4f6:steps+=4;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L49e4ff:steps+=3;
r1=LD(u32,4,(20u+r5),4842751u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e512;
L49e506:steps+=5;
r0=LD(u32,4,(24u+r5),4842758u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e517;
L49e512:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4842775u,4842770u);r4=p;pc=t;goto out;}
L49e517:steps+=6;
r2=LD(u32,4,(20u+r5),4842775u);
r3=LD(u32,4,(4u+r2+(r7<<3)),4842778u);
r0=(4u+r5);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,4842787u);
if(!zf)goto L49e52e;
L49e529:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4842798u,4842793u);r4=p;pc=t;goto out;}
L49e52e:steps+=5;
r0=LD(u32,4,(40u+r4),4842798u);
ST(u32,4,(16u+r4),r0,4842802u);
ST(u32,4,(20u+r4),r3,4842806u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r1);
L49e540:steps+=3;
r1=LD(u32,4,(20u+r5),4842816u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e553;
L49e547:steps+=5;
r0=LD(u32,4,(24u+r5),4842823u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49e558;
L49e553:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4842840u,4842835u);r4=p;pc=t;goto out;}
L49e558:steps+=3;
r1=LD(u32,4,(20u+r5),4842840u);
{u32 x=LD(u32,4,(4u+r1+(r7<<3)),4842843u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e633;
L49e565:steps+=2;
{u32 x=LD(u32,4,(16u+r4),4842853u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e571;
L49e56c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4842865u,4842860u);r4=p;pc=t;goto out;}
L49e571:steps+=3;
r2=LD(u32,4,(16u+r4),4842865u);
{u32 x=r3,y=(LD(u32,4,(4u+r2),4842869u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e57f;
L49e57a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4842879u,4842874u);r4=p;pc=t;goto out;}
L49e57f:steps+=4;
{u32 x=LD(u32,4,(24u+r6),4842879u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r6),4842883u);
r1=(8u+r3);
if(cf)goto L49e590;
L49e58b:steps+=2;
r0=LD(u32,4,(4u+r6),4842891u);
goto L49e593;
L49e590:steps+=1;
r0=(4u+r6);
L49e593:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4842899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842900u);r4=p;}
r0=LD(u32,4,(20u+r1),4842901u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842904u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4842905u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4842912u,4842907u);r4=p;pc=t;goto out;}
L49e5a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49e5b6;
L49e5a4:steps+=3;
r1=LD(u32,4,(16u+r4),4842916u);
{u32 x=r3,y=(LD(u32,4,(4u+r1),4842920u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e5b2;
L49e5ad:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4842930u,4842925u);r4=p;pc=t;goto out;}
L49e5b2:steps+=2;
r3=LD(u32,4,(0u+r3),4842930u);
{if(steps>=X->end){pc=4842816u;goto out_flags;}goto L49e540;}
L49e5b6:steps+=4;
r2=LD(u32,4,(16u+r4),4842934u);
{u32 x=r3,y=(LD(u32,4,(4u+r2),4842938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,4842941u);
if(!zf)goto L49e5c8;
L49e5c3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4842952u,4842947u);r4=p;pc=t;goto out;}
L49e5c8:steps+=3;
{u32 x=LD(u32,4,(32u+r3),4842952u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r3),4842956u);
if(cf)goto L49e5d6;
L49e5d1:steps+=2;
r3=LD(u32,4,(12u+r3),4842961u);
goto L49e5d9;
L49e5d6:steps+=1;
{u32 x=r3,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L49e5d9:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842969u);r4=p;}
r0=LD(u32,4,(20u+r6),4842970u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4842973u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4842974u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4842975u);r4=p;}
r1=r6;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4842984u,4842979u);r4=p;pc=t;goto out;}
L49e5e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49e617;
L49e5ec:steps+=16;
r0=LD(u32,4,(40u+r4),4842988u);
r1=LD(u32,4,(4u+r0),4842992u);
ST(u32,4,(28u+r4),r1,4842995u);
ST(u32,4,(24u+r4),r0,4842999u);
r0=LD(u32,4,(44u+r4),4843003u);
r1=(24u+r4);
r2=LD(u32,4,(0u+r1),4843011u);
r1=LD(u32,4,(4u+r1),4843013u);
ST(u32,4,(0u+r0),r2,4843016u);
ST(u32,4,(4u+r0),r1,4843018u);
{u32 x=LD(u32,4,r4,4843021u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4843022u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4843023u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4843024u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4843028u);r4+=12;goto out;}
L49e617:steps+=12;
r0=LD(u32,4,(44u+r4),4843031u);
r1=(16u+r4);
r2=LD(u32,4,(0u+r1),4843039u);
r1=LD(u32,4,(4u+r1),4843041u);
ST(u32,4,(0u+r0),r2,4843044u);
ST(u32,4,(4u+r0),r1,4843046u);
{u32 x=LD(u32,4,r4,4843049u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4843050u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4843051u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4843052u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4843056u);r4+=12;goto out;}
L49e633:steps+=12;
r1=LD(u32,4,(40u+r4),4843059u);
r0=LD(u32,4,(44u+r4),4843063u);
r2=LD(u32,4,(4u+r1),4843067u);
{u32 x=LD(u32,4,r4,4843070u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4843071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4843072u);r4+=4;r5=x;}
ST(u32,4,(8u+r4),r3,4843073u);
ST(u32,4,(4u+r0),r2,4843077u);
ST(u32,4,(0u+r0),r1,4843080u);
{u32 x=LD(u32,4,r4,4843082u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4843086u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49e660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4843104u:goto L49e660;
case 4843120u:goto L49e670;
case 4843124u:goto L49e674;
case 4843132u:goto L49e67c;
case 4843136u:goto L49e680;
case 4843143u:goto L49e687;
case 4843148u:goto L49e68c;
case 4843155u:goto L49e693;
case 4843159u:goto L49e697;
case 4843167u:goto L49e69f;
case 4843184u:goto L49e6b0;
case 4843192u:goto L49e6b8;
case 4843196u:goto L49e6bc;
case 4843210u:goto L49e6ca;
case 4843214u:goto L49e6ce;
case 4843219u:goto L49e6d3;
case 4843227u:goto L49e6db;
case 4843232u:goto L49e6e0;
case 4843244u:goto L49e6ec;
case 4843249u:goto L49e6f1;
case 4843254u:goto L49e6f6;
case 4843268u:goto L49e704;
default:goto out_flags;}
L49e660:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4843104u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4843105u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4843106u);r4=p;}
r3=r1;
r1=LD(u32,4,(4u+r3),4843109u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4843114u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4843115u);r4=p;}
r7=r0;
if(!zf)goto L49e674;
L49e670:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L49e67c;
L49e674:steps+=3;
r0=LD(u32,4,(8u+r3),4843124u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L49e67c:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49e6b8;
L49e680:steps+=3;
r6=LD(u32,4,(8u+r3),4843136u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49e68c;
L49e687:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4843148u,4843143u);r4=p;pc=t;goto out;}
L49e68c:steps+=3;
r1=LD(u32,4,(4u+r3),4843148u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e697;
L49e693:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L49e69f;
L49e697:steps+=3;
r0=LD(u32,4,(8u+r3),4843159u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L49e69f:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4843167u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4843168u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4843173u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4843176u);r4=p;}
r1=r3;
{u32 t=4843792u,p=r4-4;ST(u32,4,p,4843184u,4843179u);r4=p;pc=t;goto out;}
L49e6b0:steps+=6;
{u32 x=LD(u32,4,r4,4843184u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4843185u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4843186u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4843187u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4843188u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4843189u);r4+=12;goto out;}
L49e6b8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e704;
L49e6bc:steps+=6;
r5=LD(u32,4,(8u+r3),4843196u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49e704;
L49e6ca:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49e6d3;
L49e6ce:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4843219u,4843214u);r4=p;pc=t;goto out;}
L49e6d3:steps+=3;
r6=LD(u32,4,(4u+r3),4843219u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4843222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L49e6e0;
L49e6db:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4843232u,4843227u);r4=p;pc=t;goto out;}
L49e6e0:steps+=4;
ST(u32,4,(28u+r4),r6,4843232u);
r6=(0u+r6+(r7<<3));
{u32 x=r6,y=(LD(u32,4,(8u+r3),4843239u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L49e6f1;
L49e6ec:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4843244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49e6f6;
L49e6f1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4843254u,4843249u);r4=p;pc=t;goto out;}
L49e6f6:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4843254u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4843255u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4843256u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4843257u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4843262u);r4=p;}
{u32 t=4399600u,p=r4-4;ST(u32,4,p,4843268u,4843263u);r4=p;pc=t;goto out;}
L49e704:steps+=6;
{u32 x=LD(u32,4,r4,4843268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4843269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4843270u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4843271u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4843272u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4843273u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49e710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4843280u:goto L49e710;
case 4843333u:goto L49e745;
case 4843341u:goto L49e74d;
case 4843362u:goto L49e762;
case 4843369u:goto L49e769;
case 4843376u:goto L49e770;
default:goto out_flags;}
L49e710:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4843280u);r4=p;}
{u32 x=7128712u,p=r4-4;ST(u32,4,p,x,4843282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4843287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843293u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4843294u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4843295u);r4=p;}
r0=LD(u32,4,(7721152u),4843296u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843303u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4843308u);
r7=LD(u32,4,(28u+r4),4843314u);
ST(u32,4,(0u+r7),r6,4843318u);
r0=LD(u32,4,(0u+r6),4843320u);
r1=LD(u32,4,(4u+r0),4843322u);
r0=LD(u32,4,(40u+r1+(r6<<0)),4843325u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e74d;
L49e745:steps+=2;
r1=(4u+r0);
{u32 t=6826901u,p=r4-4;ST(u32,4,p,4843341u,4843336u);r4=p;pc=t;goto out;}
L49e74d:steps+=6;
ST(u32,4,(20u+r4),0u,4843341u);
r2=LD(u32,4,(0u+r6),4843349u);
r0=LD(u32,4,(4u+r2),4843351u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r0),4843356u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e770;
L49e762:steps+=3;
r0=LD(u32,4,(44u+r0),4843362u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e770;
L49e769:steps+=2;
r1=r0;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,4843376u,4843371u);r4=p;pc=t;goto out;}
L49e770:steps+=12;
r1=LD(u32,4,(0u+r6),4843376u);
r2=LD(u32,4,(4u+r1),4843378u);
{u32 x=LD(u32,4,(8u+r2+(r6<<0)),4843381u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(4u+r7),((r0>>0)&255u),4843389u);
r0=r7;
r1=LD(u32,4,(12u+r4),4843394u);
ST(u32,4,(0u+X->fs),r1,4843398u);
{u32 x=LD(u32,4,r4,4843405u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4843406u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4843410u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49e7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4843424u:goto L49e7a0;
case 4843475u:goto L49e7d3;
case 4843479u:goto L49e7d7;
case 4843486u:goto L49e7de;
case 4843509u:goto L49e7f5;
case 4843517u:goto L49e7fd;
default:goto out_flags;}
L49e7a0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4843424u);r4=p;}
{u32 x=7128664u,p=r4-4;ST(u32,4,p,x,4843426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4843431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843437u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4843438u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4843439u);r4=p;}
r0=LD(u32,4,(7721152u),4843440u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843447u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4843452u);
r6=LD(u32,4,(28u+r4),4843458u);
ST(u32,4,(20u+r4),0u,4843462u);
{u32 t=6826919u,p=r4-4;ST(u32,4,p,4843475u,4843470u);r4=p;pc=t;goto out;}
L49e7d3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e7de;
L49e7d7:steps+=2;
r1=LD(u32,4,(0u+r6),4843479u);
{u32 t=4843536u,p=r4-4;ST(u32,4,p,4843486u,4843481u);r4=p;pc=t;goto out;}
L49e7de:steps+=7;
ST(u32,4,(20u+r4),4294967295u,4843486u);
r0=LD(u32,4,(0u+r6),4843494u);
r1=LD(u32,4,(0u+r0),4843496u);
r2=LD(u32,4,(4u+r1),4843498u);
r0=LD(u32,4,(40u+r2+(r0<<0)),4843501u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e7fd;
L49e7f5:steps+=2;
r1=(4u+r0);
{u32 t=6826910u,p=r4-4;ST(u32,4,p,4843517u,4843512u);r4=p;pc=t;goto out;}
L49e7fd:steps+=6;
r1=LD(u32,4,(12u+r4),4843517u);
ST(u32,4,(0u+X->fs),r1,4843521u);
{u32 x=LD(u32,4,r4,4843528u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4843529u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4843533u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49e810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4843536u:goto L49e810;
case 4843596u:goto L49e84c;
case 4843601u:goto L49e851;
case 4843619u:goto L49e863;
default:goto out_flags;}
L49e810:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4843536u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4843539u);r4=p;}
{u32 x=7128624u,p=r4-4;ST(u32,4,p,x,4843541u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4843546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843552u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4843553u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4843554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4843555u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4843556u);r4=p;}
r0=LD(u32,4,(7721152u),4843557u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843564u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4843568u);
ST(u32,4,(4294967280u+r5),r4,4843574u);
ST(u32,4,(4294967292u+r5),0u,4843577u);
r0=LD(u32,4,(0u+r1),4843584u);
r2=LD(u32,4,(4u+r0),4843586u);
{u32 x=LD(u8,1,(16u+r2+(r1<<0)),4843589u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49e851;
L49e84c:steps+=1;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,4843601u,4843596u);r4=p;pc=t;goto out;}
L49e851:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4843601u);
ST(u32,4,(0u+X->fs),r1,4843604u);
{u32 x=LD(u32,4,r4,4843611u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4843612u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4843613u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4843614u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4843617u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4843618u);r4+=4;goto out;}
L49e863:steps+=2;
r0=4843601u;
{pc=LD(u32,4,r4,4843624u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49e870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4843632u:goto L49e870;
case 4843682u:goto L49e8a2;
case 4843719u:goto L49e8c7;
case 4843741u:goto L49e8dd;
case 4843764u:goto L49e8f4;
default:goto out_flags;}
L49e870:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4843632u);r4=p;}
{u32 x=7100008u,p=r4-4;ST(u32,4,p,x,4843634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4843639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843645u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4843649u);r4=p;}
r0=LD(u32,4,(7721152u),4843650u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843657u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4843662u);
r0=LD(u32,4,(8u+r2),4843668u);
r6=134217727u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49e8f4;
L49e8a2:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4843682u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,4843684u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4843693u);
ST(u32,4,(40u+r4),0u,4843701u);
ST(u8,1,(24u+r4),0u,4843709u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4843719u,4843714u);r4=p;pc=t;goto out;}
L49e8c7:steps+=5;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843723u);r4=p;}
r1=(44u+r4);
ST(u32,4,(92u+r4),0u,4843728u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4843741u,4843736u);r4=p;pc=t;goto out;}
L49e8dd:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4843741u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4843750u);r4=p;}
ST(u32,4,(48u+r4),7231132u,4843751u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4843764u,4843759u);r4=p;pc=t;goto out;}
L49e8f4:steps+=8;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r2),r0,4843766u);
r1=LD(u32,4,(80u+r4),4843769u);
ST(u32,4,(0u+X->fs),r1,4843773u);
{u32 x=LD(u32,4,r4,4843780u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4843781u);r4+=4;r6=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4843785u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49e910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4843792u:goto L49e910;
case 4843858u:goto L49e952;
case 4843862u:goto L49e956;
case 4843870u:goto L49e95e;
case 4843881u:goto L49e969;
case 4843885u:goto L49e96d;
case 4843889u:goto L49e971;
case 4843897u:goto L49e979;
case 4843908u:goto L49e984;
case 4843913u:goto L49e989;
case 4843917u:goto L49e98d;
case 4843921u:goto L49e991;
case 4843929u:goto L49e999;
case 4843939u:goto L49e9a3;
case 4843954u:goto L49e9b2;
case 4843958u:goto L49e9b6;
case 4843960u:goto L49e9b8;
case 4843964u:goto L49e9bc;
case 4843968u:goto L49e9c0;
case 4843976u:goto L49e9c8;
case 4843982u:goto L49e9ce;
case 4843986u:goto L49e9d2;
case 4843990u:goto L49e9d6;
case 4843998u:goto L49e9de;
case 4844001u:goto L49e9e1;
case 4844005u:goto L49e9e5;
case 4844012u:goto L49e9ec;
case 4844017u:goto L49e9f1;
case 4844024u:goto L49e9f8;
case 4844060u:goto L49ea1c;
case 4844090u:goto L49ea3a;
case 4844122u:goto L49ea5a;
case 4844132u:goto L49ea64;
case 4844136u:goto L49ea68;
case 4844144u:goto L49ea70;
case 4844153u:goto L49ea79;
case 4844159u:goto L49ea7f;
case 4844162u:goto L49ea82;
case 4844200u:goto L49eaa8;
case 4844209u:goto L49eab1;
case 4844212u:goto L49eab4;
case 4844221u:goto L49eabd;
case 4844242u:goto L49ead2;
case 4844263u:goto L49eae7;
case 4844305u:goto L49eb11;
case 4844325u:goto L49eb25;
case 4844343u:goto L49eb37;
case 4844363u:goto L49eb4b;
case 4844389u:goto L49eb65;
case 4844402u:goto L49eb72;
case 4844414u:goto L49eb7e;
case 4844416u:goto L49eb80;
case 4844434u:goto L49eb92;
case 4844464u:goto L49ebb0;
case 4844479u:goto L49ebbf;
case 4844487u:goto L49ebc7;
default:goto out_flags;}
L49e910:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4843792u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4843795u);r4=p;}
{u32 x=7099968u,p=r4-4;ST(u32,4,p,x,4843797u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4843802u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843808u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4843812u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4843813u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4843814u);r4=p;}
r0=LD(u32,4,(7721152u),4843815u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4843822u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4843826u);
ST(u32,4,(4294967280u+r5),r4,4843832u);
r0=LD(u32,4,(12u+r5),4843835u);
r7=r1;
r1=LD(u32,4,(0u+r0),4843840u);
r2=LD(u32,4,(4u+r0),4843842u);
r0=LD(u32,4,(4u+r7),4843845u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r1,4843850u);
ST(u32,4,(4294967272u+r5),r2,4843853u);
if(!zf)goto L49e956;
L49e952:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L49e95e;
L49e956:steps+=3;
r3=LD(u32,4,(12u+r7),4843862u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L49e95e:steps+=3;
r2=LD(u32,4,(8u+r5),4843870u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49eb92;
L49e969:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e971;
L49e96d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L49e979;
L49e971:steps+=3;
r1=LD(u32,4,(8u+r7),4843889u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L49e979:steps+=4;
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49e989;
L49e984:steps+=1;
{u32 t=4844800u,p=r4-4;ST(u32,4,p,4843913u,4843908u);r4=p;pc=t;goto out;}
L49e989:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e991;
L49e98d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L49e999;
L49e991:steps+=3;
r1=LD(u32,4,(8u+r7),4843921u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L49e999:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49eabd;
L49e9a3:steps+=6;
r1=r3;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49e9b6;
L49e9b2:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L49e9b8;
L49e9b6:steps+=1;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L49e9b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e9c0;
L49e9bc:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L49e9c8;
L49e9c0:steps+=3;
r1=LD(u32,4,(8u+r7),4843968u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L49e9c8:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49e9e1;
L49e9ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49e9d6;
L49e9d2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L49e9de;
L49e9d6:steps+=3;
r1=LD(u32,4,(8u+r7),4843990u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L49e9de:steps+=1;
r3=(0u+r1+(r2<<0));
L49e9e1:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L49e9f1;
L49e9e5:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4844005u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4844012u,4844007u);r4=p;pc=t;goto out;}
L49e9ec:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L49e9f8;
L49e9f1:steps+=2;
r1=r3;
{u32 t=4846080u,p=r4-4;ST(u32,4,p,4844024u,4844019u);r4=p;pc=t;goto out;}
L49e9f8:steps+=11;
ST(u32,4,(4294967292u+r5),0u,4844024u);
r2=LD(u32,4,(8u+r5),4844031u);
r1=LD(u32,4,(4u+r7),4844034u);
ST(u32,4,(12u+r5),r0,4844037u);
ST(u8,1,(4294967276u+r5),0u,4844040u);
r0=LD(u32,4,(4294967276u+r5),4844044u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844047u);r4=p;}
r0=LD(u32,4,(12u+r5),4844048u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4844051u);r4=p;}
r2=LD(u32,4,(20u+r5),4844052u);
{u32 t=4846544u,p=r4-4;ST(u32,4,p,4844060u,4844055u);r4=p;pc=t;goto out;}
L49ea1c:steps+=11;
r1=LD(u32,4,(8u+r5),4844060u);
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,4844068u);
r0=LD(u32,4,(4294967276u+r5),4844072u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844075u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4844076u);r4=p;}
r1=LD(u32,4,(8u+r5),4844077u);
r2=(4294967268u+r5);
r0=r6;
{u32 t=4766768u,p=r4-4;ST(u32,4,p,4844090u,4844085u);r4=p;pc=t;goto out;}
L49ea3a:steps+=11;
r2=LD(u32,4,(8u+r5),4844090u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,4844096u);
r1=LD(u32,4,(4294967276u+r5),4844100u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4844103u);r4=p;}
r1=LD(u32,4,(8u+r5),4844104u);
r0=(0u+r6+(r2<<3));
r2=LD(u32,4,(8u+r7),4844110u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4844113u);r4=p;}
r1=LD(u32,4,(20u+r5),4844114u);
{u32 t=4846544u,p=r4-4;ST(u32,4,p,4844122u,4844117u);r4=p;pc=t;goto out;}
L49ea5a:steps+=4;
r1=LD(u32,4,(4u+r7),4844122u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49ea68;
L49ea64:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L49ea70;
L49ea68:steps+=3;
r0=LD(u32,4,(8u+r7),4844136u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L49ea70:steps+=4;
r6=LD(u32,4,(8u+r5),4844144u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ea82;
L49ea79:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4844153u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4844159u,4844154u);r4=p;pc=t;goto out;}
L49ea7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49ea82:steps+=15;
r0=LD(u32,4,(12u+r5),4844162u);
r2=(0u+r0+(r3<<3));
r1=(0u+r0+(r6<<3));
ST(u32,4,(12u+r7),r2,4844171u);
ST(u32,4,(8u+r7),r1,4844174u);
ST(u32,4,(4u+r7),r0,4844177u);
r1=LD(u32,4,(4294967284u+r5),4844180u);
ST(u32,4,(0u+X->fs),r1,4844183u);
{u32 x=LD(u32,4,r4,4844190u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4844191u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4844192u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4844193u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4844196u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4844197u);r4+=20;goto out;}
L49eaa8:steps+=3;
r2=LD(u32,4,(12u+r5),4844200u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4844203u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4844209u,4844204u);r4=p;pc=t;goto out;}
L49eab1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49eab4:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4844212u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4844214u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4844221u,4844216u);r4=p;pc=t;goto out;}
L49eabd:steps+=7;
r3=LD(u32,4,(8u+r7),4844221u);
r6=LD(u32,4,(20u+r5),4844224u);
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49eb4b;
L49ead2:steps+=7;
r0=(0u+(r2<<3));
ST(u32,4,(12u+r5),r0,4844249u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844254u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4844255u);r4=p;}
r2=r3;
{u32 t=5351088u,p=r4-4;ST(u32,4,p,4844263u,4844258u);r4=p;pc=t;goto out;}
L49eae7:steps+=14;
ST(u32,4,(4294967292u+r5),2u,4844263u);
r0=LD(u32,4,(8u+r7),4844270u);
r1=LD(u32,4,(8u+r5),4844273u);
r2=r0;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(8u+r5),0u,4844285u);
r2=LD(u32,4,(8u+r5),4844289u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4844292u);r4=p;}
r2=LD(u32,4,(8u+r5),4844293u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4844296u);r4=p;}
r2=(4294967268u+r5);
{u32 t=4766768u,p=r4-4;ST(u32,4,p,4844305u,4844300u);r4=p;pc=t;goto out;}
L49eb11:steps+=8;
r0=LD(u32,4,(12u+r5),4844305u);
{u32 x=LD(u32,4,(8u+r7),4844308u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4844308u);}
r7=LD(u32,4,(8u+r7),4844311u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L49eb92;
L49eb25:steps+=7;
r1=LD(u32,4,(4294967268u+r5),4844325u);
r2=LD(u32,4,(4294967272u+r5),4844328u);
ST(u32,4,(0u+r0),r1,4844331u);
ST(u32,4,(4u+r0),r2,4844333u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4844325u;goto out_flags;}goto L49eb25;}
L49eb37:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4844343u);
ST(u32,4,(0u+X->fs),r1,4844346u);
{u32 x=LD(u32,4,r4,4844353u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4844354u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4844355u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4844356u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4844359u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4844360u);r4+=20;goto out;}
L49eb4b:steps+=9;
r1=(0u+(r2<<3));
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4844374u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844375u);r4=p;}
r2=r3;
ST(u32,4,(12u+r5),r1,4844378u);
ST(u32,4,(8u+r5),r0,4844381u);
{u32 t=5351088u,p=r4-4;ST(u32,4,p,4844389u,4844384u);r4=p;pc=t;goto out;}
L49eb65:steps+=4;
r1=LD(u32,4,(8u+r5),4844389u);
r2=r3;
ST(u32,4,(8u+r7),r0,4844394u);
{u32 t=4407632u,p=r4-4;ST(u32,4,p,4844402u,4844397u);r4=p;pc=t;goto out;}
L49eb72:steps+=5;
r0=LD(u32,4,(12u+r5),4844402u);
r1=(0u+r0+(r6<<0));
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L49eb92;
L49eb7e:steps+=1;
r7=r7;
L49eb80:steps+=7;
r2=LD(u32,4,(4294967268u+r5),4844416u);
ST(u32,4,(0u+r0),r2,4844419u);
r2=LD(u32,4,(4294967272u+r5),4844421u);
ST(u32,4,(4u+r0),r2,4844424u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4844416u;goto out_flags;}goto L49eb80;}
L49eb92:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4844434u);
ST(u32,4,(0u+X->fs),r1,4844437u);
{u32 x=LD(u32,4,r4,4844444u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4844445u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4844446u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4844447u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4844450u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4844451u);r4+=20;goto out;}
L49ebb0:steps+=6;
r0=LD(u32,4,(0u+r0),4844464u);
r1=LD(u32,4,(0u+r0),4844466u);
r2=LD(u32,4,(4u+r1),4844468u);
r0=LD(u32,4,(40u+r2+(r0<<0)),4844471u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ebc7;
L49ebbf:steps+=2;
r1=(4u+r0);
{pc=6826910u;goto out_flags;}
L49ebc7:steps+=1;
{pc=LD(u32,4,r4,4844487u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49ebd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4844496u:goto L49ebd0;
case 4844549u:goto L49ec05;
case 4844565u:goto L49ec15;
case 4844570u:goto L49ec1a;
case 4844577u:goto L49ec21;
case 4844582u:goto L49ec26;
case 4844593u:goto L49ec31;
case 4844615u:goto L49ec47;
case 4844624u:goto L49ec50;
case 4844636u:goto L49ec5c;
default:goto out_flags;}
L49ebd0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4844496u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4844499u);r4=p;}
{u32 x=7076256u,p=r4-4;ST(u32,4,p,x,4844501u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4844506u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844512u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4844516u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4844517u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4844518u);r4=p;}
r0=LD(u32,4,(7721152u),4844519u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844526u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4844530u);
ST(u32,4,(4294967280u+r5),r4,4844536u);
r1=1u;
{u32 t=4586352u,p=r4-4;ST(u32,4,p,4844549u,4844544u);r4=p;pc=t;goto out;}
L49ec05:steps+=5;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r3,4844553u);
ST(u32,4,(4294967292u+r5),0u,4844556u);
if(zf)goto L49ec1a;
L49ec15:steps+=2;
r0=LD(u32,4,(8u+r5),4844565u);
ST(u32,4,(0u+r3),r0,4844568u);
L49ec1a:steps+=3;
r0=(4u+r3);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ec26;
L49ec21:steps+=2;
r1=LD(u32,4,(12u+r5),4844577u);
ST(u32,4,(0u+r0),r1,4844580u);
L49ec26:steps+=3;
r7=LD(u32,4,(16u+r5),4844582u);
r6=(8u+r3);
{u32 t=4846160u,p=r4-4;ST(u32,4,p,4844593u,4844588u);r4=p;pc=t;goto out;}
L49ec31:steps+=10;
r0=r3;
r1=LD(u32,4,(4294967284u+r5),4844595u);
ST(u32,4,(0u+X->fs),r1,4844598u);
{u32 x=LD(u32,4,r4,4844605u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4844606u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4844607u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4844608u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4844611u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4844612u);r4+=16;goto out;}
L49ec47:steps+=3;
r2=LD(u32,4,(4294967276u+r5),4844615u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4844618u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4844624u,4844619u);r4=p;pc=t;goto out;}
L49ec50:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4844627u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4844629u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4844636u,4844631u);r4=p;pc=t;goto out;}
L49ec5c:steps+=1;
X->fpc=4844636u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49ec60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4844640u:goto L49ec60;
case 4844705u:goto L49eca1;
case 4844742u:goto L49ecc6;
case 4844768u:goto L49ece0;
case 4844776u:goto L49ece8;
case 4844785u:goto L49ecf1;
default:goto out_flags;}
L49ec60:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4844640u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4844643u);r4=p;}
{u32 x=7117264u,p=r4-4;ST(u32,4,p,x,4844645u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4844650u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844656u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4844660u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4844661u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4844662u);r4=p;}
r0=LD(u32,4,(7721152u),4844663u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844670u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4844674u);
ST(u32,4,(4294967280u+r5),r4,4844680u);
r6=LD(u32,4,(8u+r5),4844683u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(9u+r3);
ST(u32,4,(4u+r6),r3,4844691u);
ST(u32,4,(8u+r6),r3,4844694u);
ST(u32,4,(12u+r6),r3,4844697u);
{u32 t=4846080u,p=r4-4;ST(u32,4,p,4844705u,4844700u);r4=p;pc=t;goto out;}
L49eca1:steps+=13;
ST(u32,4,(4294967292u+r5),r3,4844705u);
r2=LD(u32,4,(8u+r5),4844708u);
ST(u8,1,(4294967276u+r5),((r3>>0)&255u),4844711u);
r1=LD(u32,4,(4294967276u+r5),4844714u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4844717u);r4=p;}
r7=(72u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4844721u);r4=p;}
r2=LD(u32,4,(12u+r5),4844722u);
r1=(9u+r3);
ST(u32,4,(4u+r6),r0,4844728u);
ST(u32,4,(8u+r6),r0,4844731u);
ST(u32,4,(12u+r6),r7,4844734u);
{u32 t=4766768u,p=r4-4;ST(u32,4,p,4844742u,4844737u);r4=p;pc=t;goto out;}
L49ecc6:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r7,4844745u);
r1=LD(u32,4,(4294967284u+r5),4844748u);
ST(u32,4,(0u+X->fs),r1,4844751u);
{u32 x=LD(u32,4,r4,4844758u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4844759u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4844760u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4844761u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4844764u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4844765u);r4+=12;goto out;}
L49ece0:steps+=2;
r6=LD(u32,4,(8u+r5),4844768u);
{u32 t=6380496u,p=r4-4;ST(u32,4,p,4844776u,4844771u);r4=p;pc=t;goto out;}
L49ece8:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4844778u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4844779u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4844785u,4844780u);r4=p;pc=t;goto out;}
L49ecf1:steps+=1;
X->fpc=4844785u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49ed00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4844800u:goto L49ed00;
case 4844878u:goto L49ed4e;
case 4844900u:goto L49ed64;
case 4844923u:goto L49ed7b;
default:goto out_flags;}
L49ed00:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4844800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4844806u);r4=p;}
{u32 x=7099928u,p=r4-4;ST(u32,4,p,x,4844808u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4844813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844819u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4844823u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844830u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4844835u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4844841u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4844843u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4844852u);
ST(u32,4,(36u+r4),0u,4844860u);
ST(u8,1,(20u+r4),0u,4844868u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4844878u,4844873u);r4=p;pc=t;goto out;}
L49ed4e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844882u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4844887u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4844900u,4844895u);r4=p;pc=t;goto out;}
L49ed64:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4844900u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4844909u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4844910u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4844923u,4844918u);r4=p;pc=t;goto out;}
L49ed7b:steps+=1;
X->fpc=4844923u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49ed80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4844928u:goto L49ed80;
case 4844992u:goto L49edc0;
case 4845001u:goto L49edc9;
case 4845018u:goto L49edda;
case 4845022u:goto L49edde;
case 4845031u:goto L49ede7;
case 4845034u:goto L49edea;
case 4845043u:goto L49edf3;
case 4845056u:goto L49ee00;
case 4845066u:goto L49ee0a;
case 4845089u:goto L49ee21;
case 4845093u:goto L49ee25;
case 4845115u:goto L49ee3b;
case 4845123u:goto L49ee43;
case 4845146u:goto L49ee5a;
case 4845157u:goto L49ee65;
case 4845166u:goto L49ee6e;
case 4845170u:goto L49ee72;
case 4845176u:goto L49ee78;
case 4845196u:goto L49ee8c;
case 4845200u:goto L49ee90;
case 4845207u:goto L49ee97;
case 4845222u:goto L49eea6;
case 4845225u:goto L49eea9;
case 4845236u:goto L49eeb4;
case 4845247u:goto L49eebf;
case 4845250u:goto L49eec2;
case 4845258u:goto L49eeca;
case 4845274u:goto L49eeda;
case 4845294u:goto L49eeee;
case 4845312u:goto L49ef00;
case 4845316u:goto L49ef04;
case 4845338u:goto L49ef1a;
case 4845346u:goto L49ef22;
case 4845366u:goto L49ef36;
case 4845377u:goto L49ef41;
case 4845382u:goto L49ef46;
case 4845391u:goto L49ef4f;
case 4845396u:goto L49ef54;
case 4845418u:goto L49ef6a;
case 4845421u:goto L49ef6d;
case 4845429u:goto L49ef75;
case 4845442u:goto L49ef82;
default:goto out_flags;}
L49ed80:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4844928u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4844931u);r4=p;}
{u32 x=7135930u,p=r4-4;ST(u32,4,p,x,4844933u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4844938u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844944u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4844948u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4844949u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4844950u);r4=p;}
r0=LD(u32,4,(7721152u),4844951u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4844958u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4844962u);
ST(u32,4,(4294967280u+r5),r4,4844968u);
r6=LD(u32,4,(8u+r5),4844971u);
r0=LD(u32,4,(12u+r5),4844974u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r3,4844979u);
r2=(1u+r0);
r4=(0u+r4);
L49edc0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4844992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4844992u;goto out_flags;}goto L49edc0;}
L49edc9:steps+=7;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(0u+r6),4845005u);
r1=LD(u32,4,(4u+r0),4845007u);
r0=LD(u32,4,(24u+r1+(r6<<0)),4845010u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49ede7;
L49edda:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49ede7;
L49edde:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
ST(u32,4,(4294967272u+r5),r0,4845026u);
goto L49edea;
L49ede7:steps+=1;
ST(u32,4,(4294967272u+r5),r3,4845031u);
L49edea:steps+=3;
r2=(4294967264u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4845037u);r4=p;}
{u32 t=4843280u,p=r4-4;ST(u32,4,p,4845043u,4845038u);r4=p;pc=t;goto out;}
L49edf3:steps+=3;
ST(u32,4,(4294967292u+r5),0u,4845043u);
{u32 x=LD(u8,1,(4294967268u+r5),4845050u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49ee0a;
L49ee00:steps+=2;
r2=4u;
goto L49eea9;
L49ee0a:steps+=7;
ST(u8,1,(4294967292u+r5),1u,4845066u);
r0=LD(u32,4,(0u+r6),4845070u);
r1=LD(u32,4,(4u+r0),4845072u);
r0=LD(u32,4,(16u+r1+(r6<<0)),4845075u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ee78;
L49ee21:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49ee72;
L49ee25:steps+=8;
r2=LD(u32,4,(0u+r6),4845093u);
r0=LD(u32,4,(4u+r2),4845095u);
r1=(0u+r0+(r6<<0));
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r1),4845101u)))<<0)&255u);
r1=LD(u32,4,(40u+r1),4845104u);
r2=LD(u32,4,(36u+r1),4845107u);
{u32 x=LD(u32,4,(0u+r2),4845110u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ee5a;
L49ee3b:steps+=3;
r2=LD(u32,4,(52u+r1),4845115u);
{u32 x=LD(u32,4,(0u+r2),4845118u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49ee5a;
L49ee43:steps+=9;
{u32 x=LD(u32,4,(0u+r2),4845123u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,4845123u);}
r1=LD(u32,4,(36u+r1),4845126u);
r2=LD(u32,4,(0u+r1),4845129u);
r3=(1u+r2);
ST(u32,4,(0u+r1),r3,4845134u);
r3=LD(u32,4,(4294967272u+r5),4845136u);
ST(u8,1,(0u+r2),((r0>>0)&255u),4845139u);
r0=((r0>>0)&255u);
goto L49ee65;
L49ee5a:steps+=5;
r2=LD(u32,4,(0u+r1),4845146u);
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4845151u);r4=p;}
r0=LD(u32,4,(4u+r2),4845152u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4845157u,4845155u);r4=p;pc=t;goto out;}
L49ee65:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49eeee;
L49ee6e:steps+=1;
{u32 x=LD(u32,4,(4294967276u+r5),4845166u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,4845166u);}
L49ee72:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),4845170u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49ee97;
L49ee78:steps+=8;
r1=LD(u32,4,(0u+r6),4845176u);
r2=LD(u32,4,(4u+r1),4845178u);
r1=LD(u32,4,(40u+r2+(r6<<0)),4845181u);
r0=LD(u32,4,(0u+r1),4845185u);
r2=LD(u32,4,(32u+r0),4845187u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4845190u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),4845191u),p=r4-4;ST(u32,4,p,x,4845191u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4845196u,4845194u);r4=p;pc=t;goto out;}
L49ee8c:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ef00;
L49ee90:steps+=1;
ST(u32,4,(4294967276u+r5),4u,4845200u);
L49ee97:steps+=6;
r2=LD(u32,4,(0u+r6),4845207u);
r0=LD(u32,4,(4u+r2),4845209u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r0),r1,4845216u);
ST(u32,4,(4294967292u+r5),r1,4845219u);
L49eea6:steps+=1;
r2=LD(u32,4,(4294967276u+r5),4845222u);
L49eea9:steps+=5;
r0=LD(u32,4,(0u+r6),4845225u);
r1=LD(u32,4,(4u+r0),4845227u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49eeca;
L49eeb4:steps+=4;
r0=LD(u32,4,(8u+r1),4845236u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),4845241u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49eec2;
L49eebf:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49eec2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4845250u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4845252u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,4845258u,4845253u);r4=p;pc=t;goto out;}
L49eeca:steps+=4;
r1=(4294967264u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4845261u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,4845262u);
{u32 t=4843424u,p=r4-4;ST(u32,4,p,4845274u,4845269u);r4=p;pc=t;goto out;}
L49eeda:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4845276u);
ST(u32,4,(0u+X->fs),r1,4845279u);
{u32 x=LD(u32,4,r4,4845286u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4845287u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4845288u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4845289u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4845292u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4845293u);r4+=4;goto out;}
L49eeee:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967272u+r5),r3,4845297u);
{if(steps>=X->end){pc=4845089u;goto out_flags;}goto L49ee21;}
L49ef00:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4845207u;goto out_flags;}goto L49ee97;}
L49ef04:steps+=8;
r0=LD(u32,4,(0u+r6),4845316u);
r1=LD(u32,4,(4u+r0),4845318u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r1+(r6<<0)),4845321u)))<<0)&255u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(40u+r1),4845327u);
r2=LD(u32,4,(36u+r1),4845330u);
{u32 x=LD(u32,4,(0u+r2),4845333u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49ef36;
L49ef1a:steps+=3;
r2=LD(u32,4,(52u+r1),4845338u);
{u32 x=LD(u32,4,(0u+r2),4845341u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49ef36;
L49ef22:steps+=8;
{u32 x=LD(u32,4,(0u+r2),4845346u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,4845346u);}
r1=LD(u32,4,(36u+r1),4845349u);
r2=LD(u32,4,(0u+r1),4845352u);
r7=(1u+r2);
ST(u32,4,(0u+r1),r7,4845357u);
ST(u8,1,(0u+r2),((r0>>0)&255u),4845359u);
r0=((r0>>0)&255u);
goto L49ef41;
L49ef36:steps+=5;
r2=LD(u32,4,(0u+r1),4845366u);
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4845371u);r4=p;}
r0=LD(u32,4,(4u+r2),4845372u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4845377u,4845375u);r4=p;pc=t;goto out;}
L49ef41:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49ef4f;
L49ef46:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),4845382u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,4845382u);}
{if(steps>=X->end){pc=4845207u;goto out_flags;}goto L49ee97;}
L49ef4f:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4845312u;goto out_flags;}goto L49ef00;}
L49ef54:steps+=8;
r0=LD(u32,4,(8u+r5),4845396u);
r1=LD(u32,4,(0u+r0),4845399u);
r1=LD(u32,4,(4u+r1),4845401u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r1),4845406u);
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),4845412u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49ef6d;
L49ef6a:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49ef6d:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4845421u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4845423u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,4845429u,4845424u);r4=p;pc=t;goto out;}
L49ef75:steps+=3;
ST(u32,4,(4294967292u+r5),0u,4845429u);
r0=4845442u;
{pc=LD(u32,4,r4,4845441u);r4+=4;goto out;}
L49ef82:steps+=2;
r6=LD(u32,4,(8u+r5),4845442u);
{if(steps>=X->end){pc=4845222u;goto out_flags;}goto L49eea6;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49ef90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4845456u:goto L49ef90;
case 4845518u:goto L49efce;
case 4845531u:goto L49efdb;
case 4845548u:goto L49efec;
case 4845553u:goto L49eff1;
case 4845559u:goto L49eff7;
case 4845576u:goto L49f008;
case 4845584u:goto L49f010;
case 4845589u:goto L49f015;
case 4845610u:goto L49f02a;
case 4845617u:goto L49f031;
case 4845640u:goto L49f048;
case 4845651u:goto L49f053;
case 4845656u:goto L49f058;
case 4845664u:goto L49f060;
case 4845670u:goto L49f066;
case 4845687u:goto L49f077;
case 4845695u:goto L49f07f;
case 4845717u:goto L49f095;
case 4845728u:goto L49f0a0;
case 4845733u:goto L49f0a5;
case 4845744u:goto L49f0b0;
case 4845752u:goto L49f0b8;
case 4845761u:goto L49f0c1;
case 4845783u:goto L49f0d7;
case 4845790u:goto L49f0de;
case 4845810u:goto L49f0f2;
case 4845821u:goto L49f0fd;
case 4845826u:goto L49f102;
case 4845834u:goto L49f10a;
case 4845840u:goto L49f110;
case 4845862u:goto L49f126;
case 4845865u:goto L49f129;
case 4845873u:goto L49f131;
case 4845886u:goto L49f13e;
case 4845894u:goto L49f146;
case 4845901u:goto L49f14d;
case 4845926u:goto L49f166;
case 4845937u:goto L49f171;
case 4845940u:goto L49f174;
case 4845948u:goto L49f17c;
case 4845964u:goto L49f18c;
default:goto out_flags;}
L49ef90:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4845456u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4845459u);r4=p;}
{u32 x=7135882u,p=r4-4;ST(u32,4,p,x,4845461u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4845466u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4845472u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4845476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4845477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4845478u);r4=p;}
r0=LD(u32,4,(7721152u),4845479u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4845486u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4845490u);
ST(u32,4,(4294967280u+r5),r4,4845496u);
r6=LD(u32,4,(8u+r5),4845499u);
r0=(4294967264u+r5);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4845507u);r4=p;}
r3=(r3&4294967040u)|((((u32)(10u))<<0)&255u);
ST(u32,4,(4294967272u+r5),r7,4845510u);
{u32 t=4843280u,p=r4-4;ST(u32,4,p,4845518u,4845513u);r4=p;pc=t;goto out;}
L49efce:steps+=3;
ST(u32,4,(4294967292u+r5),r7,4845518u);
{u32 x=LD(u8,1,(4294967268u+r5),4845521u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f14d;
L49efdb:steps+=6;
r1=LD(u32,4,(0u+r6),4845531u);
r2=LD(u32,4,(4u+r1),4845533u);
r0=LD(u32,4,(24u+r2+(r6<<0)),4845536u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r6<<0));
if(!((sf^of)|zf))goto L49eff1;
L49efec:steps+=2;
ST(u32,4,(4294967276u+r5),r7,4845548u);
goto L49eff7;
L49eff1:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4845556u);
L49eff7:steps+=5;
ST(u8,1,(4294967292u+r5),1u,4845559u);
r0=LD(u32,4,(16u+r1),4845563u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f066;
L49f008:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49f146;
L49f010:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),4845584u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49f066;
L49f015:steps+=8;
r0=LD(u32,4,(0u+r6),4845589u);
r1=LD(u32,4,(4u+r0),4845591u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r1+(r6<<0)),4845594u)))<<0)&255u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(40u+r1),4845600u);
r2=LD(u32,4,(36u+r1),4845603u);
{u32 x=LD(u32,4,(0u+r2),4845606u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f048;
L49f02a:steps+=3;
r2=LD(u32,4,(52u+r1),4845610u);
{u32 x=LD(u32,4,(0u+r2),4845613u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49f048;
L49f031:steps+=9;
{u32 x=LD(u32,4,(0u+r2),4845617u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,4845617u);}
r1=LD(u32,4,(36u+r1),4845620u);
r2=LD(u32,4,(0u+r1),4845623u);
r7=(1u+r2);
ST(u32,4,(0u+r1),r7,4845628u);
r7=LD(u32,4,(4294967272u+r5),4845630u);
ST(u8,1,(0u+r2),((r0>>0)&255u),4845633u);
r0=((r0>>0)&255u);
goto L49f053;
L49f048:steps+=5;
r2=LD(u32,4,(0u+r1),4845640u);
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4845645u);r4=p;}
r0=LD(u32,4,(4u+r2),4845646u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4845651u,4845649u);r4=p;pc=t;goto out;}
L49f053:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49f060;
L49f058:steps+=2;
r7=4u;
ST(u32,4,(4294967272u+r5),r7,4845661u);
L49f060:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),4845664u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,4845664u);}
{if(steps>=X->end){pc=4845576u;goto out_flags;}goto L49f008;}
L49f066:steps+=6;
r1=LD(u32,4,(0u+r6),4845670u);
r2=LD(u32,4,(4u+r1),4845672u);
r1=LD(u32,4,(40u+r2+(r6<<0)),4845675u);
r0=LD(u32,4,(36u+r1),4845679u);
{u32 x=LD(u32,4,(0u+r0),4845682u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f095;
L49f077:steps+=3;
r2=LD(u32,4,(52u+r1),4845687u);
{u32 x=LD(u32,4,(0u+r2),4845690u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49f095;
L49f07f:steps+=9;
r0=r2;
{u32 x=LD(u32,4,(0u+r0),4845697u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4845697u);}
r1=LD(u32,4,(36u+r1),4845700u);
r0=LD(u32,4,(0u+r1),4845703u);
r2=(1u+r0);
ST(u32,4,(0u+r1),r2,4845708u);
ST(u8,1,(0u+r0),((r3>>0)&255u),4845710u);
r0=((r3>>0)&255u);
goto L49f0a0;
L49f095:steps+=5;
r2=LD(u32,4,(0u+r1),4845717u);
r0=((r3>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4845722u);r4=p;}
r0=LD(u32,4,(4u+r2),4845723u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4845728u,4845726u);r4=p;pc=t;goto out;}
L49f0a0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49f0b0;
L49f0a5:steps+=3;
r7=4u;
ST(u32,4,(4294967272u+r5),r7,4845738u);
r1=(0u+r1);
L49f0b0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49f146;
L49f0b8:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),4845752u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49f146;
L49f0c1:steps+=8;
r1=LD(u32,4,(0u+r6),4845761u);
r2=LD(u32,4,(4u+r1),4845763u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r2+(r6<<0)),4845766u)))<<0)&255u);
r1=(0u+r2+(r6<<0));
r1=LD(u32,4,(40u+r1),4845773u);
r2=LD(u32,4,(36u+r1),4845776u);
{u32 x=LD(u32,4,(0u+r2),4845779u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f0f2;
L49f0d7:steps+=3;
r2=LD(u32,4,(52u+r1),4845783u);
{u32 x=LD(u32,4,(0u+r2),4845786u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49f0f2;
L49f0de:steps+=8;
{u32 x=LD(u32,4,(0u+r2),4845790u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,4845790u);}
r1=LD(u32,4,(36u+r1),4845793u);
r2=LD(u32,4,(0u+r1),4845796u);
r3=(1u+r2);
ST(u32,4,(0u+r1),r3,4845801u);
ST(u8,1,(0u+r2),((r0>>0)&255u),4845803u);
r0=((r0>>0)&255u);
goto L49f0fd;
L49f0f2:steps+=5;
r2=LD(u32,4,(0u+r1),4845810u);
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4845815u);r4=p;}
r0=LD(u32,4,(4u+r2),4845816u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4845821u,4845819u);r4=p;pc=t;goto out;}
L49f0fd:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49f10a;
L49f102:steps+=2;
r7=4u;
ST(u32,4,(4294967272u+r5),r7,4845831u);
L49f10a:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),4845834u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,4845834u);}
{if(steps>=X->end){pc=4845744u;goto out_flags;}goto L49f0b0;}
L49f110:steps+=8;
r0=LD(u32,4,(8u+r5),4845840u);
r1=LD(u32,4,(0u+r0),4845843u);
r1=LD(u32,4,(4u+r1),4845845u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r1),4845850u);
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),4845856u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49f129;
L49f126:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49f129:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4845865u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4845867u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,4845873u,4845868u);r4=p;pc=t;goto out;}
L49f131:steps+=3;
ST(u32,4,(4294967292u+r5),0u,4845873u);
r0=4845886u;
{pc=LD(u32,4,r4,4845885u);r4+=4;goto out;}
L49f13e:steps+=3;
r6=LD(u32,4,(8u+r5),4845886u);
r7=LD(u32,4,(4294967272u+r5),4845889u);
goto L49f14d;
L49f146:steps+=1;
ST(u32,4,(4294967292u+r5),0u,4845894u);
L49f14d:steps+=9;
r2=LD(u32,4,(0u+r6),4845901u);
r0=LD(u32,4,(4u+r2),4845903u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r0),0u,4845908u);
r0=LD(u32,4,(0u+r6),4845915u);
r1=LD(u32,4,(4u+r0),4845917u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f17c;
L49f166:steps+=4;
r0=LD(u32,4,(8u+r1),4845926u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),4845931u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49f174;
L49f171:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49f174:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4845940u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4845942u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,4845948u,4845943u);r4=p;pc=t;goto out;}
L49f17c:steps+=4;
r1=(4294967264u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4845951u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,4845952u);
{u32 t=4843424u,p=r4-4;ST(u32,4,p,4845964u,4845959u);r4=p;pc=t;goto out;}
L49f18c:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4845966u);
ST(u32,4,(0u+X->fs),r1,4845969u);
{u32 x=LD(u32,4,r4,4845976u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4845977u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4845978u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4845979u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4845982u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4845983u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49f1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4845984u:goto L49f1a0;
case 4845997u:goto L49f1ad;
case 4846001u:goto L49f1b1;
case 4846003u:goto L49f1b3;
case 4846019u:goto L49f1c3;
case 4846025u:goto L49f1c9;
case 4846027u:goto L49f1cb;
case 4846038u:goto L49f1d6;
case 4846063u:goto L49f1ef;
default:goto out_flags;}
L49f1a0:steps+=5;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),4845987u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4845991u);r4=p;}
r7=(4u+r6);
if(cf)goto L49f1b1;
L49f1ad:steps+=2;
r0=LD(u32,4,(0u+r7),4845997u);
goto L49f1b3;
L49f1b1:steps+=1;
r0=r7;
L49f1b3:steps+=6;
r1=LD(u32,4,(20u+r6),4846003u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4846008u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4846009u);r4=p;}
r1=(16u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,4846019u,4846014u);r4=p;pc=t;goto out;}
L49f1c3:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4846019u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49f1cb;
L49f1c9:steps+=1;
r7=LD(u32,4,(0u+r7),4846025u);
L49f1cb:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4846027u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4846028u);r4=p;}
r1=(24u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,4846038u,4846033u);r4=p;pc=t;goto out;}
L49f1d6:steps+=9;
r2=LD(u32,4,(12u+r4),4846038u);
r0=LD(u32,4,(8u+r4),4846042u);
r1=LD(u32,4,(20u+r4),4846046u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4846050u);r4=p;}
r2=LD(u32,4,(20u+r4),4846051u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4846055u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4846056u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4846057u);r4=p;}
{u32 t=4846272u,p=r4-4;ST(u32,4,p,4846063u,4846058u);r4=p;pc=t;goto out;}
L49f1ef:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4846066u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4846070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49f200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4846080u:goto L49f200;
case 4846095u:goto L49f20f;
case 4846116u:goto L49f224;
case 4846139u:goto L49f23b;
case 4846152u:goto L49f248;
default:goto out_flags;}
L49f200:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4846085u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4846085u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L49f23b;
L49f20f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4846098u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4846103u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4846116u,4846111u);r4=p;pc=t;goto out;}
L49f224:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4846116u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4846125u);r4=p;}
ST(u32,4,(12u+r4),7231108u,4846126u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4846139u,4846134u);r4=p;pc=t;goto out;}
L49f23b:steps+=3;
r2=(0u+(r1<<3));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4846146u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4846152u,4846147u);r4=p;pc=t;goto out;}
L49f248:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4846158u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49f250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4846160u:goto L49f250;
case 4846213u:goto L49f285;
case 4846237u:goto L49f29d;
case 4846243u:goto L49f2a3;
default:goto out_flags;}
L49f250:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4846160u);r4=p;}
{u32 x=7076225u,p=r4-4;ST(u32,4,p,x,4846162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4846167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4846173u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4846177u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4846184u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4846189u);
ST(u32,4,(4u+r4),r6,4846195u);
ST(u32,4,(8u+r4),r6,4846199u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4846207u);
if(zf)goto L49f2a3;
L49f285:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4846213u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4846215u);r4=p;}
ST(u32,4,(24u+r6),15u,4846216u);
ST(u32,4,(20u+r6),r0,4846223u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4846226u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4846229u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4846237u,4846232u);r4=p;pc=t;goto out;}
L49f29d:steps+=2;
r0=LD(u32,4,(28u+r7),4846237u);
ST(u32,4,(28u+r6),r0,4846240u);
L49f2a3:steps+=5;
r1=LD(u32,4,(12u+r4),4846243u);
ST(u32,4,(0u+X->fs),r1,4846247u);
{u32 x=LD(u32,4,r4,4846254u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4846258u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49f2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4846272u:goto L49f2c0;
case 4846289u:goto L49f2d1;
case 4846294u:goto L49f2d6;
case 4846298u:goto L49f2da;
case 4846304u:goto L49f2e0;
case 4846309u:goto L49f2e5;
case 4846315u:goto L49f2eb;
case 4846322u:goto L49f2f2;
case 4846326u:goto L49f2f6;
case 4846331u:goto L49f2fb;
case 4846337u:goto L49f301;
case 4846342u:goto L49f306;
case 4846345u:goto L49f309;
case 4846354u:goto L49f312;
case 4846359u:goto L49f317;
case 4846367u:goto L49f31f;
case 4846371u:goto L49f323;
case 4846376u:goto L49f328;
case 4846382u:goto L49f32e;
case 4846387u:goto L49f333;
case 4846390u:goto L49f336;
case 4846399u:goto L49f33f;
case 4846404u:goto L49f344;
case 4846417u:goto L49f351;
default:goto out_flags;}
L49f2c0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4846272u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4846273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4846274u);r4=p;}
r6=LD(u32,4,(16u+r4),4846275u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4846279u);r4=p;}
r7=LD(u32,4,(24u+r4),4846280u);
r5=2166136261u;
L49f2d1:steps+=2;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f2e5;
L49f2d6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f2e0;
L49f2da:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),4846298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f2e5;
L49f2e0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4846309u,4846304u);r4=p;pc=t;goto out;}
L49f2e5:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r4),4846309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f351;
L49f2eb:steps+=3;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r7;
if(zf)goto L49f317;
L49f2f2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49f2fb;
L49f2f6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4846331u,4846326u);r4=p;pc=t;goto out;}
L49f2fb:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4846331u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49f306;
L49f301:steps+=2;
r0=LD(u32,4,(4u+r6),4846337u);
goto L49f309;
L49f306:steps+=1;
r0=(4u+r6);
L49f309:steps+=4;
r1=LD(u32,4,(20u+r6),4846345u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49f317;
L49f312:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4846359u,4846354u);r4=p;pc=t;goto out;}
L49f317:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f344;
L49f31f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49f328;
L49f323:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4846376u,4846371u);r4=p;pc=t;goto out;}
L49f328:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4846376u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49f333;
L49f32e:steps+=2;
r0=LD(u32,4,(4u+r6),4846382u);
goto L49f336;
L49f333:steps+=1;
r0=(4u+r6);
L49f336:steps+=4;
r2=LD(u32,4,(20u+r6),4846390u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49f344;
L49f33f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4846404u,4846399u);r4=p;pc=t;goto out;}
L49f344:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r3),4846404u));
{i64 p=(i64)(i32)(r5)*(i64)(i32)(16777619u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r5,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4846289u;goto out_flags;}goto L49f2d1;}
L49f351:steps+=6;
{u32 x=LD(u32,4,r4,4846417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4846418u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4846421u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4846422u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4846423u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49f360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4846432u:goto L49f360;
case 4846442u:goto L49f36a;
case 4846446u:goto L49f36e;
case 4846451u:goto L49f373;
case 4846459u:goto L49f37b;
case 4846464u:goto L49f380;
case 4846467u:goto L49f383;
case 4846477u:goto L49f38d;
case 4846482u:goto L49f392;
default:goto out_flags;}
L49f360:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4846432u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),4846435u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f392;
L49f36a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49f373;
L49f36e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4846451u,4846446u);r4=p;pc=t;goto out;}
L49f373:steps+=3;
r0=LD(u32,4,(0u+r6),4846451u);
{u32 x=LD(u32,4,(24u+r0),4846453u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49f380;
L49f37b:steps+=2;
r1=LD(u32,4,(4u+r0),4846459u);
goto L49f383;
L49f380:steps+=1;
r1=(4u+r0);
L49f383:steps+=4;
r0=LD(u32,4,(20u+r0),4846467u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r6),4846472u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49f392;
L49f38d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4846482u,4846477u);r4=p;pc=t;goto out;}
L49f392:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4846482u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4846482u);}
r0=r6;
{u32 x=LD(u32,4,r4,4846488u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4846489u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49f3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4846496u:goto L49f3a0;
case 4846511u:goto L49f3af;
case 4846515u:goto L49f3b3;
case 4846519u:goto L49f3b7;
case 4846524u:goto L49f3bc;
default:goto out_flags;}
L49f3a0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4846496u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),4846499u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4846504u);r4=p;}
r7=LD(u32,4,(12u+r4),4846505u);
if(zf)goto L49f3bc;
L49f3af:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f3b7;
L49f3b3:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r7),4846515u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f3bc;
L49f3b7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4846524u,4846519u);r4=p;pc=t;goto out;}
L49f3bc:steps+=8;
r0=LD(u32,4,(4u+r6),4846524u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r7),4846529u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4846532u);r4+=4;r7=x;}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4846538u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4846539u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49f3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4846544u:goto L49f3d0;
case 4846548u:goto L49f3d4;
case 4846549u:goto L49f3d5;
case 4846553u:goto L49f3d9;
case 4846563u:goto L49f3e3;
case 4846573u:goto L49f3ed;
case 4846574u:goto L49f3ee;
default:goto out_flags;}
L49f3d0:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f3ee;
L49f3d4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4846548u);r4=p;}
L49f3d5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f3e3;
L49f3d9:steps+=4;
r6=LD(u32,4,(0u+r1),4846553u);
ST(u32,4,(0u+r0),r6,4846555u);
r6=LD(u32,4,(4u+r1),4846557u);
ST(u32,4,(4u+r0),r6,4846560u);
L49f3e3:steps+=4;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4846549u;goto out_flags;}goto L49f3d5;}
L49f3ed:steps+=1;
{u32 x=LD(u32,4,r4,4846573u);r4+=4;r6=x;}
L49f3ee:steps+=1;
{pc=LD(u32,4,r4,4846574u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49f3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4846576u:goto L49f3f0;
case 4846626u:goto L49f422;
case 4846628u:goto L49f424;
case 4846638u:goto L49f42e;
case 4846657u:goto L49f441;
case 4846674u:goto L49f452;
case 4846678u:goto L49f456;
case 4846680u:goto L49f458;
case 4846708u:goto L49f474;
case 4846712u:goto L49f478;
case 4846738u:goto L49f492;
case 4846747u:goto L49f49b;
case 4846756u:goto L49f4a4;
case 4846772u:goto L49f4b4;
default:goto out_flags;}
L49f3f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4846576u);r4=p;}
{u32 x=7135835u,p=r4-4;ST(u32,4,p,x,4846578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4846583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4846589u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4846593u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4846594u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4846595u);r4=p;}
r0=LD(u32,4,(7721152u),4846596u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4846603u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4846608u);
r7=LD(u32,4,(7786988u),4846614u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
if(!zf)goto L49f424;
L49f422:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L49f424:steps+=2;
{u32 x=312u,p=r4-4;ST(u32,4,p,x,4846628u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4846638u,4846633u);r4=p;pc=t;goto out;}
L49f42e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4846641u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4846647u);
if(zf)goto L49f456;
L49f441:steps+=6;
r1=LD(u32,4,(40u+r4),4846657u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4846661u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4846662u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4846663u);r4=p;}
r1=1u;
{u32 t=5300912u,p=r4-4;ST(u32,4,p,4846674u,4846669u);r4=p;pc=t;goto out;}
L49f452:steps+=2;
r6=r0;
goto L49f458;
L49f456:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L49f458:steps+=7;
r2=LD(u32,4,(44u+r4),4846680u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4846684u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4846686u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4846688u);r4=p;}
r1=(140u+r6);
ST(u32,4,(44u+r4),4294967295u,4846695u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4846708u,4846703u);r4=p;pc=t;goto out;}
L49f474:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f492;
L49f478:steps+=9;
r1=LD(u32,4,(36u+r7),4846712u);
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4846720u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4846720u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r6),r0,4846729u);
r1=LD(u32,4,(40u+r7),4846732u);
ST(u32,4,(60u+r6),r1,4846735u);
L49f492:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4846738u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4847456u,p=r4-4;ST(u32,4,p,4846747u,4846742u);r4=p;pc=t;goto out;}
L49f49b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L49f4b4;
L49f4a4:steps+=2;
ST(u32,4,(176u+r6),r7,4846756u);
ST(u32,4,(288u+r6),0u,4846762u);
L49f4b4:steps+=8;
r1=LD(u32,4,(24u+r4),4846772u);
ST(u32,4,(0u+X->fs),r1,4846776u);
{u32 x=LD(u32,4,r4,4846783u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4846784u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4846785u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4846786u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4846790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49f4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4846800u:goto L49f4d0;
case 4846853u:goto L49f505;
case 4846872u:goto L49f518;
case 4846887u:goto L49f527;
case 4846891u:goto L49f52b;
case 4846893u:goto L49f52d;
case 4846921u:goto L49f549;
case 4846935u:goto L49f557;
default:goto out_flags;}
L49f4d0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4846800u);r4=p;}
{u32 x=7210427u,p=r4-4;ST(u32,4,p,x,4846802u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4846807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4846813u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4846817u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4846818u);r4=p;}
r0=LD(u32,4,(7721152u),4846819u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4846826u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4846831u);
r7=LD(u32,4,(7786988u),4846837u);
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4846843u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4846853u,4846848u);r4=p;pc=t;goto out;}
L49f505:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4846856u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,4846862u);
if(zf)goto L49f52b;
L49f518:steps+=5;
r1=LD(u32,4,(40u+r4),4846872u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4846876u);r4=p;}
r1=LD(u32,4,(40u+r4),4846877u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4846881u);r4=p;}
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4846887u,4846882u);r4=p;pc=t;goto out;}
L49f527:steps+=2;
r6=r0;
goto L49f52d;
L49f52b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L49f52d:steps+=7;
r2=LD(u32,4,(44u+r4),4846893u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4846897u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4846899u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4846901u);r4=p;}
r1=(140u+r6);
ST(u32,4,(40u+r4),4294967295u,4846908u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4846921u,4846916u);r4=p;pc=t;goto out;}
L49f549:steps+=3;
r1=r7;
ST(u8,1,(299u+r6),1u,4846923u);
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4846935u,4846930u);r4=p;pc=t;goto out;}
L49f557:steps+=8;
r0=r6;
r1=LD(u32,4,(20u+r4),4846937u);
ST(u32,4,(0u+X->fs),r1,4846941u);
{u32 x=LD(u32,4,r4,4846948u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4846949u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4846950u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4846954u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49f570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4846960u:goto L49f570;
case 4846975u:goto L49f57f;
case 4847006u:goto L49f59e;
case 4847012u:goto L49f5a4;
case 4847027u:goto L49f5b3;
case 4847029u:goto L49f5b5;
case 4847035u:goto L49f5bb;
case 4847045u:goto L49f5c5;
case 4847065u:goto L49f5d9;
case 4847090u:goto L49f5f2;
case 4847099u:goto L49f5fb;
case 4847118u:goto L49f60e;
case 4847130u:goto L49f61a;
case 4847149u:goto L49f62d;
case 4847163u:goto L49f63b;
case 4847186u:goto L49f652;
case 4847197u:goto L49f65d;
case 4847204u:goto L49f664;
case 4847359u:goto L49f6ff;
case 4847386u:goto L49f71a;
default:goto out_flags;}
L49f570:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4846960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4846971u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4846972u);r4=p;}
if(zf)goto L49f5b5;
L49f57f:steps+=6;
r7=LD(u32,4,(0u+r6),4846975u);
ST(u32,4,(176u+r6),r1,4846977u);
ST(u32,4,(180u+r6),r1,4846983u);
ST(u32,4,(184u+r6),r1,4846989u);
ST(u32,4,(188u+r6),r1,4846995u);
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4847006u,4847001u);r4=p;pc=t;goto out;}
L49f59e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847006u);r4=p;}
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4847012u,4847007u);r4=p;pc=t;goto out;}
L49f5a4:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847012u);r4=p;}
r0=LD(u32,4,(160u+r7),4847013u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4847019u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4847021u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4847027u,4847025u);r4=p;pc=t;goto out;}
L49f5b3:steps+=1;
goto L49f5f2;
L49f5b5:steps+=2;
{u32 x=LD(u32,4,(56u+r6),4847029u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49f5f2;
L49f5bb:steps+=3;
r1=LD(u32,4,(172u+r6),4847035u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49f5f2;
L49f5c5:steps+=7;
r2=LD(u32,4,(0u+r1),4847045u);
r2=LD(u32,4,(28u+r2),4847047u);
r7=LD(u32,4,(48u+r6),4847050u);
r3=LD(u32,4,(52u+r6),4847053u);
r0=(140u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847062u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4847065u,4847063u);r4=p;pc=t;goto out;}
L49f5d9:steps+=10;
r1=LD(u32,4,(176u+r6),4847065u);
r1=LD(u32,4,(40u+r1),4847071u);
r2=LD(u32,4,(0u+r6),4847074u);
r2=LD(u32,4,(160u+r2),4847076u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4847082u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847083u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4847084u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4847085u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4847090u,4847088u);r4=p;pc=t;goto out;}
L49f5f2:steps+=2;
{u32 x=LD(u32,4,(172u+r6),4847090u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49f60e;
L49f5fb:steps+=6;
r1=LD(u32,4,(7785960u),4847099u);
r0=LD(u32,4,(0u+r6),4847105u);
r2=LD(u32,4,(284u+r0),4847107u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4847113u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4847118u,4847116u);r4=p;pc=t;goto out;}
L49f60e:steps+=3;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(8u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,4847130u,4847125u);r4=p;pc=t;goto out;}
L49f61a:steps+=7;
r0=LD(u32,4,(0u+r6),4847130u);
r2=LD(u32,4,(136u+r0),4847132u);
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4847142u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4847143u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4847149u,4847147u);r4=p;pc=t;goto out;}
L49f62d:steps+=3;
r1=4294967040u;
r0=(8u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,4847163u,4847158u);r4=p;pc=t;goto out;}
L49f63b:steps+=8;
r0=LD(u32,4,(0u+r6),4847163u);
r2=LD(u32,4,(136u+r0),4847165u);
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4847175u);r4=p;}
r3=1u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4847181u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4847186u,4847184u);r4=p;pc=t;goto out;}
L49f652:steps+=2;
r1=LD(u32,4,(176u+r6),4847186u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4847197u,4847192u);r4=p;pc=t;goto out;}
L49f65d:steps+=2;
r7=r0;
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4847204u,4847199u);r4=p;pc=t;goto out;}
L49f664:steps+=29;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(192u+r6),r2,4847206u);
ST(u32,4,(196u+r6),r2,4847212u);
ST(u32,4,(208u+r6),r7,4847218u);
ST(u32,4,(212u+r6),r2,4847224u);
r2=(0u+r7+(r7<<0));
ST(u32,4,(224u+r6),r2,4847233u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(240u+r6),r2,4847241u);
ST(u32,4,(228u+r6),r2,4847247u);
ST(u32,4,(244u+r6),r2,4847253u);
ST(u32,4,(200u+r6),r7,4847259u);
ST(u32,4,(216u+r6),r7,4847265u);
ST(u32,4,(232u+r6),r7,4847271u);
ST(u32,4,(248u+r6),r7,4847277u);
ST(u32,4,(204u+r6),r0,4847283u);
ST(u32,4,(220u+r6),r0,4847289u);
ST(u32,4,(236u+r6),r0,4847295u);
ST(u32,4,(252u+r6),r0,4847301u);
ST(u8,1,(64u+r6),((r3>>0)&255u),4847307u);
ST(u8,1,(90u+r6),((r3>>0)&255u),4847310u);
ST(u32,4,(392u+r6),20u,4847313u);
ST(u8,1,(380u+r6),((r3>>0)&255u),4847323u);
ST(u8,1,(382u+r6),((r3>>0)&255u),4847329u);
ST(u8,1,(383u+r6),((r3>>0)&255u),4847335u);
ST(u8,1,(384u+r6),((r3>>0)&255u),4847341u);
ST(u8,1,(381u+r6),((r3>>0)&255u),4847347u);
{u32 x=LD(u32,4,(48u+r1),4847353u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L49f71a;
L49f6ff:steps+=5;
r1=(0u+r7+(r7<<1));
ST(u32,4,(240u+r6),r1,4847362u);
ST(u32,4,(244u+r6),r2,4847368u);
ST(u32,4,(248u+r6),r7,4847374u);
ST(u32,4,(252u+r6),r0,4847380u);
L49f71a:steps+=14;
r0=LD(u32,4,(240u+r6),4847386u);
r1=LD(u32,4,(244u+r6),4847392u);
r2=LD(u32,4,(248u+r6),4847398u);
ST(u32,4,(404u+r6),r0,4847404u);
r0=LD(u32,4,(252u+r6),4847410u);
ST(u32,4,(408u+r6),r1,4847416u);
{u32 x=LD(u32,4,r4,4847422u);r4+=4;r7=x;}
ST(u32,4,(412u+r6),r2,4847423u);
ST(u8,1,(124u+r6),((r3>>0)&255u),4847429u);
ST(u32,4,(416u+r6),r0,4847432u);
{u32 x=LD(u32,4,r4,4847438u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4847441u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4847442u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49f760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4847456u:goto L49f760;
case 4847475u:goto L49f773;
case 4847520u:goto L49f7a0;
case 4847525u:goto L49f7a5;
case 4847538u:goto L49f7b2;
case 4847550u:goto L49f7be;
case 4847565u:goto L49f7cd;
case 4847579u:goto L49f7db;
case 4847597u:goto L49f7ed;
case 4847613u:goto L49f7fd;
case 4847622u:goto L49f806;
case 4847648u:goto L49f820;
case 4847665u:goto L49f831;
case 4847678u:goto L49f83e;
case 4847686u:goto L49f846;
case 4847693u:goto L49f84d;
case 4847777u:goto L49f8a1;
case 4847804u:goto L49f8bc;
case 4847810u:goto L49f8c2;
case 4847836u:goto L49f8dc;
case 4847846u:goto L49f8e6;
case 4847861u:goto L49f8f5;
default:goto out_flags;}
L49f760:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4847456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4847467u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4847468u);r4=p;}
if(zf)goto L49f8f5;
L49f773:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=1u;
ST(u32,4,(292u+r6),4294967295u,4847482u);
ST(u32,4,(296u+r6),r3,4847492u);
ST(u32,4,(300u+r6),0u,4847498u);
ST(u32,4,(304u+r6),4294967294u,4847508u);
if(!zf)goto L49f7a5;
L49f7a0:steps+=1;
r0=LD(u32,4,(7785960u),4847520u);
L49f7a5:steps+=5;
r2=LD(u32,4,(0u+r6),4847525u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847527u);r4=p;}
r0=LD(u32,4,(284u+r2),4847528u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4847538u,4847536u);r4=p;pc=t;goto out;}
L49f7b2:steps+=3;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(16u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,4847550u,4847545u);r4=p;pc=t;goto out;}
L49f7be:steps+=6;
r2=LD(u32,4,(0u+r6),4847550u);
r2=LD(u32,4,(136u+r2),4847552u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847558u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4847559u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4847565u,4847563u);r4=p;pc=t;goto out;}
L49f7cd:steps+=3;
r1=4294967040u;
r0=(16u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,4847579u,4847574u);r4=p;pc=t;goto out;}
L49f7db:steps+=7;
r0=LD(u32,4,(0u+r6),4847579u);
r2=LD(u32,4,(136u+r0),4847581u);
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4847591u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4847592u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4847597u,4847595u);r4=p;pc=t;goto out;}
L49f7ed:steps+=5;
r1=LD(u32,4,(288u+r6),4847597u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(64u+r6),((r3>>0)&255u),4847605u);
ST(u8,1,(90u+r6),((r3>>0)&255u),4847608u);
if(!zf)goto L49f83e;
L49f7fd:steps+=2;
{u32 x=LD(u32,4,(56u+r6),4847613u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49f8f5;
L49f806:steps+=8;
r1=LD(u32,4,(172u+r6),4847622u);
r0=LD(u32,4,(0u+r1),4847628u);
r0=LD(u32,4,(28u+r0),4847630u);
r7=LD(u32,4,(48u+r6),4847633u);
r3=LD(u32,4,(52u+r6),4847636u);
r2=(140u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4847645u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4847648u,4847646u);r4=p;pc=t;goto out;}
L49f820:steps+=5;
r1=LD(u32,4,(172u+r6),4847648u);
r2=LD(u32,4,(0u+r1),4847654u);
ST(u32,4,(12u+r4),r0,4847656u);
r0=LD(u32,4,(4u+r2),4847660u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4847665u,4847663u);r4=p;pc=t;goto out;}
L49f831:steps+=4;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847668u);r4=p;}
r0=LD(u32,4,(16u+r4),4847669u);
goto L49f8e6;
L49f83e:steps+=2;
r3=LD(u32,4,(48u+r1),4847678u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4847686u,4847681u);r4=p;pc=t;goto out;}
L49f846:steps+=2;
r7=r0;
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4847693u,4847688u);r4=p;pc=t;goto out;}
L49f84d:steps+=17;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(192u+r6),r1,4847695u);
ST(u32,4,(208u+r6),r7,4847701u);
ST(u32,4,(212u+r6),r1,4847707u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r7+(r7<<0));
ST(u32,4,(224u+r6),r1,4847721u);
ST(u32,4,(196u+r6),r2,4847727u);
ST(u32,4,(228u+r6),r2,4847733u);
ST(u32,4,(200u+r6),r7,4847739u);
ST(u32,4,(216u+r6),r7,4847745u);
ST(u32,4,(232u+r6),r7,4847751u);
ST(u32,4,(204u+r6),r0,4847757u);
ST(u32,4,(220u+r6),r0,4847763u);
ST(u32,4,(236u+r6),r0,4847769u);
if((sf^of))goto L49f8bc;
L49f8a1:steps+=5;
r1=(0u+r7+(r7<<1));
ST(u32,4,(240u+r6),r1,4847780u);
ST(u32,4,(244u+r6),r2,4847786u);
ST(u32,4,(248u+r6),r7,4847792u);
ST(u32,4,(252u+r6),r0,4847798u);
L49f8bc:steps+=2;
{u32 x=LD(u32,4,(56u+r6),4847804u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49f8f5;
L49f8c2:steps+=8;
r1=LD(u32,4,(172u+r6),4847810u);
r0=LD(u32,4,(0u+r1),4847816u);
r0=LD(u32,4,(28u+r0),4847818u);
r7=LD(u32,4,(48u+r6),4847821u);
r3=LD(u32,4,(52u+r6),4847824u);
r2=(140u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4847833u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4847836u,4847834u);r4=p;pc=t;goto out;}
L49f8dc:steps+=3;
r1=LD(u32,4,(288u+r6),4847836u);
r1=LD(u32,4,(40u+r1),4847842u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4847845u);r4=p;}
L49f8e6:steps+=7;
r2=LD(u32,4,(0u+r6),4847846u);
r2=LD(u32,4,(160u+r2),4847848u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847854u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4847855u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4847856u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4847861u,4847859u);r4=p;pc=t;goto out;}
L49f8f5:steps+=5;
{u32 x=LD(u32,4,r4,4847861u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4847862u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4847865u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4847866u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49f900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4847872u:goto L49f900;
case 4847945u:goto L49f949;
case 4847964u:goto L49f95c;
case 4847981u:goto L49f96d;
case 4847985u:goto L49f971;
case 4847987u:goto L49f973;
case 4848063u:goto L49f9bf;
default:goto out_flags;}
L49f900:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4847872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4847878u);r4=p;}
{u32 x=7128587u,p=r4-4;ST(u32,4,p,x,4847880u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4847885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847891u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4847895u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4847896u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4847897u);r4=p;}
r0=LD(u32,4,(7721152u),4847898u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4847905u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4847910u);
r6=LD(u32,4,(7786604u),4847916u);
r0=LD(u32,4,(36u+r6),4847922u);
r3=LD(u32,4,(40u+r6),4847925u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,4847933u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4847945u,4847940u);r4=p;pc=t;goto out;}
L49f949:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4847948u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4847954u);
if(zf)goto L49f971;
L49f95c:steps+=8;
r1=LD(u32,4,(12u+r5),4847964u);
r2=LD(u32,4,(8u+r5),4847967u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4847970u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4847971u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4847972u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4847973u);r4=p;}
r6=r0;
{u32 t=5292400u,p=r4-4;ST(u32,4,p,4847981u,4847976u);r4=p;pc=t;goto out;}
L49f96d:steps+=2;
r6=r0;
goto L49f973;
L49f971:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L49f973:steps+=19;
ST(u32,4,(32u+r4),4294967295u,4847987u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4847995u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(156u+r6),r7,4848000u);
ST(u32,4,(172u+r6),r0,4848006u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4848012u);r4=p;}
ST(u32,4,(160u+r6),r0,4848013u);
r0=LD(u32,4,(0u+r6),4848019u);
r2=LD(u32,4,(160u+r0),4848021u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4848027u);r4=p;}
ST(u32,4,(176u+r6),r1,4848028u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4848034u);r4=p;}
ST(u32,4,(164u+r6),r7,4848035u);
ST(u32,4,(180u+r6),r7,4848041u);
r1=r6;
ST(u32,4,(168u+r6),r3,4848049u);
ST(u32,4,(184u+r6),r3,4848055u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4848063u,4848061u);r4=p;pc=t;goto out;}
L49f9bf:steps+=13;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(90u+r6),((r0>>0)&255u),4848065u);
ST(u8,1,(64u+r6),((r0>>0)&255u),4848068u);
r0=r6;
r1=LD(u32,4,(24u+r4),4848073u);
ST(u32,4,(0u+X->fs),r1,4848077u);
{u32 x=LD(u32,4,r4,4848084u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4848085u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4848086u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4848087u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4848090u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4848091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49f9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4848096u:goto L49f9e0;
case 4848112u:goto L49f9f0;
case 4848134u:goto L49fa06;
case 4848143u:goto L49fa0f;
case 4848157u:goto L49fa1d;
case 4848171u:goto L49fa2b;
case 4848199u:goto L49fa47;
case 4848259u:goto L49fa83;
default:goto out_flags;}
L49f9e0:steps+=6;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(84u+r6),4848099u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4848103u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4848104u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4848105u);r4=p;}
if(zf)goto L49fa83;
L49f9f0:steps+=6;
r7=LD(u32,4,(56u+r6),4848112u);
{u32 x=r7,y=(LD(u32,4,(48u+r6),4848115u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(40u+r4),4848118u);
{u32 x=r7,y=(LD(u32,4,(48u+r4),4848122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(52u+r6),4848126u);
{u32 t=5137824u,p=r4-4;ST(u32,4,p,4848134u,4848129u);r4=p;pc=t;goto out;}
L49fa06:steps+=4;
r2=LD(u32,4,(0u+r0),4848134u);
r1=r0;
r0=LD(u32,4,(24u+r2),4848138u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4848143u,4848141u);r4=p;pc=t;goto out;}
L49fa0f:steps+=4;
r5=r0;
r0=LD(u32,4,(40u+r4),4848145u);
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=5137824u,p=r4-4;ST(u32,4,p,4848157u,4848152u);r4=p;pc=t;goto out;}
L49fa1d:steps+=6;
r1=LD(u32,4,(44u+r4),4848157u);
r2=LD(u32,4,(0u+r0),4848161u);
r2=LD(u32,4,(28u+r2),4848163u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4848166u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,4848171u,4848169u);r4=p;pc=t;goto out;}
L49fa2b:steps+=11;
r1=LD(u32,4,(44u+r4),4848171u);
r2=LD(u32,4,(0u+r6),4848175u);
r2=LD(u32,4,(260u+r2),4848177u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4848183u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4848184u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848185u);r4=p;}
ST(u32,4,(24u+r4),r0,4848186u);
r0=LD(u32,4,(52u+r4),4848190u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848194u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4848199u,4848197u);r4=p;pc=t;goto out;}
L49fa47:steps+=20;
r1=LD(u32,4,(12u+r4),4848199u);
{u32 x=r3,y=(LD(u32,4,(52u+r4),4848203u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(0u+r6),4848207u);
r2=LD(u32,4,(256u+r2),4848209u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4848215u);r4=p;}
ST(u32,4,(32u+r4),r0,4848217u);
r0=LD(u32,4,(48u+r4),4848221u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4848225u);r4=p;}
ST(u32,4,(32u+r4),r1,4848226u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848230u);r4=p;}
r0=LD(u32,4,(52u+r4),4848231u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4848239u);r4=p;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848246u);r4=p;}
r1=r6;
ST(u32,4,(36u+r4),r7,4848249u);
ST(u32,4,(40u+r4),r3,4848253u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4848259u,4848257u);r4=p;pc=t;goto out;}
L49fa83:steps+=5;
{u32 x=LD(u32,4,r4,4848259u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4848260u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4848261u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4848265u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49fa90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4848272u:goto L49fa90;
case 4848296u:goto L49faa8;
case 4848315u:goto L49fabb;
case 4848334u:goto L49face;
case 4848353u:goto L49fae1;
case 4848372u:goto L49faf4;
case 4848385u:goto L49fb01;
case 4848401u:goto L49fb11;
case 4848449u:goto L49fb41;
case 4848469u:goto L49fb55;
case 4848501u:goto L49fb75;
case 4848503u:goto L49fb77;
case 4848519u:goto L49fb87;
case 4848531u:goto L49fb93;
case 4848536u:goto L49fb98;
case 4848539u:goto L49fb9b;
case 4848554u:goto L49fbaa;
case 4848561u:goto L49fbb1;
case 4848574u:goto L49fbbe;
case 4848596u:goto L49fbd4;
case 4848601u:goto L49fbd9;
case 4848630u:goto L49fbf6;
case 4848645u:goto L49fc05;
case 4848660u:goto L49fc14;
default:goto out_flags;}
L49fa90:steps+=10;
r1=LD(u32,4,(7785960u),4848272u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4848278u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4848279u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4848280u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r7),4848283u);
r2=LD(u32,4,(284u+r0),4848285u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4848291u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4848296u,4848294u);r4=p;pc=t;goto out;}
L49faa8:steps+=6;
r1=LD(u32,4,(7786784u),4848296u);
r0=LD(u32,4,(0u+r7),4848302u);
r2=LD(u32,4,(280u+r0),4848304u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4848310u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4848315u,4848313u);r4=p;pc=t;goto out;}
L49fabb:steps+=6;
r1=LD(u32,4,(7786972u),4848315u);
r0=LD(u32,4,(0u+r7),4848321u);
r2=LD(u32,4,(288u+r0),4848323u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4848329u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4848334u,4848332u);r4=p;pc=t;goto out;}
L49face:steps+=6;
r0=LD(u32,4,(0u+r7),4848334u);
r2=LD(u32,4,(136u+r0),4848336u);
{u32 x=7894496u,p=r4-4;ST(u32,4,p,x,4848342u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4848347u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4848353u,4848351u);r4=p;pc=t;goto out;}
L49fae1:steps+=6;
r0=LD(u32,4,(0u+r7),4848353u);
r2=LD(u32,4,(136u+r0),4848355u);
{u32 x=7894496u,p=r4-4;ST(u32,4,p,x,4848361u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4848366u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4848372u,4848370u);r4=p;pc=t;goto out;}
L49faf4:steps+=5;
r3=LD(u32,4,(0u+r7),4848372u);
r0=LD(u32,4,(292u+r3),4848374u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4848380u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4848385u,4848383u);r4=p;pc=t;goto out;}
L49fb01:steps+=7;
r2=LD(u32,4,(160u+r3),4848385u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848391u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4848392u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4848393u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4848395u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4848401u,4848399u);r4=p;pc=t;goto out;}
L49fb11:steps+=17;
r1=LD(u32,4,(7893224u),4848401u);
r0=LD(u32,4,(196u+r1),4848407u);
{u32 x=r0,y=(LD(u32,4,(60u+r7),4848413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(0u+r7),4848416u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848423u);r4=p;}
r0=LD(u32,4,(192u+r1),4848424u);
{u32 x=r0,y=(LD(u32,4,(56u+r7),4848430u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848440u);r4=p;}
r0=LD(u32,4,(164u+r3),4848441u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4848449u,4848447u);r4=p;pc=t;goto out;}
L49fb41:steps+=6;
r1=LD(u32,4,(248u+r7),4848449u);
r2=LD(u32,4,(0u+r1),4848455u);
r2=LD(u32,4,(28u+r2),4848457u);
r0=(160u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848466u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4848469u,4848467u);r4=p;pc=t;goto out;}
L49fb55:steps+=7;
{u32 x=r0,y=(LD(u32,4,(292u+r7),4848469u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(268u+r7),4848475u);
{u32 x=r0,y=(LD(u32,4,(284u+r7),4848481u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(276u+r7),4848487u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(20u+r0+(r1<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49fb77;
L49fb75:steps+=1;
r6=r0;
L49fb77:steps+=4;
r1=LD(u32,4,(7893224u),4848503u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(812u+r1),4848511u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49fb9b;
L49fb87:steps+=4;
r2=LD(u32,4,(808u+r1),4848519u);
r3=LD(u32,4,(0u+r2),4848525u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49fb98;
L49fb93:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4848536u,4848531u);r4=p;pc=t;goto out;}
L49fb98:steps+=1;
r0=LD(u32,4,(16u+r3),4848536u);
L49fb9b:steps+=4;
r3=90u;
{u32 x=r3,y=(LD(u32,4,(272u+r7),4848544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49fbb1;
L49fbaa:steps+=2;
r0=LD(u32,4,(52u+r0),4848554u);
r3=(20u+r3+(r0<<0));
L49fbb1:steps+=5;
r2=LD(u32,4,(0u+r7),4848561u);
r0=LD(u32,4,(292u+r2),4848563u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4848569u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4848574u,4848572u);r4=p;pc=t;goto out;}
L49fbbe:steps+=6;
r1=LD(u32,4,(7893224u),4848574u);
r2=LD(u32,4,(196u+r1),4848580u);
{u32 x=r2,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=(0u+r0+(r3<<0));
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49fbd9;
L49fbd4:steps+=1;
r3=10u;
L49fbd9:steps+=13;
r5=LD(u32,4,(0u+r7),4848601u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848603u);r4=p;}
r0=LD(u32,4,(192u+r1),4848604u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4848613u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4848618u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848619u);r4=p;}
r0=LD(u32,4,(160u+r5),4848620u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4848630u,4848628u);r4=p;pc=t;goto out;}
L49fbf6:steps+=4;
r6=LD(u32,4,(148u+r7),4848630u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4848636u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4847456u,p=r4-4;ST(u32,4,p,4848645u,4848640u);r4=p;pc=t;goto out;}
L49fc05:steps+=4;
r6=LD(u32,4,(152u+r7),4848645u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4848651u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4847456u,p=r4-4;ST(u32,4,p,4848660u,4848655u);r4=p;pc=t;goto out;}
L49fc14:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4848663u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4848664u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4848665u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4848666u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49fc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4848672u:goto L49fc20;
case 4848681u:goto L49fc29;
case 4848688u:goto L49fc30;
case 4848690u:goto L49fc32;
case 4848692u:goto L49fc34;
case 4848699u:goto L49fc3b;
case 4848701u:goto L49fc3d;
case 4848713u:goto L49fc49;
case 4848720u:goto L49fc50;
case 4848722u:goto L49fc52;
case 4848724u:goto L49fc54;
case 4848731u:goto L49fc5b;
case 4848733u:goto L49fc5d;
case 4848746u:goto L49fc6a;
case 4848753u:goto L49fc71;
case 4848755u:goto L49fc73;
case 4848757u:goto L49fc75;
case 4848764u:goto L49fc7c;
case 4848766u:goto L49fc7e;
case 4848779u:goto L49fc8b;
case 4848786u:goto L49fc92;
case 4848797u:goto L49fc9d;
case 4848799u:goto L49fc9f;
case 4848806u:goto L49fca6;
case 4848808u:goto L49fca8;
default:goto out_flags;}
L49fc20:steps+=5;
r2=LD(u32,4,(0u+r1),4848672u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4848674u);r4=p;}
r6=LD(u32,4,(0u+r0),4848675u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49fc32;
L49fc29:steps+=3;
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49fc3d;
L49fc30:steps+=1;
goto L49fc3b;
L49fc32:steps+=1;
if(((sf^of)|zf))goto L49fc3d;
L49fc34:steps+=3;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49fc3d;
L49fc3b:steps+=1;
r2=r6;
L49fc3d:steps+=5;
ST(u32,4,(0u+r1),r2,4848701u);
r6=LD(u32,4,(4u+r0),4848703u);
r2=LD(u32,4,(4u+r1),4848706u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49fc52;
L49fc49:steps+=3;
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49fc5d;
L49fc50:steps+=1;
goto L49fc5b;
L49fc52:steps+=1;
if(((sf^of)|zf))goto L49fc5d;
L49fc54:steps+=3;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49fc5d;
L49fc5b:steps+=1;
r2=r6;
L49fc5d:steps+=5;
ST(u32,4,(4u+r1),r2,4848733u);
r6=LD(u32,4,(8u+r0),4848736u);
r2=LD(u32,4,(8u+r1),4848739u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49fc73;
L49fc6a:steps+=3;
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49fc7e;
L49fc71:steps+=1;
goto L49fc7c;
L49fc73:steps+=1;
if(((sf^of)|zf))goto L49fc7e;
L49fc75:steps+=3;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49fc7e;
L49fc7c:steps+=1;
r2=r6;
L49fc7e:steps+=5;
ST(u32,4,(8u+r1),r2,4848766u);
r6=LD(u32,4,(12u+r0),4848769u);
r2=LD(u32,4,(12u+r1),4848772u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49fc9d;
L49fc8b:steps+=3;
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L49fca8;
L49fc92:steps+=4;
r2=r6;
ST(u32,4,(12u+r1),r2,4848788u);
{u32 x=LD(u32,4,r4,4848791u);r4+=4;r6=x;}
{pc=4996112u;goto out_flags;}
L49fc9d:steps+=1;
if(((sf^of)|zf))goto L49fca8;
L49fc9f:steps+=3;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L49fca8;
L49fca6:steps+=1;
r2=r6;
L49fca8:steps+=3;
ST(u32,4,(12u+r1),r2,4848808u);
{u32 x=LD(u32,4,r4,4848811u);r4+=4;r6=x;}
{pc=4996112u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f49fcc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4848832u:goto L49fcc0;
case 4848915u:goto L49fd13;
case 4848962u:goto L49fd42;
case 4848974u:goto L49fd4e;
case 4848984u:goto L49fd58;
case 4848987u:goto L49fd5b;
case 4849055u:goto L49fd9f;
case 4849066u:goto L49fdaa;
case 4849121u:goto L49fde1;
case 4849130u:goto L49fdea;
case 4849139u:goto L49fdf3;
case 4849149u:goto L49fdfd;
case 4849165u:goto L49fe0d;
case 4849177u:goto L49fe19;
case 4849179u:goto L49fe1b;
case 4849181u:goto L49fe1d;
case 4849211u:goto L49fe3b;
case 4849228u:goto L49fe4c;
case 4849312u:goto L49fea0;
case 4849335u:goto L49feb7;
case 4849345u:goto L49fec1;
case 4849361u:goto L49fed1;
case 4849373u:goto L49fedd;
case 4849375u:goto L49fedf;
case 4849377u:goto L49fee1;
case 4849398u:goto L49fef6;
case 4849414u:goto L49ff06;
case 4849426u:goto L49ff12;
case 4849428u:goto L49ff14;
case 4849430u:goto L49ff16;
case 4849461u:goto L49ff35;
case 4849471u:goto L49ff3f;
case 4849481u:goto L49ff49;
case 4849491u:goto L49ff53;
case 4849499u:goto L49ff5b;
case 4849516u:goto L49ff6c;
case 4849533u:goto L49ff7d;
case 4849550u:goto L49ff8e;
case 4849696u:goto L4a0020;
default:goto out_flags;}
L49fcc0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4848832u);r4=p;}
{u32 x=7210385u,p=r4-4;ST(u32,4,p,x,4848834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4848839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848845u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4848849u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4848850u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4848851u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4848852u);r4=p;}
r0=LD(u32,4,(7721152u),4848853u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848860u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4848865u);
r7=LD(u32,4,(96u+r4),4848871u);
r5=LD(u32,4,(7893224u),4848875u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4848883u);r4=p;}
r6=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4848889u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r6,4848898u);
ST(u32,4,(80u+r4),r3,4848902u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4848906u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4848915u,4848910u);r4=p;pc=t;goto out;}
L49fd13:steps+=17;
r2=LD(u32,4,(104u+r4),4848915u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4848919u);r4=p;}
ST(u32,4,(92u+r4),r3,4848920u);
r1=LD(u32,4,(112u+r4),4848924u);
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848932u);r4=p;}
r0=LD(u32,4,(108u+r4),4848933u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4848937u);r4=p;}
r1=LD(u32,4,(7786988u),4848938u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4848944u);r4=p;}
r2=LD(u32,4,(7786584u),4848945u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4848951u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848953u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4848954u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4848955u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4848956u);r4=p;}
{u32 t=5296224u,p=r4-4;ST(u32,4,p,4848962u,4848957u);r4=p;pc=t;goto out;}
L49fd42:steps+=3;
ST(u8,1,(88u+r4),2u,4848962u);
{u32 x=LD(u32,4,(76u+r4),4848967u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L49fd5b;
L49fd4e:steps+=3;
r0=LD(u32,4,(56u+r4),4848974u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4848978u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4848984u,4848979u);r4=p;pc=t;goto out;}
L49fd58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L49fd5b:steps+=15;
{u32 x=42u,p=r4-4;ST(u32,4,p,x,4848987u);r4=p;}
r2=42u;
ST(u32,4,(80u+r4),r6,4848994u);
r6=(136u+r7);
{u32 x=42u,p=r4-4;ST(u32,4,p,x,4849004u);r4=p;}
r1=r2;
r0=(28u+r4);
ST(u32,4,(80u+r4),r3,4849012u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4849016u);
ST(u32,4,(0u+r7),7353084u,4849020u);
ST(u32,4,(0u+r6),7353424u,4849026u);
ST(u32,4,(336u+r7),r5,4849032u);
ST(u32,4,(340u+r7),r3,4849038u);
ST(u32,4,(352u+r7),r3,4849044u);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4849055u,4849050u);r4=p;pc=t;goto out;}
L49fd9f:steps+=3;
r1=r0;
r0=(36u+r4);
{u32 t=5282768u,p=r4-4;ST(u32,4,p,4849066u,4849061u);r4=p;pc=t;goto out;}
L49fdaa:steps+=12;
r1=LD(u32,4,(0u+r0),4849066u);
r5=LD(u32,4,(116u+r4),4849068u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(284u+r7),r1,4849075u);
r2=LD(u32,4,(4u+r0),4849081u);
ST(u32,4,(288u+r7),r2,4849084u);
r1=LD(u32,4,(8u+r0),4849090u);
ST(u32,4,(292u+r7),r1,4849093u);
r2=LD(u32,4,(12u+r0),4849099u);
ST(u32,4,(296u+r7),r2,4849102u);
ST(u8,1,(356u+r7),1u,4849108u);
if(zf)goto L49feb7;
L49fde1:steps+=2;
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L49feb7;
L49fdea:steps+=2;
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L49fea0;
L49fdf3:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4849139u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4849149u,4849144u);r4=p;pc=t;goto out;}
L49fdfd:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(108u+r4),r0,4849152u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(88u+r4),5u,4849158u);
if(zf)goto L49fe1b;
L49fe0d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4849165u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4849166u);r4=p;}
r1=1000u;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4849177u,4849172u);r4=p;pc=t;goto out;}
L49fe19:steps+=1;
goto L49fe1d;
L49fe1b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49fe1d:steps+=8;
r1=LD(u32,4,(112u+r4),4849181u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4849185u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4849187u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4849188u);r4=p;}
ST(u8,1,(100u+r4),2u,4849189u);
r1=(140u+r0);
ST(u32,4,(344u+r7),r0,4849200u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4849211u,4849206u);r4=p;pc=t;goto out;}
L49fe3b:steps+=3;
r1=LD(u32,4,(7786988u),4849211u);
r6=LD(u32,4,(344u+r7),4849217u);
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4849228u,4849223u);r4=p;pc=t;goto out;}
L49fe4c:steps+=14;
r2=LD(u32,4,(344u+r7),4849228u);
ST(u8,1,(380u+r2),((r3>>0)&255u),4849234u);
r0=LD(u32,4,(344u+r7),4849240u);
ST(u8,1,(382u+r0),((r3>>0)&255u),4849246u);
r1=LD(u32,4,(344u+r7),4849252u);
ST(u8,1,(383u+r1),((r3>>0)&255u),4849258u);
r2=LD(u32,4,(344u+r7),4849264u);
ST(u8,1,(384u+r2),((r3>>0)&255u),4849270u);
r0=LD(u32,4,(344u+r7),4849276u);
ST(u8,1,(381u+r0),((r3>>0)&255u),4849282u);
r1=LD(u32,4,(344u+r7),4849288u);
ST(u32,4,(348u+r7),r3,4849294u);
ST(u8,1,(299u+r1),1u,4849300u);
goto L4a0020;
L49fea0:steps+=4;
ST(u32,4,(344u+r7),r3,4849312u);
ST(u32,4,(348u+r7),r3,4849318u);
ST(u32,4,(156u+r7),r3,4849324u);
goto L4a0020;
L49feb7:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4849335u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4849345u,4849340u);r4=p;pc=t;goto out;}
L49fec1:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(108u+r4),r0,4849348u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(88u+r4),3u,4849354u);
if(zf)goto L49fedf;
L49fed1:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4849361u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4849362u);r4=p;}
r1=1000u;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4849373u,4849368u);r4=p;pc=t;goto out;}
L49fedd:steps+=1;
goto L49fee1;
L49fedf:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49fee1:steps+=4;
ST(u8,1,(88u+r4),2u,4849377u);
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4849382u);r4=p;}
ST(u32,4,(344u+r7),r0,4849387u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4849398u,4849393u);r4=p;pc=t;goto out;}
L49fef6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(108u+r4),r0,4849401u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(88u+r4),4u,4849407u);
if(zf)goto L49ff14;
L49ff06:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4849414u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4849415u);r4=p;}
r1=1001u;
{u32 t=4419872u,p=r4-4;ST(u32,4,p,4849426u,4849421u);r4=p;pc=t;goto out;}
L49ff12:steps+=1;
goto L49ff16;
L49ff14:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L49ff16:steps+=8;
ST(u8,1,(88u+r4),2u,4849430u);
r1=LD(u32,4,(344u+r7),4849435u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4849441u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(348u+r7),r0,4849452u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4849458u);r4=p;}
if(!zf)goto L49ff49;
L49ff35:steps+=2;
{u32 x=7741232u,p=r4-4;ST(u32,4,p,x,4849461u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4849471u,4849466u);r4=p;pc=t;goto out;}
L49ff3f:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4849471u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4849473u);r4=p;}
{u32 x=7741260u,p=r4-4;ST(u32,4,p,x,4849474u);r4=p;}
goto L49ff5b;
L49ff49:steps+=2;
{u32 x=7741288u,p=r4-4;ST(u32,4,p,x,4849481u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4849491u,4849486u);r4=p;pc=t;goto out;}
L49ff53:steps+=3;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4849491u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4849493u);r4=p;}
{u32 x=7741316u,p=r4-4;ST(u32,4,p,x,4849494u);r4=p;}
L49ff5b:steps+=3;
r1=LD(u32,4,(348u+r7),4849499u);
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4849516u,4849511u);r4=p;pc=t;goto out;}
L49ff6c:steps+=3;
r1=LD(u32,4,(7786988u),4849516u);
r6=LD(u32,4,(344u+r7),4849522u);
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4849533u,4849528u);r4=p;pc=t;goto out;}
L49ff7d:steps+=3;
r1=LD(u32,4,(7786988u),4849533u);
r6=LD(u32,4,(348u+r7),4849539u);
{u32 t=4846960u,p=r4-4;ST(u32,4,p,4849550u,4849545u);r4=p;pc=t;goto out;}
L49ff8e:steps+=24;
r2=LD(u32,4,(344u+r7),4849550u);
ST(u8,1,(299u+r2),1u,4849556u);
r0=LD(u32,4,(348u+r7),4849563u);
ST(u8,1,(299u+r0),1u,4849569u);
r1=LD(u32,4,(344u+r7),4849576u);
ST(u8,1,(380u+r1),((r3>>0)&255u),4849582u);
r2=LD(u32,4,(344u+r7),4849588u);
ST(u8,1,(382u+r2),((r3>>0)&255u),4849594u);
r0=LD(u32,4,(344u+r7),4849600u);
ST(u8,1,(383u+r0),((r3>>0)&255u),4849606u);
r1=LD(u32,4,(344u+r7),4849612u);
ST(u8,1,(384u+r1),((r3>>0)&255u),4849618u);
r2=LD(u32,4,(344u+r7),4849624u);
ST(u8,1,(381u+r2),((r3>>0)&255u),4849630u);
r0=LD(u32,4,(348u+r7),4849636u);
ST(u8,1,(380u+r0),((r3>>0)&255u),4849642u);
r1=LD(u32,4,(348u+r7),4849648u);
ST(u8,1,(382u+r1),((r3>>0)&255u),4849654u);
r2=LD(u32,4,(348u+r7),4849660u);
ST(u8,1,(383u+r2),((r3>>0)&255u),4849666u);
r0=LD(u32,4,(348u+r7),4849672u);
ST(u8,1,(384u+r0),((r3>>0)&255u),4849678u);
r1=LD(u32,4,(348u+r7),4849684u);
ST(u8,1,(381u+r1),((r3>>0)&255u),4849690u);
L4a0020:steps+=10;
r0=r7;
r1=LD(u32,4,(80u+r4),4849698u);
ST(u32,4,(0u+X->fs),r1,4849702u);
{u32 x=LD(u32,4,r4,4849709u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4849710u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4849711u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4849712u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4849713u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4849717u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
