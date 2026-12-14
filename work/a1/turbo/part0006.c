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
u32 a1_f41aab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4303536u:goto L41aab0;
case 4303581u:goto L41aadd;
case 4303592u:goto L41aae8;
case 4303615u:goto L41aaff;
default:goto out_flags;}
L41aab0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4303536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4303548u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4303549u);r4=p;}
r6=r1;
r0=LD(u32,4,(136u+r6),4303552u);
r0=LD(u32,4,(32u+r0),4303558u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4303561u);r4=p;}
r1=(136u+r6);
{u32 x=8039668u,p=r4-4;ST(u32,4,p,x,4303569u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4303578u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4303581u,4303579u);r4=p;pc=t;goto out;}
L41aadd:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4303581u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4303583u);r4=p;}
r1=r6;
{u32 t=4302576u,p=r4-4;ST(u32,4,p,4303592u,4303587u);r4=p;pc=t;goto out;}
L41aae8:steps+=4;
r0=(368u+r6);
r3=(12u+r4);
ST(u32,4,(12u+r4),1u,4303602u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4303615u,4303610u);r4=p;pc=t;goto out;}
L41aaff:steps+=8;
r0=LD(u32,4,(0u+r0),4303615u);
r1=LD(u32,4,(344u+r0),4303617u);
{u32 x=LD(u32,4,r4,4303623u);r4+=4;r6=x;}
ST(u8,1,(356u+r1),1u,4303624u);
{u32 x=LD(u32,4,r4,4303631u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4303634u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4303635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41ab20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4303648u:goto L41ab20;
case 4303693u:goto L41ab4d;
case 4303704u:goto L41ab58;
case 4303727u:goto L41ab6f;
default:goto out_flags;}
L41ab20:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4303648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4303660u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4303661u);r4=p;}
r6=r1;
r0=LD(u32,4,(136u+r6),4303664u);
r0=LD(u32,4,(32u+r0),4303670u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4303673u);r4=p;}
r1=(136u+r6);
{u32 x=8039680u,p=r4-4;ST(u32,4,p,x,4303681u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4303690u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4303693u,4303691u);r4=p;pc=t;goto out;}
L41ab4d:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4303693u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4303695u);r4=p;}
r1=r6;
{u32 t=4302576u,p=r4-4;ST(u32,4,p,4303704u,4303699u);r4=p;pc=t;goto out;}
L41ab58:steps+=4;
r0=(368u+r6);
r3=(12u+r4);
ST(u32,4,(12u+r4),1u,4303714u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4303727u,4303722u);r4=p;pc=t;goto out;}
L41ab6f:steps+=8;
r0=LD(u32,4,(0u+r0),4303727u);
r1=LD(u32,4,(344u+r0),4303729u);
{u32 x=LD(u32,4,r4,4303735u);r4+=4;r6=x;}
ST(u8,1,(356u+r1),0u,4303736u);
{u32 x=LD(u32,4,r4,4303743u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4303746u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4303747u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41ab90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4303760u:goto L41ab90;
case 4303783u:goto L41aba7;
case 4303811u:goto L41abc3;
case 4303822u:goto L41abce;
case 4303826u:goto L41abd2;
case 4303831u:goto L41abd7;
case 4303837u:goto L41abdd;
case 4303841u:goto L41abe1;
case 4303846u:goto L41abe6;
case 4303851u:goto L41abeb;
case 4303856u:goto L41abf0;
case 4303862u:goto L41abf6;
case 4303867u:goto L41abfb;
case 4303872u:goto L41ac00;
case 4303885u:goto L41ac0d;
case 4303894u:goto L41ac16;
case 4303908u:goto L41ac24;
case 4303913u:goto L41ac29;
case 4303924u:goto L41ac34;
case 4303947u:goto L41ac4b;
case 4303976u:goto L41ac68;
case 4304009u:goto L41ac89;
case 4304044u:goto L41acac;
case 4304077u:goto L41accd;
case 4304106u:goto L41acea;
case 4304139u:goto L41ad0b;
case 4304157u:goto L41ad1d;
case 4304178u:goto L41ad32;
case 4304215u:goto L41ad57;
case 4304231u:goto L41ad67;
case 4304261u:goto L41ad85;
case 4304277u:goto L41ad95;
case 4304317u:goto L41adbd;
case 4304334u:goto L41adce;
case 4304363u:goto L41adeb;
case 4304374u:goto L41adf6;
case 4304397u:goto L41ae0d;
default:goto out_flags;}
L41ab90:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4303760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),4303769u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4303772u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4303773u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4303774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4303775u);r4=p;}
r7=r1;
{u32 t=5347904u,p=r4-4;ST(u32,4,p,4303783u,4303778u);r4=p;pc=t;goto out;}
L41aba7:steps+=7;
r1=LD(u32,4,(372u+r7),4303783u);
r3=LD(u32,4,(0u+r1),4303789u);
r0=(368u+r7);
r6=r0;
ST(u32,4,(12u+r4),r0,4303799u);
ST(u32,4,(28u+r4),r3,4303803u);
ST(u32,4,(24u+r4),r6,4303807u);
L41abc3:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r0),4303813u);
ST(u32,4,(20u+r4),r2,4303816u);
if(zf)goto L41abd2;
L41abce:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41abd7;
L41abd2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4303831u,4303826u);r4=p;pc=t;goto out;}
L41abd7:steps+=2;
{u32 x=r3,y=(LD(u32,4,(20u+r4),4303831u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ac24;
L41abdd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41abe6;
L41abe1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4303846u,4303841u);r4=p;pc=t;goto out;}
L41abe6:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4303846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41abf0;
L41abeb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4303856u,4303851u);r4=p;pc=t;goto out;}
L41abf0:steps+=2;
{u32 x=LD(u32,4,(16u+r3),4303856u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ac0d;
L41abf6:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4303862u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ac00;
L41abfb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4303872u,4303867u);r4=p;pc=t;goto out;}
L41ac00:steps+=6;
r1=LD(u32,4,(16u+r3),4303872u);
r0=LD(u32,4,(0u+r7),4303875u);
r2=LD(u32,4,(12u+r0),4303877u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4303880u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4303885u,4303883u);r4=p;pc=t;goto out;}
L41ac0d:steps+=2;
r6=(24u+r4);
{u32 t=4338048u,p=r4-4;ST(u32,4,p,4303894u,4303889u);r4=p;pc=t;goto out;}
L41ac16:steps+=4;
r3=LD(u32,4,(28u+r4),4303894u);
r6=LD(u32,4,(24u+r4),4303898u);
r0=LD(u32,4,(12u+r4),4303902u);
{if(steps>=X->end){pc=4303811u;goto out_flags;}goto L41abc3;}
L41ac24:steps+=1;
{u32 t=4295120u,p=r4-4;ST(u32,4,p,4303913u,4303908u);r4=p;pc=t;goto out;}
L41ac29:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4303913u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4303915u);r4=p;}
r1=r7;
{u32 t=4300896u,p=r4-4;ST(u32,4,p,4303924u,4303919u);r4=p;pc=t;goto out;}
L41ac34:steps+=6;
r1=LD(u32,4,(360u+r7),4303924u);
r0=LD(u32,4,(0u+r1),4303930u);
r2=LD(u32,4,(8538940u),4303932u);
r0=LD(u32,4,(424u+r0),4303938u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4303944u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4303947u,4303945u);r4=p;pc=t;goto out;}
L41ac4b:steps+=8;
r6=LD(u32,4,(360u+r7),4303947u);
r3=LD(u32,4,(0u+r6),4303953u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4303955u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 x=r3,y=(464u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4303976u,4303971u);r4=p;pc=t;goto out;}
L41ac68:steps+=13;
r2=LD(u32,4,(0u+r0),4303976u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4303983u);
r2=LD(u32,4,(4u+r0),4303985u);
ST(u32,4,(4u+r1),r2,4303988u);
r2=LD(u32,4,(8u+r0),4303991u);
r0=LD(u32,4,(12u+r0),4303994u);
ST(u32,4,(8u+r1),r2,4303997u);
r2=LD(u32,4,(0u+r3),4304000u);
ST(u32,4,(12u+r1),r0,4304002u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4304009u,4304007u);r4=p;pc=t;goto out;}
L41ac89:steps+=8;
r6=LD(u32,4,(360u+r7),4304009u);
r3=LD(u32,4,(0u+r6),4304015u);
r2=255u;
{u32 x=225u,p=r4-4;ST(u32,4,p,x,4304022u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 x=r3,y=(472u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4304044u,4304039u);r4=p;pc=t;goto out;}
L41acac:steps+=13;
r2=LD(u32,4,(0u+r0),4304044u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4304051u);
r2=LD(u32,4,(4u+r0),4304053u);
ST(u32,4,(4u+r1),r2,4304056u);
r2=LD(u32,4,(8u+r0),4304059u);
r0=LD(u32,4,(12u+r0),4304062u);
ST(u32,4,(8u+r1),r2,4304065u);
r2=LD(u32,4,(0u+r3),4304068u);
ST(u32,4,(12u+r1),r0,4304070u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4304077u,4304075u);r4=p;pc=t;goto out;}
L41accd:steps+=8;
r6=LD(u32,4,(360u+r7),4304077u);
r3=LD(u32,4,(0u+r6),4304083u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4304085u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 x=r3,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4304106u,4304101u);r4=p;pc=t;goto out;}
L41acea:steps+=13;
r2=LD(u32,4,(0u+r0),4304106u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4304113u);
r2=LD(u32,4,(4u+r0),4304115u);
ST(u32,4,(4u+r1),r2,4304118u);
r2=LD(u32,4,(8u+r0),4304121u);
r0=LD(u32,4,(12u+r0),4304124u);
ST(u32,4,(8u+r1),r2,4304127u);
r2=LD(u32,4,(0u+r3),4304130u);
ST(u32,4,(12u+r1),r0,4304132u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4304139u,4304137u);r4=p;pc=t;goto out;}
L41ad0b:steps+=5;
r1=LD(u32,4,(360u+r7),4304139u);
r0=LD(u32,4,(0u+r1),4304145u);
r2=LD(u32,4,(484u+r0),4304147u);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4304153u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4304157u,4304155u);r4=p;pc=t;goto out;}
L41ad1d:steps+=5;
r1=LD(u32,4,(360u+r7),4304157u);
r0=LD(u32,4,(0u+r1),4304163u);
r2=LD(u32,4,(488u+r0),4304165u);
{u32 x=500u,p=r4-4;ST(u32,4,p,x,4304171u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4304178u,4304176u);r4=p;pc=t;goto out;}
L41ad32:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4304183u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4304189u);r4=p;}
r6=15u;
ST(u32,4,(24u+r1),r6,4304196u);
ST(u32,4,(20u+r1),r3,4304199u);
{u32 x=8043920u,p=r4-4;ST(u32,4,p,x,4304202u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4304207u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4304215u,4304210u);r4=p;pc=t;goto out;}
L41ad57:steps+=4;
r1=LD(u32,4,(360u+r7),4304215u);
r0=LD(u32,4,(0u+r1),4304221u);
r2=LD(u32,4,(416u+r0),4304223u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4304231u,4304229u);r4=p;pc=t;goto out;}
L41ad67:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4304236u);
{u32 x=29u,p=r4-4;ST(u32,4,p,x,4304240u);r4=p;}
ST(u32,4,(24u+r1),r6,4304242u);
ST(u32,4,(20u+r1),r3,4304245u);
{u32 x=8043948u,p=r4-4;ST(u32,4,p,x,4304248u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4304253u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4304261u,4304256u);r4=p;pc=t;goto out;}
L41ad85:steps+=4;
r1=LD(u32,4,(360u+r7),4304261u);
r0=LD(u32,4,(0u+r1),4304267u);
r2=LD(u32,4,(416u+r0),4304269u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4304277u,4304275u);r4=p;pc=t;goto out;}
L41ad95:steps+=9;
r0=1u;
ST(u32,4,(16u+r4),r0,4304282u);
ST(u32,4,(24u+r4),r0,4304286u);
r0=LD(u32,4,(360u+r7),4304290u);
r6=LD(u32,4,(0u+r0),4304296u);
r0=LD(u32,4,(12u+r4),4304298u);
r3=(16u+r4);
{u32 x=r6,y=(428u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4304317u,4304312u);r4=p;pc=t;goto out;}
L41adbd:steps+=4;
ST(u32,4,(16u+r4),r0,4304317u);
r0=LD(u32,4,(12u+r4),4304321u);
r3=(24u+r4);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4304334u,4304329u);r4=p;pc=t;goto out;}
L41adce:steps+=11;
r1=LD(u32,4,(16u+r4),4304334u);
r2=LD(u32,4,(0u+r1),4304338u);
r1=LD(u32,4,(52u+r2),4304340u);
r2=LD(u32,4,(0u+r0),4304343u);
r0=LD(u32,4,(48u+r2),4304345u);
r2=LD(u32,4,(0u+r6),4304348u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4304350u);r4=p;}
r1=LD(u32,4,(360u+r7),4304351u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4304360u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4304363u,4304361u);r4=p;pc=t;goto out;}
L41adeb:steps+=5;
r1=LD(u32,4,(16u+r7),4304363u);
r0=LD(u32,4,(0u+r1),4304366u);
r2=LD(u32,4,(32u+r0),4304368u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4304371u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4304374u,4304372u);r4=p;pc=t;goto out;}
L41adf6:steps+=7;
r1=LD(u32,4,(8u+r5),4304374u);
r2=LD(u32,4,(364u+r7),4304377u);
r0=LD(u32,4,(0u+r1),4304383u);
r2=LD(u32,4,(2404u+r2),4304385u);
r0=LD(u32,4,(44u+r0),4304391u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4304394u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4304397u,4304395u);r4=p;pc=t;goto out;}
L41ae0d:steps+=6;
{u32 x=LD(u32,4,r4,4304397u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4304398u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4304399u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4304402u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4304403u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41ae20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4304416u:goto L41ae20;
case 4304464u:goto L41ae50;
case 4304498u:goto L41ae72;
case 4304515u:goto L41ae83;
case 4304530u:goto L41ae92;
case 4304534u:goto L41ae96;
case 4304543u:goto L41ae9f;
case 4304560u:goto L41aeb0;
case 4304570u:goto L41aeba;
case 4304573u:goto L41aebd;
case 4304626u:goto L41aef2;
case 4304655u:goto L41af0f;
case 4304664u:goto L41af18;
case 4304673u:goto L41af21;
case 4304689u:goto L41af31;
default:goto out_flags;}
L41ae20:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4304416u);r4=p;}
{u32 x=7883320u,p=r4-4;ST(u32,4,p,x,4304418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4304423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4304429u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4304433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4304434u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4304435u);r4=p;}
r0=LD(u32,4,(8474856u),4304436u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4304443u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4304448u);
r0=LD(u32,4,(60u+r4),4304454u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4304458u);r4=p;}
{u32 t=5348016u,p=r4-4;ST(u32,4,p,4304464u,4304459u);r4=p;pc=t;goto out;}
L41ae50:steps+=8;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4304464u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8042164u,p=r4-4;ST(u32,4,p,x,4304468u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4304477u);
ST(u32,4,(44u+r4),r3,4304485u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4304489u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4304498u,4304493u);r4=p;pc=t;goto out;}
L41ae72:steps+=4;
ST(u32,4,(52u+r4),r3,4304498u);
r1=LD(u32,4,(8546584u),4304502u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4304515u,4304510u);r4=p;pc=t;goto out;}
L41ae83:steps+=4;
r0=LD(u32,4,(20u+r4),4304515u);
r7=16u;
{u32 x=LD(u32,4,(40u+r4),4304524u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41ae96;
L41ae92:steps+=1;
r0=(20u+r4);
L41ae96:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4304534u);r4=p;}
r0=LD(u32,4,(120u+r6),4304535u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4304543u,4304538u);r4=p;pc=t;goto out;}
L41ae9f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),4294967295u,4304546u);
{u32 x=LD(u32,4,(40u+r4),4304554u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41aebd;
L41aeb0:steps+=3;
r1=LD(u32,4,(20u+r4),4304560u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4304564u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4304570u,4304565u);r4=p;pc=t;goto out;}
L41aeba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41aebd:steps+=16;
r1=LD(u32,4,(8546584u),4304573u);
ST(u32,4,(40u+r4),15u,4304579u);
ST(u32,4,(36u+r4),r3,4304587u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4304591u);
r0=LD(u32,4,(120u+r1),4304595u);
r2=LD(u32,4,(8u+r0),4304598u);
ST(u32,4,(0u+r2),r3,4304601u);
{u32 x=LD(u32,4,(8u+r0),4304603u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4304603u);}
r6=LD(u32,4,(120u+r1),4304606u);
r7=LD(u32,4,(8u+r6),4304609u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4304612u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4304616u);r4=p;}
r0=LD(u32,4,(72u+r6),4304617u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4304620u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,4304626u,4304621u);r4=p;pc=t;goto out;}
L41aef2:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4304626u);
ST(u32,4,(0u+r0),r1,4304629u);
r2=LD(u32,4,(4294967288u+r7),4304631u);
ST(u32,4,(8u+r0),r2,4304634u);
r1=LD(u32,4,(4294967292u+r7),4304637u);
ST(u32,4,(12u+r0),r1,4304640u);
r0=LD(u32,4,(8u+r6),4304643u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4304649u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41af31;
L41af0f:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4304655u);
{u32 x=LD(u8,1,(5u+r2),4304658u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41af31;
L41af18:steps+=3;
r0=LD(u32,4,(72u+r6),4304664u);
{u32 x=LD(u8,1,(5u+r0),4304667u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41af31;
L41af21:steps+=5;
r1=LD(u32,4,(16u+r6),4304673u);
{u32 x=LD(u8,1,(5u+r0),4304676u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4304676u);}
r2=LD(u32,4,(36u+r1),4304680u);
ST(u32,4,(28u+r0),r2,4304683u);
ST(u32,4,(36u+r1),r0,4304686u);
L41af31:steps+=9;
{u32 x=LD(u32,4,(8u+r6),4304689u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4304689u);}
r1=LD(u32,4,(44u+r4),4304693u);
ST(u32,4,(0u+X->fs),r1,4304697u);
{u32 x=LD(u32,4,r4,4304704u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4304705u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4304706u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4304707u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4304711u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41af50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4304720u:goto L41af50;
case 4304750u:goto L41af6e;
case 4304755u:goto L41af73;
default:goto out_flags;}
L41af50:steps+=12;
r0=LD(u32,4,(16u+r4),4304720u);
r2=LD(u32,4,(8u+r4),4304724u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4304728u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4304729u);r4=p;}
r0=LD(u32,4,(12u+r4),4304730u);
r7=r1;
r1=LD(u32,4,(20u+r4),4304736u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4304740u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4304741u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4304742u);r4=p;}
r1=r7;
{u32 t=5356864u,p=r4-4;ST(u32,4,p,4304750u,4304745u);r4=p;pc=t;goto out;}
L41af6e:steps+=1;
{u32 t=4295120u,p=r4-4;ST(u32,4,p,4304755u,4304750u);r4=p;pc=t;goto out;}
L41af73:steps+=2;
{u32 x=LD(u32,4,r4,4304755u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4304756u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41af80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4304768u:goto L41af80;
case 4304824u:goto L41afb8;
case 4304841u:goto L41afc9;
case 4304874u:goto L41afea;
case 4304880u:goto L41aff0;
case 4304894u:goto L41affe;
case 4304929u:goto L41b021;
case 4304966u:goto L41b046;
case 4304994u:goto L41b062;
case 4305009u:goto L41b071;
case 4305019u:goto L41b07b;
case 4305022u:goto L41b07e;
case 4305053u:goto L41b09d;
case 4305084u:goto L41b0bc;
case 4305089u:goto L41b0c1;
case 4305117u:goto L41b0dd;
case 4305126u:goto L41b0e6;
case 4305139u:goto L41b0f3;
case 4305148u:goto L41b0fc;
case 4305171u:goto L41b113;
case 4305184u:goto L41b120;
case 4305197u:goto L41b12d;
case 4305234u:goto L41b152;
case 4305262u:goto L41b16e;
case 4305281u:goto L41b181;
case 4305291u:goto L41b18b;
case 4305294u:goto L41b18e;
case 4305331u:goto L41b1b3;
case 4305361u:goto L41b1d1;
case 4305375u:goto L41b1df;
case 4305385u:goto L41b1e9;
case 4305388u:goto L41b1ec;
case 4305394u:goto L41b1f2;
case 4305407u:goto L41b1ff;
case 4305429u:goto L41b215;
case 4305437u:goto L41b21d;
case 4305456u:goto L41b230;
case 4305467u:goto L41b23b;
case 4305479u:goto L41b247;
case 4305483u:goto L41b24b;
case 4305502u:goto L41b25e;
case 4305509u:goto L41b265;
case 4305528u:goto L41b278;
case 4305537u:goto L41b281;
case 4305592u:goto L41b2b8;
case 4305604u:goto L41b2c4;
case 4305609u:goto L41b2c9;
default:goto out_flags;}
L41af80:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4304768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4304774u);r4=p;}
{u32 x=7893480u,p=r4-4;ST(u32,4,p,x,4304776u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4304781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4304787u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4304791u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4304792u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4304793u);r4=p;}
r0=LD(u32,4,(8474856u),4304794u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4304801u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4304806u);
r7=r1;
{u32 x=LD(u8,1,(84u+r7),4304814u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b2c9;
L41afb8:steps+=4;
r0=LD(u32,4,(436u+r7),4304824u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8u+r5),4304832u);
if(zf)goto L41b0f3;
L41afc9:steps+=10;
r1=LD(u32,4,(440u+r7),4304841u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4304854u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4304854u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L41b0f3;
L41afea:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4304876u);
L41aff0:steps+=3;
r0=LD(u32,4,(436u+r7),4304880u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b0f3;
L41affe:steps+=11;
r1=LD(u32,4,(440u+r7),4304894u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4304907u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4304907u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41b0f3;
L41b021:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4304929u);r4=p;}
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,4304931u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4304940u);
ST(u32,4,(68u+r4),0u,4304948u);
ST(u8,1,(52u+r4),0u,4304956u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4304966u,4304961u);r4=p;pc=t;goto out;}
L41b046:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4304966u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4304968u);r4=p;}
r1=(48u+r4);
ST(u32,4,(88u+r4),0u,4304973u);
r2=LD(u32,4,(8546584u),4304981u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4304987u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4304988u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4304994u,4304989u);r4=p;pc=t;goto out;}
L41b062:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4304994u);
{u32 x=LD(u32,4,(64u+r4),4305002u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41b07e;
L41b071:steps+=3;
r0=LD(u32,4,(44u+r4),4305009u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4305013u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4305019u,4305014u);r4=p;pc=t;goto out;}
L41b07b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41b07e:steps+=6;
r0=LD(u32,4,(436u+r7),4305022u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,4305030u);
ST(u32,4,(60u+r4),0u,4305038u);
ST(u8,1,(44u+r4),0u,4305046u);
if(zf)goto L41b0bc;
L41b09d:steps+=11;
r1=LD(u32,4,(440u+r7),4305053u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4305066u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305066u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41b0c1;
L41b0bc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4305089u,4305084u);r4=p;pc=t;goto out;}
L41b0c1:steps+=9;
r0=LD(u32,4,(436u+r7),4305089u);
r1=LD(u32,4,(8546584u),4305095u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4305101u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),4305105u);
r2=LD(u32,4,(32u+r2),4305107u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4305110u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4305112u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4305114u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4305117u,4305115u);r4=p;pc=t;goto out;}
L41b0dd:steps+=3;
r6=LD(u32,4,(8u+r5),4305117u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4305120u);r4=p;}
{u32 t=7156960u,p=r4-4;ST(u32,4,p,4305126u,4305121u);r4=p;pc=t;goto out;}
L41b0e6:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),4305129u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4305129u);}
{if(steps>=X->end){pc=4304880u;goto out_flags;}goto L41aff0;}
L41b0f3:steps+=2;
{u32 x=LD(u8,1,(235u+r7),4305139u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b113;
L41b0fc:steps+=6;
r0=LD(u32,4,(364u+r7),4305148u);
r1=LD(u32,4,(2404u+r0),4305154u);
r2=LD(u32,4,(0u+r1),4305160u);
r0=LD(u32,4,(176u+r2),4305162u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4305168u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4305171u,4305169u);r4=p;pc=t;goto out;}
L41b113:steps+=2;
{u32 x=LD(u8,1,(226u+r7),4305171u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b1f2;
L41b120:steps+=2;
{u32 x=LD(u8,1,(231u+r7),4305184u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b1f2;
L41b12d:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4305197u);r4=p;}
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,4305199u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4305208u);
ST(u32,4,(68u+r4),0u,4305216u);
ST(u8,1,(52u+r4),0u,4305224u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4305234u,4305229u);r4=p;pc=t;goto out;}
L41b152:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4305234u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4305236u);r4=p;}
r1=(48u+r4);
ST(u32,4,(88u+r4),1u,4305241u);
r2=LD(u32,4,(8546584u),4305249u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4305255u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4305256u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4305262u,4305257u);r4=p;pc=t;goto out;}
L41b16e:steps+=4;
r3=16u;
ST(u32,4,(80u+r4),4294967295u,4305267u);
{u32 x=LD(u32,4,(64u+r4),4305275u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41b18e;
L41b181:steps+=3;
r0=LD(u32,4,(44u+r4),4305281u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4305285u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4305291u,4305286u);r4=p;pc=t;goto out;}
L41b18b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41b18e:steps+=7;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,4305294u);r4=p;}
{u32 x=8043980u,p=r4-4;ST(u32,4,p,x,4305296u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4305305u);
ST(u32,4,(68u+r4),0u,4305313u);
ST(u8,1,(52u+r4),0u,4305321u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4305331u,4305326u);r4=p;pc=t;goto out;}
L41b1b3:steps+=9;
ST(u32,4,(80u+r4),2u,4305331u);
r1=LD(u32,4,(8546584u),4305339u);
r2=LD(u32,4,(0u+r1),4305345u);
r2=LD(u32,4,(32u+r2),4305347u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4305350u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4305352u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4305358u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4305361u,4305359u);r4=p;pc=t;goto out;}
L41b1d1:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4305361u);
{u32 x=LD(u32,4,(64u+r4),4305369u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41b1ec;
L41b1df:steps+=3;
r0=LD(u32,4,(44u+r4),4305375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4305379u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4305385u,4305380u);r4=p;pc=t;goto out;}
L41b1e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41b1ec:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4305388u);r4=p;}
{u32 t=7156960u,p=r4-4;ST(u32,4,p,4305394u,4305389u);r4=p;pc=t;goto out;}
L41b1f2:steps+=2;
{u32 x=LD(u32,4,(252u+r7),4305394u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41b2b8;
L41b1ff:steps+=5;
r1=LD(u32,4,(364u+r7),4305407u);
r1=LD(u32,4,(2372u+r1),4305413u);
r2=LD(u32,4,(0u+r1),4305419u);
r0=LD(u32,4,(368u+r2),4305421u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4305429u,4305427u);r4=p;pc=t;goto out;}
L41b215:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b2b8;
L41b21d:steps+=3;
r1=LD(u32,4,(364u+r7),4305437u);
{u32 x=LD(u32,4,(2092u+r1),4305443u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b2b8;
L41b230:steps+=3;
r2=LD(u32,4,(220u+r7),4305456u);
{u32 x=LD(u8,1,(17u+r2),4305462u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b2b8;
L41b23b:steps+=4;
r0=LD(u32,4,(0u+r1),4305467u);
r2=LD(u32,4,(292u+r0),4305469u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4305475u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4305479u,4305477u);r4=p;pc=t;goto out;}
L41b247:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b2b8;
L41b24b:steps+=6;
{u32 x=140u,p=r4-4;ST(u32,4,p,x,4305483u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4305488u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(32u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4305502u,4305497u);r4=p;pc=t;goto out;}
L41b25e:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4305509u,4305504u);r4=p;pc=t;goto out;}
L41b265:steps+=8;
r0=LD(u32,4,(60u+r7),4305509u);
r1=LD(u32,4,(56u+r7),4305512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4305515u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4305516u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4305517u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4305519u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4305528u,4305523u);r4=p;pc=t;goto out;}
L41b278:steps+=2;
{u32 x=LD(u32,4,(256u+r7),4305528u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b2b8;
L41b281:steps+=25;
r3=LD(u32,4,(8539716u),4305537u);
r0=LD(u32,4,(40u+r3),4305543u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(60u+r7),4305551u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4305563u);r4=p;}
r0=LD(u32,4,(36u+r3),4305564u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(56u+r7),4305572u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4305584u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4305592u,4305587u);r4=p;pc=t;goto out;}
L41b2b8:steps+=3;
r7=LD(u32,4,(220u+r7),4305592u);
{u32 x=LD(u8,1,(17u+r7),4305598u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b2c9;
L41b2c4:steps+=1;
{u32 t=4286016u,p=r4-4;ST(u32,4,p,4305609u,4305604u);r4=p;pc=t;goto out;}
L41b2c9:steps+=9;
r1=LD(u32,4,(72u+r4),4305609u);
ST(u32,4,(0u+X->fs),r1,4305613u);
{u32 x=LD(u32,4,r4,4305620u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4305621u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4305622u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4305623u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4305626u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4305627u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41b2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4305632u:goto L41b2e0;
case 4305703u:goto L41b327;
case 4305716u:goto L41b334;
case 4305726u:goto L41b33e;
case 4305739u:goto L41b34b;
case 4305766u:goto L41b366;
case 4305776u:goto L41b370;
case 4305789u:goto L41b37d;
case 4305808u:goto L41b390;
case 4305881u:goto L41b3d9;
case 4305900u:goto L41b3ec;
case 4305923u:goto L41b403;
case 4305940u:goto L41b414;
case 4305972u:goto L41b434;
case 4305985u:goto L41b441;
case 4306000u:goto L41b450;
case 4306018u:goto L41b462;
case 4306029u:goto L41b46d;
case 4306043u:goto L41b47b;
case 4306073u:goto L41b499;
case 4306092u:goto L41b4ac;
case 4306106u:goto L41b4ba;
case 4306139u:goto L41b4db;
case 4306155u:goto L41b4eb;
case 4306169u:goto L41b4f9;
case 4306200u:goto L41b518;
case 4306216u:goto L41b528;
case 4306230u:goto L41b536;
case 4306263u:goto L41b557;
case 4306279u:goto L41b567;
case 4306292u:goto L41b574;
case 4306307u:goto L41b583;
case 4306319u:goto L41b58f;
case 4306333u:goto L41b59d;
case 4306363u:goto L41b5bb;
case 4306382u:goto L41b5ce;
case 4306396u:goto L41b5dc;
case 4306429u:goto L41b5fd;
case 4306445u:goto L41b60d;
case 4306462u:goto L41b61e;
case 4306491u:goto L41b63b;
case 4306498u:goto L41b642;
case 4306509u:goto L41b64d;
case 4306523u:goto L41b65b;
case 4306554u:goto L41b67a;
case 4306573u:goto L41b68d;
case 4306587u:goto L41b69b;
case 4306620u:goto L41b6bc;
case 4306636u:goto L41b6cc;
case 4306642u:goto L41b6d2;
case 4306659u:goto L41b6e3;
case 4306672u:goto L41b6f0;
case 4306685u:goto L41b6fd;
case 4306694u:goto L41b706;
case 4306720u:goto L41b720;
case 4306722u:goto L41b722;
case 4306733u:goto L41b72d;
case 4306753u:goto L41b741;
case 4306758u:goto L41b746;
case 4306772u:goto L41b754;
case 4306806u:goto L41b776;
case 4306825u:goto L41b789;
case 4306839u:goto L41b797;
case 4306872u:goto L41b7b8;
case 4306888u:goto L41b7c8;
case 4306897u:goto L41b7d1;
case 4306910u:goto L41b7de;
case 4306927u:goto L41b7ef;
case 4306938u:goto L41b7fa;
case 4306943u:goto L41b7ff;
case 4306955u:goto L41b80b;
case 4306980u:goto L41b824;
case 4306984u:goto L41b828;
case 4307001u:goto L41b839;
case 4307006u:goto L41b83e;
case 4307018u:goto L41b84a;
case 4307043u:goto L41b863;
case 4307047u:goto L41b867;
case 4307064u:goto L41b878;
case 4307078u:goto L41b886;
case 4307109u:goto L41b8a5;
case 4307128u:goto L41b8b8;
case 4307142u:goto L41b8c6;
case 4307175u:goto L41b8e7;
case 4307191u:goto L41b8f7;
case 4307197u:goto L41b8fd;
case 4307211u:goto L41b90b;
case 4307221u:goto L41b915;
case 4307234u:goto L41b922;
case 4307244u:goto L41b92c;
case 4307263u:goto L41b93f;
case 4307265u:goto L41b941;
case 4307268u:goto L41b944;
case 4307277u:goto L41b94d;
case 4307286u:goto L41b956;
case 4307296u:goto L41b960;
case 4307325u:goto L41b97d;
case 4307337u:goto L41b989;
case 4307352u:goto L41b998;
case 4307380u:goto L41b9b4;
case 4307393u:goto L41b9c1;
case 4307414u:goto L41b9d6;
case 4307435u:goto L41b9eb;
case 4307452u:goto L41b9fc;
case 4307456u:goto L41ba00;
case 4307479u:goto L41ba17;
case 4307496u:goto L41ba28;
case 4307503u:goto L41ba2f;
case 4307516u:goto L41ba3c;
case 4307528u:goto L41ba48;
case 4307552u:goto L41ba60;
case 4307585u:goto L41ba81;
case 4307595u:goto L41ba8b;
case 4307605u:goto L41ba95;
case 4307608u:goto L41ba98;
default:goto out_flags;}
L41b2e0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4305632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4305638u);r4=p;}
{u32 x=7905352u,p=r4-4;ST(u32,4,p,x,4305640u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4305645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4305651u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4305658u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4305659u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4305660u);r4=p;}
r0=LD(u32,4,(8474856u),4305661u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4305668u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4305676u);
r7=r1;
ST(u32,4,(48u+r4),r7,4305684u);
r3=LD(u32,4,(364u+r7),4305688u);
{u32 x=LD(u8,1,(2323u+r3),4305694u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b334;
L41b327:steps+=2;
{u32 x=LD(u32,4,(2108u+r3),4305703u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ba98;
L41b334:steps+=2;
{u32 x=LD(u8,1,(84u+r7),4305716u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ba98;
L41b33e:steps+=2;
{u32 x=LD(u8,1,(231u+r7),4305726u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b746;
L41b34b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4305739u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305739u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(8u+r5),4305741u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4305744u;if(X->exec(X->cpu,24,67972152426796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305744u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(46u+r4),0u,4305750u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4305755u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305755u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L41b434;
L41b366:steps+=2;
{u32 x=LD(u8,1,(76u+r6),4305766u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b434;
L41b370:steps+=2;
{u32 x=LD(u8,1,(237u+r7),4305776u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b434;
L41b37d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4305789u;if(X->exec(X->cpu,4,67972152426796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305789u;}LOAD_REGS;LOAD_FLAGS;
r0=(68u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4305799u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305799u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637792u,p=r4-4;ST(u32,4,p,4305808u,4305803u);r4=p;pc=t;goto out;}
L41b390:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=4305808u;if(X->exec(X->cpu,4,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305808u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(284u+r7),4305812u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4305818u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305818u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(280u+r7),4305824u);
ST(u32,4,(60u+r4),r0,4305830u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4305836u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305836u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),r0,4305840u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4305844u;if(X->exec(X->cpu,17,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305844u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r1,4305848u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4305857u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305857u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r1,4305861u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4305865u;if(X->exec(X->cpu,17,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305865u;}LOAD_REGS;LOAD_FLAGS;
r6=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4305873u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305873u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637856u,p=r4-4;ST(u32,4,p,4305881u,4305876u);r4=p;pc=t;goto out;}
L41b3d9:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4305881u;if(X->exec(X->cpu,4,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305881u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4305888u;if(X->exec(X->cpu,30,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305888u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4305892u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305892u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5638096u,p=r4-4;ST(u32,4,p,4305900u,4305895u);r4=p;pc=t;goto out;}
L41b3ec:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4305900u;if(X->exec(X->cpu,17,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305900u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4305907u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305907u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4305911u;if(X->exec(X->cpu,17,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305911u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4305915u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305915u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637856u,p=r4-4;ST(u32,4,p,4305923u,4305918u);r4=p;pc=t;goto out;}
L41b403:steps+=5;
r1=LD(u32,4,(876u+r3),4305923u);
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4305931u);r4=p;}
r0=LD(u32,4,(48u+r1),4305932u);
{u32 t=5064736u,p=r4-4;ST(u32,4,p,4305940u,4305935u);r4=p;pc=t;goto out;}
L41b414:steps+=9;
r0=LD(u32,4,(8u+r5),4305940u);
r1=4294867296u;
ST(u32,4,(36u+r0),r1,4305948u);
ST(u32,4,(32u+r0),r1,4305951u);
r1=200000u;
ST(u8,1,(46u+r4),1u,4305959u);
ST(u32,4,(44u+r0),r1,4305964u);
ST(u32,4,(40u+r0),r1,4305967u);
r6=r0;
L41b434:steps+=3;
r3=LD(u32,4,(8538900u),4305972u);
r0=r3;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4305985u,4305980u);r4=p;pc=t;goto out;}
L41b441:steps+=6;
r2=LD(u32,4,(60u+r7),4305985u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4305990u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4305991u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4306000u,4305995u);r4=p;pc=t;goto out;}
L41b450:steps+=4;
r1=LD(u32,4,(8546644u),4306000u);
{u32 x=LD(u32,4,(40u+r1),4306006u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(404u+r7);
if(zf)goto L41b46d;
L41b462:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306018u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306020u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4306022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306023u);r4=p;}
{u32 t=4828384u,p=r4-4;ST(u32,4,p,4306029u,4306024u);r4=p;pc=t;goto out;}
L41b46d:steps+=3;
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,4306029u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4306043u,4306038u);r4=p;pc=t;goto out;}
L41b47b:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306043u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4306045u);r4=p;}
r2=(76u+r4);
ST(u32,4,(200u+r4),0u,4306050u);
r0=LD(u32,4,(8546584u),4306061u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4306066u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306067u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4306073u,4306068u);r4=p;pc=t;goto out;}
L41b499:steps+=4;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(68u+r4);
ST(u32,4,(192u+r4),r3,4306080u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4306092u,4306087u);r4=p;pc=t;goto out;}
L41b4ac:steps+=3;
{u32 x=8044016u,p=r4-4;ST(u32,4,p,x,4306092u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4306106u,4306101u);r4=p;pc=t;goto out;}
L41b4ba:steps+=9;
ST(u32,4,(192u+r4),1u,4306106u);
r1=LD(u32,4,(8546584u),4306117u);
r2=LD(u32,4,(0u+r1),4306123u);
r2=LD(u32,4,(32u+r2),4306125u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306128u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4306130u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306136u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4306139u,4306137u);r4=p;pc=t;goto out;}
L41b4db:steps+=3;
r1=(68u+r4);
ST(u32,4,(192u+r4),r3,4306143u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4306155u,4306150u);r4=p;pc=t;goto out;}
L41b4eb:steps+=3;
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,4306155u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4306169u,4306164u);r4=p;pc=t;goto out;}
L41b4f9:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4306171u);r4=p;}
r0=(76u+r4);
ST(u32,4,(200u+r4),2u,4306176u);
r1=LD(u32,4,(8546584u),4306187u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306193u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4306194u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4306200u,4306195u);r4=p;pc=t;goto out;}
L41b518:steps+=3;
r1=(68u+r4);
ST(u32,4,(192u+r4),r3,4306204u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4306216u,4306211u);r4=p;pc=t;goto out;}
L41b528:steps+=3;
{u32 x=8044048u,p=r4-4;ST(u32,4,p,x,4306216u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4306230u,4306225u);r4=p;pc=t;goto out;}
L41b536:steps+=9;
ST(u32,4,(192u+r4),3u,4306230u);
r1=LD(u32,4,(8546584u),4306241u);
r2=LD(u32,4,(0u+r1),4306247u);
r2=LD(u32,4,(32u+r2),4306249u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306252u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4306254u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306260u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4306263u,4306261u);r4=p;pc=t;goto out;}
L41b557:steps+=3;
r1=(68u+r4);
ST(u32,4,(192u+r4),r3,4306267u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4306279u,4306274u);r4=p;pc=t;goto out;}
L41b567:steps+=3;
r3=LD(u32,4,(8539948u),4306279u);
r0=r3;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4306292u,4306287u);r4=p;pc=t;goto out;}
L41b574:steps+=4;
r1=LD(u32,4,(60u+r7),4306292u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8538900u),4306297u);
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4306307u,4306302u);r4=p;pc=t;goto out;}
L41b583:steps+=5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4306309u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306310u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4306319u,4306314u);r4=p;pc=t;goto out;}
L41b58f:steps+=3;
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,4306319u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4306333u,4306328u);r4=p;pc=t;goto out;}
L41b59d:steps+=8;
ST(u32,4,(192u+r4),4u,4306333u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306344u);r4=p;}
r0=LD(u32,4,(8546584u),4306346u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4306351u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4306356u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306357u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4306363u,4306358u);r4=p;pc=t;goto out;}
L41b5bb:steps+=4;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(68u+r4);
ST(u32,4,(192u+r4),r3,4306370u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4306382u,4306377u);r4=p;pc=t;goto out;}
L41b5ce:steps+=3;
{u32 x=8044076u,p=r4-4;ST(u32,4,p,x,4306382u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4306396u,4306391u);r4=p;pc=t;goto out;}
L41b5dc:steps+=9;
ST(u32,4,(192u+r4),5u,4306396u);
r1=LD(u32,4,(8546584u),4306407u);
r2=LD(u32,4,(0u+r1),4306413u);
r2=LD(u32,4,(32u+r2),4306415u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306418u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4306420u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306426u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4306429u,4306427u);r4=p;pc=t;goto out;}
L41b5fd:steps+=3;
r1=(68u+r4);
ST(u32,4,(192u+r4),r3,4306433u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4306445u,4306440u);r4=p;pc=t;goto out;}
L41b60d:steps+=4;
r0=LD(u32,4,(8546644u),4306445u);
{u32 x=LD(u32,4,(40u+r0),4306450u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(380u+r7);
if(zf)goto L41b64d;
L41b61e:steps+=10;
{u32 x=LD(u32,4,(472u+r0),4306462u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(47u+r4),((r0>>0)&255u),4306474u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306481u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306482u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4306484u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4306485u);r4=p;}
{u32 t=4828384u,p=r4-4;ST(u32,4,p,4306491u,4306486u);r4=p;pc=t;goto out;}
L41b63b:steps+=2;
{u32 x=LD(u8,1,(47u+r4),4306491u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b64d;
L41b642:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4306498u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4306500u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4306502u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4306503u);r4=p;}
{u32 t=4828384u,p=r4-4;ST(u32,4,p,4306509u,4306504u);r4=p;pc=t;goto out;}
L41b64d:steps+=3;
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,4306509u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4306523u,4306518u);r4=p;pc=t;goto out;}
L41b65b:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306523u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4306525u);r4=p;}
r1=(76u+r4);
ST(u32,4,(200u+r4),6u,4306530u);
r2=LD(u32,4,(8546584u),4306541u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4306547u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4306548u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4306554u,4306549u);r4=p;pc=t;goto out;}
L41b67a:steps+=4;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(68u+r4);
ST(u32,4,(192u+r4),r3,4306561u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4306573u,4306568u);r4=p;pc=t;goto out;}
L41b68d:steps+=3;
{u32 x=8044096u,p=r4-4;ST(u32,4,p,x,4306573u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4306587u,4306582u);r4=p;pc=t;goto out;}
L41b69b:steps+=9;
ST(u32,4,(192u+r4),7u,4306587u);
r1=LD(u32,4,(8546584u),4306598u);
r0=LD(u32,4,(0u+r1),4306604u);
r0=LD(u32,4,(32u+r0),4306606u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306609u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4306611u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4306617u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4306620u,4306618u);r4=p;pc=t;goto out;}
L41b6bc:steps+=3;
r1=(68u+r4);
ST(u32,4,(192u+r4),r3,4306624u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4306636u,4306631u);r4=p;pc=t;goto out;}
L41b6cc:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4306636u);r4=p;}
{u32 t=7156960u,p=r4-4;ST(u32,4,p,4306642u,4306637u);r4=p;pc=t;goto out;}
L41b6d2:steps+=3;
{u32 x=LD(u32,4,(376u+r7),4306642u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),0u,4306649u);
if((cf|zf))goto L41b722;
L41b6e3:steps+=3;
{u32 x=r7,y=(368u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(56u+r4),r7,4306665u);
r1=(0u+r1);
L41b6f0:steps+=3;
r0=LD(u32,4,(56u+r4),4306672u);
r3=(52u+r4);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4306685u,4306680u);r4=p;pc=t;goto out;}
L41b6fd:steps+=3;
r7=LD(u32,4,(0u+r0),4306685u);
r1=r6;
{u32 t=4465456u,p=r4-4;ST(u32,4,p,4306694u,4306689u);r4=p;pc=t;goto out;}
L41b706:steps+=7;
r0=LD(u32,4,(52u+r4),4306694u);
r1=LD(u32,4,(48u+r4),4306698u);
r6=LD(u32,4,(8u+r5),4306702u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(376u+r1),4306708u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,4306714u);
if(cf){if(steps>=X->end){pc=4306672u;goto out_flags;}goto L41b6f0;}
L41b720:steps+=1;
r7=r1;
L41b722:steps+=2;
{u32 x=LD(u8,1,(46u+r4),4306722u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b944;
L41b72d:steps+=4;
r2=LD(u32,4,(364u+r7),4306733u);
r0=LD(u32,4,(876u+r2),4306739u);
r0=LD(u32,4,(48u+r0),4306745u);
{u32 t=5064896u,p=r4-4;ST(u32,4,p,4306753u,4306748u);r4=p;pc=t;goto out;}
L41b741:steps+=1;
goto L41b944;
L41b746:steps+=3;
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,4306758u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4306772u,4306767u);r4=p;pc=t;goto out;}
L41b754:steps+=9;
r6=LD(u32,4,(8u+r5),4306772u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306775u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4306777u);r4=p;}
r1=(76u+r4);
ST(u32,4,(200u+r4),8u,4306782u);
r2=LD(u32,4,(8546584u),4306793u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4306799u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4306800u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4306806u,4306801u);r4=p;pc=t;goto out;}
L41b776:steps+=4;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(68u+r4);
ST(u32,4,(192u+r4),r3,4306813u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4306825u,4306820u);r4=p;pc=t;goto out;}
L41b789:steps+=3;
{u32 x=8044128u,p=r4-4;ST(u32,4,p,x,4306825u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4306839u,4306834u);r4=p;pc=t;goto out;}
L41b797:steps+=9;
ST(u32,4,(192u+r4),9u,4306839u);
r1=LD(u32,4,(8546584u),4306850u);
r0=LD(u32,4,(0u+r1),4306856u);
r0=LD(u32,4,(32u+r0),4306858u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306861u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4306863u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4306869u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4306872u,4306870u);r4=p;pc=t;goto out;}
L41b7b8:steps+=3;
r1=(68u+r4);
ST(u32,4,(192u+r4),r3,4306876u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4306888u,4306883u);r4=p;pc=t;goto out;}
L41b7c8:steps+=2;
{u32 x=LD(u8,1,(232u+r7),4306888u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b7de;
L41b7d1:steps+=2;
{u32 x=LD(u32,4,(252u+r7),4306897u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41b878;
L41b7de:steps+=4;
r0=LD(u32,4,(8546644u),4306910u);
{u32 x=LD(u32,4,(40u+r0),4306915u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(404u+r7);
if(zf)goto L41b7ff;
L41b7ef:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306927u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306929u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4306931u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4306932u);r4=p;}
{u32 t=4828384u,p=r4-4;ST(u32,4,p,4306938u,4306933u);r4=p;pc=t;goto out;}
L41b7fa:steps+=1;
r0=LD(u32,4,(8546644u),4306938u);
L41b7ff:steps+=3;
{u32 x=LD(u32,4,(40u+r0),4306943u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(380u+r7);
if(zf)goto L41b83e;
L41b80b:steps+=9;
{u32 x=LD(u32,4,(472u+r0),4306955u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4306970u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306971u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4306973u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4306974u);r4=p;}
{u32 t=4828384u,p=r4-4;ST(u32,4,p,4306980u,4306975u);r4=p;pc=t;goto out;}
L41b824:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b839;
L41b828:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4306984u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4306986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4306988u);r4=p;}
r0=(380u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306995u);r4=p;}
{u32 t=4828384u,p=r4-4;ST(u32,4,p,4307001u,4306996u);r4=p;pc=t;goto out;}
L41b839:steps+=1;
r0=LD(u32,4,(8546644u),4307001u);
L41b83e:steps+=3;
{u32 x=LD(u32,4,(40u+r0),4307006u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(416u+r7);
if(zf)goto L41b878;
L41b84a:steps+=9;
{u32 x=LD(u32,4,(472u+r0),4307018u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4307033u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4307034u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4307036u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4307037u);r4=p;}
{u32 t=4828384u,p=r4-4;ST(u32,4,p,4307043u,4307038u);r4=p;pc=t;goto out;}
L41b863:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b878;
L41b867:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4307047u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4307049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4307051u);r4=p;}
r0=(416u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4307058u);r4=p;}
{u32 t=4828384u,p=r4-4;ST(u32,4,p,4307064u,4307059u);r4=p;pc=t;goto out;}
L41b878:steps+=3;
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,4307064u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4307078u,4307073u);r4=p;pc=t;goto out;}
L41b886:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4307078u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4307080u);r4=p;}
r1=(76u+r4);
ST(u32,4,(200u+r4),10u,4307085u);
r2=LD(u32,4,(8546584u),4307096u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4307102u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4307103u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4307109u,4307104u);r4=p;pc=t;goto out;}
L41b8a5:steps+=4;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(68u+r4);
ST(u32,4,(192u+r4),r3,4307116u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4307128u,4307123u);r4=p;pc=t;goto out;}
L41b8b8:steps+=3;
{u32 x=8044156u,p=r4-4;ST(u32,4,p,x,4307128u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4307142u,4307137u);r4=p;pc=t;goto out;}
L41b8c6:steps+=9;
ST(u32,4,(192u+r4),11u,4307142u);
r1=LD(u32,4,(8546584u),4307153u);
r0=LD(u32,4,(0u+r1),4307159u);
r0=LD(u32,4,(32u+r0),4307161u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4307164u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4307166u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4307172u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4307175u,4307173u);r4=p;pc=t;goto out;}
L41b8e7:steps+=3;
r1=(68u+r4);
ST(u32,4,(192u+r4),r3,4307179u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4307191u,4307186u);r4=p;pc=t;goto out;}
L41b8f7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4307191u);r4=p;}
{u32 t=7156960u,p=r4-4;ST(u32,4,p,4307197u,4307192u);r4=p;pc=t;goto out;}
L41b8fd:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(376u+r7),4307199u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r6,4307205u);
if((cf|zf))goto L41b941;
L41b90b:steps+=2;
{u32 x=r7,y=(368u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(56u+r4),r7,4307217u);
L41b915:steps+=3;
r0=LD(u32,4,(56u+r4),4307221u);
r3=(52u+r4);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4307234u,4307229u);r4=p;pc=t;goto out;}
L41b922:steps+=3;
r1=LD(u32,4,(8u+r5),4307234u);
r7=LD(u32,4,(0u+r0),4307237u);
{u32 t=4465456u,p=r4-4;ST(u32,4,p,4307244u,4307239u);r4=p;pc=t;goto out;}
L41b92c:steps+=5;
r1=LD(u32,4,(48u+r4),4307244u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(376u+r1),4307251u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r6,4307257u);
if(cf){if(steps>=X->end){pc=4307221u;goto out_flags;}goto L41b915;}
L41b93f:steps+=1;
r7=r1;
L41b941:steps+=1;
r6=LD(u32,4,(8u+r5),4307265u);
L41b944:steps+=2;
{u32 x=LD(u32,4,(252u+r7),4307268u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41b989;
L41b94d:steps+=2;
{u32 x=LD(u8,1,(226u+r7),4307277u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b989;
L41b956:steps+=3;
r0=LD(u32,4,(436u+r7),4307286u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b97d;
L41b960:steps+=10;
r1=LD(u32,4,(440u+r7),4307296u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4307309u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4307309u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L41b989;
L41b97d:steps+=3;
r1=LD(u32,4,(220u+r7),4307325u);
{u32 x=LD(u8,1,(17u+r1),4307331u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b9b4;
L41b989:steps+=3;
r0=LD(u32,4,(364u+r7),4307337u);
{u32 x=LD(u8,1,(2332u+r0),4307343u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b9b4;
L41b998:steps+=8;
r0=LD(u32,4,(812u+r0),4307352u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294957296u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(10000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4307372u);r4=p;}
r1=r7;
{u32 t=5358768u,p=r4-4;ST(u32,4,p,4307380u,4307375u);r4=p;pc=t;goto out;}
L41b9b4:steps+=2;
{u32 x=LD(u8,1,(239u+r7),4307380u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ba98;
L41b9c1:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4307393u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4307393u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(364u+r7),4307395u);
{u32 x=LD(u8,1,(2414u+r2),4307401u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4307408u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4307408u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L41ba2f;
L41b9d6:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4307414u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(96u+r4),r4,4307421u);
{u32 x=8044184u,p=r4-4;ST(u32,4,p,x,4307425u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4307435u,4307430u);r4=p;pc=t;goto out;}
L41b9eb:steps+=3;
r0=LD(u32,4,(364u+r7),4307435u);
r1=LD(u32,4,(2384u+r0),4307441u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4307452u,4307447u);r4=p;pc=t;goto out;}
L41b9fc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ba2f;
L41ba00:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4307456u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4307458u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(100u+r4),r4,4307465u);
{u32 x=8044184u,p=r4-4;ST(u32,4,p,x,4307469u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4307479u,4307474u);r4=p;pc=t;goto out;}
L41ba17:steps+=3;
r1=LD(u32,4,(364u+r7),4307479u);
r6=LD(u32,4,(2384u+r1),4307485u);
{u32 t=4764768u,p=r4-4;ST(u32,4,p,4307496u,4307491u);r4=p;pc=t;goto out;}
L41ba28:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4307496u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4307496u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(8u+r5),4307500u);
L41ba2f:steps+=3;
r1=LD(u32,4,(8539984u),4307503u);
r0=r6;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4307516u,4307511u);r4=p;pc=t;goto out;}
L41ba3c:steps+=3;
r0=8548016u;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4307528u,4307523u);r4=p;pc=t;goto out;}
L41ba48:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4307528u;if(X->exec(X->cpu,4,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4307528u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4307535u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4307535u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=8044204u,p=r4-4;ST(u32,4,p,x,4307538u);r4=p;}
r6=(116u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4307552u,4307547u);r4=p;pc=t;goto out;}
L41ba60:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=550u,p=r4-4;ST(u32,4,p,x,4307555u);r4=p;}
{u32 x=750u,p=r4-4;ST(u32,4,p,x,4307560u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4307565u);r4=p;}
r0=LD(u32,4,(8u+r5),4307566u);
ST(u32,4,(204u+r4),12u,4307569u);
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4307585u,4307580u);r4=p;pc=t;goto out;}
L41ba81:steps+=2;
{u32 x=LD(u32,4,(128u+r4),4307585u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41ba98;
L41ba8b:steps+=3;
r2=LD(u32,4,(108u+r4),4307595u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4307599u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4307605u,4307600u);r4=p;pc=t;goto out;}
L41ba95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41ba98:steps+=9;
r1=LD(u32,4,(184u+r4),4307608u);
ST(u32,4,(0u+X->fs),r1,4307615u);
{u32 x=LD(u32,4,r4,4307622u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4307623u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4307624u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4307625u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4307628u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4307629u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41bab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4307632u:goto L41bab0;
case 4307700u:goto L41baf4;
case 4307713u:goto L41bb01;
case 4307726u:goto L41bb0e;
case 4307736u:goto L41bb18;
case 4307745u:goto L41bb21;
case 4307758u:goto L41bb2e;
case 4307767u:goto L41bb37;
case 4307780u:goto L41bb44;
case 4307791u:goto L41bb4f;
case 4307799u:goto L41bb57;
case 4307810u:goto L41bb62;
case 4307815u:goto L41bb67;
case 4307825u:goto L41bb71;
case 4307835u:goto L41bb7b;
case 4307843u:goto L41bb83;
case 4307851u:goto L41bb8b;
case 4307866u:goto L41bb9a;
case 4307870u:goto L41bb9e;
case 4307885u:goto L41bbad;
case 4307892u:goto L41bbb4;
case 4307899u:goto L41bbbb;
case 4307908u:goto L41bbc4;
case 4307922u:goto L41bbd2;
case 4307949u:goto L41bbed;
case 4307969u:goto L41bc01;
case 4307984u:goto L41bc10;
case 4307999u:goto L41bc1f;
case 4308008u:goto L41bc28;
case 4308021u:goto L41bc35;
case 4308030u:goto L41bc3e;
case 4308044u:goto L41bc4c;
case 4308050u:goto L41bc52;
case 4308066u:goto L41bc62;
case 4308101u:goto L41bc85;
case 4308114u:goto L41bc92;
case 4308134u:goto L41bca6;
case 4308141u:goto L41bcad;
case 4308145u:goto L41bcb1;
case 4308150u:goto L41bcb6;
case 4308156u:goto L41bcbc;
case 4308165u:goto L41bcc5;
case 4308173u:goto L41bccd;
case 4308178u:goto L41bcd2;
case 4308191u:goto L41bcdf;
case 4308197u:goto L41bce5;
case 4308208u:goto L41bcf0;
case 4308224u:goto L41bd00;
case 4308231u:goto L41bd07;
case 4308236u:goto L41bd0c;
case 4308240u:goto L41bd10;
case 4308245u:goto L41bd15;
case 4308250u:goto L41bd1a;
case 4308270u:goto L41bd2e;
case 4308283u:goto L41bd3b;
case 4308300u:goto L41bd4c;
case 4308305u:goto L41bd51;
case 4308315u:goto L41bd5b;
case 4308322u:goto L41bd62;
case 4308331u:goto L41bd6b;
case 4308340u:goto L41bd74;
case 4308360u:goto L41bd88;
case 4308364u:goto L41bd8c;
case 4308378u:goto L41bd9a;
case 4308405u:goto L41bdb5;
case 4308425u:goto L41bdc9;
case 4308427u:goto L41bdcb;
case 4308434u:goto L41bdd2;
case 4308459u:goto L41bdeb;
case 4308468u:goto L41bdf4;
case 4308479u:goto L41bdff;
case 4308483u:goto L41be03;
case 4308493u:goto L41be0d;
case 4308498u:goto L41be12;
case 4308500u:goto L41be14;
case 4308509u:goto L41be1d;
case 4308518u:goto L41be26;
case 4308521u:goto L41be29;
case 4308549u:goto L41be45;
case 4308558u:goto L41be4e;
case 4308586u:goto L41be6a;
case 4308590u:goto L41be6e;
case 4308614u:goto L41be86;
case 4308633u:goto L41be99;
case 4308642u:goto L41bea2;
case 4308651u:goto L41beab;
case 4308656u:goto L41beb0;
case 4308660u:goto L41beb4;
case 4308670u:goto L41bebe;
case 4308675u:goto L41bec3;
case 4308677u:goto L41bec5;
case 4308686u:goto L41bece;
case 4308695u:goto L41bed7;
case 4308726u:goto L41bef6;
case 4308728u:goto L41bef8;
case 4308742u:goto L41bf06;
case 4308781u:goto L41bf2d;
case 4308804u:goto L41bf44;
case 4308817u:goto L41bf51;
case 4308858u:goto L41bf7a;
case 4308867u:goto L41bf83;
case 4308895u:goto L41bf9f;
case 4308922u:goto L41bfba;
case 4308939u:goto L41bfcb;
case 4308962u:goto L41bfe2;
case 4308971u:goto L41bfeb;
case 4309008u:goto L41c010;
case 4309036u:goto L41c02c;
case 4309045u:goto L41c035;
case 4309055u:goto L41c03f;
case 4309078u:goto L41c056;
case 4309089u:goto L41c061;
case 4309093u:goto L41c065;
case 4309103u:goto L41c06f;
case 4309112u:goto L41c078;
case 4309125u:goto L41c085;
case 4309135u:goto L41c08f;
case 4309150u:goto L41c09e;
case 4309156u:goto L41c0a4;
default:goto out_flags;}
L41bab0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4307632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4307638u);r4=p;}
{u32 x=7907345u,p=r4-4;ST(u32,4,p,x,4307640u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4307645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4307651u);r4=p;}
{u32 x=r4,y=(996u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4307658u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4307659u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4307660u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4307661u);r4=p;}
r0=LD(u32,4,(8474856u),4307662u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4307669u);r4=p;}
r0=(1016u+r4);
ST(u32,4,(0u+X->fs),r0,4307677u);
r5=r1;
r0=LD(u32,4,(364u+r5),4307685u);
{u32 x=LD(u8,1,(2323u+r0),4307691u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bb01;
L41baf4:steps+=2;
{u32 x=LD(u32,4,(2108u+r0),4307700u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c0a4;
L41bb01:steps+=2;
{u32 x=LD(u32,4,(8546644u),4307713u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c0a4;
L41bb0e:steps+=2;
{u32 x=LD(u8,1,(86u+r5),4307726u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c0a4;
L41bb18:steps+=2;
{u32 x=LD(u8,1,(1234u+r0),4307736u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41bb37;
L41bb21:steps+=2;
{u32 x=LD(u32,4,(252u+r5),4307745u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41c056;
L41bb2e:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4307758u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4307760u);r4=p;}
{u32 t=4302576u,p=r4-4;ST(u32,4,p,4307767u,4307762u);r4=p;pc=t;goto out;}
L41bb37:steps+=2;
{u32 x=LD(u32,4,(252u+r5),4307767u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41c056;
L41bb44:steps+=2;
r1=LD(u32,4,(364u+r5),4307780u);
{u32 t=4519296u,p=r4-4;ST(u32,4,p,4307791u,4307786u);r4=p;pc=t;goto out;}
L41bb4f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c056;
L41bb57:steps+=3;
r1=LD(u32,4,(220u+r5),4307799u);
{u32 x=LD(u8,1,(17u+r1),4307805u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bb67;
L41bb62:steps+=1;
{u32 t=4285888u,p=r4-4;ST(u32,4,p,4307815u,4307810u);r4=p;pc=t;goto out;}
L41bb67:steps+=2;
r0=LD(u32,4,(8546644u),4307815u);
{u32 t=4824064u,p=r4-4;ST(u32,4,p,4307825u,4307820u);r4=p;pc=t;goto out;}
L41bb71:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(231u+r5),4307825u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41bb9e;
L41bb7b:steps+=2;
{u32 x=LD(u8,1,(226u+r5),4307835u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41bb9a;
L41bb83:steps+=2;
{u32 x=LD(u8,1,(227u+r5),4307843u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41bb9a;
L41bb8b:steps+=3;
r0=LD(u32,4,(364u+r5),4307851u);
{u32 x=LD(u32,4,(2420u+r0),4307857u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2420u+r0),z,4307857u);}
goto L41bbb4;
L41bb9a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bbb4;
L41bb9e:steps+=3;
r0=LD(u32,4,(364u+r5),4307870u);
{u32 x=LD(u8,1,(2415u+r0),4307876u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41bbb4;
L41bbad:steps+=1;
{u32 x=LD(u32,4,(2424u+r0),4307885u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2424u+r0),z,4307885u);}
L41bbb4:steps+=2;
r1=r5;
{u32 t=4244800u,p=r4-4;ST(u32,4,p,4307899u,4307894u);r4=p;pc=t;goto out;}
L41bbbb:steps+=2;
{u32 x=LD(u8,1,(231u+r5),4307899u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bc01;
L41bbc4:steps+=3;
{u32 x=8044212u,p=r4-4;ST(u32,4,p,x,4307908u);r4=p;}
r1=(88u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4307922u,4307917u);r4=p;pc=t;goto out;}
L41bbd2:steps+=4;
r2=(84u+r4);
r6=(148u+r4);
ST(u32,4,(1024u+r4),0u,4307933u);
{u32 t=7125168u,p=r4-4;ST(u32,4,p,4307949u,4307944u);r4=p;pc=t;goto out;}
L41bbed:steps+=3;
r1=(84u+r4);
ST(u32,4,(1024u+r4),4294967295u,4307953u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4307969u,4307964u);r4=p;pc=t;goto out;}
L41bc01:steps+=4;
r6=(380u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4307975u);r4=p;}
r7=r6;
{u32 t=4829168u,p=r4-4;ST(u32,4,p,4307984u,4307979u);r4=p;pc=t;goto out;}
L41bc10:steps+=4;
r3=(404u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4307990u);r4=p;}
r7=r3;
{u32 t=4829168u,p=r4-4;ST(u32,4,p,4307999u,4307994u);r4=p;pc=t;goto out;}
L41bc1f:steps+=2;
{u32 x=LD(u32,4,(424u+r5),4307999u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41bc35;
L41bc28:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4308008u);r4=p;}
r7=(416u+r5);
{u32 t=4829168u,p=r4-4;ST(u32,4,p,4308021u,4308016u);r4=p;pc=t;goto out;}
L41bc35:steps+=2;
{u32 x=LD(u8,1,(230u+r5),4308021u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bc85;
L41bc3e:steps+=5;
r0=LD(u32,4,(40u+r5),4308030u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4308034u;if(X->exec(X->cpu,31,67422396612856ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308034u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41bc85;
L41bc4c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4308044u);r4=p;}
{u32 t=4829264u,p=r4-4;ST(u32,4,p,4308050u,4308045u);r4=p;pc=t;goto out;}
L41bc52:steps+=3;
{u32 x=LD(u32,4,(248u+r5),4308050u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(248u+r5),z,4308050u);}
{u32 x=LD(u32,4,(248u+r5),4308057u),y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41bc85;
L41bc62:steps+=9;
r1=LD(u32,4,(8546544u),4308066u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4308072u);r4=p;}
ST(u8,1,(230u+r5),0u,4308074u);
r0=LD(u32,4,(0u+r1),4308081u);
r0=LD(u32,4,(32u+r0),4308083u);
{u32 x=8044232u,p=r4-4;ST(u32,4,p,x,4308086u);r4=p;}
r2=(156u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4308098u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4308101u,4308099u);r4=p;pc=t;goto out;}
L41bc85:steps+=2;
{u32 x=LD(u32,4,(412u+r5),4308101u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41bdd2;
L41bc92:steps+=6;
r0=LD(u32,4,(4u+r3),4308114u);
r1=LD(u32,4,(0u+r0),4308117u);
r0=r3;
ST(u8,1,(75u+r4),1u,4308121u);
ST(u32,4,(80u+r4),r1,4308126u);
ST(u32,4,(76u+r4),r0,4308130u);
L41bca6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),4308136u);
if(zf)goto L41bcb1;
L41bcad:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bcb6;
L41bcb1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4308150u,4308145u);r4=p;pc=t;goto out;}
L41bcb6:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4308150u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bce5;
L41bcbc:steps+=2;
r6=(76u+r4);
{u32 t=4280048u,p=r4-4;ST(u32,4,p,4308165u,4308160u);r4=p;pc=t;goto out;}
L41bcc5:steps+=3;
r0=LD(u32,4,(0u+r0),4308165u);
{u32 x=LD(u8,1,(74u+r0),4308167u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bcd2;
L41bccd:steps+=1;
ST(u8,1,(75u+r4),0u,4308173u);
L41bcd2:steps+=3;
r7=(112u+r4);
r6=(76u+r4);
{u32 t=4323920u,p=r4-4;ST(u32,4,p,4308191u,4308186u);r4=p;pc=t;goto out;}
L41bcdf:steps+=2;
r0=LD(u32,4,(76u+r4),4308191u);
{if(steps>=X->end){pc=4308134u;goto out_flags;}goto L41bca6;}
L41bce5:steps+=2;
{u32 x=LD(u8,1,(75u+r4),4308197u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bdd2;
L41bcf0:steps+=4;
r0=LD(u32,4,(4u+r3),4308208u);
r6=LD(u32,4,(0u+r0),4308211u);
ST(u32,4,(80u+r4),r6,4308213u);
r4=(0u+r4);
L41bd00:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),4308226u);
if(zf)goto L41bd0c;
L41bd07:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4308236u,4308231u);r4=p;pc=t;goto out;}
L41bd0c:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bd5b;
L41bd10:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4308240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41bd1a;
L41bd15:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4308250u,4308245u);r4=p;pc=t;goto out;}
L41bd1a:steps+=7;
r0=(8u+r6);
r6=LD(u32,4,(384u+r5),4308253u);
r2=LD(u32,4,(4u+r6),4308259u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4308262u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4308263u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4308264u);r4=p;}
{u32 t=4336000u,p=r4-4;ST(u32,4,p,4308270u,4308265u);r4=p;pc=t;goto out;}
L41bd2e:steps+=3;
r1=(380u+r5);
r7=r0;
{u32 t=4336064u,p=r4-4;ST(u32,4,p,4308283u,4308278u);r4=p;pc=t;goto out;}
L41bd3b:steps+=6;
ST(u32,4,(4u+r6),r7,4308283u);
r0=LD(u32,4,(4u+r7),4308286u);
r6=LD(u32,4,(80u+r4),4308289u);
ST(u32,4,(0u+r0),r7,4308293u);
{u32 x=r6,y=(LD(u32,4,(4u+r3),4308295u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41bd51;
L41bd4c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4308305u,4308300u);r4=p;pc=t;goto out;}
L41bd51:steps+=4;
r1=LD(u32,4,(0u+r6),4308305u);
ST(u32,4,(80u+r4),r1,4308307u);
r6=r1;
{if(steps>=X->end){pc=4308224u;goto out_flags;}goto L41bd00;}
L41bd5b:steps+=2;
r6=r3;
{u32 t=4323344u,p=r4-4;ST(u32,4,p,4308322u,4308317u);r4=p;pc=t;goto out;}
L41bd62:steps+=2;
{u32 x=LD(u8,1,(224u+r5),4308322u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bdd2;
L41bd6b:steps+=2;
{u32 x=LD(u8,1,(231u+r5),4308331u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41bdd2;
L41bd74:steps+=4;
r2=LD(u32,4,(364u+r5),4308340u);
r1=r2;
ST(u8,1,(224u+r5),0u,4308348u);
{u32 t=4519296u,p=r4-4;ST(u32,4,p,4308360u,4308355u);r4=p;pc=t;goto out;}
L41bd88:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41bdcb;
L41bd8c:steps+=3;
{u32 x=8044252u,p=r4-4;ST(u32,4,p,x,4308364u);r4=p;}
r1=(88u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4308378u,4308373u);r4=p;pc=t;goto out;}
L41bd9a:steps+=4;
r2=(84u+r4);
r6=(420u+r4);
ST(u32,4,(1024u+r4),1u,4308389u);
{u32 t=7125168u,p=r4-4;ST(u32,4,p,4308405u,4308400u);r4=p;pc=t;goto out;}
L41bdb5:steps+=3;
r1=(84u+r4);
ST(u32,4,(1024u+r4),4294967295u,4308409u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4308425u,4308420u);r4=p;pc=t;goto out;}
L41bdc9:steps+=1;
goto L41bdd2;
L41bdcb:steps+=1;
ST(u8,1,(2321u+r2),1u,4308427u);
L41bdd2:steps+=5;
r2=LD(u32,4,(8546644u),4308434u);
{u32 x=LD(u32,4,(472u+r2),4308440u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=LD(u8,1,(231u+r5),4308450u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41be6a;
L41bdeb:steps+=2;
{u32 x=LD(u8,1,(237u+r5),4308459u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41be29;
L41bdf4:steps+=2;
r1=LD(u32,4,(364u+r5),4308468u);
{u32 t=5563376u,p=r4-4;ST(u32,4,p,4308479u,4308474u);r4=p;pc=t;goto out;}
L41bdff:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41be29;
L41be03:steps+=3;
r0=LD(u32,4,(40u+r5),4308483u);
{u32 x=r0,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L41be12;
L41be0d:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L41be12:steps+=1;
if(!zf)goto L41be26;
L41be14:steps+=2;
{u32 x=LD(u8,1,(236u+r5),4308500u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41be29;
L41be1d:steps+=2;
{u32 x=LD(u32,4,(288u+r5),4308509u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41be29;
L41be26:steps+=2;

goto L41be45;
L41be29:steps+=8;
r1=LD(u32,4,(8546544u),4308521u);
r2=LD(u32,4,(0u+r1),4308527u);
r2=LD(u32,4,(32u+r2),4308529u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4308532u);r4=p;}
{u32 x=8039504u,p=r4-4;ST(u32,4,p,x,4308534u);r4=p;}
r0=(428u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4308546u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4308549u,4308547u);r4=p;pc=t;goto out;}
L41be45:steps+=2;
{u32 x=LD(u8,1,(226u+r5),4308549u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41be6a;
L41be4e:steps+=8;
r1=LD(u32,4,(8546544u),4308558u);
r0=LD(u32,4,(0u+r1),4308564u);
r0=LD(u32,4,(32u+r0),4308566u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4308569u);r4=p;}
{u32 x=8044292u,p=r4-4;ST(u32,4,p,x,4308571u);r4=p;}
r2=(700u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4308583u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4308586u,4308584u);r4=p;pc=t;goto out;}
L41be6a:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41be86;
L41be6e:steps+=7;
r0=LD(u32,4,(16u+r5),4308590u);
r1=LD(u32,4,(228u+r0),4308593u);
r2=LD(u32,4,(224u+r0),4308599u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4308605u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4308606u);r4=p;}
r7=r5;
{u32 t=4295360u,p=r4-4;ST(u32,4,p,4308614u,4308609u);r4=p;pc=t;goto out;}
L41be86:steps+=3;
r1=LD(u32,4,(364u+r5),4308614u);
{u32 x=LD(u8,1,(1464u+r1),4308620u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41bf44;
L41be99:steps+=2;
{u32 x=LD(u8,1,(231u+r5),4308633u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41bef8;
L41bea2:steps+=2;
{u32 x=LD(u8,1,(237u+r5),4308642u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bed7;
L41beab:steps+=1;
{u32 t=5563376u,p=r4-4;ST(u32,4,p,4308656u,4308651u);r4=p;pc=t;goto out;}
L41beb0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bed7;
L41beb4:steps+=3;
r0=LD(u32,4,(40u+r5),4308660u);
{u32 x=r0,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L41bec3;
L41bebe:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L41bec3:steps+=1;
if(!zf)goto L41bf44;
L41bec5:steps+=2;
{u32 x=LD(u8,1,(236u+r5),4308677u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bed7;
L41bece:steps+=2;
{u32 x=LD(u32,4,(288u+r5),4308686u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41bf44;
L41bed7:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4308695u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308695u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8546544u),4308697u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4308706u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308706u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=8044316u,p=r4-4;ST(u32,4,p,x,4308709u);r4=p;}
r6=(296u+r4);
{u32 t=4350896u,p=r4-4;ST(u32,4,p,4308726u,4308721u);r4=p;pc=t;goto out;}
L41bef6:steps+=1;
goto L41bf44;
L41bef8:steps+=3;
{u32 x=8044324u,p=r4-4;ST(u32,4,p,x,4308728u);r4=p;}
r1=(124u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4308742u,4308737u);r4=p;pc=t;goto out;}
L41bf06:steps+=8;
ST(u32,4,(1024u+r4),2u,4308742u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4308753u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308753u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4308758u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308758u;}LOAD_REGS;LOAD_FLAGS;
r1=(128u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4308768u);r4=p;}
r6=(296u+r4);
{u32 t=4350944u,p=r4-4;ST(u32,4,p,4308781u,4308776u);r4=p;pc=t;goto out;}
L41bf2d:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(120u+r4);
ST(u32,4,(1024u+r4),4294967295u,4308788u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4308804u,4308799u);r4=p;pc=t;goto out;}
L41bf44:steps+=2;
{u32 x=LD(u8,1,(236u+r5),4308804u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bfe2;
L41bf51:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4308817u;if(X->exec(X->cpu,4,67422396612908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308817u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4308823u;if(X->exec(X->cpu,18,70239903328696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308823u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4308829u;if(X->exec(X->cpu,5,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308829u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4308833u;if(X->exec(X->cpu,4,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308833u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4308837u;if(X->exec(X->cpu,30,67422396612908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308837u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4308843u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308843u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4308845u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308845u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4308847u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308847u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L41c035;
L41bf7a:steps+=2;
{u32 x=LD(u32,4,(288u+r5),4308858u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41bf9f;
L41bf83:steps+=8;
r1=LD(u32,4,(8546544u),4308867u);
r2=LD(u32,4,(0u+r1),4308873u);
r2=LD(u32,4,(32u+r2),4308875u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4308878u);r4=p;}
{u32 x=8044344u,p=r4-4;ST(u32,4,p,x,4308880u);r4=p;}
r0=(564u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4308892u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4308895u,4308893u);r4=p;pc=t;goto out;}
L41bf9f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4308895u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308895u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(288u+r5),4308897u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(288u+r5),z,4308897u);}
{u32 x=LD(u32,4,(288u+r5),4308904u),y=(300u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4308914u;if(X->exec(X->cpu,5,67422396612908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308914u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of))goto L41c035;
L41bfba:steps+=5;
r2=LD(u32,4,(0u+r5),4308922u);
r0=LD(u32,4,(68u+r2),4308925u);
r1=r5;
ST(u8,1,(236u+r5),0u,4308930u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4308939u,4308937u);r4=p;pc=t;goto out;}
L41bfcb:steps+=10;
r1=LD(u32,4,(1016u+r4),4308939u);
ST(u32,4,(0u+X->fs),r1,4308946u);
{u32 x=LD(u32,4,r4,4308953u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4308954u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4308955u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4308956u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4308957u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4308960u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4308961u);r4+=4;goto out;}
L41bfe2:steps+=2;
{u32 x=LD(u8,1,(237u+r5),4308962u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c035;
L41bfeb:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4308971u;if(X->exec(X->cpu,4,67422396612908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308971u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4308977u;if(X->exec(X->cpu,32,70239903328688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308977u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4308983u;if(X->exec(X->cpu,5,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308983u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4308987u;if(X->exec(X->cpu,4,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308987u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4308991u;if(X->exec(X->cpu,30,67422396612908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308991u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4308997u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308997u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4308999u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4308999u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4309001u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4309001u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c035;
L41c010:steps+=8;
r1=LD(u32,4,(8546544u),4309008u);
r0=LD(u32,4,(0u+r1),4309014u);
r0=LD(u32,4,(32u+r0),4309016u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4309019u);r4=p;}
{u32 x=8044360u,p=r4-4;ST(u32,4,p,x,4309021u);r4=p;}
r2=(836u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4309033u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4309036u,4309034u);r4=p;pc=t;goto out;}
L41c02c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4309036u);r4=p;}
r1=r5;
{u32 t=4321104u,p=r4-4;ST(u32,4,p,4309045u,4309040u);r4=p;pc=t;goto out;}
L41c035:steps+=4;
r2=LD(u32,4,(0u+r5),4309045u);
r0=LD(u32,4,(68u+r2),4309048u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4309055u,4309053u);r4=p;pc=t;goto out;}
L41c03f:steps+=10;
r1=LD(u32,4,(1016u+r4),4309055u);
ST(u32,4,(0u+X->fs),r1,4309062u);
{u32 x=LD(u32,4,r4,4309069u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4309070u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4309071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4309072u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4309073u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4309076u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4309077u);r4+=4;goto out;}
L41c056:steps+=2;
r1=LD(u32,4,(364u+r5),4309078u);
{u32 t=4519296u,p=r4-4;ST(u32,4,p,4309089u,4309084u);r4=p;pc=t;goto out;}
L41c061:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c06f;
L41c065:steps+=4;
r2=LD(u32,4,(0u+r5),4309093u);
r0=LD(u32,4,(68u+r2),4309096u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4309103u,4309101u);r4=p;pc=t;goto out;}
L41c06f:steps+=2;
{u32 x=LD(u32,4,(252u+r5),4309103u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41c0a4;
L41c078:steps+=3;
r6=140u;
{u32 x=LD(u32,4,(292u+r5),4309117u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41c0a4;
L41c085:steps+=4;
r2=LD(u32,4,(0u+r5),4309125u);
r0=LD(u32,4,(68u+r2),4309128u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4309135u,4309133u);r4=p;pc=t;goto out;}
L41c08f:steps+=3;
{u32 x=LD(u32,4,(292u+r5),4309135u),y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(292u+r5),z,4309135u);}
{u32 x=LD(u32,4,(292u+r5),4309142u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41c0a4;
L41c09e:steps+=1;
ST(u32,4,(292u+r5),r6,4309150u);
L41c0a4:steps+=10;
r1=LD(u32,4,(1016u+r4),4309156u);
ST(u32,4,(0u+X->fs),r1,4309163u);
{u32 x=LD(u32,4,r4,4309170u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4309171u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4309172u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4309173u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4309174u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4309177u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4309178u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41c0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4309184u:goto L41c0c0;
case 4309248u:goto L41c100;
case 4309263u:goto L41c10f;
case 4309276u:goto L41c11c;
case 4309285u:goto L41c125;
case 4309299u:goto L41c133;
case 4309331u:goto L41c153;
case 4309354u:goto L41c16a;
case 4309364u:goto L41c174;
case 4309373u:goto L41c17d;
case 4309384u:goto L41c188;
case 4309388u:goto L41c18c;
case 4309399u:goto L41c197;
case 4309404u:goto L41c19c;
case 4309406u:goto L41c19e;
case 4309415u:goto L41c1a7;
case 4309424u:goto L41c1b0;
case 4309447u:goto L41c1c7;
default:goto out_flags;}
L41c0c0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4309184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4309190u);r4=p;}
{u32 x=7873307u,p=r4-4;ST(u32,4,p,x,4309192u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4309197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309203u);r4=p;}
{u32 x=r4,y=(172u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4309210u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4309211u);r4=p;}
r0=LD(u32,4,(8474856u),4309212u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309219u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4309227u);
r7=r1;
{u32 x=LD(u32,4,(252u+r7),4309235u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41c1c7;
L41c100:steps+=3;
r0=LD(u32,4,(364u+r7),4309248u);
{u32 x=LD(u8,1,(2323u+r0),4309254u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c11c;
L41c10f:steps+=2;
{u32 x=LD(u32,4,(2108u+r0),4309263u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c1c7;
L41c11c:steps+=2;
{u32 x=LD(u8,1,(231u+r7),4309276u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c16a;
L41c125:steps+=3;
{u32 x=8044324u,p=r4-4;ST(u32,4,p,x,4309285u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4309299u,4309294u);r4=p;pc=t;goto out;}
L41c133:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4309299u;if(X->exec(X->cpu,4,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4309299u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4309302u);r4=p;}
ST(u32,4,(196u+r4),0u,4309303u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4309314u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4309314u;}LOAD_REGS;LOAD_FLAGS;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309321u);r4=p;}
r6=(52u+r4);
{u32 t=4351008u,p=r4-4;ST(u32,4,p,4309331u,4309326u);r4=p;pc=t;goto out;}
L41c153:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(16u+r4);
ST(u32,4,(192u+r4),4294967295u,4309338u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4309354u,4309349u);r4=p;pc=t;goto out;}
L41c16a:steps+=3;
r2=LD(u32,4,(8546544u),4309354u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c1c7;
L41c174:steps+=2;
{u32 x=LD(u8,1,(237u+r7),4309364u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c1b0;
L41c17d:steps+=2;
r1=LD(u32,4,(364u+r7),4309373u);
{u32 t=5563376u,p=r4-4;ST(u32,4,p,4309384u,4309379u);r4=p;pc=t;goto out;}
L41c188:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c1b0;
L41c18c:steps+=3;
r1=LD(u32,4,(40u+r7),4309388u);
{u32 x=r1,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf)goto L41c19c;
L41c197:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L41c19c:steps+=1;
if(!zf)goto L41c1c7;
L41c19e:steps+=2;
{u32 x=LD(u8,1,(236u+r7),4309406u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c1b0;
L41c1a7:steps+=2;
{u32 x=LD(u32,4,(288u+r7),4309415u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41c1c7;
L41c1b0:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4309424u;if(X->exec(X->cpu,4,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4309424u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4309427u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4309428u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4309428u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=8044316u,p=r4-4;ST(u32,4,p,x,4309431u);r4=p;}
r6=(52u+r4);
r1=r2;
{u32 t=4350672u,p=r4-4;ST(u32,4,p,4309447u,4309442u);r4=p;pc=t;goto out;}
L41c1c7:steps+=8;
r1=LD(u32,4,(184u+r4),4309447u);
ST(u32,4,(0u+X->fs),r1,4309454u);
{u32 x=LD(u32,4,r4,4309461u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4309462u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4309463u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4309466u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4309467u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41c1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4309472u:goto L41c1e0;
case 4309509u:goto L41c205;
case 4309518u:goto L41c20e;
case 4309527u:goto L41c217;
case 4309534u:goto L41c21e;
case 4309536u:goto L41c220;
case 4309549u:goto L41c22d;
case 4309558u:goto L41c236;
case 4309571u:goto L41c243;
case 4309584u:goto L41c250;
case 4309597u:goto L41c25d;
case 4309613u:goto L41c26d;
case 4309623u:goto L41c277;
case 4309628u:goto L41c27c;
case 4309632u:goto L41c280;
case 4309657u:goto L41c299;
case 4309662u:goto L41c29e;
case 4309681u:goto L41c2b1;
case 4309709u:goto L41c2cd;
case 4309722u:goto L41c2da;
case 4309730u:goto L41c2e2;
case 4309755u:goto L41c2fb;
case 4309765u:goto L41c305;
case 4309769u:goto L41c309;
case 4309799u:goto L41c327;
case 4309805u:goto L41c32d;
case 4309813u:goto L41c335;
case 4309817u:goto L41c339;
case 4309845u:goto L41c355;
case 4309858u:goto L41c362;
case 4309862u:goto L41c366;
case 4309892u:goto L41c384;
case 4309898u:goto L41c38a;
case 4309902u:goto L41c38e;
case 4309906u:goto L41c392;
case 4309931u:goto L41c3ab;
case 4309941u:goto L41c3b5;
case 4309945u:goto L41c3b9;
case 4309975u:goto L41c3d7;
case 4309981u:goto L41c3dd;
case 4309985u:goto L41c3e1;
case 4310012u:goto L41c3fc;
case 4310016u:goto L41c400;
case 4310034u:goto L41c412;
default:goto out_flags;}
L41c1e0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4309472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(412u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4309484u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4309485u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4309486u);r4=p;}
r7=r1;
r1=LD(u32,4,(364u+r7),4309489u);
r0=LD(u32,4,(2088u+r1),4309495u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,4309503u);
if(zf)goto L41c22d;
L41c205:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4309509u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c21e;
L41c20e:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4309518u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c21e;
L41c217:steps+=2;
r0=1u;
goto L41c220;
L41c21e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L41c220:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c412;
L41c22d:steps+=2;
{u32 x=LD(u8,1,(2323u+r1),4309549u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c243;
L41c236:steps+=2;
{u32 x=LD(u32,4,(2108u+r1),4309558u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c412;
L41c243:steps+=2;
{u32 x=LD(u8,1,(237u+r7),4309571u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c412;
L41c250:steps+=2;
{u32 x=LD(u8,1,(2332u+r1),4309584u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c412;
L41c25d:steps+=3;
{u32 x=LD(u8,1,(231u+r7),4309597u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(12u+r5),4309604u);
if(!zf)goto L41c400;
L41c26d:steps+=2;
{u32 x=LD(u32,4,(16u+r5),4309613u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c400;
L41c277:steps+=1;
{u32 t=4277648u,p=r4-4;ST(u32,4,p,4309628u,4309623u);r4=p;pc=t;goto out;}
L41c27c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c29e;
L41c280:steps+=7;
r0=LD(u32,4,(8u+r5),4309632u);
r1=LD(u32,4,(8546544u),4309635u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4309641u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309642u);r4=p;}
{u32 x=8044380u,p=r4-4;ST(u32,4,p,x,4309643u);r4=p;}
r6=(28u+r4);
{u32 t=4256944u,p=r4-4;ST(u32,4,p,4309657u,4309652u);r4=p;pc=t;goto out;}
L41c299:steps+=1;
goto L41c400;
L41c29e:steps+=3;
r1=LD(u32,4,(364u+r7),4309662u);
{u32 x=LD(u8,1,(2414u+r1),4309668u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c400;
L41c2b1:steps+=8;
r1=LD(u32,4,(8546544u),4309681u);
r2=LD(u32,4,(0u+r1),4309687u);
r2=LD(u32,4,(32u+r2),4309689u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4309692u);r4=p;}
{u32 x=8044400u,p=r4-4;ST(u32,4,p,x,4309694u);r4=p;}
r0=(160u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309706u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4309709u,4309707u);r4=p;pc=t;goto out;}
L41c2cd:steps+=3;
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309716u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4309722u,4309717u);r4=p;pc=t;goto out;}
L41c2da:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c400;
L41c2e2:steps+=8;
r1=LD(u32,4,(8546544u),4309730u);
r2=LD(u32,4,(0u+r1),4309736u);
r2=LD(u32,4,(32u+r2),4309738u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4309741u);r4=p;}
{u32 x=8044412u,p=r4-4;ST(u32,4,p,x,4309743u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309752u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4309755u,4309753u);r4=p;pc=t;goto out;}
L41c2fb:steps+=3;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309759u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4309765u,4309760u);r4=p;pc=t;goto out;}
L41c305:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c339;
L41c309:steps+=8;
r1=LD(u32,4,(8u+r5),4309769u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4309772u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4309774u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4309775u);r4=p;}
r1=LD(u32,4,(8546544u),4309776u);
{u32 x=8044424u,p=r4-4;ST(u32,4,p,x,4309782u);r4=p;}
r7=(304u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,4309799u,4309794u);r4=p;pc=t;goto out;}
L41c327:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309799u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4309805u,4309800u);r4=p;pc=t;goto out;}
L41c32d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c3e1;
L41c335:steps+=1;
r7=LD(u32,4,(12u+r4),4309813u);
L41c339:steps+=8;
r1=LD(u32,4,(8546544u),4309817u);
r2=LD(u32,4,(0u+r1),4309823u);
r2=LD(u32,4,(32u+r2),4309825u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4309828u);r4=p;}
{u32 x=8044444u,p=r4-4;ST(u32,4,p,x,4309830u);r4=p;}
r0=(160u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309842u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4309845u,4309843u);r4=p;pc=t;goto out;}
L41c355:steps+=3;
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309852u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4309858u,4309853u);r4=p;pc=t;goto out;}
L41c362:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c392;
L41c366:steps+=8;
r1=LD(u32,4,(8u+r5),4309862u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4309865u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4309867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4309868u);r4=p;}
r1=LD(u32,4,(8546544u),4309869u);
{u32 x=8044424u,p=r4-4;ST(u32,4,p,x,4309875u);r4=p;}
r7=(304u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,4309892u,4309887u);r4=p;pc=t;goto out;}
L41c384:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309892u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4309898u,4309893u);r4=p;pc=t;goto out;}
L41c38a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c3e1;
L41c38e:steps+=1;
r7=LD(u32,4,(12u+r4),4309902u);
L41c392:steps+=8;
r1=LD(u32,4,(8546544u),4309906u);
r2=LD(u32,4,(0u+r1),4309912u);
r2=LD(u32,4,(32u+r2),4309914u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4309917u);r4=p;}
{u32 x=8044456u,p=r4-4;ST(u32,4,p,x,4309919u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309928u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4309931u,4309929u);r4=p;pc=t;goto out;}
L41c3ab:steps+=3;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309935u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4309941u,4309936u);r4=p;pc=t;goto out;}
L41c3b5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c400;
L41c3b9:steps+=8;
r1=LD(u32,4,(8u+r5),4309945u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4309948u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4309950u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4309951u);r4=p;}
r1=LD(u32,4,(8546544u),4309952u);
{u32 x=8044424u,p=r4-4;ST(u32,4,p,x,4309958u);r4=p;}
r7=(304u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,4309975u,4309970u);r4=p;pc=t;goto out;}
L41c3d7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309975u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4309981u,4309976u);r4=p;pc=t;goto out;}
L41c3dd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c3fc;
L41c3e1:steps+=7;
r2=LD(u32,4,(12u+r4),4309985u);
r1=LD(u32,4,(364u+r2),4309989u);
r0=LD(u32,4,(0u+r1),4309995u);
r2=LD(u32,4,(8540180u),4309997u);
r0=LD(u32,4,(216u+r0),4310003u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4310009u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4310012u,4310010u);r4=p;pc=t;goto out;}
L41c3fc:steps+=1;
r7=LD(u32,4,(12u+r4),4310012u);
L41c400:steps+=8;
r1=LD(u32,4,(16u+r5),4310016u);
r2=LD(u32,4,(8u+r5),4310019u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4310022u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4310023u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4310025u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4310026u);r4=p;}
r1=r7;
{u32 t=4245664u,p=r4-4;ST(u32,4,p,4310034u,4310029u);r4=p;pc=t;goto out;}
L41c412:steps+=6;
{u32 x=LD(u32,4,r4,4310034u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4310035u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4310036u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4310039u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4310040u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41c420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4310048u:goto L41c420;
case 4310108u:goto L41c45c;
case 4310117u:goto L41c465;
case 4310132u:goto L41c474;
case 4310145u:goto L41c481;
case 4310158u:goto L41c48e;
case 4310171u:goto L41c49b;
case 4310180u:goto L41c4a4;
case 4310191u:goto L41c4af;
case 4310215u:goto L41c4c7;
case 4310230u:goto L41c4d6;
case 4310235u:goto L41c4db;
case 4310243u:goto L41c4e3;
case 4310274u:goto L41c502;
case 4310287u:goto L41c50f;
case 4310300u:goto L41c51c;
case 4310313u:goto L41c529;
case 4310327u:goto L41c537;
case 4310332u:goto L41c53c;
case 4310340u:goto L41c544;
case 4310357u:goto L41c555;
case 4310378u:goto L41c56a;
case 4310395u:goto L41c57b;
case 4310416u:goto L41c590;
case 4310435u:goto L41c5a3;
case 4310463u:goto L41c5bf;
case 4310476u:goto L41c5cc;
case 4310484u:goto L41c5d4;
case 4310500u:goto L41c5e4;
case 4310522u:goto L41c5fa;
case 4310535u:goto L41c607;
case 4310543u:goto L41c60f;
case 4310550u:goto L41c616;
case 4310578u:goto L41c632;
case 4310603u:goto L41c64b;
case 4310613u:goto L41c655;
case 4310621u:goto L41c65d;
case 4310632u:goto L41c668;
case 4310645u:goto L41c675;
case 4310676u:goto L41c694;
case 4310681u:goto L41c699;
case 4310687u:goto L41c69f;
case 4310695u:goto L41c6a7;
case 4310704u:goto L41c6b0;
case 4310710u:goto L41c6b6;
case 4310716u:goto L41c6bc;
case 4310723u:goto L41c6c3;
case 4310725u:goto L41c6c5;
case 4310735u:goto L41c6cf;
case 4310741u:goto L41c6d5;
case 4310749u:goto L41c6dd;
case 4310751u:goto L41c6df;
case 4310758u:goto L41c6e6;
case 4310762u:goto L41c6ea;
case 4310772u:goto L41c6f4;
case 4310794u:goto L41c70a;
case 4310796u:goto L41c70c;
case 4310800u:goto L41c710;
case 4310807u:goto L41c717;
case 4310822u:goto L41c726;
case 4310828u:goto L41c72c;
case 4310838u:goto L41c736;
case 4310843u:goto L41c73b;
case 4310866u:goto L41c752;
case 4310890u:goto L41c76a;
case 4310894u:goto L41c76e;
case 4310908u:goto L41c77c;
case 4310942u:goto L41c79e;
case 4310954u:goto L41c7aa;
default:goto out_flags;}
L41c420:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4310048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4310054u);r4=p;}
{u32 x=7906715u,p=r4-4;ST(u32,4,p,x,4310056u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4310061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310067u);r4=p;}
{u32 x=r4,y=(984u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4310074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4310075u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4310076u);r4=p;}
r0=LD(u32,4,(8474856u),4310077u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310084u);r4=p;}
r0=(1000u+r4);
ST(u32,4,(0u+X->fs),r0,4310092u);
r7=r1;
r2=LD(u32,4,(16u+r5),4310100u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c465;
L41c45c:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c7aa;
L41c465:steps+=3;
r1=LD(u32,4,(364u+r7),4310117u);
{u32 x=LD(u8,1,(2323u+r1),4310123u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c481;
L41c474:steps+=2;
{u32 x=LD(u32,4,(2108u+r1),4310132u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c7aa;
L41c481:steps+=2;
{u32 x=LD(u8,1,(237u+r7),4310145u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c7aa;
L41c48e:steps+=2;
{u32 x=LD(u8,1,(2332u+r1),4310158u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c7aa;
L41c49b:steps+=2;
{u32 x=LD(u32,4,(252u+r7),4310171u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c4c7;
L41c4a4:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4310180u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4310182u);r4=p;}
r1=r7;
{u32 t=4302576u,p=r4-4;ST(u32,4,p,4310191u,4310186u);r4=p;pc=t;goto out;}
L41c4af:steps+=9;
r1=LD(u32,4,(1000u+r4),4310191u);
ST(u32,4,(0u+X->fs),r1,4310198u);
{u32 x=LD(u32,4,r4,4310205u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4310206u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4310207u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4310208u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4310211u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4310212u);r4+=16;goto out;}
L41c4c7:steps+=3;
r0=LD(u32,4,(260u+r7),4310215u);
{u32 x=r0,y=(LD(u32,4,(40u+r7),4310221u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c7aa;
L41c4d6:steps+=1;
{u32 t=4519296u,p=r4-4;ST(u32,4,p,4310235u,4310230u);r4=p;pc=t;goto out;}
L41c4db:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c7aa;
L41c4e3:steps+=10;
r1=LD(u32,4,(364u+r7),4310243u);
r1=LD(u32,4,(2404u+r1),4310249u);
r6=LD(u32,4,(12u+r5),4310255u);
r0=LD(u32,4,(0u+r1),4310258u);
r3=LD(u32,4,(8u+r5),4310260u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4310263u);r4=p;}
r2=LD(u32,4,(216u+r0),4310264u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4310270u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4310271u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4310274u,4310272u);r4=p;pc=t;goto out;}
L41c502:steps+=2;
{u32 x=LD(u8,1,(224u+r7),4310274u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c7aa;
L41c50f:steps+=2;
{u32 x=LD(u8,1,(226u+r7),4310287u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c6b0;
L41c51c:steps+=2;
{u32 x=LD(u8,1,(231u+r7),4310300u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c6b0;
L41c529:steps+=3;
r1=LD(u32,4,(8546544u),4310313u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c6b6;
L41c537:steps+=1;
{u32 t=4279184u,p=r4-4;ST(u32,4,p,4310332u,4310327u);r4=p;pc=t;goto out;}
L41c53c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c6b0;
L41c544:steps+=4;
r0=LD(u32,4,(240u+r7),4310340u);
r1=(4294967281u+r0);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41c6b0;
L41c555:steps+=5;
r2=LD(u32,4,(272u+r7),4310357u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=(15u+r2+(r0<<0));
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41c6b0;
L41c56a:steps+=4;
r0=LD(u32,4,(244u+r7),4310378u);
r1=(4294967281u+r0);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41c6b0;
L41c57b:steps+=5;
r2=LD(u32,4,(276u+r7),4310395u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=(15u+r2+(r0<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41c6b0;
L41c590:steps+=3;
r1=LD(u32,4,(364u+r7),4310416u);
{u32 x=LD(u8,1,(2414u+r1),4310422u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c699;
L41c5a3:steps+=8;
r1=LD(u32,4,(8546544u),4310435u);
r2=LD(u32,4,(0u+r1),4310441u);
r2=LD(u32,4,(32u+r2),4310443u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4310446u);r4=p;}
{u32 x=8044468u,p=r4-4;ST(u32,4,p,x,4310448u);r4=p;}
r0=(596u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310460u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4310463u,4310461u);r4=p;pc=t;goto out;}
L41c5bf:steps+=3;
r0=(588u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310470u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4310476u,4310471u);r4=p;pc=t;goto out;}
L41c5cc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c699;
L41c5d4:steps+=3;
r1=LD(u32,4,(8546544u),4310484u);
{u32 x=LD(u32,4,(48u+r1),4310490u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c69f;
L41c5e4:steps+=7;
r2=LD(u32,4,(0u+r1),4310500u);
r2=LD(u32,4,(32u+r2),4310502u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4310505u);r4=p;}
{u32 x=8044488u,p=r4-4;ST(u32,4,p,x,4310507u);r4=p;}
r0=(324u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310519u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4310522u,4310520u);r4=p;pc=t;goto out;}
L41c5fa:steps+=3;
r0=(316u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310529u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4310535u,4310530u);r4=p;pc=t;goto out;}
L41c607:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c699;
L41c60f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4310543u);r4=p;}
{u32 t=4828304u,p=r4-4;ST(u32,4,p,4310550u,4310545u);r4=p;pc=t;goto out;}
L41c616:steps+=8;
r1=LD(u32,4,(8546544u),4310550u);
r2=LD(u32,4,(0u+r1),4310556u);
r2=LD(u32,4,(32u+r2),4310558u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4310561u);r4=p;}
{u32 x=8044508u,p=r4-4;ST(u32,4,p,x,4310563u);r4=p;}
r0=(188u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310575u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4310578u,4310576u);r4=p;pc=t;goto out;}
L41c632:steps+=8;
r1=LD(u32,4,(8546544u),4310578u);
r0=LD(u32,4,(0u+r1),4310584u);
r0=LD(u32,4,(32u+r0),4310586u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4310589u);r4=p;}
{u32 x=8043876u,p=r4-4;ST(u32,4,p,x,4310591u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4310600u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4310603u,4310601u);r4=p;pc=t;goto out;}
L41c64b:steps+=3;
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4310607u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4310613u,4310608u);r4=p;pc=t;goto out;}
L41c655:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c726;
L41c65d:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4310621u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4310623u);r4=p;}
r1=r7;
{u32 t=4300896u,p=r4-4;ST(u32,4,p,4310632u,4310627u);r4=p;pc=t;goto out;}
L41c668:steps+=3;
r1=LD(u32,4,(364u+r7),4310632u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4310638u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4310645u,4310640u);r4=p;pc=t;goto out;}
L41c675:steps+=7;
r2=LD(u32,4,(364u+r7),4310645u);
r0=LD(u32,4,(800u+r2),4310651u);
r1=LD(u32,4,(228u+r0),4310657u);
r2=LD(u32,4,(224u+r0),4310663u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4310669u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4310670u);r4=p;}
{u32 t=4295360u,p=r4-4;ST(u32,4,p,4310676u,4310671u);r4=p;pc=t;goto out;}
L41c694:steps+=1;
goto L41c726;
L41c699:steps+=1;
r1=LD(u32,4,(8546544u),4310681u);
L41c69f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c72c;
L41c6a7:steps+=2;
r2=(180u+r4);
goto L41c717;
L41c6b0:steps+=1;
r1=LD(u32,4,(8546544u),4310704u);
L41c6b6:steps+=2;
{u32 x=LD(u32,4,(16u+r5),4310710u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41c6c5;
L41c6bc:steps+=2;
r1=r7;
{u32 t=4300336u,p=r4-4;ST(u32,4,p,4310723u,4310718u);r4=p;pc=t;goto out;}
L41c6c3:steps+=1;
goto L41c726;
L41c6c5:steps+=3;
r0=LD(u32,4,(428u+r7),4310725u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c70c;
L41c6cf:steps+=2;
{u32 x=LD(u8,1,(72u+r0),4310735u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c6df;
L41c6d5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310741u);r4=p;}
r1=r7;
{u32 t=4299152u,p=r4-4;ST(u32,4,p,4310749u,4310744u);r4=p;pc=t;goto out;}
L41c6dd:steps+=1;
goto L41c726;
L41c6df:steps+=2;
r1=r0;
{u32 t=4298208u,p=r4-4;ST(u32,4,p,4310758u,4310753u);r4=p;pc=t;goto out;}
L41c6e6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c726;
L41c6ea:steps+=3;
r1=LD(u32,4,(8546544u),4310762u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c72c;
L41c6f4:steps+=7;
r2=LD(u32,4,(0u+r1),4310772u);
r2=LD(u32,4,(32u+r2),4310774u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4310777u);r4=p;}
{u32 x=8044528u,p=r4-4;ST(u32,4,p,x,4310779u);r4=p;}
r0=(732u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310791u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4310794u,4310792u);r4=p;pc=t;goto out;}
L41c70a:steps+=1;
goto L41c726;
L41c70c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c72c;
L41c710:steps+=1;
r2=(860u+r4);
L41c717:steps+=6;
r0=LD(u32,4,(0u+r1),4310807u);
r0=LD(u32,4,(32u+r0),4310809u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4310812u);r4=p;}
{u32 x=8044528u,p=r4-4;ST(u32,4,p,x,4310814u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4310819u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4310822u,4310820u);r4=p;pc=t;goto out;}
L41c726:steps+=1;
r1=LD(u32,4,(8546544u),4310822u);
L41c72c:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(231u+r7),4310828u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c76e;
L41c736:steps+=2;
{u32 x=LD(u8,1,(56u+r1),4310838u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c76a;
L41c73b:steps+=7;
r2=LD(u32,4,(16u+r5),4310843u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4310846u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4310847u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4310848u);r4=p;}
{u32 x=8039612u,p=r4-4;ST(u32,4,p,x,4310849u);r4=p;}
r7=(468u+r4);
{u32 t=4257328u,p=r4-4;ST(u32,4,p,4310866u,4310861u);r4=p;pc=t;goto out;}
L41c752:steps+=9;
r1=LD(u32,4,(1000u+r4),4310866u);
ST(u32,4,(0u+X->fs),r1,4310873u);
{u32 x=LD(u32,4,r4,4310880u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4310881u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4310882u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4310883u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4310886u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4310887u);r4+=16;goto out;}
L41c76a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c7aa;
L41c76e:steps+=3;
{u32 x=8044552u,p=r4-4;ST(u32,4,p,x,4310894u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4310908u,4310903u);r4=p;pc=t;goto out;}
L41c77c:steps+=9;
r0=LD(u32,4,(16u+r5),4310908u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310911u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4310912u);r4=p;}
r1=(24u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4310917u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4310918u);r4=p;}
r6=(468u+r4);
ST(u32,4,(1024u+r4),0u,4310926u);
{u32 t=4351072u,p=r4-4;ST(u32,4,p,4310942u,4310937u);r4=p;pc=t;goto out;}
L41c79e:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(16u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4310954u,4310949u);r4=p;pc=t;goto out;}
L41c7aa:steps+=9;
r1=LD(u32,4,(1000u+r4),4310954u);
ST(u32,4,(0u+X->fs),r1,4310961u);
{u32 x=LD(u32,4,r4,4310968u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4310969u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4310970u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4310971u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4310974u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4310975u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41c7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4310992u:goto L41c7d0;
case 4311017u:goto L41c7e9;
case 4311033u:goto L41c7f9;
case 4311042u:goto L41c802;
case 4311051u:goto L41c80b;
case 4311058u:goto L41c812;
case 4311060u:goto L41c814;
case 4311073u:goto L41c821;
case 4311082u:goto L41c82a;
case 4311095u:goto L41c837;
case 4311108u:goto L41c844;
case 4311121u:goto L41c851;
case 4311147u:goto L41c86b;
case 4311154u:goto L41c872;
case 4311170u:goto L41c882;
case 4311174u:goto L41c886;
case 4311180u:goto L41c88c;
case 4311184u:goto L41c890;
case 4311193u:goto L41c899;
case 4311199u:goto L41c89f;
case 4311208u:goto L41c8a8;
case 4311221u:goto L41c8b5;
case 4311230u:goto L41c8be;
case 4311243u:goto L41c8cb;
case 4311260u:goto L41c8dc;
case 4311273u:goto L41c8e9;
case 4311290u:goto L41c8fa;
case 4311299u:goto L41c903;
case 4311303u:goto L41c907;
case 4311318u:goto L41c916;
case 4311323u:goto L41c91b;
case 4311327u:goto L41c91f;
case 4311340u:goto L41c92c;
case 4311349u:goto L41c935;
case 4311362u:goto L41c942;
case 4311367u:goto L41c947;
case 4311376u:goto L41c950;
case 4311385u:goto L41c959;
case 4311394u:goto L41c962;
case 4311403u:goto L41c96b;
case 4311410u:goto L41c972;
case 4311415u:goto L41c977;
case 4311422u:goto L41c97e;
default:goto out_flags;}
L41c7d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4310992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4310998u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4310999u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4311000u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4311001u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(252u+r7),4311004u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41c97e;
L41c7e9:steps+=4;
r1=LD(u32,4,(364u+r7),4311017u);
r0=LD(u32,4,(2088u+r1),4311023u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c821;
L41c7f9:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4311033u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c812;
L41c802:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4311042u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c812;
L41c80b:steps+=2;
r0=1u;
goto L41c814;
L41c812:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L41c814:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c97e;
L41c821:steps+=2;
{u32 x=LD(u8,1,(2323u+r1),4311073u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c837;
L41c82a:steps+=2;
{u32 x=LD(u32,4,(2108u+r1),4311082u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c97e;
L41c837:steps+=2;
{u32 x=LD(u8,1,(237u+r7),4311095u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c97e;
L41c844:steps+=2;
{u32 x=LD(u8,1,(2332u+r1),4311108u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c97e;
L41c851:steps+=9;
r3=LD(u32,4,(12u+r5),4311121u);
r6=LD(u32,4,(8u+r5),4311124u);
r0=r1;
r1=LD(u32,4,(2404u+r0),4311129u);
r2=LD(u32,4,(0u+r1),4311135u);
r0=LD(u32,4,(208u+r2),4311137u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4311143u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4311144u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4311147u,4311145u);r4=p;pc=t;goto out;}
L41c86b:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4311147u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4311148u);r4=p;}
{u32 t=4295360u,p=r4-4;ST(u32,4,p,4311154u,4311149u);r4=p;pc=t;goto out;}
L41c872:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(231u+r7),4311154u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8546544u),4311162u);
if(!zf)goto L41c890;
L41c882:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c88c;
L41c886:steps+=2;
{u32 x=LD(u8,1,(56u+r1),4311174u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c890;
L41c88c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c89f;
L41c890:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4311184u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4311185u);r4=p;}
r1=r7;
{u32 t=4245328u,p=r4-4;ST(u32,4,p,4311193u,4311188u);r4=p;pc=t;goto out;}
L41c899:steps+=1;
r1=LD(u32,4,(8546544u),4311193u);
L41c89f:steps+=2;
{u32 x=LD(u8,1,(228u+r7),4311199u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c8be;
L41c8a8:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4311208u);r4=p;}
r3=LD(u32,4,(364u+r7),4311209u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4311215u);r4=p;}
{u32 t=4506752u,p=r4-4;ST(u32,4,p,4311221u,4311216u);r4=p;pc=t;goto out;}
L41c8b5:steps+=2;
r1=LD(u32,4,(8546544u),4311221u);
r3=LD(u32,4,(12u+r5),4311227u);
L41c8be:steps+=4;
r0=LD(u32,4,(240u+r7),4311230u);
r2=(4294967281u+r0);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41c935;
L41c8cb:steps+=5;
r2=LD(u32,4,(272u+r7),4311243u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=(15u+r2+(r0<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41c935;
L41c8dc:steps+=4;
r0=LD(u32,4,(244u+r7),4311260u);
r2=(4294967281u+r0);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41c935;
L41c8e9:steps+=5;
r2=LD(u32,4,(276u+r7),4311273u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=(15u+r2+(r0<<0));
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41c935;
L41c8fa:steps+=2;
{u32 x=LD(u8,1,(231u+r7),4311290u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c97e;
L41c903:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c97e;
L41c907:steps+=3;
r2=LD(u32,4,(364u+r7),4311303u);
{u32 x=LD(u8,1,(2414u+r2),4311309u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c97e;
L41c916:steps+=1;
{u32 t=4279184u,p=r4-4;ST(u32,4,p,4311323u,4311318u);r4=p;pc=t;goto out;}
L41c91b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c97e;
L41c91f:steps+=3;
r1=LD(u32,4,(364u+r7),4311327u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4311333u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4311340u,4311335u);r4=p;pc=t;goto out;}
L41c92c:steps+=6;
{u32 x=LD(u32,4,r4,4311340u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4311341u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4311342u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4311345u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4311346u);r4+=12;goto out;}
L41c935:steps+=3;
r1=LD(u32,4,(364u+r7),4311349u);
r0=r1;
{u32 t=5557632u,p=r4-4;ST(u32,4,p,4311362u,4311357u);r4=p;pc=t;goto out;}
L41c942:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c959;
L41c947:steps+=2;
{u32 x=LD(u8,1,(231u+r7),4311367u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c962;
L41c950:steps+=2;
{u32 x=LD(u32,4,(428u+r7),4311376u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c977;
L41c959:steps+=2;
{u32 x=LD(u8,1,(231u+r7),4311385u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c97e;
L41c962:steps+=2;
{u32 x=LD(u32,4,(428u+r7),4311394u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c97e;
L41c96b:steps+=2;
r0=r1;
{u32 t=5557632u,p=r4-4;ST(u32,4,p,4311410u,4311405u);r4=p;pc=t;goto out;}
L41c972:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c97e;
L41c977:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4311415u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4311422u,4311417u);r4=p;pc=t;goto out;}
L41c97e:steps+=6;
{u32 x=LD(u32,4,r4,4311422u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4311423u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4311424u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4311427u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4311428u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41c990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4311440u:goto L41c990;
case 4311465u:goto L41c9a9;
case 4311478u:goto L41c9b6;
case 4311488u:goto L41c9c0;
case 4311515u:goto L41c9db;
case 4311530u:goto L41c9ea;
case 4311534u:goto L41c9ee;
case 4311539u:goto L41c9f3;
case 4311549u:goto L41c9fd;
case 4311553u:goto L41ca01;
case 4311558u:goto L41ca06;
case 4311563u:goto L41ca0b;
case 4311568u:goto L41ca10;
case 4311582u:goto L41ca1e;
case 4311597u:goto L41ca2d;
case 4311603u:goto L41ca33;
case 4311612u:goto L41ca3c;
case 4311617u:goto L41ca41;
case 4311621u:goto L41ca45;
case 4311627u:goto L41ca4b;
case 4311649u:goto L41ca61;
default:goto out_flags;}
L41c990:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4311440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4311449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4311450u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4311451u);r4=p;}
r7=r1;
r0=LD(u32,4,(4294967160u+r7),4311454u);
{u32 x=r0,y=(LD(u32,4,(84u+r7),4311460u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c9b6;
L41c9a9:steps+=7;
ST(u8,1,(57u+r7),1u,4311465u);
{u32 x=LD(u32,4,r4,4311469u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4311470u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4311471u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4311474u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4311475u);r4+=12;goto out;}
L41c9b6:steps+=2;
{u32 x=LD(u8,1,(61u+r7),4311478u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ca61;
L41c9c0:steps+=5;
r6=(192u+r7);
r3=(16u+r4);
r0=(24u+r4);
ST(u32,4,(16u+r4),2u,4311502u);
{u32 t=4322928u,p=r4-4;ST(u32,4,p,4311515u,4311510u);r4=p;pc=t;goto out;}
L41c9db:steps+=5;
r3=LD(u32,4,(24u+r4),4311515u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r6),4311521u);
ST(u32,4,(20u+r4),r1,4311524u);
if(zf)goto L41c9ee;
L41c9ea:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c9f3;
L41c9ee:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4311539u,4311534u);r4=p;pc=t;goto out;}
L41c9f3:steps+=3;
r6=LD(u32,4,(28u+r4),4311539u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),4311543u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ca4b;
L41c9fd:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ca06;
L41ca01:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4311558u,4311553u);r4=p;pc=t;goto out;}
L41ca06:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4311558u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ca10;
L41ca0b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4311568u,4311563u);r4=p;pc=t;goto out;}
L41ca10:steps+=4;
r2=LD(u32,4,(16u+r6),4311568u);
r0=LD(u32,4,(8u+r5),4311571u);
{u32 x=r0,y=(LD(u32,4,(136u+r2),4311574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ca4b;
L41ca1e:steps+=4;
r1=LD(u32,4,(100u+r7),4311582u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(96u+r7),4311585u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=LD(u32,4,(212u+r7),4311589u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41ca61;
L41ca2d:steps+=2;
{u32 x=LD(u8,1,(55u+r7),4311597u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ca45;
L41ca33:steps+=2;
{u32 x=LD(u32,4,(8546544u),4311603u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ca45;
L41ca3c:steps+=1;
{u32 t=4277456u,p=r4-4;ST(u32,4,p,4311617u,4311612u);r4=p;pc=t;goto out;}
L41ca41:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ca61;
L41ca45:steps+=2;
{u32 x=LD(u8,1,(54u+r7),4311621u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ca61;
L41ca4b:steps+=6;
r1=LD(u32,4,(8546708u),4311627u);
r2=LD(u32,4,(0u+r1),4311633u);
r0=LD(u32,4,(8539132u),4311635u);
r2=LD(u32,4,(216u+r2),4311640u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4311646u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4311649u,4311647u);r4=p;pc=t;goto out;}
L41ca61:steps+=6;
{u32 x=LD(u32,4,r4,4311649u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4311650u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4311651u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4311654u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4311655u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41ca70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4311664u:goto L41ca70;
case 4311692u:goto L41ca8c;
case 4311701u:goto L41ca95;
case 4311710u:goto L41ca9e;
case 4311717u:goto L41caa5;
case 4311719u:goto L41caa7;
case 4311732u:goto L41cab4;
case 4311742u:goto L41cabe;
case 4311748u:goto L41cac4;
case 4311761u:goto L41cad1;
case 4311776u:goto L41cae0;
case 4311787u:goto L41caeb;
case 4311796u:goto L41caf4;
case 4311804u:goto L41cafc;
case 4311809u:goto L41cb01;
case 4311814u:goto L41cb06;
case 4311820u:goto L41cb0c;
case 4311826u:goto L41cb12;
case 4311853u:goto L41cb2d;
case 4311864u:goto L41cb38;
case 4311873u:goto L41cb41;
case 4311885u:goto L41cb4d;
case 4311894u:goto L41cb56;
case 4311900u:goto L41cb5c;
case 4311906u:goto L41cb62;
case 4311913u:goto L41cb69;
default:goto out_flags;}
L41ca70:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4311664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4311670u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4311671u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4311672u);r4=p;}
r6=r1;
r3=LD(u32,4,(188u+r6),4311675u);
r0=LD(u32,4,(2088u+r3),4311681u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4311689u);r4=p;}
if(zf)goto L41cab4;
L41ca8c:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4311692u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41caa5;
L41ca95:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4311701u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41caa5;
L41ca9e:steps+=2;
r0=1u;
goto L41caa7;
L41caa5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L41caa7:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cb69;
L41cab4:steps+=2;
{u32 x=LD(u8,1,(61u+r6),4311732u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cb69;
L41cabe:steps+=2;
{u32 x=LD(u8,1,(57u+r6),4311742u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41cad1;
L41cac4:steps+=7;
ST(u8,1,(57u+r6),0u,4311748u);
{u32 x=LD(u32,4,r4,4311752u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4311753u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4311754u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4311757u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4311758u);r4+=8;goto out;}
L41cad1:steps+=3;
r1=LD(u32,4,(4294967136u+r6),4311761u);
{u32 x=LD(u32,4,(500u+r1),4311767u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41caf4;
L41cae0:steps+=2;
r1=(4294967120u+r6);
{u32 t=4300336u,p=r4-4;ST(u32,4,p,4311787u,4311782u);r4=p;pc=t;goto out;}
L41caeb:steps+=6;
{u32 x=LD(u32,4,r4,4311787u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4311788u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4311789u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4311792u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4311793u);r4+=8;goto out;}
L41caf4:steps+=3;
r0=LD(u32,4,(8u+r5),4311796u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L41cb56;
L41cafc:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L41cb41;
L41cb01:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L41cb69;
L41cb06:steps+=2;
{u32 x=LD(u8,1,(50u+r6),4311814u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cb69;
L41cb0c:steps+=2;
{u32 x=LD(u32,4,(76u+r6),4311820u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41cb69;
L41cb12:steps+=7;
r0=LD(u32,4,(228u+r1),4311826u);
r1=LD(u32,4,(224u+r1),4311832u);
r7=LD(u32,4,(2404u+r3),4311838u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4311844u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4311846u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4311847u);r4=p;}
{u32 t=4241968u,p=r4-4;ST(u32,4,p,4311853u,4311848u);r4=p;pc=t;goto out;}
L41cb2d:steps+=2;
r1=(4294967120u+r6);
{u32 t=4302352u,p=r4-4;ST(u32,4,p,4311864u,4311859u);r4=p;pc=t;goto out;}
L41cb38:steps+=6;
{u32 x=LD(u32,4,r4,4311864u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4311865u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4311866u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4311869u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4311870u);r4+=8;goto out;}
L41cb41:steps+=3;
{u32 x=r6,y=(4294967120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4311879u);r4=p;}
{u32 t=4311936u,p=r4-4;ST(u32,4,p,4311885u,4311880u);r4=p;pc=t;goto out;}
L41cb4d:steps+=6;
{u32 x=LD(u32,4,r4,4311885u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4311886u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4311887u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4311890u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4311891u);r4+=8;goto out;}
L41cb56:steps+=2;
{u32 x=LD(u8,1,(50u+r6),4311894u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cb69;
L41cb5c:steps+=2;
{u32 x=LD(u32,4,(76u+r6),4311900u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41cb69;
L41cb62:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4311906u);r4=p;}
{u32 t=4478608u,p=r4-4;ST(u32,4,p,4311913u,4311908u);r4=p;pc=t;goto out;}
L41cb69:steps+=6;
{u32 x=LD(u32,4,r4,4311913u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4311914u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4311915u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4311918u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4311919u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41cb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4311936u:goto L41cb80;
case 4312018u:goto L41cbd2;
case 4312024u:goto L41cbd8;
case 4312028u:goto L41cbdc;
case 4312030u:goto L41cbde;
case 4312044u:goto L41cbec;
case 4312056u:goto L41cbf8;
case 4312064u:goto L41cc00;
case 4312081u:goto L41cc11;
case 4312106u:goto L41cc2a;
case 4312139u:goto L41cc4b;
case 4312150u:goto L41cc56;
case 4312155u:goto L41cc5b;
case 4312157u:goto L41cc5d;
case 4312166u:goto L41cc66;
case 4312181u:goto L41cc75;
case 4312218u:goto L41cc9a;
case 4312225u:goto L41cca1;
case 4312234u:goto L41ccaa;
case 4312257u:goto L41ccc1;
case 4312285u:goto L41ccdd;
case 4312290u:goto L41cce2;
case 4312294u:goto L41cce6;
case 4312298u:goto L41ccea;
case 4312303u:goto L41ccef;
case 4312307u:goto L41ccf3;
case 4312326u:goto L41cd06;
case 4312354u:goto L41cd22;
case 4312379u:goto L41cd3b;
case 4312389u:goto L41cd45;
case 4312397u:goto L41cd4d;
case 4312408u:goto L41cd58;
case 4312413u:goto L41cd5d;
case 4312426u:goto L41cd6a;
case 4312462u:goto L41cd8e;
case 4312499u:goto L41cdb3;
case 4312532u:goto L41cdd4;
case 4312547u:goto L41cde3;
case 4312569u:goto L41cdf9;
case 4312579u:goto L41ce03;
case 4312587u:goto L41ce0b;
case 4312600u:goto L41ce18;
case 4312608u:goto L41ce20;
case 4312620u:goto L41ce2c;
case 4312628u:goto L41ce34;
case 4312664u:goto L41ce58;
case 4312686u:goto L41ce6e;
case 4312691u:goto L41ce73;
case 4312696u:goto L41ce78;
case 4312714u:goto L41ce8a;
case 4312739u:goto L41cea3;
case 4312748u:goto L41ceac;
case 4312768u:goto L41cec0;
case 4312775u:goto L41cec7;
case 4312780u:goto L41cecc;
case 4312784u:goto L41ced0;
case 4312789u:goto L41ced5;
case 4312794u:goto L41ceda;
case 4312810u:goto L41ceea;
case 4312819u:goto L41cef3;
case 4312824u:goto L41cef8;
case 4312844u:goto L41cf0c;
case 4312846u:goto L41cf0e;
case 4312857u:goto L41cf19;
case 4312878u:goto L41cf2e;
case 4312895u:goto L41cf3f;
case 4312917u:goto L41cf55;
case 4312940u:goto L41cf6c;
case 4312947u:goto L41cf73;
case 4312970u:goto L41cf8a;
case 4312972u:goto L41cf8c;
case 4312981u:goto L41cf95;
case 4312995u:goto L41cfa3;
case 4313018u:goto L41cfba;
case 4313026u:goto L41cfc2;
case 4313048u:goto L41cfd8;
case 4313055u:goto L41cfdf;
case 4313088u:goto L41d000;
case 4313104u:goto L41d010;
default:goto out_flags;}
L41cb80:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4311936u);r4=p;}
{u32 x=7940881u,p=r4-4;ST(u32,4,p,x,4311938u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4311943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4311949u);r4=p;}
{u32 x=r4,y=(384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4311956u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(376u+r4),r0,4311963u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4311970u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4311971u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4311972u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4311973u);r4=p;}
r0=LD(u32,4,(8474856u),4311974u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4311981u);r4=p;}
r0=(404u+r4);
ST(u32,4,(0u+X->fs),r0,4311989u);
r5=LD(u32,4,(420u+r4),4311995u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(231u+r5),4312002u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8546544u),4312010u);
if(!zf)goto L41cbdc;
L41cbd2:steps+=2;
{u32 x=LD(u32,4,(48u+r1),4312018u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cbdc;
L41cbd8:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L41cbde;
L41cbdc:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L41cbde:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(226u+r5),4312030u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cd5d;
L41cbec:steps+=2;
{u32 x=LD(u8,1,(225u+r5),4312044u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41cce2;
L41cbf8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cce2;
L41cc00:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4312064u);r4=p;}
r1=(372u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4312081u,4312076u);r4=p;pc=t;goto out;}
L41cc11:steps+=4;
{u32 x=8044624u,p=r4-4;ST(u32,4,p,x,4312081u);r4=p;}
r1=(32u+r4);
ST(u32,4,(416u+r4),0u,4312090u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4312106u,4312101u);r4=p;pc=t;goto out;}
L41cc2a:steps+=9;
ST(u8,1,(412u+r4),1u,4312106u);
r1=LD(u32,4,(8546544u),4312114u);
r0=LD(u32,4,(0u+r1),4312120u);
r0=LD(u32,4,(32u+r0),4312122u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4312125u);r4=p;}
{u32 x=8043808u,p=r4-4;ST(u32,4,p,x,4312127u);r4=p;}
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4312136u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4312139u,4312137u);r4=p;pc=t;goto out;}
L41cc4b:steps+=3;
r3=2u;
{u32 x=LD(u32,4,(92u+r4),4312144u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41cc5d;
L41cc56:steps+=1;
{u32 t=7118304u,p=r4-4;ST(u32,4,p,4312155u,4312150u);r4=p;pc=t;goto out;}
L41cc5b:steps+=1;
goto L41cc66;
L41cc5d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4312157u;if(X->exec(X->cpu,4,67216238182500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4312157u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4312166u,4312161u);r4=p;pc=t;goto out;}
L41cc66:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4312166u);r4=p;}
{u32 x=8044572u,p=r4-4;ST(u32,4,p,x,4312167u);r4=p;}
r6=(64u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4312181u,4312176u);r4=p;pc=t;goto out;}
L41cc75:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4312184u);r4=p;}
r1=(372u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4312193u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4312194u);r4=p;}
r2=(40u+r4);
ST(u8,1,(424u+r4),((r3>>0)&255u),4312199u);
r7=LD(u32,4,(364u+r5),4312206u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4312212u);r4=p;}
{u32 t=4472704u,p=r4-4;ST(u32,4,p,4312218u,4312213u);r4=p;pc=t;goto out;}
L41cc9a:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4312225u,4312220u);r4=p;pc=t;goto out;}
L41cca1:steps+=2;
r1=(28u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4312234u,4312229u);r4=p;pc=t;goto out;}
L41ccaa:steps+=3;
r1=(368u+r4);
ST(u32,4,(412u+r4),4294967295u,4312241u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4312257u,4312252u);r4=p;pc=t;goto out;}
L41ccc1:steps+=8;
r1=LD(u32,4,(8546544u),4312257u);
r0=LD(u32,4,(0u+r1),4312263u);
r0=LD(u32,4,(32u+r0),4312265u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4312268u);r4=p;}
{u32 x=8044632u,p=r4-4;ST(u32,4,p,x,4312270u);r4=p;}
r2=(236u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4312282u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4312285u,4312283u);r4=p;pc=t;goto out;}
L41ccdd:steps+=1;
goto L41cfd8;
L41cce2:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cd5d;
L41cce6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cd5d;
L41ccea:steps+=1;
{u32 t=4279184u,p=r4-4;ST(u32,4,p,4312303u,4312298u);r4=p;pc=t;goto out;}
L41ccef:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41cd5d;
L41ccf3:steps+=4;
r1=LD(u32,4,(364u+r5),4312307u);
r2=LD(u8,1,(2414u+r1),4312313u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4312320u);r4=p;}
{u32 t=4828304u,p=r4-4;ST(u32,4,p,4312326u,4312321u);r4=p;pc=t;goto out;}
L41cd06:steps+=8;
r1=LD(u32,4,(8546544u),4312326u);
r0=LD(u32,4,(0u+r1),4312332u);
r0=LD(u32,4,(32u+r0),4312334u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4312337u);r4=p;}
{u32 x=8044508u,p=r4-4;ST(u32,4,p,x,4312339u);r4=p;}
r2=(236u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4312351u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4312354u,4312352u);r4=p;pc=t;goto out;}
L41cd22:steps+=8;
r1=LD(u32,4,(8546544u),4312354u);
r2=LD(u32,4,(0u+r1),4312360u);
r2=LD(u32,4,(32u+r2),4312362u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4312365u);r4=p;}
{u32 x=8043876u,p=r4-4;ST(u32,4,p,x,4312367u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4312376u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4312379u,4312377u);r4=p;pc=t;goto out;}
L41cd3b:steps+=3;
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4312383u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4312389u,4312384u);r4=p;pc=t;goto out;}
L41cd45:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cfd8;
L41cd4d:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4312397u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4312399u);r4=p;}
r1=r5;
{u32 t=4300896u,p=r4-4;ST(u32,4,p,4312408u,4312403u);r4=p;pc=t;goto out;}
L41cd58:steps+=1;
goto L41cfd8;
L41cd5d:steps+=2;
{u32 x=LD(u8,1,(231u+r5),4312413u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ce0b;
L41cd6a:steps+=9;
r0=LD(u32,4,(16u+r5),4312426u);
r1=LD(u32,4,(228u+r0),4312429u);
r2=LD(u32,4,(224u+r0),4312435u);
r0=LD(u32,4,(364u+r5),4312441u);
r7=LD(u32,4,(2404u+r0),4312447u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4312453u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4312455u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4312456u);r4=p;}
{u32 t=4241968u,p=r4-4;ST(u32,4,p,4312462u,4312457u);r4=p;pc=t;goto out;}
L41cd8e:steps+=7;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4312462u);r4=p;}
{u32 x=8044652u,p=r4-4;ST(u32,4,p,x,4312464u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4312473u);
ST(u32,4,(56u+r4),0u,4312481u);
ST(u8,1,(40u+r4),0u,4312489u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4312499u,4312494u);r4=p;pc=t;goto out;}
L41cdb3:steps+=9;
ST(u32,4,(412u+r4),3u,4312499u);
r1=LD(u32,4,(8547524u),4312510u);
r2=LD(u32,4,(0u+r1),4312516u);
r2=LD(u32,4,(32u+r2),4312518u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4312521u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4312523u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4312529u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4312532u,4312530u);r4=p;pc=t;goto out;}
L41cdd4:steps+=4;
r1=(228u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4312539u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4312547u,4312542u);r4=p;pc=t;goto out;}
L41cde3:steps+=3;
ST(u32,4,(412u+r4),4294967295u,4312547u);
{u32 x=LD(u32,4,(52u+r4),4312558u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41cfd8;
L41cdf9:steps+=3;
r2=LD(u32,4,(32u+r4),4312569u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4312573u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4312579u,4312574u);r4=p;pc=t;goto out;}
L41ce03:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L41cfd8;
L41ce0b:steps+=2;
{u32 x=LD(u8,1,(226u+r5),4312587u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cfd8;
L41ce18:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cf8c;
L41ce20:steps+=3;
r3=(392u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4312614u);r4=p;}
{u32 t=4278272u,p=r4-4;ST(u32,4,p,4312620u,4312615u);r4=p;pc=t;goto out;}
L41ce2c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41cf8c;
L41ce34:steps+=9;
r0=LD(u32,4,(16u+r5),4312628u);
r1=LD(u32,4,(228u+r0),4312631u);
r2=LD(u32,4,(224u+r0),4312637u);
r0=LD(u32,4,(364u+r5),4312643u);
r7=LD(u32,4,(2404u+r0),4312649u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4312655u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4312657u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4312658u);r4=p;}
{u32 t=4241968u,p=r4-4;ST(u32,4,p,4312664u,4312659u);r4=p;pc=t;goto out;}
L41ce58:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4312664u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4312666u);r4=p;}
r6=(304u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4312674u);r4=p;}
r1=(332u+r5);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4312686u,4312681u);r4=p;pc=t;goto out;}
L41ce6e:steps+=1;
{u32 t=4321472u,p=r4-4;ST(u32,4,p,4312691u,4312686u);r4=p;pc=t;goto out;}
L41ce73:steps+=1;
{u32 t=5687552u,p=r4-4;ST(u32,4,p,4312696u,4312691u);r4=p;pc=t;goto out;}
L41ce78:steps+=3;
r6=(368u+r4);
ST(u32,4,(264u+r5),r0,4312703u);
{u32 t=4295776u,p=r4-4;ST(u32,4,p,4312714u,4312709u);r4=p;pc=t;goto out;}
L41ce8a:steps+=4;
{u32 x=8044676u,p=r4-4;ST(u32,4,p,x,4312714u);r4=p;}
r1=(60u+r4);
ST(u32,4,(416u+r4),4u,4312723u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4312739u,4312734u);r4=p;pc=t;goto out;}
L41cea3:steps+=2;
r1=(56u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4312748u,4312743u);r4=p;pc=t;goto out;}
L41ceac:steps+=4;
r0=LD(u32,4,(396u+r5),4312748u);
r6=LD(u32,4,(0u+r0),4312754u);
r7=(392u+r5);
r3=(0u+r3);
L41cec0:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),4312770u);
if(zf)goto L41cecc;
L41cec7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4312780u,4312775u);r4=p;pc=t;goto out;}
L41cecc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41cf0e;
L41ced0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4312784u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ceda;
L41ced5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4312794u,4312789u);r4=p;pc=t;goto out;}
L41ceda:steps+=5;
r1=LD(u32,4,(8u+r6),4312794u);
r0=LD(u32,4,(52u+r1),4312797u);
r3=LD(u32,4,(48u+r1),4312800u);
r1=r5;
{u32 t=4298064u,p=r4-4;ST(u32,4,p,4312810u,4312805u);r4=p;pc=t;goto out;}
L41ceea:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4312810u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,4312813u);
if(!zf)goto L41cef8;
L41cef3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4312824u,4312819u);r4=p;pc=t;goto out;}
L41cef8:steps+=8;
r1=LD(u32,4,(24u+r4),4312824u);
r6=LD(u32,4,(0u+r6),4312828u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4312830u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4312831u);r4=p;}
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4312836u);r4=p;}
r3=r7;
{u32 t=4323248u,p=r4-4;ST(u32,4,p,4312844u,4312839u);r4=p;pc=t;goto out;}
L41cf0c:steps+=1;
{if(steps>=X->end){pc=4312768u;goto out_flags;}goto L41cec0;}
L41cf0e:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4312846u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4312848u);r4=p;}
r1=r5;
{u32 t=4300896u,p=r4-4;ST(u32,4,p,4312857u,4312852u);r4=p;pc=t;goto out;}
L41cf19:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4312857u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4312864u);
{u32 x=8044684u,p=r4-4;ST(u32,4,p,x,4312868u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4312878u,4312873u);r4=p;pc=t;goto out;}
L41cf2e:steps+=3;
r0=LD(u32,4,(364u+r5),4312878u);
r7=LD(u32,4,(2384u+r0),4312884u);
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4312895u,4312890u);r4=p;pc=t;goto out;}
L41cf3f:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(396u+r4);
r1=r4;
ST(u32,4,(48u+r4),r4,4312907u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4312911u);r4=p;}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,4312917u,4312912u);r4=p;pc=t;goto out;}
L41cf55:steps+=4;
r6=LD(u32,4,(8546644u),4312917u);
r3=8044704u;
r7=(256u+r4);
{u32 t=4350496u,p=r4-4;ST(u32,4,p,4312940u,4312935u);r4=p;pc=t;goto out;}
L41cf6c:steps+=2;
r1=r5;
{u32 t=4314000u,p=r4-4;ST(u32,4,p,4312947u,4312942u);r4=p;pc=t;goto out;}
L41cf73:steps+=3;
r1=(368u+r4);
ST(u32,4,(412u+r4),4294967295u,4312954u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4312970u,4312965u);r4=p;pc=t;goto out;}
L41cf8a:steps+=1;
goto L41cfd8;
L41cf8c:steps+=2;
{u32 x=LD(u8,1,(226u+r5),4312972u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cfd8;
L41cf95:steps+=3;
r0=LD(u32,4,(8546644u),4312981u);
{u32 x=LD(u32,4,(472u+r0),4312986u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41cfd8;
L41cfa3:steps+=4;
r0=(368u+r5);
r3=(20u+r4);
ST(u32,4,(20u+r4),1u,4313005u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4313018u,4313013u);r4=p;pc=t;goto out;}
L41cfba:steps+=3;
r1=LD(u32,4,(0u+r0),4313018u);
{u32 x=LD(u8,1,(86u+r1),4313020u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cfd8;
L41cfc2:steps+=6;
r1=LD(u32,4,(364u+r5),4313026u);
r2=LD(u32,4,(0u+r1),4313032u);
r0=LD(u32,4,(8540180u),4313034u);
r2=LD(u32,4,(216u+r2),4313039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313045u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4313048u,4313046u);r4=p;pc=t;goto out;}
L41cfd8:steps+=2;
r1=r5;
{u32 t=4320256u,p=r4-4;ST(u32,4,p,4313055u,4313050u);r4=p;pc=t;goto out;}
L41cfdf:steps+=10;
r1=LD(u32,4,(404u+r4),4313055u);
ST(u32,4,(0u+X->fs),r1,4313062u);
{u32 x=LD(u32,4,r4,4313069u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4313070u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4313071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4313072u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4313073u);r4+=4;r3=x;}
r1=LD(u32,4,(376u+r4),4313074u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4313088u,4313083u);r4=p;pc=t;goto out;}
L41d000:steps+=2;
{u32 x=r4,y=(396u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4313094u);r4+=8;goto out;}
L41d010:steps+=1;
{pc=LD(u32,4,r4,4313104u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41d020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4313120u:goto L41d020;
case 4313152u:goto L41d040;
case 4313165u:goto L41d04d;
case 4313178u:goto L41d05a;
case 4313191u:goto L41d067;
case 4313204u:goto L41d074;
case 4313209u:goto L41d079;
case 4313217u:goto L41d081;
case 4313228u:goto L41d08c;
case 4313236u:goto L41d094;
case 4313245u:goto L41d09d;
case 4313258u:goto L41d0aa;
case 4313267u:goto L41d0b3;
case 4313279u:goto L41d0bf;
case 4313294u:goto L41d0ce;
case 4313299u:goto L41d0d3;
case 4313303u:goto L41d0d7;
case 4313328u:goto L41d0f0;
case 4313338u:goto L41d0fa;
case 4313342u:goto L41d0fe;
case 4313370u:goto L41d11a;
case 4313383u:goto L41d127;
case 4313387u:goto L41d12b;
case 4313409u:goto L41d141;
case 4313434u:goto L41d15a;
case 4313443u:goto L41d163;
case 4313452u:goto L41d16c;
case 4313465u:goto L41d179;
case 4313480u:goto L41d188;
case 4313485u:goto L41d18d;
case 4313489u:goto L41d191;
case 4313517u:goto L41d1ad;
case 4313530u:goto L41d1ba;
case 4313534u:goto L41d1be;
case 4313559u:goto L41d1d7;
case 4313569u:goto L41d1e1;
case 4313573u:goto L41d1e5;
case 4313595u:goto L41d1fb;
case 4313623u:goto L41d217;
case 4313632u:goto L41d220;
case 4313641u:goto L41d229;
case 4313654u:goto L41d236;
case 4313669u:goto L41d245;
case 4313674u:goto L41d24a;
case 4313678u:goto L41d24e;
case 4313706u:goto L41d26a;
case 4313719u:goto L41d277;
case 4313723u:goto L41d27b;
case 4313748u:goto L41d294;
case 4313758u:goto L41d29e;
case 4313762u:goto L41d2a2;
case 4313784u:goto L41d2b8;
case 4313812u:goto L41d2d4;
case 4313821u:goto L41d2dd;
case 4313826u:goto L41d2e2;
case 4313831u:goto L41d2e7;
case 4313836u:goto L41d2ec;
case 4313861u:goto L41d305;
case 4313866u:goto L41d30a;
case 4313885u:goto L41d31d;
case 4313893u:goto L41d325;
case 4313899u:goto L41d32b;
case 4313902u:goto L41d32e;
case 4313907u:goto L41d333;
case 4313916u:goto L41d33c;
case 4313946u:goto L41d35a;
case 4313972u:goto L41d374;
default:goto out_flags;}
L41d020:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4313120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(412u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4313132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4313133u);r4=p;}
r6=r1;
r1=LD(u32,4,(364u+r6),4313136u);
{u32 x=LD(u8,1,(2323u+r1),4313142u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4313149u);r4=p;}
if(zf)goto L41d04d;
L41d040:steps+=2;
{u32 x=LD(u32,4,(2108u+r1),4313152u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d374;
L41d04d:steps+=2;
{u32 x=LD(u8,1,(237u+r6),4313165u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d374;
L41d05a:steps+=2;
{u32 x=LD(u8,1,(2332u+r1),4313178u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d374;
L41d067:steps+=2;
{u32 x=LD(u32,4,(2208u+r1),4313191u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d374;
L41d074:steps+=1;
{u32 t=4519296u,p=r4-4;ST(u32,4,p,4313209u,4313204u);r4=p;pc=t;goto out;}
L41d079:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d374;
L41d081:steps+=4;
r3=LD(u32,4,(8u+r5),4313217u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4313220u);r4=p;}
r1=r6;
{u32 t=4245840u,p=r4-4;ST(u32,4,p,4313228u,4313223u);r4=p;pc=t;goto out;}
L41d08c:steps+=2;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4313228u);r4=p;}
{u32 t=LD(u32,4,(7963760u),4313230u),p=r4-4;ST(u32,4,p,4313236u,4313230u);r4=p;pc=t;goto out;}
L41d094:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d32e;
L41d09d:steps+=2;
{u32 x=LD(u32,4,(252u+r6),4313245u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41d32e;
L41d0aa:steps+=2;
{u32 x=((r3>>0)&255u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d163;
L41d0b3:steps+=2;
{u32 x=LD(u8,1,(231u+r6),4313267u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d374;
L41d0bf:steps+=3;
r0=LD(u32,4,(364u+r6),4313279u);
{u32 x=LD(u8,1,(2414u+r0),4313285u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d141;
L41d0ce:steps+=1;
{u32 t=4277648u,p=r4-4;ST(u32,4,p,4313299u,4313294u);r4=p;pc=t;goto out;}
L41d0d3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d141;
L41d0d7:steps+=8;
r1=LD(u32,4,(8546544u),4313303u);
r2=LD(u32,4,(0u+r1),4313309u);
r2=LD(u32,4,(32u+r2),4313311u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4313314u);r4=p;}
{u32 x=8044400u,p=r4-4;ST(u32,4,p,x,4313316u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313325u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4313328u,4313326u);r4=p;pc=t;goto out;}
L41d0f0:steps+=3;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313332u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4313338u,4313333u);r4=p;pc=t;goto out;}
L41d0fa:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d141;
L41d0fe:steps+=8;
r1=LD(u32,4,(8546544u),4313342u);
r2=LD(u32,4,(0u+r1),4313348u);
r2=LD(u32,4,(32u+r2),4313350u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4313353u);r4=p;}
{u32 x=8044412u,p=r4-4;ST(u32,4,p,x,4313355u);r4=p;}
r0=(160u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313367u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4313370u,4313368u);r4=p;pc=t;goto out;}
L41d11a:steps+=3;
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313377u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4313383u,4313378u);r4=p;pc=t;goto out;}
L41d127:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d141;
L41d12b:steps+=6;
r1=LD(u32,4,(364u+r6),4313387u);
r2=LD(u32,4,(0u+r1),4313393u);
r0=LD(u32,4,(8540180u),4313395u);
r2=LD(u32,4,(216u+r2),4313400u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313406u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4313409u,4313407u);r4=p;pc=t;goto out;}
L41d141:steps+=5;
r1=LD(u32,4,(8546544u),4313409u);
{u32 x=8044720u,p=r4-4;ST(u32,4,p,x,4313415u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(292u+r4);
{u32 t=4257152u,p=r4-4;ST(u32,4,p,4313434u,4313429u);r4=p;pc=t;goto out;}
L41d15a:steps+=6;
{u32 x=LD(u32,4,r4,4313434u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4313435u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4313436u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4313439u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4313440u);r4+=8;goto out;}
L41d163:steps+=2;
{u32 x=((r3>>0)&255u),y=(50u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d220;
L41d16c:steps+=2;
{u32 x=LD(u8,1,(231u+r6),4313452u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d374;
L41d179:steps+=3;
r0=LD(u32,4,(364u+r6),4313465u);
{u32 x=LD(u8,1,(2414u+r0),4313471u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d1fb;
L41d188:steps+=1;
{u32 t=4277648u,p=r4-4;ST(u32,4,p,4313485u,4313480u);r4=p;pc=t;goto out;}
L41d18d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d1fb;
L41d191:steps+=8;
r1=LD(u32,4,(8546544u),4313489u);
r2=LD(u32,4,(0u+r1),4313495u);
r2=LD(u32,4,(32u+r2),4313497u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4313500u);r4=p;}
{u32 x=8044400u,p=r4-4;ST(u32,4,p,x,4313502u);r4=p;}
r0=(160u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313514u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4313517u,4313515u);r4=p;pc=t;goto out;}
L41d1ad:steps+=3;
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313524u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4313530u,4313525u);r4=p;pc=t;goto out;}
L41d1ba:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d1fb;
L41d1be:steps+=8;
r1=LD(u32,4,(8546544u),4313534u);
r2=LD(u32,4,(0u+r1),4313540u);
r2=LD(u32,4,(32u+r2),4313542u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4313545u);r4=p;}
{u32 x=8044444u,p=r4-4;ST(u32,4,p,x,4313547u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313556u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4313559u,4313557u);r4=p;pc=t;goto out;}
L41d1d7:steps+=3;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313563u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4313569u,4313564u);r4=p;pc=t;goto out;}
L41d1e1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d1fb;
L41d1e5:steps+=6;
r1=LD(u32,4,(364u+r6),4313573u);
r2=LD(u32,4,(0u+r1),4313579u);
r0=LD(u32,4,(8540180u),4313581u);
r2=LD(u32,4,(216u+r2),4313586u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313592u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4313595u,4313593u);r4=p;pc=t;goto out;}
L41d1fb:steps+=5;
r1=LD(u32,4,(8546544u),4313595u);
{u32 x=8044720u,p=r4-4;ST(u32,4,p,x,4313601u);r4=p;}
r7=1u;
r6=(292u+r4);
{u32 t=4257152u,p=r4-4;ST(u32,4,p,4313623u,4313618u);r4=p;pc=t;goto out;}
L41d217:steps+=6;
{u32 x=LD(u32,4,r4,4313623u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4313624u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4313625u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4313628u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4313629u);r4+=8;goto out;}
L41d220:steps+=2;
{u32 x=((r3>>0)&255u),y=(51u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d2dd;
L41d229:steps+=2;
{u32 x=LD(u8,1,(231u+r6),4313641u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d374;
L41d236:steps+=3;
r0=LD(u32,4,(364u+r6),4313654u);
{u32 x=LD(u8,1,(2414u+r0),4313660u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d2b8;
L41d245:steps+=1;
{u32 t=4277648u,p=r4-4;ST(u32,4,p,4313674u,4313669u);r4=p;pc=t;goto out;}
L41d24a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d2b8;
L41d24e:steps+=8;
r1=LD(u32,4,(8546544u),4313678u);
r2=LD(u32,4,(0u+r1),4313684u);
r2=LD(u32,4,(32u+r2),4313686u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4313689u);r4=p;}
{u32 x=8044400u,p=r4-4;ST(u32,4,p,x,4313691u);r4=p;}
r0=(160u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313703u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4313706u,4313704u);r4=p;pc=t;goto out;}
L41d26a:steps+=3;
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313713u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4313719u,4313714u);r4=p;pc=t;goto out;}
L41d277:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d2b8;
L41d27b:steps+=8;
r1=LD(u32,4,(8546544u),4313723u);
r2=LD(u32,4,(0u+r1),4313729u);
r2=LD(u32,4,(32u+r2),4313731u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4313734u);r4=p;}
{u32 x=8044456u,p=r4-4;ST(u32,4,p,x,4313736u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313745u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4313748u,4313746u);r4=p;pc=t;goto out;}
L41d294:steps+=3;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313752u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4313758u,4313753u);r4=p;pc=t;goto out;}
L41d29e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d2b8;
L41d2a2:steps+=6;
r1=LD(u32,4,(364u+r6),4313762u);
r2=LD(u32,4,(0u+r1),4313768u);
r0=LD(u32,4,(8540180u),4313770u);
r2=LD(u32,4,(216u+r2),4313775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313781u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4313784u,4313782u);r4=p;pc=t;goto out;}
L41d2b8:steps+=5;
r1=LD(u32,4,(8546544u),4313784u);
{u32 x=8044720u,p=r4-4;ST(u32,4,p,x,4313790u);r4=p;}
r7=2u;
r6=(292u+r4);
{u32 t=4257152u,p=r4-4;ST(u32,4,p,4313812u,4313807u);r4=p;pc=t;goto out;}
L41d2d4:steps+=6;
{u32 x=LD(u32,4,r4,4313812u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4313813u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4313814u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4313817u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4313818u);r4+=8;goto out;}
L41d2dd:steps+=2;
{u32 x=((r3>>0)&255u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d2ec;
L41d2e2:steps+=2;
{u32 x=((r3>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d2ec;
L41d2e7:steps+=2;
{u32 x=((r3>>0)&255u),y=(52u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d32e;
L41d2ec:steps+=5;
r7=(368u+r6);
r3=(12u+r4);
r0=r7;
ST(u32,4,(12u+r4),1u,4313848u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4313861u,4313856u);r4=p;pc=t;goto out;}
L41d305:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4313861u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d32b;
L41d30a:steps+=4;
r3=(12u+r4);
r0=r7;
ST(u32,4,(12u+r4),1u,4313872u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4313885u,4313880u);r4=p;pc=t;goto out;}
L41d31d:steps+=3;
r0=LD(u32,4,(0u+r0),4313885u);
{u32 x=LD(u8,1,(86u+r0),4313887u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d32b;
L41d325:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4313893u);r4=p;}
{u32 t=4311936u,p=r4-4;ST(u32,4,p,4313899u,4313894u);r4=p;pc=t;goto out;}
L41d32b:steps+=1;
r3=LD(u32,4,(8u+r5),4313899u);
L41d32e:steps+=2;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d374;
L41d333:steps+=2;
{u32 x=LD(u32,4,(256u+r6),4313907u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d374;
L41d33c:steps+=8;
r1=LD(u32,4,(8546708u),4313916u);
r0=LD(u32,4,(1156u+r1),4313922u);
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 x=r2,y=(LD(u32,4,(268u+r6),4313935u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41d374;
L41d35a:steps+=7;
{u32 x=LD(u32,4,(252u+r6),4313946u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(268u+r6),r0,4313953u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4313962u);r4=p;}
r1=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313966u);r4=p;}
{u32 t=4302576u,p=r4-4;ST(u32,4,p,4313972u,4313967u);r4=p;pc=t;goto out;}
L41d374:steps+=6;
{u32 x=LD(u32,4,r4,4313972u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4313973u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4313974u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4313977u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4313978u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41d380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4313984u:goto L41d380;
default:goto out_flags;}
L41d380:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4313986u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41d390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4314000u:goto L41d390;
case 4314090u:goto L41d3ea;
case 4314104u:goto L41d3f8;
case 4314112u:goto L41d400;
case 4314135u:goto L41d417;
case 4314147u:goto L41d423;
case 4314155u:goto L41d42b;
case 4314163u:goto L41d433;
case 4314167u:goto L41d437;
case 4314175u:goto L41d43f;
case 4314185u:goto L41d449;
case 4314214u:goto L41d466;
case 4314219u:goto L41d46b;
case 4314244u:goto L41d484;
case 4314261u:goto L41d495;
case 4314270u:goto L41d49e;
case 4314277u:goto L41d4a5;
case 4314285u:goto L41d4ad;
case 4314298u:goto L41d4ba;
case 4314309u:goto L41d4c5;
case 4314325u:goto L41d4d5;
case 4314348u:goto L41d4ec;
case 4314350u:goto L41d4ee;
case 4314385u:goto L41d511;
case 4314404u:goto L41d524;
case 4314420u:goto L41d534;
case 4314428u:goto L41d53c;
case 4314436u:goto L41d544;
case 4314448u:goto L41d550;
case 4314464u:goto L41d560;
case 4314474u:goto L41d56a;
case 4314503u:goto L41d587;
case 4314508u:goto L41d58c;
case 4314527u:goto L41d59f;
case 4314534u:goto L41d5a6;
case 4314540u:goto L41d5ac;
case 4314545u:goto L41d5b1;
case 4314565u:goto L41d5c5;
case 4314570u:goto L41d5ca;
case 4314574u:goto L41d5ce;
case 4314593u:goto L41d5e1;
case 4314598u:goto L41d5e6;
case 4314624u:goto L41d600;
case 4314641u:goto L41d611;
case 4314659u:goto L41d623;
case 4314679u:goto L41d637;
case 4314692u:goto L41d644;
case 4314696u:goto L41d648;
case 4314701u:goto L41d64d;
case 4314726u:goto L41d666;
case 4314743u:goto L41d677;
case 4314789u:goto L41d6a5;
case 4314830u:goto L41d6ce;
case 4314843u:goto L41d6db;
case 4314847u:goto L41d6df;
case 4314854u:goto L41d6e6;
case 4314863u:goto L41d6ef;
case 4314871u:goto L41d6f7;
case 4314888u:goto L41d708;
case 4314921u:goto L41d729;
case 4314940u:goto L41d73c;
case 4314953u:goto L41d749;
case 4314979u:goto L41d763;
case 4314986u:goto L41d76a;
case 4314991u:goto L41d76f;
case 4314993u:goto L41d771;
case 4314997u:goto L41d775;
case 4315028u:goto L41d794;
case 4315037u:goto L41d79d;
case 4315053u:goto L41d7ad;
case 4315076u:goto L41d7c4;
case 4315078u:goto L41d7c6;
case 4315082u:goto L41d7ca;
case 4315088u:goto L41d7d0;
case 4315092u:goto L41d7d4;
case 4315128u:goto L41d7f8;
case 4315133u:goto L41d7fd;
case 4315148u:goto L41d80c;
case 4315163u:goto L41d81b;
case 4315171u:goto L41d823;
case 4315181u:goto L41d82d;
case 4315193u:goto L41d839;
case 4315210u:goto L41d84a;
case 4315218u:goto L41d852;
case 4315244u:goto L41d86c;
case 4315249u:goto L41d871;
case 4315258u:goto L41d87a;
case 4315263u:goto L41d87f;
case 4315280u:goto L41d890;
case 4315287u:goto L41d897;
case 4315295u:goto L41d89f;
case 4315308u:goto L41d8ac;
case 4315313u:goto L41d8b1;
case 4315317u:goto L41d8b5;
case 4315346u:goto L41d8d2;
case 4315356u:goto L41d8dc;
case 4315372u:goto L41d8ec;
case 4315429u:goto L41d925;
case 4315431u:goto L41d927;
case 4315449u:goto L41d939;
case 4315462u:goto L41d946;
case 4315467u:goto L41d94b;
case 4315469u:goto L41d94d;
case 4315489u:goto L41d961;
case 4315494u:goto L41d966;
case 4315526u:goto L41d986;
case 4315535u:goto L41d98f;
case 4315546u:goto L41d99a;
case 4315563u:goto L41d9ab;
case 4315572u:goto L41d9b4;
case 4315592u:goto L41d9c8;
case 4315597u:goto L41d9cd;
case 4315632u:goto L41d9f0;
case 4315641u:goto L41d9f9;
case 4315652u:goto L41da04;
case 4315669u:goto L41da15;
case 4315678u:goto L41da1e;
case 4315702u:goto L41da36;
case 4315712u:goto L41da40;
case 4315734u:goto L41da56;
case 4315744u:goto L41da60;
case 4315755u:goto L41da6b;
case 4315765u:goto L41da75;
case 4315776u:goto L41da80;
case 4315792u:goto L41da90;
case 4315802u:goto L41da9a;
case 4315833u:goto L41dab9;
case 4315838u:goto L41dabe;
case 4315863u:goto L41dad7;
case 4315870u:goto L41dade;
case 4315876u:goto L41dae4;
case 4315881u:goto L41dae9;
case 4315897u:goto L41daf9;
case 4315902u:goto L41dafe;
case 4315921u:goto L41db11;
case 4315926u:goto L41db16;
case 4315948u:goto L41db2c;
case 4315965u:goto L41db3d;
case 4315972u:goto L41db44;
case 4315976u:goto L41db48;
case 4315983u:goto L41db4f;
case 4315987u:goto L41db53;
case 4315992u:goto L41db58;
case 4316017u:goto L41db71;
case 4316045u:goto L41db8d;
case 4316048u:goto L41db90;
case 4316064u:goto L41dba0;
case 4316075u:goto L41dbab;
case 4316085u:goto L41dbb5;
case 4316089u:goto L41dbb9;
case 4316093u:goto L41dbbd;
case 4316101u:goto L41dbc5;
case 4316127u:goto L41dbdf;
case 4316133u:goto L41dbe5;
case 4316157u:goto L41dbfd;
case 4316176u:goto L41dc10;
case 4316181u:goto L41dc15;
case 4316189u:goto L41dc1d;
case 4316197u:goto L41dc25;
case 4316211u:goto L41dc33;
case 4316219u:goto L41dc3b;
case 4316232u:goto L41dc48;
case 4316273u:goto L41dc71;
case 4316289u:goto L41dc81;
case 4316302u:goto L41dc8e;
case 4316307u:goto L41dc93;
case 4316311u:goto L41dc97;
case 4316336u:goto L41dcb0;
case 4316353u:goto L41dcc1;
case 4316366u:goto L41dcce;
case 4316369u:goto L41dcd1;
case 4316385u:goto L41dce1;
case 4316426u:goto L41dd0a;
case 4316442u:goto L41dd1a;
case 4316446u:goto L41dd1e;
case 4316455u:goto L41dd27;
case 4316478u:goto L41dd3e;
case 4316487u:goto L41dd47;
case 4316500u:goto L41dd54;
case 4316503u:goto L41dd57;
case 4316511u:goto L41dd5f;
case 4316517u:goto L41dd65;
case 4316520u:goto L41dd68;
case 4316553u:goto L41dd89;
default:goto out_flags;}
L41d390:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4314000u);r4=p;}
{u32 x=7940771u,p=r4-4;ST(u32,4,p,x,4314002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4314007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4314013u);r4=p;}
{u32 x=r4,y=(396u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4314020u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(392u+r4),r0,4314027u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4314034u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314035u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4314036u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4314037u);r4=p;}
r0=LD(u32,4,(8474856u),4314038u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4314045u);r4=p;}
r0=(416u+r4);
ST(u32,4,(0u+X->fs),r0,4314053u);
r3=r1;
r0=LD(u32,4,(272u+r3),4314061u);
r2=LD(u32,4,(276u+r3),4314067u);
r1=LD(u32,4,(388u+r3),4314073u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41dd68;
L41d3ea:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4314094u);
if(((sf^of)|zf))goto L41d4ee;
L41d3f8:steps+=1;
goto L41d400;
L41d400:steps+=4;
r5=LD(u32,4,(276u+r3),4314112u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(32u+r4),0u,4314121u);
if(sf)goto L41d4d5;
L41d417:steps+=4;
r0=(0u+r5+(r5<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4314143u);
L41d423:steps+=3;
r0=LD(u32,4,(24u+r4),4314147u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41d49e;
L41d42b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(272u+r3),4314155u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41d49e;
L41d433:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41d49e;
L41d437:steps+=2;
{u32 x=r5,y=(LD(u32,4,(276u+r3),4314167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41d49e;
L41d43f:steps+=3;
r0=LD(u32,4,(208u+r3),4314175u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d466;
L41d449:steps+=10;
r1=LD(u32,4,(212u+r3),4314185u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4314198u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4314198u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41d46b;
L41d466:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4314219u,4314214u);r4=p;pc=t;goto out;}
L41d46b:steps+=7;
r1=LD(u32,4,(24u+r4),4314219u);
r0=LD(u32,4,(208u+r3),4314223u);
{u32 x=r0,y=(LD(u32,4,(36u+r4),4314229u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4314233u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4314238u);r4=p;}
{u32 t=4322160u,p=r4-4;ST(u32,4,p,4314244u,4314239u);r4=p;pc=t;goto out;}
L41d484:steps+=5;
r1=LD(u32,4,(8u+r0),4314244u);
r7=1u;
r6=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=4330976u,p=r4-4;ST(u32,4,p,4314261u,4314256u);r4=p;pc=t;goto out;}
L41d495:steps+=4;
{u32 x=LD(u32,4,(0u+r0),4314261u),y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d4a5;
L41d49e:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4314270u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,4314270u);}
goto L41d4c5;
L41d4a5:steps+=3;
r7=LD(u32,4,(32u+r4),4314277u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41d4c5;
L41d4ad:steps+=5;
r6=LD(u32,4,(24u+r4),4314285u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314289u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4314290u);r4=p;}
r1=r3;
{u32 t=4296192u,p=r4-4;ST(u32,4,p,4314298u,4314293u);r4=p;pc=t;goto out;}
L41d4ba:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4314298u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314299u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4314300u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4314303u);r4=p;}
{u32 t=4297808u,p=r4-4;ST(u32,4,p,4314309u,4314304u);r4=p;pc=t;goto out;}
L41d4c5:steps+=4;
{u32 x=LD(u32,4,(36u+r4),4314309u),y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,4314309u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=4314147u;goto out_flags;}goto L41d423;}
L41d4d5:steps+=5;
r0=LD(u32,4,(24u+r4),4314325u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(272u+r3),4314332u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4314338u);
if((sf^of)){if(steps>=X->end){pc=4314112u;goto out_flags;}goto L41d400;}
L41d4ec:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L41d4ee:steps+=7;
ST(u32,4,(48u+r4),r1,4314350u);
ST(u32,4,(52u+r4),r1,4314354u);
ST(u32,4,(56u+r4),r1,4314358u);
ST(u32,4,(424u+r4),r1,4314362u);
{u32 x=LD(u32,4,(276u+r3),4314369u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4314375u);
if(((sf^of)|zf))goto L41d729;
L41d511:steps+=3;
r0=(396u+r4);
ST(u32,4,(32u+r4),0u,4314392u);
ST(u32,4,(40u+r4),r0,4314400u);
L41d524:steps+=4;
r0=LD(u32,4,(272u+r3),4314404u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41d708;
L41d534:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41d600;
L41d53c:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41d600;
L41d544:steps+=3;
r7=LD(u32,4,(32u+r4),4314436u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41d600;
L41d550:steps+=3;
r6=LD(u32,4,(24u+r4),4314448u);
{u32 x=r6,y=(LD(u32,4,(276u+r3),4314452u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41d600;
L41d560:steps+=3;
r0=LD(u32,4,(208u+r3),4314464u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d587;
L41d56a:steps+=10;
r1=LD(u32,4,(212u+r3),4314474u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4314487u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4314487u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41d58c;
L41d587:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4314508u,4314503u);r4=p;pc=t;goto out;}
L41d58c:steps+=6;
r0=LD(u32,4,(208u+r3),4314508u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314514u);r4=p;}
r1=(72u+r4);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4314521u);r4=p;}
{u32 t=4322160u,p=r4-4;ST(u32,4,p,4314527u,4314522u);r4=p;pc=t;goto out;}
L41d59f:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(0u+r6),4314529u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d5ac;
L41d5a6:steps+=2;
{u32 x=LD(u32,4,(4u+r6),4314534u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d5b1;
L41d5ac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4314545u,4314540u);r4=p;pc=t;goto out;}
L41d5b1:steps+=7;
r0=LD(u32,4,(0u+r6),4314545u);
r7=LD(u32,4,(8u+r0),4314547u);
r1=LD(u32,4,(8u+r6),4314550u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r0),4314556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,4314559u);
if((cf|zf))goto L41d5ce;
L41d5c5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4314570u,4314565u);r4=p;pc=t;goto out;}
L41d5ca:steps+=1;
r1=LD(u32,4,(36u+r4),4314570u);
L41d5ce:steps+=8;
r2=LD(u32,4,(4u+r6),4314574u);
r0=LD(u32,4,(0u+r6),4314577u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r0),4314589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41d5e6;
L41d5e1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4314598u,4314593u);r4=p;pc=t;goto out;}
L41d5e6:steps+=8;
r1=LD(u32,4,(8u+r6),4314598u);
r0=LD(u32,4,(4u+r6),4314601u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r0),4314611u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d6ce;
L41d600:steps+=5;
r1=LD(u32,4,(8546644u),4314624u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4314630u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4314632u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4314634u);r4=p;}
{u32 t=4827600u,p=r4-4;ST(u32,4,p,4314641u,4314636u);r4=p;pc=t;goto out;}
L41d611:steps+=6;
r2=LD(u32,4,(48u+r4),4314641u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(52u+r4),4314647u);
r7=r0;
ST(u32,4,(36u+r4),r7,4314653u);
if(zf)goto L41d644;
L41d623:steps+=8;
r1=LD(u32,4,(56u+r4),4314659u);
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41d644;
L41d637:steps+=5;
r0=r6;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r7,4314684u);
ST(u32,4,(52u+r4),r0,4314686u);
goto L41d666;
L41d644:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41d64d;
L41d648:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4314701u,4314696u);r4=p;pc=t;goto out;}
L41d64d:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4314701u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4314706u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4314711u);r4=p;}
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4314716u);r4=p;}
r0=(60u+r4);
{u32 t=4331104u,p=r4-4;ST(u32,4,p,4314726u,4314721u);r4=p;pc=t;goto out;}
L41d666:steps+=7;
r0=LD(u32,4,(24u+r4),4314726u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4314730u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4314732u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314734u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4314735u);r4=p;}
r1=r3;
{u32 t=4297440u,p=r4-4;ST(u32,4,p,4314743u,4314738u);r4=p;pc=t;goto out;}
L41d677:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=4314743u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4314743u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(76u+r7),4314745u);
ST(u32,4,(56u+r7),0u,4314748u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4314755u;if(X->exec(X->cpu,30,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4314755u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4314758u;if(X->exec(X->cpu,4,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4314758u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4314764u;if(X->exec(X->cpu,5,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4314764u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(76u+r7),4314767u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4314770u;if(X->exec(X->cpu,30,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4314770u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4314773u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4314773u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4314775u;if(X->exec(X->cpu,5,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4314775u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(76u+r7),4314778u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4314781u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4314781u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4958320u,p=r4-4;ST(u32,4,p,4314789u,4314784u);r4=p;pc=t;goto out;}
L41d6a5:steps+=10;
r0=LD(u32,4,(76u+r7),4314789u);
ST(u32,4,(0u+r0),0u,4314792u);
r7=LD(u32,4,(76u+r7),4314798u);
ST(u32,4,(4u+r7),2u,4314801u);
r1=LD(u32,4,(364u+r3),4314808u);
r2=LD(u32,4,(0u+r1),4314814u);
r0=LD(u32,4,(8539940u),4314816u);
r2=LD(u32,4,(216u+r2),4314821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4314827u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4314830u,4314828u);r4=p;pc=t;goto out;}
L41d6ce:steps+=5;
r0=LD(u32,4,(24u+r4),4314830u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4314834u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314835u);r4=p;}
r1=r3;
{u32 t=4296192u,p=r4-4;ST(u32,4,p,4314843u,4314838u);r4=p;pc=t;goto out;}
L41d6db:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d6ef;
L41d6df:steps+=2;
r1=r0;
{u32 t=4821088u,p=r4-4;ST(u32,4,p,4314854u,4314849u);r4=p;pc=t;goto out;}
L41d6e6:steps+=3;
r1=LD(u32,4,(40u+r4),4314854u);
ST(u8,1,(0u+r1+(r5<<0)),((r0>>0)&255u),4314858u);
goto L41d6f7;
L41d6ef:steps+=2;
r2=LD(u32,4,(40u+r4),4314863u);
ST(u8,1,(0u+r2+(r5<<0)),32u,4314867u);
L41d6f7:steps+=4;
r0=LD(u32,4,(272u+r3),4314871u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4314420u;goto out_flags;}goto L41d534;}
L41d708:steps+=7;
r0=LD(u32,4,(24u+r4),4314888u);
{u32 x=LD(u32,4,(40u+r4),4314892u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,4314892u);}
{u32 x=LD(u32,4,(32u+r4),4314897u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,4314897u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(276u+r3),4314905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4314911u);
if((sf^of)){if(steps>=X->end){pc=4314404u;goto out_flags;}goto L41d524;}
L41d729:steps+=3;
r0=LD(u32,4,(364u+r3),4314921u);
{u32 x=LD(u8,1,(2414u+r0),4314927u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d94b;
L41d73c:steps+=2;
{u32 x=LD(u8,1,(231u+r3),4314940u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d94b;
L41d749:steps+=9;
r1=LD(u32,4,(8546544u),4314953u);
r2=LD(u32,4,(0u+r1),4314959u);
r2=LD(u32,4,(32u+r2),4314961u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314966u);r4=p;}
{u32 x=8044728u,p=r4-4;ST(u32,4,p,x,4314967u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4314976u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4314979u,4314977u);r4=p;pc=t;goto out;}
L41d763:steps+=2;
{u32 x=LD(u32,4,(92u+r4),4314979u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d771;
L41d76a:steps+=1;
{u32 t=7118528u,p=r4-4;ST(u32,4,p,4314991u,4314986u);r4=p;pc=t;goto out;}
L41d76f:steps+=1;
goto L41d775;
L41d771:steps+=1;
r0=LD(u32,4,(100u+r4),4314993u);
L41d775:steps+=5;
r1=r0;
ST(u32,4,(392u+r4),15u,4314999u);
ST(u32,4,(388u+r4),r5,4315010u);
ST(u8,1,(372u+r4),0u,4315017u);
r6=(1u+r1);
L41d794:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4315028u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4315028u;goto out_flags;}goto L41d794;}
L41d79d:steps+=5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4315039u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4315040u);r4=p;}
r1=(376u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4315053u,4315048u);r4=p;pc=t;goto out;}
L41d7ad:steps+=4;
ST(u8,1,(424u+r4),1u,4315053u);
r0=LD(u32,4,(388u+r4),4315061u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41d927;
L41d7c4:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L41d7c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41d823;
L41d7ca:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r4=(0u+r4);
L41d7d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41d81b;
L41d7d4:steps+=10;
r0=(0u+r6+(r7<<2));
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(396u+r4+(r0<<0)),4315095u)))<<0)&255u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4315102u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4315108u);r4=p;}
r0=(376u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4315116u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(40u+r4),((r1>>0)&255u),4315119u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,4315128u,4315123u);r4=p;pc=t;goto out;}
L41d7f8:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d80c;
L41d7fd:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4315133u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4315135u);r4=p;}
r1=(376u+r4);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,4315148u,4315143u);r4=p;pc=t;goto out;}
L41d80c:steps+=4;
r0=LD(u32,4,(388u+r4),4315148u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4315088u;goto out_flags;}goto L41d7d0;}
L41d81b:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4315078u;goto out_flags;}goto L41d7c6;}
L41d823:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41d8ec;
L41d82d:steps+=3;
r1=LD(u32,4,(48u+r4),4315181u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d8ec;
L41d839:steps+=5;
r0=LD(u32,4,(52u+r4),4315193u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41d8ec;
L41d84a:steps+=2;
r1=LD(u32,4,(0u+r1+(r7<<2)),4315210u);
{u32 t=4821088u,p=r4-4;ST(u32,4,p,4315218u,4315213u);r4=p;pc=t;goto out;}
L41d852:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4315218u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4315224u);r4=p;}
r2=(376u+r4);
ST(u8,1,(36u+r4),((r0>>0)&255u),4315232u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4315236u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,4315244u,4315239u);r4=p;pc=t;goto out;}
L41d86c:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d8dc;
L41d871:steps+=2;
{u32 x=r7,y=(LD(u32,4,(388u+r4),4315249u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41d87f;
L41d87a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4315263u,4315258u);r4=p;pc=t;goto out;}
L41d87f:steps+=3;
{u32 x=LD(u32,4,(392u+r4),4315263u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(372u+r4),4315271u);
if(!cf)goto L41d897;
L41d890:steps+=1;
r6=(372u+r4);
L41d897:steps+=3;
r1=LD(u32,4,(48u+r4),4315287u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d8ac;
L41d89f:steps+=5;
r0=LD(u32,4,(52u+r4),4315295u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41d8b5;
L41d8ac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4315313u,4315308u);r4=p;pc=t;goto out;}
L41d8b1:steps+=1;
r1=LD(u32,4,(48u+r4),4315313u);
L41d8b5:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r7<<0)),4315317u)))<<0)&255u);
r5=LD(u32,4,(0u+r1+(r7<<2)),4315320u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
r6=r4;
ST(u32,4,(60u+r4),r4,4315331u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4315335u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,4315336u);r4=p;}
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4315346u,4315341u);r4=p;pc=t;goto out;}
L41d8d2:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r5;
{u32 t=4820384u,p=r4-4;ST(u32,4,p,4315356u,4315351u);r4=p;pc=t;goto out;}
L41d8dc:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(388u+r4),4315359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4315181u;goto out_flags;}goto L41d82d;}
L41d8ec:steps+=14;
r1=LD(u32,4,(8547524u),4315372u);
r0=LD(u32,4,(120u+r1),4315378u);
r1=LD(u32,4,(8u+r0),4315381u);
ST(u32,4,(0u+r1),1u,4315384u);
ST(u32,4,(8u+r1),1u,4315390u);
{u32 x=LD(u32,4,(8u+r0),4315397u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4315397u);}
r1=LD(u32,4,(8546644u),4315401u);
r2=LD(u32,4,(0u+r1),4315407u);
r2=LD(u32,4,(32u+r2),4315409u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4315412u);r4=p;}
{u32 x=8043584u,p=r4-4;ST(u32,4,p,x,4315414u);r4=p;}
r0=(236u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4315426u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4315429u,4315427u);r4=p;pc=t;goto out;}
L41d925:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L41d927:steps+=3;
ST(u8,1,(424u+r4),0u,4315431u);
{u32 x=LD(u32,4,(392u+r4),4315439u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41d94d;
L41d939:steps+=3;
r0=LD(u32,4,(372u+r4),4315449u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4315456u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4315462u,4315457u);r4=p;pc=t;goto out;}
L41d946:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L41d94d;
L41d94b:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L41d94d:steps+=4;
r1=LD(u32,4,(364u+r3),4315469u);
{u32 x=LD(u8,1,(2414u+r1),4315475u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=8044752u;
if(!zf)goto L41d966;
L41d961:steps+=1;
r7=8044772u;
L41d966:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4315494u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4315496u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
r0=r7;
ST(u32,4,(24u+r6),15u,4315505u);
ST(u32,4,(20u+r6),r5,4315512u);
ST(u32,4,(68u+r4),r4,4315515u);
ST(u8,1,(4u+r6),0u,4315519u);
r2=(1u+r0);
L41d986:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4315526u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4315526u;goto out_flags;}goto L41d986;}
L41d98f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4315537u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4315538u);r4=p;}
r1=r6;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4315546u,4315541u);r4=p;pc=t;goto out;}
L41d99a:steps+=3;
r2=LD(u32,4,(364u+r3),4315546u);
r1=LD(u32,4,(2384u+r2),4315552u);
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4315563u,4315558u);r4=p;pc=t;goto out;}
L41d9ab:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41dc1d;
L41d9b4:steps+=4;
r0=LD(u32,4,(364u+r3),4315572u);
{u32 x=LD(u8,1,(2414u+r0),4315578u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=8044788u;
if(!zf)goto L41d9cd;
L41d9c8:steps+=1;
r7=8044804u;
L41d9cd:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4315597u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4315599u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
r0=r7;
ST(u32,4,(24u+r6),15u,4315608u);
ST(u32,4,(20u+r6),r5,4315615u);
ST(u32,4,(68u+r4),r4,4315618u);
ST(u8,1,(4u+r6),0u,4315622u);
r2=(1u+r0);
r1=(0u+r1);
L41d9f0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4315632u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4315632u;goto out_flags;}goto L41d9f0;}
L41d9f9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4315643u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4315644u);r4=p;}
r1=r6;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4315652u,4315647u);r4=p;pc=t;goto out;}
L41da04:steps+=3;
r1=LD(u32,4,(364u+r3),4315652u);
r1=LD(u32,4,(2384u+r1),4315658u);
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4315669u,4315664u);r4=p;pc=t;goto out;}
L41da15:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41dc1d;
L41da1e:steps+=5;
{u32 x=LD(u32,4,(276u+r3),4315678u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r5,4315684u);
ST(u32,4,(32u+r4),r5,4315688u);
ST(u32,4,(40u+r4),r5,4315692u);
if(((sf^of)|zf))goto L41db8d;
L41da36:steps+=2;
ST(u32,4,(60u+r4),0u,4315702u);
r7=r7;
L41da40:steps+=4;
r0=LD(u32,4,(272u+r3),4315712u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4315720u);
if(((sf^of)|zf))goto L41db71;
L41da56:steps+=1;
goto L41da60;
L41da60:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4315744u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41db58;
L41da6b:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4315755u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41db58;
L41da75:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4315765u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41db58;
L41da80:steps+=3;
r2=LD(u32,4,(40u+r4),4315776u);
{u32 x=r2,y=(LD(u32,4,(276u+r3),4315780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41db58;
L41da90:steps+=3;
r0=LD(u32,4,(208u+r3),4315792u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41dab9;
L41da9a:steps+=10;
r1=LD(u32,4,(212u+r3),4315802u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4315815u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4315815u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r4),4315827u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41dabe;
L41dab9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4315838u,4315833u);r4=p;pc=t;goto out;}
L41dabe:steps+=7;
r1=LD(u32,4,(24u+r4),4315838u);
r0=LD(u32,4,(208u+r3),4315842u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),4315848u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4315852u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4315857u);r4=p;}
{u32 t=4322160u,p=r4-4;ST(u32,4,p,4315863u,4315858u);r4=p;pc=t;goto out;}
L41dad7:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(0u+r6),4315865u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41dae4;
L41dade:steps+=2;
{u32 x=LD(u32,4,(4u+r6),4315870u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41dae9;
L41dae4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4315881u,4315876u);r4=p;pc=t;goto out;}
L41dae9:steps+=6;
r0=LD(u32,4,(0u+r6),4315881u);
r5=LD(u32,4,(8u+r0),4315883u);
r7=LD(u32,4,(8u+r6),4315886u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(LD(u32,4,(8u+r0),4315892u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41dafe;
L41daf9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4315902u,4315897u);r4=p;pc=t;goto out;}
L41dafe:steps+=8;
r0=LD(u32,4,(4u+r6),4315902u);
r1=LD(u32,4,(0u+r6),4315905u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(0u+r1),4315917u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41db16;
L41db11:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4315926u,4315921u);r4=p;pc=t;goto out;}
L41db16:steps+=8;
r1=LD(u32,4,(8u+r6),4315926u);
r0=LD(u32,4,(4u+r6),4315929u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r0),4315939u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41db58;
L41db2c:steps+=6;
r0=LD(u32,4,(40u+r4),4315948u);
r1=LD(u32,4,(24u+r4),4315952u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4315956u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4315957u);r4=p;}
r1=r3;
{u32 t=4296192u,p=r4-4;ST(u32,4,p,4315965u,4315960u);r4=p;pc=t;goto out;}
L41db3d:steps+=2;
r1=r0;
{u32 t=4821088u,p=r4-4;ST(u32,4,p,4315972u,4315967u);r4=p;pc=t;goto out;}
L41db44:steps+=2;
{u32 x=((r0>>0)&255u),y=(69u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41db4f;
L41db48:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4315976u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,4315976u);}
goto L41db58;
L41db4f:steps+=2;
{u32 x=((r0>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41db58;
L41db53:steps+=1;
{u32 x=LD(u32,4,(32u+r4),4315987u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,4315987u);}
L41db58:steps+=6;
r1=LD(u32,4,(24u+r4),4315992u);
r0=LD(u32,4,(272u+r3),4315996u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4316007u);
if((sf^of)){if(steps>=X->end){pc=4315744u;goto out_flags;}goto L41da60;}
L41db71:steps+=6;
r0=LD(u32,4,(40u+r4),4316017u);
{u32 x=LD(u32,4,(60u+r4),4316021u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,4316021u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(276u+r3),4316029u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,4316035u);
if((sf^of)){if(steps>=X->end){pc=4315712u;goto out_flags;}goto L41da40;}
L41db8d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}

L41db90:steps+=4;
r2=LD(u32,4,(48u+r4),4316048u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r4),4316054u);
if(zf)goto L41dc25;
L41dba0:steps+=5;
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41dc25;
L41dbab:steps+=3;
r6=LD(u32,4,(0u+r2+(r7<<2)),4316075u);
r1=r6;
{u32 t=4821088u,p=r4-4;ST(u32,4,p,4316085u,4316080u);r4=p;pc=t;goto out;}
L41dbb5:steps+=2;
{u32 x=((r0>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41dc15;
L41dbb9:steps+=2;
{u32 x=((r0>>0)&255u),y=(69u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41dc15;
L41dbbd:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(36u+r4),4316095u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41dbdf;
L41dbc5:steps+=7;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),r4,4316104u);
r1=r4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4316110u);r4=p;}
ST(u32,4,(68u+r4),1u,4316112u);
{u32 x=8042808u,p=r4-4;ST(u32,4,p,x,4316120u);r4=p;}
goto L41dbfd;
L41dbdf:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4316127u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41dc15;
L41dbe5:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),r4,4316136u);
r1=r4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4316142u);r4=p;}
ST(u32,4,(64u+r4),1u,4316144u);
{u32 x=8042812u,p=r4-4;ST(u32,4,p,x,4316152u);r4=p;}
L41dbfd:steps+=4;
ST(u32,4,(24u+r1),15u,4316157u);
ST(u32,4,(20u+r1),r0,4316164u);
ST(u8,1,(4u+r1),0u,4316167u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4316176u,4316171u);r4=p;pc=t;goto out;}
L41dc10:steps+=1;
{u32 t=4820384u,p=r4-4;ST(u32,4,p,4316181u,4316176u);r4=p;pc=t;goto out;}
L41dc15:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4316048u;goto out_flags;}goto L41db90;}
L41dc1d:steps+=2;
r1=LD(u32,4,(52u+r4),4316189u);
r2=LD(u32,4,(48u+r4),4316193u);
L41dc25:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=15u;
r5=16u;
L41dc33:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41dce1;
L41dc3b:steps+=4;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41dce1;
L41dc48:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4316232u);r4=p;}
{u32 x=8042188u,p=r4-4;ST(u32,4,p,x,4316234u);r4=p;}
r1=(376u+r4);
ST(u32,4,(400u+r4),r3,4316246u);
ST(u32,4,(396u+r4),r7,4316253u);
ST(u8,1,(380u+r4),0u,4316260u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4316273u,4316268u);r4=p;pc=t;goto out;}
L41dc71:steps+=4;
ST(u8,1,(424u+r4),2u,4316273u);
r1=LD(u32,4,(48u+r4),4316281u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41dc8e;
L41dc81:steps+=5;
r0=LD(u32,4,(52u+r4),4316289u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41dc97;
L41dc8e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4316307u,4316302u);r4=p;pc=t;goto out;}
L41dc93:steps+=1;
r1=LD(u32,4,(48u+r4),4316307u);
L41dc97:steps+=8;
r2=LD(u32,4,(0u+r1+(r6<<2)),4316311u);
r1=LD(u32,4,(8546584u),4316314u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4316320u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4316321u);r4=p;}
r0=(376u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316329u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4316330u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4316336u,4316331u);r4=p;pc=t;goto out;}
L41dcb0:steps+=3;
ST(u8,1,(424u+r4),0u,4316336u);
{u32 x=LD(u32,4,(392u+r4),4316344u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41dcd1;
L41dcc1:steps+=3;
r2=LD(u32,4,(372u+r4),4316353u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4316360u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4316366u,4316361u);r4=p;pc=t;goto out;}
L41dcce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41dcd1:steps+=4;
r1=LD(u32,4,(52u+r4),4316369u);
r2=LD(u32,4,(48u+r4),4316373u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4316211u;goto out_flags;}goto L41dc33;}
L41dce1:steps+=7;
{u32 x=30u,p=r4-4;ST(u32,4,p,x,4316385u);r4=p;}
{u32 x=8044816u,p=r4-4;ST(u32,4,p,x,4316387u);r4=p;}
r1=(376u+r4);
ST(u32,4,(400u+r4),r3,4316399u);
ST(u32,4,(396u+r4),r7,4316406u);
ST(u8,1,(380u+r4),0u,4316413u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4316426u,4316421u);r4=p;pc=t;goto out;}
L41dd0a:steps+=4;
ST(u8,1,(424u+r4),3u,4316426u);
r1=LD(u32,4,(48u+r4),4316434u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41dd1e;
L41dd1a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L41dd27;
L41dd1e:steps+=3;
r0=LD(u32,4,(52u+r4),4316446u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L41dd27:steps+=8;
r1=LD(u32,4,(8546584u),4316455u);
r2=LD(u32,4,(0u+r1),4316461u);
r2=LD(u32,4,(32u+r2),4316463u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4316466u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316467u);r4=p;}
r0=(376u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316475u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4316478u,4316476u);r4=p;pc=t;goto out;}
L41dd3e:steps+=2;
{u32 x=LD(u32,4,(392u+r4),4316478u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41dd57;
L41dd47:steps+=3;
r0=LD(u32,4,(372u+r4),4316487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316494u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4316500u,4316495u);r4=p;pc=t;goto out;}
L41dd54:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41dd57:steps+=3;
r0=LD(u32,4,(48u+r4),4316503u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41dd68;
L41dd5f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316511u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4316517u,4316512u);r4=p;pc=t;goto out;}
L41dd65:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41dd68:steps+=10;
r1=LD(u32,4,(416u+r4),4316520u);
ST(u32,4,(0u+X->fs),r1,4316527u);
{u32 x=LD(u32,4,r4,4316534u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4316535u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4316536u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4316537u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4316538u);r4+=4;r3=x;}
r1=LD(u32,4,(392u+r4),4316539u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4316553u,4316548u);r4=p;pc=t;goto out;}
L41dd89:steps+=2;
{u32 x=r4,y=(408u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4316559u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41dd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4316560u:goto L41dd90;
case 4316584u:goto L41dda8;
case 4316605u:goto L41ddbd;
case 4316613u:goto L41ddc5;
case 4316644u:goto L41dde4;
case 4316687u:goto L41de0f;
case 4316703u:goto L41de1f;
default:goto out_flags;}
L41dd90:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4316560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4316569u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4316570u);r4=p;}
r0=1u;
{u32 x=LD(u32,4,(8u+r5),4316576u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4316579u);r4=p;}
r6=r1;
if(!zf)goto L41de1f;
L41dda8:steps+=5;
ST(u32,4,(16u+r4),r0,4316584u);
r7=(192u+r6);
r3=(16u+r4);
r0=r7;
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4316605u,4316600u);r4=p;pc=t;goto out;}
L41ddbd:steps+=3;
r0=LD(u32,4,(0u+r0),4316605u);
{u32 x=LD(u8,1,(86u+r0),4316607u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41de1f;
L41ddc5:steps+=7;
r1=LD(u32,4,(184u+r6),4316613u);
r2=LD(u32,4,(0u+r1),4316619u);
r3=(16u+r4);
r0=r7;
ST(u32,4,(16u+r4),1u,4316627u);
ST(u32,4,(20u+r4),r2,4316635u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4316644u,4316639u);r4=p;pc=t;goto out;}
L41dde4:steps+=11;
r0=LD(u32,4,(0u+r0),4316644u);
r1=LD(u32,4,(52u+r0),4316646u);
r2=LD(u32,4,(188u+r6),4316649u);
r0=LD(u32,4,(800u+r2),4316655u);
r2=LD(u32,4,(20u+r4),4316661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4316665u);r4=p;}
r1=LD(u32,4,(224u+r0),4316666u);
r0=LD(u32,4,(428u+r2),4316672u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4316678u);r4=p;}
r1=LD(u32,4,(184u+r6),4316679u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4316687u,4316685u);r4=p;pc=t;goto out;}
L41de0f:steps+=4;
r1=LD(u32,4,(184u+r6),4316687u);
r2=LD(u32,4,(0u+r1),4316693u);
r0=LD(u32,4,(200u+r2),4316695u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4316703u,4316701u);r4=p;pc=t;goto out;}
L41de1f:steps+=6;
{u32 x=LD(u32,4,r4,4316703u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4316704u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4316705u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4316708u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4316709u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41de30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4316720u:goto L41de30;
case 4316734u:goto L41de3e;
case 4316754u:goto L41de52;
case 4316763u:goto L41de5b;
case 4316779u:goto L41de6b;
default:goto out_flags;}
L41de30:steps+=5;
r0=1u;
{u32 x=LD(u32,4,(4u+r4),4316725u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4316729u);r4=p;}
r6=r1;
if(!zf)goto L41de6b;
L41de3e:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4316734u);r4=p;}
ST(u32,4,(12u+r4),r0,4316735u);
r0=(192u+r6);
r3=(12u+r4);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4316754u,4316749u);r4=p;pc=t;goto out;}
L41de52:steps+=4;
r0=LD(u32,4,(0u+r0),4316754u);
{u32 x=LD(u8,1,(86u+r0),4316756u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4316760u);r4+=4;r3=x;}
if(zf)goto L41de6b;
L41de5b:steps+=4;
r1=LD(u32,4,(184u+r6),4316763u);
r2=LD(u32,4,(0u+r1),4316769u);
r0=LD(u32,4,(204u+r2),4316771u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4316779u,4316777u);r4=p;pc=t;goto out;}
L41de6b:steps+=2;
{u32 x=LD(u32,4,r4,4316779u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4316780u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41de70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4316784u:goto L41de70;
case 4316819u:goto L41de93;
case 4316852u:goto L41deb4;
case 4316859u:goto L41debb;
case 4316944u:goto L41df10;
case 4316949u:goto L41df15;
case 4316951u:goto L41df17;
case 4316989u:goto L41df3d;
case 4316994u:goto L41df42;
default:goto out_flags;}
L41de70:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4316784u);r4=p;}
r0=LD(u32,4,(8u+r4),4316785u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4316789u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4316790u);r4=p;}
r5=LD(u32,4,(20u+r4),4316791u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4316795u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4316796u);r4=p;}
{u32 x=r0,y=(368u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(28u+r4);
ST(u32,4,(28u+r4),1u,4316806u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4316819u,4316814u);r4=p;pc=t;goto out;}
L41de93:steps+=7;
r6=LD(u32,4,(0u+r0),4316819u);
r1=r5;
ST(u32,4,(188u+r6),r5,4316823u);
ST(u32,4,(180u+r6),r5,4316829u);
ST(u32,4,(184u+r6),r5,4316835u);
ST(u32,4,(176u+r6),r5,4316841u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4316852u,4316847u);r4=p;pc=t;goto out;}
L41deb4:steps+=2;
r7=r0;
{u32 t=5206000u,p=r4-4;ST(u32,4,p,4316859u,4316854u);r4=p;pc=t;goto out;}
L41debb:steps+=17;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(192u+r6),r1,4316861u);
ST(u32,4,(208u+r6),r7,4316867u);
ST(u32,4,(212u+r6),r1,4316873u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r7+(r7<<0));
ST(u32,4,(224u+r6),r1,4316884u);
ST(u32,4,(196u+r6),r2,4316890u);
ST(u32,4,(228u+r6),r2,4316896u);
ST(u32,4,(200u+r6),r7,4316902u);
ST(u32,4,(216u+r6),r7,4316908u);
ST(u32,4,(232u+r6),r7,4316914u);
ST(u32,4,(204u+r6),r0,4316920u);
ST(u32,4,(220u+r6),r0,4316926u);
ST(u32,4,(236u+r6),r0,4316932u);
{u32 x=LD(u32,4,(48u+r5),4316938u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41df15;
L41df10:steps+=2;
r1=(0u+r7+(r7<<1));
goto L41df17;
L41df15:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L41df17:steps+=8;
ST(u32,4,(240u+r6),r1,4316951u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(244u+r6),r2,4316959u);
ST(u32,4,(248u+r6),r7,4316965u);
ST(u32,4,(252u+r6),r0,4316971u);
r0=LD(u32,4,(24u+r4),4316977u);
{u32 x=LD(u8,1,(225u+r0),4316981u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41df42;
L41df3d:steps+=1;
{u32 t=4301776u,p=r4-4;ST(u32,4,p,4316994u,4316989u);r4=p;pc=t;goto out;}
L41df42:steps+=6;
{u32 x=LD(u32,4,r4,4316994u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4316995u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4316996u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4316997u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4316998u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4316999u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41df50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4317008u:goto L41df50;
case 4317064u:goto L41df88;
case 4317105u:goto L41dfb1;
case 4317113u:goto L41dfb9;
case 4317117u:goto L41dfbd;
case 4317123u:goto L41dfc3;
case 4317128u:goto L41dfc8;
case 4317133u:goto L41dfcd;
case 4317140u:goto L41dfd4;
case 4317142u:goto L41dfd6;
case 4317149u:goto L41dfdd;
case 4317192u:goto L41e008;
case 4317199u:goto L41e00f;
case 4317204u:goto L41e014;
case 4317209u:goto L41e019;
case 4317218u:goto L41e022;
case 4317231u:goto L41e02f;
case 4317235u:goto L41e033;
case 4317256u:goto L41e048;
case 4317261u:goto L41e04d;
case 4317271u:goto L41e057;
case 4317280u:goto L41e060;
case 4317292u:goto L41e06c;
case 4317303u:goto L41e077;
case 4317308u:goto L41e07c;
case 4317328u:goto L41e090;
case 4317335u:goto L41e097;
case 4317340u:goto L41e09c;
case 4317344u:goto L41e0a0;
case 4317352u:goto L41e0a8;
case 4317365u:goto L41e0b5;
case 4317370u:goto L41e0ba;
case 4317383u:goto L41e0c7;
case 4317388u:goto L41e0cc;
case 4317393u:goto L41e0d1;
case 4317402u:goto L41e0da;
case 4317407u:goto L41e0df;
case 4317412u:goto L41e0e4;
case 4317433u:goto L41e0f9;
case 4317444u:goto L41e104;
case 4317451u:goto L41e10b;
case 4317461u:goto L41e115;
case 4317466u:goto L41e11a;
case 4317475u:goto L41e123;
case 4317481u:goto L41e129;
case 4317486u:goto L41e12e;
case 4317502u:goto L41e13e;
case 4317515u:goto L41e14b;
case 4317518u:goto L41e14e;
case 4317534u:goto L41e15e;
case 4317552u:goto L41e170;
case 4317558u:goto L41e176;
case 4317594u:goto L41e19a;
case 4317618u:goto L41e1b2;
case 4317630u:goto L41e1be;
case 4317640u:goto L41e1c8;
case 4317643u:goto L41e1cb;
case 4317649u:goto L41e1d1;
case 4317654u:goto L41e1d6;
case 4317658u:goto L41e1da;
case 4317670u:goto L41e1e6;
case 4317676u:goto L41e1ec;
case 4317679u:goto L41e1ef;
case 4317720u:goto L41e218;
case 4317728u:goto L41e220;
case 4317741u:goto L41e22d;
case 4317747u:goto L41e233;
default:goto out_flags;}
L41df50:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4317008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4317014u);r4=p;}
{u32 x=7893416u,p=r4-4;ST(u32,4,p,x,4317016u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4317021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317027u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4317031u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4317032u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4317033u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4317034u);r4=p;}
r0=LD(u32,4,(8474856u),4317035u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317042u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4317047u);
r6=r1;
ST(u32,4,(32u+r4),r6,4317055u);
{u32 t=4328896u,p=r4-4;ST(u32,4,p,4317064u,4317059u);r4=p;pc=t;goto out;}
L41df88:steps+=12;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(40u+r4),r0,4317066u);
ST(u32,4,(44u+r4),r5,4317070u);
ST(u32,4,(104u+r4),r5,4317074u);
r0=LD(u32,4,(8546584u),4317078u);
r0=LD(u32,4,(120u+r0),4317083u);
r1=LD(u32,4,(8u+r0),4317086u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),4317089u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(27u+r4),0u,4317092u);
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41dfdd;
L41dfb1:steps+=3;
r1=LD(u32,4,(12u+r0),4317105u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4317108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41dfd4;
L41dfb9:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41dfd4;
L41dfbd:steps+=3;
r0=LD(u32,4,(0u+r1),4317117u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41dfd4;
L41dfc3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41dfcd;
L41dfc8:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4317128u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41dfd4;
L41dfcd:steps+=2;
r0=1u;
goto L41dfd6;
L41dfd4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L41dfd6:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),!zf,4317144u);
L41dfdd:steps+=10;
ST(u32,4,(52u+r4),r5,4317149u);
ST(u32,4,(56u+r4),r5,4317153u);
ST(u32,4,(60u+r4),r5,4317157u);
ST(u8,1,(104u+r4),1u,4317161u);
{u32 x=LD(u32,4,(388u+r6),4317166u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(384u+r6),4317172u);
r7=LD(u32,4,(0u+r0),4317178u);
r3=(380u+r6);
ST(u32,4,(28u+r4),r5,4317186u);
if((cf|zf))goto L41e057;
L41e008:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4317192u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e022;
L41e00f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),4317199u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e019;
L41e014:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4317209u,4317204u);r4=p;pc=t;goto out;}
L41e019:steps+=3;
r2=LD(u32,4,(8u+r7),4317209u);
{u32 x=LD(u8,1,(72u+r2),4317212u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e033;
L41e022:steps+=3;
r3=(28u+r4);
r6=(48u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4317231u,4317226u);r4=p;pc=t;goto out;}
L41e02f:steps+=1;
r6=LD(u32,4,(32u+r4),4317231u);
L41e033:steps+=5;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(LD(u32,4,(384u+r6),4317238u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(380u+r6);
ST(u32,4,(28u+r4),r5,4317250u);
if(!zf)goto L41e04d;
L41e048:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4317261u,4317256u);r4=p;pc=t;goto out;}
L41e04d:steps+=3;
{u32 x=r5,y=(LD(u32,4,(388u+r6),4317261u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),4317267u);
if(cf){if(steps>=X->end){pc=4317192u;goto out_flags;}goto L41e008;}
L41e057:steps+=2;
r6=LD(u32,4,(56u+r4),4317271u);
goto L41e060;
L41e060:steps+=3;
r0=LD(u32,4,(52u+r4),4317280u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e15e;
L41e06c:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
if(zf)goto L41e15e;
L41e077:steps+=1;
{u32 t=5687552u,p=r4-4;ST(u32,4,p,4317308u,4317303u);r4=p;pc=t;goto out;}
L41e07c:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4317310u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4317310u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r3),4317312u);
r6=LD(u32,4,(0u+r0),4317315u);
ST(u32,4,(28u+r4),0u,4317317u);
r5=r2;

L41e090:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),4317330u);
if(zf)goto L41e09c;
L41e097:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4317340u,4317335u);r4=p;pc=t;goto out;}
L41e09c:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e10b;
L41e0a0:steps+=3;
r1=LD(u32,4,(52u+r4),4317344u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e0b5;
L41e0a8:steps+=5;
r0=LD(u32,4,(56u+r4),4317352u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41e0ba;
L41e0b5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4317370u,4317365u);r4=p;pc=t;goto out;}
L41e0ba:steps+=4;
r1=LD(u32,4,(28u+r4),4317370u);
r2=LD(u32,4,(52u+r4),4317374u);
{u32 x=r1,y=(LD(u32,4,(0u+r2+(r5<<2)),4317378u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e0da;
L41e0c7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4317383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e0d1;
L41e0cc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4317393u,4317388u);r4=p;pc=t;goto out;}
L41e0d1:steps+=3;
r6=LD(u32,4,(0u+r6),4317393u);
{u32 x=LD(u32,4,(28u+r4),4317395u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4317395u);}
{if(steps>=X->end){pc=4317328u;goto out_flags;}goto L41e090;}
L41e0da:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4317402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e0e4;
L41e0df:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4317412u,4317407u);r4=p;pc=t;goto out;}
L41e0e4:steps+=8;
r0=LD(u32,4,(40u+r4),4317412u);
r1=LD(u32,4,(4u+r0),4317416u);
r7=(4u+r0);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4317425u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4317426u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317427u);r4=p;}
{u32 t=4336000u,p=r4-4;ST(u32,4,p,4317433u,4317428u);r4=p;pc=t;goto out;}
L41e0f9:steps+=3;
r1=(36u+r4);
r6=r0;
{u32 t=4336064u,p=r4-4;ST(u32,4,p,4317444u,4317439u);r4=p;pc=t;goto out;}
L41e104:steps+=3;
ST(u32,4,(0u+r7),r6,4317444u);
r2=LD(u32,4,(4u+r6),4317446u);
ST(u32,4,(0u+r2),r6,4317449u);
L41e10b:steps+=3;
r6=LD(u32,4,(52u+r4),4317451u);
{u32 x=r6,y=(LD(u32,4,(56u+r4),4317455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41e11a;
L41e115:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4317466u,4317461u);r4=p;pc=t;goto out;}
L41e11a:steps+=3;
r6=(0u+r6+(r5<<2));
{u32 x=r6,y=(LD(u32,4,(56u+r4),4317469u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41e129;
L41e123:steps+=2;
{u32 x=r6,y=(LD(u32,4,(52u+r4),4317475u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41e12e;
L41e129:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4317486u,4317481u);r4=p;pc=t;goto out;}
L41e12e:steps+=6;
r0=LD(u32,4,(56u+r4),4317486u);
r1=(4u+r6);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41e14e;
L41e13e:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317506u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4317507u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317508u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4317509u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4317515u,4317510u);r4=p;pc=t;goto out;}
L41e14b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e14e:steps+=4;
r6=LD(u32,4,(56u+r4),4317518u);
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(56u+r4),r6,4317525u);
{if(steps>=X->end){pc=4317280u;goto out_flags;}goto L41e060;}
L41e15e:steps+=5;
r0=LD(u32,4,(40u+r4),4317534u);
r7=LD(u32,4,(0u+r0),4317538u);
r5=15u;
r3=(r3&4294967040u)|((((u32)(2u))<<0)&255u);
goto L41e170;
L41e170:steps+=2;
{u32 x=r7,y=(LD(u32,4,(40u+r4),4317552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e1da;
L41e176:steps+=8;
r6=LD(u32,4,(8u+r7),4317558u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4317561u);r4=p;}
{u32 x=8042188u,p=r4-4;ST(u32,4,p,x,4317563u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),r5,4317572u);
ST(u32,4,(92u+r4),0u,4317576u);
ST(u8,1,(76u+r4),0u,4317584u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4317594u,4317589u);r4=p;pc=t;goto out;}
L41e19a:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4317594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4317596u);r4=p;}
r1=(72u+r4);
ST(u8,1,(112u+r4),((r3>>0)&255u),4317601u);
r2=LD(u32,4,(8546584u),4317605u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4317611u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4317612u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4317618u,4317613u);r4=p;pc=t;goto out;}
L41e1b2:steps+=3;
ST(u8,1,(104u+r4),1u,4317618u);
{u32 x=LD(u32,4,(88u+r4),4317623u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41e1cb;
L41e1be:steps+=3;
r0=LD(u32,4,(68u+r4),4317630u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317634u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4317640u,4317635u);r4=p;pc=t;goto out;}
L41e1c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e1cb:steps+=2;
{u32 x=r7,y=(LD(u32,4,(40u+r4),4317643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e1d6;
L41e1d1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4317654u,4317649u);r4=p;pc=t;goto out;}
L41e1d6:steps+=2;
r7=LD(u32,4,(0u+r7),4317654u);
{if(steps>=X->end){pc=4317552u;goto out_flags;}goto L41e170;}
L41e1da:steps+=4;
r0=LD(u32,4,(52u+r4),4317658u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(44u+r4),4317664u);
if(zf)goto L41e1ef;
L41e1e6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317670u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4317676u,4317671u);r4=p;pc=t;goto out;}
L41e1ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e1ef:steps+=13;
r1=LD(u32,4,(40u+r4),4317679u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(52u+r4),r2,4317685u);
ST(u32,4,(56u+r4),r2,4317689u);
ST(u32,4,(60u+r4),r2,4317693u);
r0=LD(u32,4,(0u+r1),4317697u);
ST(u32,4,(0u+r1),r1,4317699u);
r1=LD(u32,4,(40u+r4),4317701u);
ST(u32,4,(4u+r1),r1,4317705u);
r1=LD(u32,4,(40u+r4),4317708u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,4317714u);
if(zf)goto L41e22d;
L41e218:steps+=3;
r6=LD(u32,4,(0u+r0),4317720u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317722u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4317728u,4317723u);r4=p;pc=t;goto out;}
L41e220:steps+=5;
r1=LD(u32,4,(44u+r4),4317728u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4317720u;goto out_flags;}goto L41e218;}
L41e22d:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4317741u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4317747u,4317742u);r4=p;pc=t;goto out;}
L41e233:steps+=12;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
r1=LD(u32,4,(96u+r4),4317752u);
ST(u32,4,(0u+X->fs),r1,4317756u);
{u32 x=LD(u32,4,r4,4317763u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4317764u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4317765u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4317766u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4317767u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4317770u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4317771u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41e250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4317776u:goto L41e250;
case 4317829u:goto L41e285;
case 4317860u:goto L41e2a4;
case 4317870u:goto L41e2ae;
case 4317903u:goto L41e2cf;
case 4317916u:goto L41e2dc;
case 4317920u:goto L41e2e0;
case 4317941u:goto L41e2f5;
case 4317945u:goto L41e2f9;
case 4317951u:goto L41e2ff;
case 4317957u:goto L41e305;
case 4317963u:goto L41e30b;
case 4317973u:goto L41e315;
case 4317977u:goto L41e319;
case 4317982u:goto L41e31e;
case 4317992u:goto L41e328;
case 4317995u:goto L41e32b;
case 4318017u:goto L41e341;
case 4318033u:goto L41e351;
case 4318055u:goto L41e367;
case 4318064u:goto L41e370;
case 4318098u:goto L41e392;
case 4318109u:goto L41e39d;
case 4318114u:goto L41e3a2;
case 4318124u:goto L41e3ac;
case 4318129u:goto L41e3b1;
case 4318134u:goto L41e3b6;
case 4318143u:goto L41e3bf;
case 4318156u:goto L41e3cc;
case 4318161u:goto L41e3d1;
case 4318171u:goto L41e3db;
case 4318186u:goto L41e3ea;
case 4318190u:goto L41e3ee;
case 4318195u:goto L41e3f3;
case 4318205u:goto L41e3fd;
case 4318214u:goto L41e406;
case 4318223u:goto L41e40f;
case 4318227u:goto L41e413;
case 4318232u:goto L41e418;
case 4318237u:goto L41e41d;
case 4318250u:goto L41e42a;
case 4318255u:goto L41e42f;
case 4318263u:goto L41e437;
case 4318272u:goto L41e440;
case 4318281u:goto L41e449;
case 4318286u:goto L41e44e;
case 4318305u:goto L41e461;
case 4318313u:goto L41e469;
case 4318336u:goto L41e480;
case 4318340u:goto L41e484;
case 4318352u:goto L41e490;
case 4318356u:goto L41e494;
case 4318361u:goto L41e499;
case 4318372u:goto L41e4a4;
case 4318376u:goto L41e4a8;
case 4318380u:goto L41e4ac;
case 4318385u:goto L41e4b1;
case 4318389u:goto L41e4b5;
case 4318395u:goto L41e4bb;
case 4318409u:goto L41e4c9;
case 4318414u:goto L41e4ce;
case 4318422u:goto L41e4d6;
case 4318428u:goto L41e4dc;
case 4318433u:goto L41e4e1;
case 4318437u:goto L41e4e5;
case 4318444u:goto L41e4ec;
case 4318447u:goto L41e4ef;
case 4318456u:goto L41e4f8;
case 4318467u:goto L41e503;
case 4318471u:goto L41e507;
case 4318479u:goto L41e50f;
case 4318492u:goto L41e51c;
case 4318497u:goto L41e521;
case 4318501u:goto L41e525;
case 4318522u:goto L41e53a;
case 4318533u:goto L41e545;
case 4318552u:goto L41e558;
case 4318556u:goto L41e55c;
case 4318569u:goto L41e569;
case 4318575u:goto L41e56f;
case 4318580u:goto L41e574;
case 4318584u:goto L41e578;
case 4318592u:goto L41e580;
case 4318596u:goto L41e584;
case 4318636u:goto L41e5ac;
case 4318660u:goto L41e5c4;
case 4318672u:goto L41e5d0;
case 4318682u:goto L41e5da;
case 4318685u:goto L41e5dd;
case 4318693u:goto L41e5e5;
case 4318698u:goto L41e5ea;
case 4318702u:goto L41e5ee;
case 4318706u:goto L41e5f2;
case 4318737u:goto L41e611;
case 4318745u:goto L41e619;
case 4318758u:goto L41e626;
case 4318764u:goto L41e62c;
default:goto out_flags;}
L41e250:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4317776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4317782u);r4=p;}
{u32 x=7910424u,p=r4-4;ST(u32,4,p,x,4317784u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4317789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317795u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4317799u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4317800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4317801u);r4=p;}
r0=LD(u32,4,(8474856u),4317802u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317809u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4317814u);
ST(u32,4,(20u+r4),r1,4317820u);
{u32 t=4328896u,p=r4-4;ST(u32,4,p,4317829u,4317824u);r4=p;pc=t;goto out;}
L41e285:steps+=10;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(68u+r4),r0,4317831u);
ST(u32,4,(72u+r4),r6,4317835u);
r0=LD(u32,4,(8u+r5),4317839u);
ST(u32,4,(88u+r4),r6,4317842u);
r1=LD(u32,4,(8u+r0),4317846u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),4317849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41e2ae;
L41e2a4:steps+=2;
{u32 x=8044848u,p=r4-4;ST(u32,4,p,x,4317860u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,4317870u,4317865u);r4=p;pc=t;goto out;}
L41e2ae:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4317870u);r4=p;}
{u32 x=8042188u,p=r4-4;ST(u32,4,p,x,4317872u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4317881u);
ST(u32,4,(64u+r4),r6,4317889u);
ST(u8,1,(48u+r4),0u,4317893u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4317903u,4317898u);r4=p;pc=t;goto out;}
L41e2cf:steps+=4;
r3=LD(u32,4,(60u+r4),4317903u);
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(40u+r4),4317910u);
if(!cf)goto L41e2e0;
L41e2dc:steps+=1;
r7=(40u+r4);
L41e2e0:steps+=5;
r1=LD(u32,4,(8546584u),4317920u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4317930u);r4=p;}
r0=1u;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,4317941u,4317936u);r4=p;pc=t;goto out;}
L41e2f5:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e2ff;
L41e2f9:steps+=2;
ST(u32,4,(16u+r4),r6,4317945u);
goto L41e319;
L41e2ff:steps+=3;
r0=LD(u32,4,(0u+r0),4317951u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e30b;
L41e305:steps+=2;
ST(u32,4,(16u+r4),r6,4317957u);
goto L41e315;
L41e30b:steps+=3;
r1=LD(u32,4,(16u+r4),4317963u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,4317969u);
L41e315:steps+=1;
r6=LD(u32,4,(16u+r4),4317973u);
L41e319:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41e32b;
L41e31e:steps+=3;
r2=LD(u32,4,(40u+r4),4317982u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4317986u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4317992u,4317987u);r4=p;pc=t;goto out;}
L41e328:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e32b:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),15u,4317999u);
ST(u32,4,(56u+r4),r3,4318007u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4318011u);
if(!zf)goto L41e351;
L41e341:steps+=5;
r0=LD(u32,4,(8u+r5),4318017u);
{u32 x=8042188u,p=r4-4;ST(u32,4,p,x,4318020u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4318025u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318027u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4318033u,4318028u);r4=p;pc=t;goto out;}
L41e351:steps+=4;
r7=LD(u32,4,(20u+r4),4318033u);
r1=LD(u32,4,(364u+r7),4318037u);
{u32 x=LD(u8,1,(2414u+r1),4318043u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e44e;
L41e367:steps+=2;
{u32 x=LD(u8,1,(72u+r6),4318055u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e44e;
L41e370:steps+=9;
r2=LD(u32,4,(396u+r7),4318064u);
{u32 x=r7,y=(392u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
r6=LD(u32,4,(0u+r0),4318078u);
r3=r7;
ST(u32,4,(32u+r4),r2,4318082u);
ST(u32,4,(28u+r4),r3,4318086u);
ST(u32,4,(24u+r4),r6,4318090u);
ST(u32,4,(20u+r4),r7,4318094u);
L41e392:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r7),4318100u);
ST(u32,4,(40u+r4),r0,4318103u);
if(zf)goto L41e3a2;
L41e39d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4318114u,4318109u);r4=p;pc=t;goto out;}
L41e3a2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),4318114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e574;
L41e3ac:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4318124u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e3b6;
L41e3b1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4318134u,4318129u);r4=p;pc=t;goto out;}
L41e3b6:steps+=3;
r1=LD(u32,4,(16u+r4),4318134u);
{u32 x=LD(u32,4,(8u+r6),4318138u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e3db;
L41e3bf:steps+=4;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4318143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(20u+r4),4318146u);
ST(u32,4,(32u+r4),r6,4318150u);
if(!zf)goto L41e3d1;
L41e3cc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4318161u,4318156u);r4=p;pc=t;goto out;}
L41e3d1:steps+=4;
r2=LD(u32,4,(0u+r6),4318161u);
ST(u32,4,(24u+r4),r2,4318163u);
r6=r2;
{if(steps>=X->end){pc=4318098u;goto out_flags;}goto L41e392;}
L41e3db:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r7),4318173u);
ST(u32,4,(28u+r4),r3,4318176u);
ST(u32,4,(40u+r4),r0,4318180u);
if(zf)goto L41e3ee;
L41e3ea:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e3f3;
L41e3ee:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4318195u,4318190u);r4=p;pc=t;goto out;}
L41e3f3:steps+=3;
r1=LD(u32,4,(40u+r4),4318195u);
{u32 x=LD(u32,4,(32u+r4),4318199u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e413;
L41e3fd:steps+=2;
r6=(28u+r4);
{u32 t=4280048u,p=r4-4;ST(u32,4,p,4318214u,4318209u);r4=p;pc=t;goto out;}
L41e406:steps+=2;
r3=(64u+r4);
{u32 t=4323200u,p=r4-4;ST(u32,4,p,4318223u,4318218u);r4=p;pc=t;goto out;}
L41e40f:steps+=1;
r6=LD(u32,4,(24u+r4),4318223u);
L41e413:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4318227u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e41d;
L41e418:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4318237u,4318232u);r4=p;pc=t;goto out;}
L41e41d:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r6),4318239u);
r3=LD(u32,4,(4u+r7),4318241u);
ST(u32,4,(24u+r4),r6,4318244u);
if(zf)goto L41e42f;
L41e42a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4318255u,4318250u);r4=p;pc=t;goto out;}
L41e42f:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e578;
L41e437:steps+=2;
r6=(20u+r4);
{u32 t=4280048u,p=r4-4;ST(u32,4,p,4318272u,4318267u);r4=p;pc=t;goto out;}
L41e440:steps+=2;
r3=(64u+r4);
{u32 t=4323200u,p=r4-4;ST(u32,4,p,4318281u,4318276u);r4=p;pc=t;goto out;}
L41e449:steps+=1;
goto L41e578;
L41e44e:steps+=8;
r0=LD(u32,4,(52u+r6),4318286u);
r6=LD(u32,4,(48u+r6),4318289u);
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4318296u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4318298u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4318299u);r4=p;}
{u32 t=4296432u,p=r4-4;ST(u32,4,p,4318305u,4318300u);r4=p;pc=t;goto out;}
L41e461:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e578;
L41e469:steps+=6;
ST(u32,4,(40u+r4),r3,4318313u);
ST(u32,4,(44u+r4),r3,4318317u);
ST(u32,4,(48u+r4),r3,4318321u);
ST(u8,1,(88u+r4),1u,4318325u);
r0=LD(u32,4,(68u+r4),4318330u);
r7=LD(u32,4,(0u+r0),4318334u);
L41e480:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e4bb;
L41e484:steps+=4;
r1=LD(u32,4,(8u+r7),4318340u);
{u32 x=LD(u8,1,(72u+r1),4318343u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=(8u+r7);
if(!zf)goto L41e4a8;
L41e490:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e499;
L41e494:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4318361u,4318356u);r4=p;pc=t;goto out;}
L41e499:steps+=3;
r3=r6;
r6=(36u+r4);
{u32 t=4325520u,p=r4-4;ST(u32,4,p,4318372u,4318367u);r4=p;pc=t;goto out;}
L41e4a4:steps+=1;
r0=LD(u32,4,(68u+r4),4318372u);
L41e4a8:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e4b5;
L41e4ac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4318385u,4318380u);r4=p;pc=t;goto out;}
L41e4b1:steps+=1;
r0=LD(u32,4,(68u+r4),4318385u);
L41e4b5:steps+=3;
r7=LD(u32,4,(0u+r7),4318389u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4318336u;goto out_flags;}goto L41e480;}
L41e4bb:steps+=5;
r0=LD(u32,4,(44u+r4),4318395u);
r1=LD(u32,4,(40u+r4),4318399u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L41e4d6;
L41e4c9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4318414u,4318409u);r4=p;pc=t;goto out;}
L41e4ce:steps+=2;
r0=LD(u32,4,(44u+r4),4318414u);
r1=LD(u32,4,(40u+r4),4318418u);
L41e4d6:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if((cf|zf))goto L41e4e1;
L41e4dc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4318433u,4318428u);r4=p;pc=t;goto out;}
L41e4e1:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e4ef;
L41e4e5:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4318437u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4318438u);r4=p;}
{u32 t=4356192u,p=r4-4;ST(u32,4,p,4318444u,4318439u);r4=p;pc=t;goto out;}
L41e4ec:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e4ef:steps+=2;
r6=(64u+r4);
{u32 t=4323344u,p=r4-4;ST(u32,4,p,4318456u,4318451u);r4=p;pc=t;goto out;}
L41e4f8:steps+=3;
r0=(36u+r4);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4325456u,p=r4-4;ST(u32,4,p,4318467u,4318462u);r4=p;pc=t;goto out;}
L41e503:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41e55c;
L41e507:steps+=3;
r1=LD(u32,4,(40u+r4),4318471u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e51c;
L41e50f:steps+=5;
r0=LD(u32,4,(44u+r4),4318479u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41e525;
L41e51c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4318497u,4318492u);r4=p;pc=t;goto out;}
L41e521:steps+=1;
r1=LD(u32,4,(40u+r4),4318497u);
L41e525:steps+=8;
r0=(0u+r1+(r7<<2));
r1=LD(u32,4,(68u+r4),4318504u);
r2=LD(u32,4,(4u+r1),4318508u);
r3=(4u+r1);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318514u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4318515u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4318516u);r4=p;}
{u32 t=4336000u,p=r4-4;ST(u32,4,p,4318522u,4318517u);r4=p;pc=t;goto out;}
L41e53a:steps+=3;
r1=(64u+r4);
r6=r0;
{u32 t=4336064u,p=r4-4;ST(u32,4,p,4318533u,4318528u);r4=p;pc=t;goto out;}
L41e545:steps+=6;
ST(u32,4,(0u+r3),r6,4318533u);
r0=LD(u32,4,(4u+r6),4318535u);
ST(u32,4,(0u+r0),r6,4318538u);
r0=(36u+r4);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4325456u,p=r4-4;ST(u32,4,p,4318552u,4318547u);r4=p;pc=t;goto out;}
L41e558:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4318471u;goto out_flags;}goto L41e507;}
L41e55c:steps+=4;
ST(u8,1,(88u+r4),0u,4318556u);
r0=LD(u32,4,(40u+r4),4318561u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e578;
L41e569:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318569u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4318575u,4318570u);r4=p;pc=t;goto out;}
L41e56f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L41e578;
L41e574:steps+=1;
ST(u32,4,(28u+r4),r3,4318580u);
L41e578:steps+=3;
r1=LD(u32,4,(68u+r4),4318584u);
r7=LD(u32,4,(0u+r1),4318588u);
r3=(r3&4294967040u)|((((u32)(2u))<<0)&255u);
L41e580:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e5f2;
L41e584:steps+=8;
r6=LD(u32,4,(8u+r7),4318596u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4318599u);r4=p;}
{u32 x=8042188u,p=r4-4;ST(u32,4,p,x,4318601u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4318610u);
ST(u32,4,(64u+r4),0u,4318618u);
ST(u8,1,(48u+r4),0u,4318626u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4318636u,4318631u);r4=p;pc=t;goto out;}
L41e5ac:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4318636u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4318638u);r4=p;}
r0=(44u+r4);
ST(u8,1,(96u+r4),((r3>>0)&255u),4318643u);
r1=LD(u32,4,(8546584u),4318647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318653u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4318654u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4318660u,4318655u);r4=p;pc=t;goto out;}
L41e5c4:steps+=3;
ST(u8,1,(88u+r4),0u,4318660u);
{u32 x=LD(u32,4,(60u+r4),4318665u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41e5dd;
L41e5d0:steps+=3;
r2=LD(u32,4,(40u+r4),4318672u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4318676u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4318682u,4318677u);r4=p;pc=t;goto out;}
L41e5da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e5dd:steps+=3;
r1=LD(u32,4,(68u+r4),4318685u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e5ee;
L41e5e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4318698u,4318693u);r4=p;pc=t;goto out;}
L41e5ea:steps+=1;
r1=LD(u32,4,(68u+r4),4318698u);
L41e5ee:steps+=2;
r7=LD(u32,4,(0u+r7),4318702u);
{if(steps>=X->end){pc=4318592u;goto out_flags;}goto L41e580;}
L41e5f2:steps+=9;
r0=LD(u32,4,(0u+r1),4318706u);
r7=LD(u32,4,(72u+r4),4318708u);
ST(u32,4,(0u+r1),r1,4318712u);
r1=LD(u32,4,(68u+r4),4318714u);
ST(u32,4,(4u+r1),r1,4318718u);
r1=LD(u32,4,(68u+r4),4318721u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),0u,4318727u);
if(zf)goto L41e626;
L41e611:steps+=3;
r6=LD(u32,4,(0u+r0),4318737u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318739u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4318745u,4318740u);r4=p;pc=t;goto out;}
L41e619:steps+=5;
r1=LD(u32,4,(72u+r4),4318745u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=4318737u;goto out_flags;}goto L41e611;}
L41e626:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4318758u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4318764u,4318759u);r4=p;pc=t;goto out;}
L41e62c:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
r1=LD(u32,4,(80u+r4),4318769u);
ST(u32,4,(0u+X->fs),r1,4318773u);
{u32 x=LD(u32,4,r4,4318780u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4318781u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4318782u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4318783u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4318786u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4318787u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41e650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4318800u:goto L41e650;
case 4318843u:goto L41e67b;
case 4318877u:goto L41e69d;
case 4318890u:goto L41e6aa;
case 4318894u:goto L41e6ae;
case 4318915u:goto L41e6c3;
case 4318919u:goto L41e6c7;
case 4318923u:goto L41e6cb;
case 4318929u:goto L41e6d1;
case 4318933u:goto L41e6d5;
case 4318940u:goto L41e6dc;
case 4318945u:goto L41e6e1;
case 4318955u:goto L41e6eb;
case 4318958u:goto L41e6ee;
case 4318982u:goto L41e706;
case 4318993u:goto L41e711;
case 4319005u:goto L41e71d;
case 4319018u:goto L41e72a;
default:goto out_flags;}
L41e650:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4318800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8546584u),4318809u);
r0=LD(u32,4,(120u+r0),4318814u);
r2=LD(u32,4,(8u+r0),4318817u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),4318820u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4318823u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4318824u);r4=p;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4318831u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4318832u);r4=p;}
ST(u32,4,(24u+r4),r1,4318833u);
if(!zf)goto L41e71d;
L41e67b:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4318843u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,4318847u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4318856u);
ST(u32,4,(56u+r4),r3,4318864u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4318868u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4318877u,4318872u);r4=p;pc=t;goto out;}
L41e69d:steps+=4;
r5=LD(u32,4,(52u+r4),4318877u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r4),4318884u);
if(!cf)goto L41e6ae;
L41e6aa:steps+=1;
r7=(32u+r4);
L41e6ae:steps+=5;
r1=LD(u32,4,(8546584u),4318894u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318904u);r4=p;}
r0=1u;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,4318915u,4318910u);r4=p;pc=t;goto out;}
L41e6c3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e6cb;
L41e6c7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L41e6dc;
L41e6cb:steps+=3;
r0=LD(u32,4,(0u+r0),4318923u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e6d5;
L41e6d1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L41e6dc;
L41e6d5:steps+=2;
r1=LD(u32,4,(20u+r4),4318933u);
r6=(0u+r0+(r1<<0));
L41e6dc:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41e6ee;
L41e6e1:steps+=3;
r2=LD(u32,4,(32u+r4),4318945u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4318949u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4318955u,4318950u);r4=p;pc=t;goto out;}
L41e6eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e6ee:steps+=5;
r1=(40u+r6);
ST(u32,4,(52u+r4),15u,4318961u);
ST(u32,4,(48u+r4),r3,4318969u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4318973u);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,4318982u,4318977u);r4=p;pc=t;goto out;}
L41e706:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318982u);r4=p;}
r0=LD(u32,4,(28u+r4),4318983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4318987u);r4=p;}
{u32 t=4316784u,p=r4-4;ST(u32,4,p,4318993u,4318988u);r4=p;pc=t;goto out;}
L41e711:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4318995u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4318996u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4318997u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4318998u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4319001u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4319002u);r4+=8;goto out;}
L41e71d:steps+=4;
r2=LD(u32,4,(8539288u),4319005u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4319011u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4319012u);r4=p;}
{u32 t=4316784u,p=r4-4;ST(u32,4,p,4319018u,4319013u);r4=p;pc=t;goto out;}
L41e72a:steps+=8;
{u32 x=LD(u32,4,r4,4319018u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4319021u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4319022u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4319023u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4319026u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4319027u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41e740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4319040u:goto L41e740;
case 4319054u:goto L41e74e;
case 4319069u:goto L41e75d;
case 4319085u:goto L41e76d;
default:goto out_flags;}
L41e740:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4319040u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(228u+r1),((r0>>0)&255u),4319046u);
if(!zf)goto L41e76d;
L41e74e:steps+=3;
r1=LD(u32,4,(364u+r1),4319054u);
{u32 x=LD(u32,4,(1996u+r1),4319060u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e76d;
L41e75d:steps+=4;
r1=LD(u32,4,(1996u+r1),4319069u);
r0=LD(u32,4,(0u+r1),4319075u);
r2=LD(u32,4,(204u+r0),4319077u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4319085u,4319083u);r4=p;pc=t;goto out;}
L41e76d:steps+=1;
{pc=LD(u32,4,r4,4319085u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41e770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4319088u:goto L41e770;
case 4319136u:goto L41e7a0;
case 4319154u:goto L41e7b2;
case 4319158u:goto L41e7b6;
case 4319163u:goto L41e7bb;
case 4319171u:goto L41e7c3;
case 4319175u:goto L41e7c7;
case 4319180u:goto L41e7cc;
case 4319185u:goto L41e7d1;
case 4319190u:goto L41e7d6;
case 4319200u:goto L41e7e0;
case 4319205u:goto L41e7e5;
case 4319210u:goto L41e7ea;
case 4319223u:goto L41e7f7;
case 4319228u:goto L41e7fc;
case 4319233u:goto L41e801;
case 4319246u:goto L41e80e;
case 4319270u:goto L41e826;
case 4319275u:goto L41e82b;
case 4319280u:goto L41e830;
case 4319285u:goto L41e835;
case 4319293u:goto L41e83d;
case 4319298u:goto L41e842;
case 4319306u:goto L41e84a;
case 4319311u:goto L41e84f;
case 4319319u:goto L41e857;
case 4319328u:goto L41e860;
case 4319332u:goto L41e864;
case 4319339u:goto L41e86b;
case 4319343u:goto L41e86f;
case 4319347u:goto L41e873;
case 4319352u:goto L41e878;
case 4319358u:goto L41e87e;
case 4319371u:goto L41e88b;
case 4319376u:goto L41e890;
case 4319398u:goto L41e8a6;
case 4319407u:goto L41e8af;
case 4319412u:goto L41e8b4;
case 4319427u:goto L41e8c3;
case 4319432u:goto L41e8c8;
case 4319439u:goto L41e8cf;
case 4319448u:goto L41e8d8;
case 4319461u:goto L41e8e5;
default:goto out_flags;}
L41e770:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4319088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4319097u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4319098u);r4=p;}
r6=LD(u32,4,(8u+r5),4319099u);
r0=LD(u32,4,(372u+r6),4319102u);
r3=LD(u32,4,(0u+r0),4319108u);
{u32 x=r6,y=(368u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4319116u);r4=p;}
ST(u32,4,(20u+r4),r3,4319117u);
ST(u32,4,(16u+r4),r6,4319121u);
goto L41e7a0;
L41e7a0:steps+=5;
r0=LD(u32,4,(8u+r5),4319136u);
r7=LD(u32,4,(372u+r0),4319139u);
{u32 x=r0,y=(368u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e7b6;
L41e7b2:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e7bb;
L41e7b6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4319163u,4319158u);r4=p;pc=t;goto out;}
L41e7bb:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e8e5;
L41e7c3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e7cc;
L41e7c7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4319180u,4319175u);r4=p;pc=t;goto out;}
L41e7cc:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4319180u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e7d6;
L41e7d1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4319190u,4319185u);r4=p;pc=t;goto out;}
L41e7d6:steps+=2;
{u32 x=LD(u32,4,(16u+r3),4319190u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e8cf;
L41e7e0:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4319200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e7ea;
L41e7e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4319210u,4319205u);r4=p;pc=t;goto out;}
L41e7ea:steps+=3;
r1=LD(u32,4,(16u+r3),4319210u);
{u32 x=LD(u8,1,(86u+r1),4319213u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e8cf;
L41e7f7:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4319223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e801;
L41e7fc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4319233u,4319228u);r4=p;pc=t;goto out;}
L41e801:steps+=3;
r2=LD(u32,4,(16u+r3),4319233u);
{u32 x=LD(u8,1,(84u+r2),4319236u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e8cf;
L41e80e:steps+=6;
r7=LD(u32,4,(8u+r5),4319246u);
r0=LD(u32,4,(456u+r7),4319249u);
{u32 x=r7,y=(448u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4u+r7),4319261u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4319264u);
if((cf|zf))goto L41e82b;
L41e826:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4319275u,4319270u);r4=p;pc=t;goto out;}
L41e82b:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4319275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e835;
L41e830:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4319285u,4319280u);r4=p;pc=t;goto out;}
L41e835:steps+=3;
r3=LD(u32,4,(8u+r7),4319285u);
{u32 x=LD(u32,4,(4u+r7),4319288u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41e842;
L41e83d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4319298u,4319293u);r4=p;pc=t;goto out;}
L41e842:steps+=3;
r6=LD(u32,4,(4u+r7),4319298u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4319301u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41e84f;
L41e84a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4319311u,4319306u);r4=p;pc=t;goto out;}
L41e84f:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,4319313u);
if(zf)goto L41e86b;
L41e857:steps+=3;
r0=LD(u32,4,(20u+r4),4319319u);
r0=LD(u32,4,(16u+r0),4319323u);
r7=r7;
L41e860:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4319328u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e86b;
L41e864:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4319328u;goto out_flags;}goto L41e860;}
L41e86b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e873;
L41e86f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e878;
L41e873:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4319352u,4319347u);r4=p;pc=t;goto out;}
L41e878:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r4),4319352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e8cf;
L41e87e:steps+=4;
r6=LD(u32,4,(16u+r4),4319358u);
r1=LD(u32,4,(20u+r4),4319362u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4319366u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e890;
L41e88b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4319376u,4319371u);r4=p;pc=t;goto out;}
L41e890:steps+=7;
r3=LD(u32,4,(20u+r4),4319376u);
r1=LD(u32,4,(16u+r3),4319380u);
r2=LD(u32,4,(0u+r1),4319383u);
r0=LD(u32,4,(148u+r2),4319385u);
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4319394u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4319398u,4319396u);r4=p;pc=t;goto out;}
L41e8a6:steps+=3;
r1=LD(u32,4,(20u+r4),4319398u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4319402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e8b4;
L41e8af:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4319412u,4319407u);r4=p;pc=t;goto out;}
L41e8b4:steps+=5;
r2=LD(u32,4,(0u+r3),4319412u);
r0=LD(u32,4,(20u+r4),4319414u);
ST(u8,1,(85u+r2),0u,4319418u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4319422u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e8c8;
L41e8c3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4319432u,4319427u);r4=p;pc=t;goto out;}
L41e8c8:steps+=2;
r6=r7;
{u32 t=4323760u,p=r4-4;ST(u32,4,p,4319439u,4319434u);r4=p;pc=t;goto out;}
L41e8cf:steps+=2;
r6=(16u+r4);
{u32 t=4338048u,p=r4-4;ST(u32,4,p,4319448u,4319443u);r4=p;pc=t;goto out;}
L41e8d8:steps+=3;
r6=LD(u32,4,(16u+r4),4319448u);
r3=LD(u32,4,(20u+r4),4319452u);
{if(steps>=X->end){pc=4319136u;goto out_flags;}goto L41e7a0;}
L41e8e5:steps+=6;
{u32 x=LD(u32,4,r4,4319461u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4319462u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4319463u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4319466u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4319467u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41e8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4319472u:goto L41e8f0;
case 4319487u:goto L41e8ff;
case 4319516u:goto L41e91c;
case 4319524u:goto L41e924;
case 4319531u:goto L41e92b;
case 4319543u:goto L41e937;
case 4319547u:goto L41e93b;
case 4319559u:goto L41e947;
case 4319564u:goto L41e94c;
case 4319582u:goto L41e95e;
case 4319589u:goto L41e965;
case 4319601u:goto L41e971;
case 4319606u:goto L41e976;
case 4319621u:goto L41e985;
case 4319633u:goto L41e991;
default:goto out_flags;}
L41e8f0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4319472u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4319473u);r4=p;}
r6=r0;
r0=LD(u32,4,(436u+r6),4319476u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4319484u);r4=p;}
if(zf)goto L41e91c;
L41e8ff:steps+=10;
r1=LD(u32,4,(440u+r6),4319487u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4319500u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4319500u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L41e991;
L41e91c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(448u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L41e924:steps+=3;
r1=LD(u32,4,(4u+r6),4319524u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e985;
L41e92b:steps+=5;
r0=LD(u32,4,(8u+r6),4319531u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41e985;
L41e937:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e947;
L41e93b:steps+=5;
r0=LD(u32,4,(8u+r6),4319547u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41e94c;
L41e947:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4319564u,4319559u);r4=p;pc=t;goto out;}
L41e94c:steps+=6;
r1=LD(u32,4,(4u+r6),4319564u);
r1=LD(u32,4,(0u+r1+(r7<<2)),4319567u);
r2=LD(u32,4,(0u+r1),4319570u);
r0=LD(u32,4,(148u+r2),4319572u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4319578u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4319582u,4319580u);r4=p;pc=t;goto out;}
L41e95e:steps+=3;
r1=LD(u32,4,(4u+r6),4319582u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41e971;
L41e965:steps+=5;
r0=LD(u32,4,(8u+r6),4319589u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41e976;
L41e971:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4319606u,4319601u);r4=p;pc=t;goto out;}
L41e976:steps+=5;
r1=LD(u32,4,(4u+r6),4319606u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4319609u);
ST(u8,1,(85u+r2),1u,4319612u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4319524u;goto out_flags;}goto L41e924;}
L41e985:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,4319623u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4319624u);r4+=4;r6=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=4323856u;goto out_flags;}
L41e991:steps+=4;
{u32 x=LD(u32,4,r4,4319633u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4319634u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4319635u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4319636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41e9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4319648u:goto L41e9a0;
case 4319708u:goto L41e9dc;
case 4319714u:goto L41e9e2;
case 4319721u:goto L41e9e9;
case 4319731u:goto L41e9f3;
case 4319734u:goto L41e9f6;
default:goto out_flags;}
L41e9a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4319648u);r4=p;}
{u32 x=7852952u,p=r4-4;ST(u32,4,p,x,4319650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4319655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319661u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4319662u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4319663u);r4=p;}
r0=LD(u32,4,(8474856u),4319664u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319671u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4319676u);
r7=r1;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319688u);r4=p;}
r6=(432u+r7);
ST(u32,4,(24u+r4),0u,4319695u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4319708u,4319703u);r4=p;pc=t;goto out;}
L41e9dc:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4319708u);r4=p;}
{u32 t=4319088u,p=r4-4;ST(u32,4,p,4319714u,4319709u);r4=p;pc=t;goto out;}
L41e9e2:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4319714u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41e9f6;
L41e9e9:steps+=3;
r1=LD(u32,4,(32u+r4),4319721u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4319725u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4319731u,4319726u);r4=p;pc=t;goto out;}
L41e9f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e9f6:steps+=7;
r1=LD(u32,4,(12u+r4),4319734u);
ST(u32,4,(0u+X->fs),r1,4319738u);
{u32 x=LD(u32,4,r4,4319745u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4319746u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4319747u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4319751u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41ea10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4319760u:goto L41ea10;
case 4319810u:goto L41ea42;
case 4319824u:goto L41ea50;
case 4319859u:goto L41ea73;
case 4319869u:goto L41ea7d;
case 4319900u:goto L41ea9c;
case 4319905u:goto L41eaa1;
case 4319924u:goto L41eab4;
case 4319928u:goto L41eab8;
case 4319945u:goto L41eac9;
case 4319949u:goto L41eacd;
case 4319960u:goto L41ead8;
case 4319974u:goto L41eae6;
case 4319979u:goto L41eaeb;
case 4320000u:goto L41eb00;
case 4320008u:goto L41eb08;
case 4320013u:goto L41eb0d;
case 4320049u:goto L41eb31;
case 4320071u:goto L41eb47;
case 4320081u:goto L41eb51;
case 4320088u:goto L41eb58;
case 4320095u:goto L41eb5f;
case 4320105u:goto L41eb69;
case 4320108u:goto L41eb6c;
default:goto out_flags;}
L41ea10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4319760u);r4=p;}
{u32 x=7813032u,p=r4-4;ST(u32,4,p,x,4319762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4319767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319773u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4319774u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4319775u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4319776u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4319777u);r4=p;}
r0=LD(u32,4,(8474856u),4319778u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319785u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4319790u);
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),0u,4319800u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L41ea42:steps+=3;
r0=LD(u32,4,(436u+r6),4319810u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41eb51;
L41ea50:steps+=11;
r1=LD(u32,4,(440u+r6),4319824u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4319837u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4319837u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41eb51;
L41ea73:steps+=3;
r0=LD(u32,4,(436u+r6),4319859u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ea9c;
L41ea7d:steps+=11;
r1=LD(u32,4,(440u+r6),4319869u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4319882u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4319882u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41eaa1;
L41ea9c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4319905u,4319900u);r4=p;pc=t;goto out;}
L41eaa1:steps+=5;
r1=LD(u32,4,(436u+r6),4319905u);
r0=LD(u32,4,(40u+r4),4319911u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(60u+r4),4319917u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41eab8;
L41eab4:steps+=1;
r0=(40u+r4);
L41eab8:steps+=7;
r2=LD(u32,4,(56u+r4),4319928u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4319932u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319933u);r4=p;}
r0=LD(u32,4,(20u+r1),4319934u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4319937u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4319938u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4319945u,4319940u);r4=p;pc=t;goto out;}
L41eac9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ead8;
L41eacd:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4319810u;goto out_flags;}goto L41ea42;}
L41ead8:steps+=3;
r5=LD(u32,4,(436u+r6),4319960u);
{u32 x=r5,y=(LD(u32,4,(440u+r6),4319966u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41eaeb;
L41eae6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4319979u,4319974u);r4=p;pc=t;goto out;}
L41eaeb:steps+=5;
r1=(0u+(r7<<3));
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r5+(r1<<2));
{u32 x=r7,y=(LD(u32,4,(440u+r6),4319992u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41eb08;
L41eb00:steps+=2;
{u32 x=r7,y=(LD(u32,4,(436u+r6),4320000u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41eb0d;
L41eb08:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4320013u,4320008u);r4=p;pc=t;goto out;}
L41eb0d:steps+=11;
ST(u8,1,(16u+r4),0u,4320013u);
r2=LD(u32,4,(16u+r4),4320018u);
r0=LD(u32,4,(16u+r4),4320022u);
r1=LD(u32,4,(16u+r4),4320026u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4320030u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320031u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4320032u);r4=p;}
r1=(28u+r7);
r0=r7;
r7=LD(u32,4,(440u+r6),4320038u);
{u32 t=4234528u,p=r4-4;ST(u32,4,p,4320049u,4320044u);r4=p;pc=t;goto out;}
L41eb31:steps+=6;
r7=LD(u32,4,(440u+r6),4320049u);
r2=LD(u32,4,(28u+r4),4320055u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4320062u);r4=p;}
r0=(4294967268u+r7);
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4320071u,4320066u);r4=p;pc=t;goto out;}
L41eb47:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(440u+r6),4320074u),y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(440u+r6),z,4320074u);}
L41eb51:steps+=2;
r0=r6;
{u32 t=4319472u,p=r4-4;ST(u32,4,p,4320088u,4320083u);r4=p;pc=t;goto out;}
L41eb58:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4320088u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41eb6c;
L41eb5f:steps+=3;
r0=LD(u32,4,(40u+r4),4320095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320099u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4320105u,4320100u);r4=p;pc=t;goto out;}
L41eb69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41eb6c:steps+=8;
r1=LD(u32,4,(20u+r4),4320108u);
ST(u32,4,(0u+X->fs),r1,4320112u);
{u32 x=LD(u32,4,r4,4320119u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4320120u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4320121u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4320122u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4320126u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41eb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4320144u:goto L41eb90;
case 4320183u:goto L41ebb7;
case 4320200u:goto L41ebc8;
case 4320213u:goto L41ebd5;
case 4320230u:goto L41ebe6;
case 4320238u:goto L41ebee;
default:goto out_flags;}
L41eb90:steps+=10;
r0=LD(u32,4,(364u+r1),4320144u);
r0=LD(u32,4,(800u+r0),4320150u);
r2=LD(u32,4,(224u+r0),4320156u);
r0=LD(u32,4,(228u+r0),4320162u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4320168u);r4=p;}
r6=LD(u32,4,(240u+r1),4320169u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4320175u);r4=p;}
r7=(4294967281u+r6);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41ebee;
L41ebb7:steps+=5;
r7=LD(u32,4,(272u+r1),4320183u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=(15u+r7+(r6<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41ebee;
L41ebc8:steps+=4;
r2=LD(u32,4,(244u+r1),4320200u);
r6=(4294967281u+r2);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41ebee;
L41ebd5:steps+=5;
r1=LD(u32,4,(276u+r1),4320213u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(50u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=(15u+r1+(r2<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L41ebee;
L41ebe6:steps+=4;
{u32 x=LD(u32,4,r4,4320230u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,4320236u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4320237u);r4+=4;goto out;}
L41ebee:steps+=4;
{u32 x=LD(u32,4,r4,4320238u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4320241u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4320242u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41ec00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4320256u:goto L41ec00;
case 4320313u:goto L41ec39;
case 4320372u:goto L41ec74;
case 4320383u:goto L41ec7f;
case 4320387u:goto L41ec83;
case 4320392u:goto L41ec88;
case 4320400u:goto L41ec90;
case 4320404u:goto L41ec94;
case 4320409u:goto L41ec99;
case 4320414u:goto L41ec9e;
case 4320419u:goto L41eca3;
case 4320424u:goto L41eca8;
case 4320426u:goto L41ecaa;
case 4320447u:goto L41ecbf;
case 4320463u:goto L41eccf;
case 4320467u:goto L41ecd3;
case 4320472u:goto L41ecd8;
case 4320478u:goto L41ecde;
case 4320482u:goto L41ece2;
case 4320487u:goto L41ece7;
case 4320492u:goto L41ecec;
case 4320497u:goto L41ecf1;
case 4320506u:goto L41ecfa;
case 4320514u:goto L41ed02;
case 4320535u:goto L41ed17;
case 4320551u:goto L41ed27;
case 4320555u:goto L41ed2b;
case 4320560u:goto L41ed30;
case 4320566u:goto L41ed36;
case 4320570u:goto L41ed3a;
case 4320575u:goto L41ed3f;
case 4320580u:goto L41ed44;
case 4320585u:goto L41ed49;
case 4320590u:goto L41ed4e;
case 4320592u:goto L41ed50;
case 4320596u:goto L41ed54;
case 4320602u:goto L41ed5a;
case 4320622u:goto L41ed6e;
case 4320628u:goto L41ed74;
case 4320636u:goto L41ed7c;
case 4320642u:goto L41ed82;
case 4320659u:goto L41ed93;
case 4320661u:goto L41ed95;
case 4320665u:goto L41ed99;
case 4320673u:goto L41eda1;
case 4320679u:goto L41eda7;
case 4320695u:goto L41edb7;
case 4320701u:goto L41edbd;
case 4320709u:goto L41edc5;
case 4320715u:goto L41edcb;
case 4320732u:goto L41eddc;
case 4320736u:goto L41ede0;
case 4320742u:goto L41ede6;
case 4320748u:goto L41edec;
case 4320791u:goto L41ee17;
case 4320795u:goto L41ee1b;
case 4320812u:goto L41ee2c;
default:goto out_flags;}
L41ec00:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4320256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4320265u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4320266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4320267u);r4=p;}
r6=r1;
r0=LD(u32,4,(364u+r6),4320270u);
r0=LD(u32,4,(800u+r0),4320276u);
r1=LD(u32,4,(228u+r0),4320282u);
r2=LD(u32,4,(0u+r6),4320288u);
r0=LD(u32,4,(224u+r0),4320290u);
r2=LD(u32,4,(208u+r2),4320296u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4320302u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4320303u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320304u);r4=p;}
r1=r6;
ST(u32,4,(28u+r4),r6,4320307u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4320313u,4320311u);r4=p;pc=t;goto out;}
L41ec39:steps+=11;
r0=LD(u32,4,(364u+r6),4320313u);
r0=LD(u32,4,(800u+r0),4320319u);
r1=LD(u32,4,(224u+r0),4320325u);
r2=LD(u32,4,(228u+r0),4320331u);
{u32 x=r6,y=(368u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(28u+r4);
r0=(32u+r4);
ST(u32,4,(24u+r4),r1,4320351u);
ST(u32,4,(16u+r4),r2,4320355u);
ST(u32,4,(28u+r4),2u,4320359u);
{u32 t=4322928u,p=r4-4;ST(u32,4,p,4320372u,4320367u);r4=p;pc=t;goto out;}
L41ec74:steps+=4;
r7=LD(u32,4,(32u+r4),4320372u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),4320378u);
if(zf)goto L41ec83;
L41ec7f:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ec88;
L41ec83:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4320392u,4320387u);r4=p;pc=t;goto out;}
L41ec88:steps+=3;
r5=LD(u32,4,(36u+r4),4320392u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41eca8;
L41ec90:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ec99;
L41ec94:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4320409u,4320404u);r4=p;pc=t;goto out;}
L41ec99:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r7),4320409u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41eca3;
L41ec9e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4320419u,4320414u);r4=p;pc=t;goto out;}
L41eca3:steps+=2;
r5=LD(u32,4,(16u+r5),4320419u);
goto L41ecaa;
L41eca8:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L41ecaa:steps+=4;
r3=(28u+r4);
r0=(32u+r4);
ST(u32,4,(28u+r4),0u,4320434u);
{u32 t=4322928u,p=r4-4;ST(u32,4,p,4320447u,4320442u);r4=p;pc=t;goto out;}
L41ecbf:steps+=6;
r7=LD(u32,4,(0u+r0),4320447u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r0),4320451u);
r0=LD(u32,4,(4u+r6),4320454u);
ST(u32,4,(36u+r4),r0,4320457u);
if(zf)goto L41ecd3;
L41eccf:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ecd8;
L41ecd3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4320472u,4320467u);r4=p;pc=t;goto out;}
L41ecd8:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),4320472u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ecfa;
L41ecde:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ece7;
L41ece2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4320487u,4320482u);r4=p;pc=t;goto out;}
L41ece7:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),4320487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ecf1;
L41ecec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4320497u,4320492u);r4=p;pc=t;goto out;}
L41ecf1:steps+=3;
r1=LD(u32,4,(16u+r3),4320497u);
ST(u32,4,(28u+r4),r1,4320500u);
goto L41ed02;
L41ecfa:steps+=1;
ST(u32,4,(28u+r4),0u,4320506u);
L41ed02:steps+=4;
r3=(32u+r4);
r0=(40u+r4);
ST(u32,4,(32u+r4),1u,4320522u);
{u32 t=4322928u,p=r4-4;ST(u32,4,p,4320535u,4320530u);r4=p;pc=t;goto out;}
L41ed17:steps+=6;
r7=LD(u32,4,(0u+r0),4320535u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r6),4320539u);
r3=LD(u32,4,(4u+r0),4320542u);
ST(u32,4,(36u+r4),r2,4320545u);
if(zf)goto L41ed2b;
L41ed27:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ed30;
L41ed2b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4320560u,4320555u);r4=p;pc=t;goto out;}
L41ed30:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),4320560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ed4e;
L41ed36:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ed3f;
L41ed3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4320575u,4320570u);r4=p;pc=t;goto out;}
L41ed3f:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),4320575u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ed49;
L41ed44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4320585u,4320580u);r4=p;pc=t;goto out;}
L41ed49:steps+=2;
r6=LD(u32,4,(16u+r3),4320585u);
goto L41ed50;
L41ed4e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L41ed50:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ed95;
L41ed54:steps+=2;
{u32 x=LD(u8,1,(86u+r5),4320596u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ed95;
L41ed5a:steps+=7;
r0=LD(u32,4,(48u+r5),4320602u);
r3=LD(u32,4,(24u+r4),4320605u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r5),4320611u);
r2=LD(u32,4,(56u+r5),4320614u);
r5=LD(u32,4,(60u+r5),4320617u);
if((sf^of))goto L41ed99;
L41ed6e:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41ed99;
L41ed74:steps+=3;
r0=LD(u32,4,(16u+r4),4320628u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41ed99;
L41ed7c:steps+=3;
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41ed99;
L41ed82:steps+=4;
r0=LD(u32,4,(20u+r4),4320642u);
r1=LD(u32,4,(364u+r0),4320646u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4320652u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4320659u,4320654u);r4=p;pc=t;goto out;}
L41ed93:steps+=1;
goto L41ed99;
L41ed95:steps+=1;
r3=LD(u32,4,(24u+r4),4320661u);
L41ed99:steps+=3;
r1=LD(u32,4,(28u+r4),4320665u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41eddc;
L41eda1:steps+=2;
{u32 x=LD(u8,1,(86u+r1),4320673u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41eddc;
L41eda7:steps+=6;
r0=LD(u32,4,(48u+r1),4320679u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(52u+r1),4320684u);
r7=LD(u32,4,(56u+r1),4320687u);
r1=LD(u32,4,(60u+r1),4320690u);
if((sf^of))goto L41eddc;
L41edb7:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41eddc;
L41edbd:steps+=3;
r0=LD(u32,4,(16u+r4),4320701u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L41eddc;
L41edc5:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41eddc;
L41edcb:steps+=4;
r1=LD(u32,4,(20u+r4),4320715u);
r1=LD(u32,4,(364u+r1),4320719u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4320725u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4320732u,4320727u);r4=p;pc=t;goto out;}
L41eddc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ee2c;
L41ede0:steps+=2;
{u32 x=LD(u8,1,(86u+r6),4320736u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ee2c;
L41ede6:steps+=2;
{u32 x=LD(u8,1,(84u+r6),4320742u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ee2c;
L41edec:steps+=12;
r2=LD(u32,4,(48u+r6),4320748u);
r0=LD(u32,4,(52u+r6),4320751u);
r1=LD(u32,4,(56u+r6),4320754u);
ST(u32,4,(40u+r4),r2,4320757u);
r2=LD(u32,4,(60u+r6),4320761u);
r6=LD(u32,4,(16u+r4),4320764u);
ST(u32,4,(44u+r4),r0,4320768u);
ST(u32,4,(52u+r4),r2,4320772u);
r2=r3;
r0=(40u+r4);
ST(u32,4,(48u+r4),r1,4320782u);
{u32 t=4215632u,p=r4-4;ST(u32,4,p,4320791u,4320786u);r4=p;pc=t;goto out;}
L41ee17:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ee2c;
L41ee1b:steps+=4;
r0=LD(u32,4,(20u+r4),4320795u);
r1=LD(u32,4,(364u+r0),4320799u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4320805u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4320812u,4320807u);r4=p;pc=t;goto out;}
L41ee2c:steps+=7;
{u32 x=LD(u32,4,r4,4320812u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4320813u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4320814u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4320815u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4320818u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4320819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41ee40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4320832u:goto L41ee40;
case 4320865u:goto L41ee61;
case 4320874u:goto L41ee6a;
default:goto out_flags;}
L41ee40:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4320832u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4320833u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4320834u);r4=p;}
r3=r0;
r6=LD(u32,4,(420u+r3),4320837u);
r1=LD(u32,4,(4u+r6),4320843u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4320846u);r4=p;}
{u32 x=r3,y=(416u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4320857u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4320858u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4320859u);r4=p;}
{u32 t=4336000u,p=r4-4;ST(u32,4,p,4320865u,4320860u);r4=p;pc=t;goto out;}
L41ee61:steps+=3;
r1=r3;
r7=r0;
{u32 t=4336064u,p=r4-4;ST(u32,4,p,4320874u,4320869u);r4=p;pc=t;goto out;}
L41ee6a:steps+=8;
ST(u32,4,(4u+r6),r7,4320874u);
r2=LD(u32,4,(4u+r7),4320877u);
ST(u32,4,(0u+r2),r7,4320880u);
{u32 x=LD(u32,4,r4,4320882u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4320883u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4320884u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4320885u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4320886u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41ee80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4320896u:goto L41ee80;
case 4320915u:goto L41ee93;
case 4320925u:goto L41ee9d;
case 4320951u:goto L41eeb7;
case 4320955u:goto L41eebb;
case 4320960u:goto L41eec0;
case 4320964u:goto L41eec4;
case 4320968u:goto L41eec8;
case 4320973u:goto L41eecd;
case 4320980u:goto L41eed4;
case 4320984u:goto L41eed8;
case 4320989u:goto L41eedd;
case 4320993u:goto L41eee1;
case 4321005u:goto L41eeed;
default:goto out_flags;}
L41ee80:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4320899u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4320900u);r4=p;}
r5=LD(u32,4,(20u+r4),4320901u);
{u32 x=r5,y=(LD(u32,4,(428u+r0),4320905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4320911u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4320912u);r4=p;}
if(!zf)goto L41ee9d;
L41ee93:steps+=1;
ST(u32,4,(428u+r0),0u,4320915u);
L41ee9d:steps+=8;
r1=LD(u32,4,(420u+r0),4320925u);
r3=(416u+r0);
r0=r1;
r0=LD(u32,4,(0u+r0),4320939u);
r7=r3;
ST(u32,4,(20u+r4),r0,4320943u);
r2=r3;
r6=r0;
L41eeb7:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41eec4;
L41eebb:steps+=2;
{u32 x=LD(u32,4,(8u+r6),4320955u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41eec4;
L41eec0:steps+=2;
r6=LD(u32,4,(0u+r6),4320960u);
{if(steps>=X->end){pc=4320951u;goto out_flags;}goto L41eeb7;}
L41eec4:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41eecd;
L41eec8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4320973u,4320968u);r4=p;pc=t;goto out;}
L41eecd:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r3),4320975u);
if(zf)goto L41eed8;
L41eed4:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41eedd;
L41eed8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4320989u,4320984u);r4=p;pc=t;goto out;}
L41eedd:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41eeed;
L41eee1:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4320993u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4320994u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4320999u);r4=p;}
{u32 t=4323248u,p=r4-4;ST(u32,4,p,4321005u,4321000u);r4=p;pc=t;goto out;}
L41eeed:steps+=6;
{u32 x=LD(u32,4,r4,4321005u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4321006u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4321007u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4321008u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4321012u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41ef00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321024u:goto L41ef00;
case 4321050u:goto L41ef1a;
default:goto out_flags;}
L41ef00:steps+=7;
r0=LD(u32,4,(364u+r1),4321024u);
r1=LD(u32,4,(800u+r0),4321030u);
r2=LD(u32,4,(0u+r1),4321036u);
r0=LD(u32,4,(2404u+r0),4321038u);
r2=LD(u32,4,(44u+r2),4321044u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4321047u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4321050u,4321048u);r4=p;pc=t;goto out;}
L41ef1a:steps+=1;
{pc=LD(u32,4,r4,4321050u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41ef20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321056u:goto L41ef20;
case 4321081u:goto L41ef39;
default:goto out_flags;}
L41ef20:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4321056u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4321057u);r4=p;}
r0=(368u+r1);
r3=(4u+r4);
ST(u32,4,(4u+r4),1u,4321068u);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4321081u,4321076u);r4=p;pc=t;goto out;}
L41ef39:steps+=7;
r0=LD(u32,4,(0u+r0),4321081u);
r0=LD(u32,4,(344u+r0),4321083u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(12u+r4),4321089u)))<<0)&255u);
ST(u8,1,(356u+r0),((r1>>0)&255u),4321093u);
{u32 x=LD(u32,4,r4,4321099u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4321100u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4321101u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f41ef50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4321104u:goto L41ef50;
case 4321126u:goto L41ef66;
case 4321139u:goto L41ef73;
case 4321181u:goto L41ef9d;
case 4321215u:goto L41efbf;
case 4321216u:goto L41efc0;
case 4321231u:goto L41efcf;
case 4321252u:goto L41efe4;
case 4321261u:goto L41efed;
case 4321275u:goto L41effb;
case 4321280u:goto L41f000;
case 4321295u:goto L41f00f;
case 4321316u:goto L41f024;
case 4321362u:goto L41f052;
default:goto out_flags;}
L41ef50:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4321104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4321110u);r4=p;}
{u32 x=LD(u8,1,(8u+r5),4321111u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4321115u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4321116u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4321117u);r4=p;}
r6=r1;
if(zf)goto L41efed;
L41ef66:steps+=2;
{u32 x=LD(u8,1,(237u+r6),4321126u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41f052;
L41ef73:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=4321139u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4321139u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(364u+r6),4321141u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4321149u;if(X->exec(X->cpu,5,67697274519852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4321149u;}LOAD_REGS;LOAD_FLAGS;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4321157u);r4=p;}
ST(u8,1,(237u+r6),((r3>>0)&255u),4321158u);
ST(u8,1,(236u+r6),((r3>>0)&255u),4321164u);
ST(u32,4,(288u+r6),r7,4321170u);
{u32 t=4507088u,p=r4-4;ST(u32,4,p,4321181u,4321176u);r4=p;pc=t;goto out;}
L41ef9d:steps+=6;
r0=LD(u32,4,(364u+r6),4321181u);
r1=LD(u32,4,(2404u+r0),4321187u);
ST(u8,1,(248u+r1),((r3>>0)&255u),4321193u);
{u32 x=LD(u32,4,(376u+r6),4321199u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,4321205u);
if((cf|zf))goto L41f052;
L41efbf:steps+=1;

L41efc0:steps+=3;
r3=(12u+r4);
r0=(368u+r6);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4321231u,4321226u);r4=p;pc=t;goto out;}
L41efcf:steps+=6;
r2=LD(u32,4,(0u+r0),4321231u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(124u+r2),0u,4321236u);
{u32 x=r7,y=(LD(u32,4,(376u+r6),4321240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,4321246u);
if(cf){if(steps>=X->end){pc=4321216u;goto out_flags;}goto L41efc0;}
L41efe4:steps+=6;
{u32 x=LD(u32,4,r4,4321252u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4321253u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4321254u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4321257u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4321258u);r4+=8;goto out;}
L41efed:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(376u+r6),4321263u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,4321269u);
if((cf|zf))goto L41f024;
L41effb:steps+=1;
goto L41f000;
L41f000:steps+=3;
r3=(12u+r4);
r0=(368u+r6);
{u32 t=4322656u,p=r4-4;ST(u32,4,p,4321295u,4321290u);r4=p;pc=t;goto out;}
L41f00f:steps+=6;
r0=LD(u32,4,(0u+r0),4321295u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(124u+r0),1u,4321300u);
{u32 x=r7,y=(LD(u32,4,(376u+r6),4321304u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,4321310u);
if(cf){if(steps>=X->end){pc=4321280u;goto out_flags;}goto L41f000;}
L41f024:steps+=8;
r1=LD(u32,4,(364u+r6),4321316u);
ST(u8,1,(237u+r6),0u,4321322u);
ST(u8,1,(236u+r6),0u,4321329u);
r2=LD(u32,4,(2404u+r1),4321336u);
ST(u8,1,(248u+r2),0u,4321342u);
r1=LD(u32,4,(364u+r6),4321349u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4321355u);r4=p;}
{u32 t=4507088u,p=r4-4;ST(u32,4,p,4321362u,4321357u);r4=p;pc=t;goto out;}
L41f052:steps+=6;
{u32 x=LD(u32,4,r4,4321362u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4321363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4321364u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4321367u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4321368u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
