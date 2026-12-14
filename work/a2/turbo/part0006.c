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
u32 a2_f41a990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4303248u:goto L41a990;
case 4303295u:goto L41a9bf;
case 4303306u:goto L41a9ca;
case 4303330u:goto L41a9e2;
case 4303339u:goto L41a9eb;
case 4303356u:goto L41a9fc;
case 4303392u:goto L41aa20;
case 4303420u:goto L41aa3c;
case 4303427u:goto L41aa43;
case 4303437u:goto L41aa4d;
case 4303440u:goto L41aa50;
case 4303463u:goto L41aa67;
case 4303473u:goto L41aa71;
case 4303476u:goto L41aa74;
default:goto out_flags;}
L41a990:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4303248u);r4=p;}
{u32 x=7165664u,p=r4-4;ST(u32,4,p,x,4303250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4303255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4303261u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4303265u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4303266u);r4=p;}
r0=LD(u32,4,(7721152u),4303267u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4303274u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4303279u);
r5=LD(u32,4,(84u+r4),4303285u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4303289u);r4=p;}
{u32 t=4307200u,p=r4-4;ST(u32,4,p,4303295u,4303290u);r4=p;pc=t;goto out;}
L41a9bf:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4303297u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41aa74;
L41a9ca:steps+=5;
r0=7302980u;
ST(u32,4,(64u+r4),15u,4303311u);
ST(u32,4,(60u+r4),r3,4303319u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4303323u);
r2=(1u+r0);
L41a9e2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4303330u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4303330u;goto out_flags;}goto L41a9e2;}
L41a9eb:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4303341u);r4=p;}
{u32 x=7302980u,p=r4-4;ST(u32,4,p,x,4303342u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4303356u,4303351u);r4=p;pc=t;goto out;}
L41a9fc:steps+=8;
ST(u32,4,(76u+r4),r3,4303356u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4303360u);r4=p;}
{u32 x=7305924u,p=r4-4;ST(u32,4,p,x,4303362u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4303371u);
ST(u32,4,(40u+r4),r3,4303379u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4303383u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4303392u,4303387u);r4=p;pc=t;goto out;}
L41aa20:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4303392u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4303397u);r4=p;}
r1=(20u+r4);
ST(u8,1,(84u+r4),1u,4303402u);
r2=LD(u32,4,(7893980u),4303407u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4303413u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4303414u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,4303420u,4303415u);r4=p;pc=t;goto out;}
L41aa3c:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4303420u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41aa50;
L41aa43:steps+=3;
r0=LD(u32,4,(16u+r4),4303427u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4303431u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4303437u,4303432u);r4=p;pc=t;goto out;}
L41aa4d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41aa50:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4303440u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,4303445u);
ST(u32,4,(32u+r4),r3,4303453u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4303457u);
if(cf)goto L41aa74;
L41aa67:steps+=3;
r1=LD(u32,4,(44u+r4),4303463u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4303467u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4303473u,4303468u);r4=p;pc=t;goto out;}
L41aa71:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41aa74:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),4303478u);
ST(u32,4,(0u+X->fs),r1,4303482u);
{u32 x=LD(u32,4,r4,4303489u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4303490u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4303491u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4303495u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41aa90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4303504u:goto L41aa90;
case 4303564u:goto L41aacc;
case 4303571u:goto L41aad3;
case 4303588u:goto L41aae4;
case 4303607u:goto L41aaf7;
case 4303631u:goto L41ab0f;
case 4303635u:goto L41ab13;
case 4303665u:goto L41ab31;
case 4303674u:goto L41ab3a;
case 4303687u:goto L41ab47;
case 4303717u:goto L41ab65;
case 4303726u:goto L41ab6e;
case 4303739u:goto L41ab7b;
case 4303776u:goto L41aba0;
case 4303787u:goto L41abab;
case 4303797u:goto L41abb5;
case 4303800u:goto L41abb8;
case 4303822u:goto L41abce;
case 4303832u:goto L41abd8;
case 4303835u:goto L41abdb;
case 4303837u:goto L41abdd;
default:goto out_flags;}
L41aa90:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4303504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4303510u);r4=p;}
{u32 x=7202635u,p=r4-4;ST(u32,4,p,x,4303512u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4303517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4303523u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4303527u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4303528u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4303529u);r4=p;}
r0=LD(u32,4,(7721152u),4303530u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4303537u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4303542u);
r7=r1;
r0=LD(u32,4,(8u+r5),4303550u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4303555u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41abdd;
L41aacc:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4303564u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4303571u,4303566u);r4=p;pc=t;goto out;}
L41aad3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4303576u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,4303582u);
if(zf)goto L41ab0f;
L41aae4:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4303592u);
ST(u32,4,(20u+r4),r6,4303598u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4303607u,4303602u);r4=p;pc=t;goto out;}
L41aaf7:steps+=7;
r0=LD(u32,4,(12u+r5),4303607u);
r1=LD(u32,4,(16u+r5),4303610u);
ST(u32,4,(0u+r6),7309544u,4303613u);
ST(u32,4,(8u+r6),r0,4303619u);
ST(u32,4,(12u+r6),r1,4303622u);
ST(u32,4,(20u+r4),r6,4303625u);
goto L41ab13;
L41ab0f:steps+=1;
ST(u32,4,(20u+r4),r3,4303631u);
L41ab13:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4303635u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4303650u);
ST(u32,4,(76u+r4),r3,4303654u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4303658u);
r2=(1u+r0);
L41ab31:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4303665u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4303665u;goto out_flags;}goto L41ab31;}
L41ab3a:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4303676u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4303677u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4303687u,4303682u);r4=p;pc=t;goto out;}
L41ab47:steps+=8;
r7=LD(u32,4,(8u+r5),4303687u);
ST(u32,4,(96u+r4),1u,4303690u);
r1=LD(u32,4,(0u+r7),4303698u);
r0=r1;
ST(u32,4,(52u+r4),r6,4303702u);
ST(u32,4,(48u+r4),r3,4303706u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4303710u);
r6=(1u+r0);
L41ab65:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4303717u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4303717u;goto out_flags;}goto L41ab65;}
L41ab6e:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4303728u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4303729u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4303739u,4303734u);r4=p;pc=t;goto out;}
L41ab7b:steps+=11;
ST(u8,1,(96u+r4),2u,4303739u);
r2=LD(u32,4,(20u+r4),4303744u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4303748u);r4=p;}
r2=LD(u32,4,(7893980u),4303749u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4303755u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4303764u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4303769u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4303770u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4303776u,4303771u);r4=p;pc=t;goto out;}
L41aba0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4303781u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41abb8;
L41abab:steps+=3;
r0=LD(u32,4,(32u+r4),4303787u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4303791u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4303797u,4303792u);r4=p;pc=t;goto out;}
L41abb5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41abb8:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4303800u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4303804u);
ST(u32,4,(48u+r4),r3,4303812u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4303816u);
if(cf)goto L41abdb;
L41abce:steps+=3;
r1=LD(u32,4,(60u+r4),4303822u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4303826u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4303832u,4303827u);r4=p;pc=t;goto out;}
L41abd8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41abdb:steps+=1;
r0=r7;
L41abdd:steps+=9;
r1=LD(u32,4,(88u+r4),4303837u);
ST(u32,4,(0u+X->fs),r1,4303841u);
{u32 x=LD(u32,4,r4,4303848u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4303849u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4303850u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4303851u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4303854u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4303855u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41ac00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4303872u:goto L41ac00;
case 4303877u:goto L41ac05;
case 4303883u:goto L41ac0b;
case 4303888u:goto L41ac10;
case 4303906u:goto L41ac22;
case 4303911u:goto L41ac27;
case 4303932u:goto L41ac3c;
case 4303937u:goto L41ac41;
default:goto out_flags;}
L41ac00:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4303872u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ac0b;
L41ac05:steps+=2;
{u32 x=LD(u32,4,(4u+r6),4303877u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ac10;
L41ac0b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4303888u,4303883u);r4=p;pc=t;goto out;}
L41ac10:steps+=8;
r0=LD(u32,4,(0u+r6),4303888u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4303890u);r4=p;}
r3=LD(u32,4,(8u+r6),4303891u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4303897u);r4=p;}
r7=LD(u32,4,(4u+r0),4303898u);
{u32 x=r7,y=(LD(u32,4,(8u+r0),4303901u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41ac27;
L41ac22:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4303911u,4303906u);r4=p;pc=t;goto out;}
L41ac27:steps+=10;
r0=LD(u32,4,(4u+r6),4303911u);
r1=LD(u32,4,(0u+r6),4303914u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),4303926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4303928u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4303929u);r4+=4;r3=x;}
if(cf)goto L41ac41;
L41ac3c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4303937u,4303932u);r4=p;pc=t;goto out;}
L41ac41:steps+=9;
r1=LD(u32,4,(8u+r6),4303937u);
r2=LD(u32,4,(4u+r6),4303940u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r2),4303950u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4303958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41ac60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4303968u:goto L41ac60;
case 4303975u:goto L41ac67;
case 4303978u:goto L41ac6a;
default:goto out_flags;}
L41ac60:steps+=3;
r1=LD(u32,4,(4u+r0),4303968u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ac6a;
L41ac67:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4303977u);r4+=4;goto out;}
L41ac6a:steps+=4;
r0=LD(u32,4,(8u+r0),4303978u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4303986u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41ac80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4304000u:goto L41ac80;
case 4304011u:goto L41ac8b;
case 4304015u:goto L41ac8f;
case 4304023u:goto L41ac97;
case 4304027u:goto L41ac9b;
case 4304039u:goto L41aca7;
case 4304057u:goto L41acb9;
case 4304064u:goto L41acc0;
case 4304069u:goto L41acc5;
case 4304084u:goto L41acd4;
default:goto out_flags;}
L41ac80:steps+=5;
r1=LD(u32,4,(4u+r6),4304000u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4304008u);r4=p;}
if(!zf)goto L41ac8f;
L41ac8b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L41ac97;
L41ac8f:steps+=3;
r2=LD(u32,4,(8u+r6),4304015u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L41ac97:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41acb9;
L41ac9b:steps+=5;
r0=LD(u32,4,(12u+r6),4304027u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41acb9;
L41aca7:steps+=8;
r0=LD(u32,4,(8u+r6),4304039u);
r1=LD(u32,4,(0u+r3),4304042u);
ST(u32,4,(0u+r0),r1,4304044u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4304049u);
{u32 x=LD(u32,4,r4,4304052u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4304056u);r4+=4;goto out;}
L41acb9:steps+=3;
r7=LD(u32,4,(8u+r6),4304057u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41acc5;
L41acc0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4304069u,4304064u);r4=p;pc=t;goto out;}
L41acc5:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4304069u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4304070u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4304071u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4304076u);r4=p;}
r0=r6;
{u32 t=4307616u,p=r4-4;ST(u32,4,p,4304084u,4304079u);r4=p;pc=t;goto out;}
L41acd4:steps+=3;
{u32 x=LD(u32,4,r4,4304084u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4304088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41ace0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4304096u:goto L41ace0;
case 4304107u:goto L41aceb;
case 4304112u:goto L41acf0;
case 4304124u:goto L41acfc;
case 4304129u:goto L41ad01;
case 4304134u:goto L41ad06;
default:goto out_flags;}
L41ace0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4304096u);r4=p;}
r6=LD(u32,4,(0u+r0),4304097u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4304101u);r4=p;}
r7=LD(u32,4,(4u+r0),4304102u);
if(!zf)goto L41acf0;
L41aceb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4304112u,4304107u);r4=p;pc=t;goto out;}
L41acf0:steps+=4;
r0=LD(u32,4,(12u+r4),4304112u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4304119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41ad01;
L41acfc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4304124u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41ad06;
L41ad01:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4304134u,4304129u);r4=p;pc=t;goto out;}
L41ad06:steps+=6;
ST(u32,4,(4u+r3),r7,4304134u);
{u32 x=LD(u32,4,r4,4304137u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4304138u);
r0=r3;
{u32 x=LD(u32,4,r4,4304142u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4304143u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41ad20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4304160u:goto L41ad20;
case 4304178u:goto L41ad32;
case 4304183u:goto L41ad37;
case 4304191u:goto L41ad3f;
case 4304202u:goto L41ad4a;
case 4304207u:goto L41ad4f;
case 4304214u:goto L41ad56;
case 4304226u:goto L41ad62;
case 4304228u:goto L41ad64;
case 4304230u:goto L41ad66;
case 4304247u:goto L41ad77;
case 4304256u:goto L41ad80;
case 4304271u:goto L41ad8f;
case 4304275u:goto L41ad93;
case 4304283u:goto L41ad9b;
case 4304297u:goto L41ada9;
case 4304311u:goto L41adb7;
case 4304318u:goto L41adbe;
case 4304319u:goto L41adbf;
default:goto out_flags;}
L41ad20:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4304160u);r4=p;}
r3=LD(u32,4,(8u+r4),4304161u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4304165u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
{u32 x=r0,y=(LD(u32,4,(20u+r6),4304171u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41ad37;
L41ad32:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,4304183u,4304178u);r4=p;pc=t;goto out;}
L41ad37:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41adbf;
L41ad3f:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4304191u);r4=p;}
r7=LD(u32,4,(20u+r6),4304192u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41ad4f;
L41ad4a:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,4304207u,4304202u);r4=p;pc=t;goto out;}
L41ad4f:steps+=3;
r0=LD(u32,4,(24u+r6),4304207u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41ad8f;
L41ad56:steps+=5;
r1=LD(u32,4,(20u+r6),4304214u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4304217u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4304218u);r4=p;}
r1=r6;
{u32 t=4201776u,p=r4-4;ST(u32,4,p,4304226u,4304221u);r4=p;pc=t;goto out;}
L41ad62:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L41ad64:steps+=1;
if((cf|zf))goto L41adbe;
L41ad66:steps+=7;
r2=LD(u32,4,(20u+r4),4304230u);
r0=LD(u32,4,(20u+r6),4304234u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4304237u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4304238u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4304239u);r4=p;}
r1=r6;
{u32 t=4308096u,p=r4-4;ST(u32,4,p,4304247u,4304242u);r4=p;pc=t;goto out;}
L41ad77:steps+=3;
{u32 x=LD(u32,4,(24u+r6),4304247u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4304251u);
if(cf)goto L41adb7;
L41ad80:steps+=7;
r0=LD(u32,4,(4u+r6),4304256u);
ST(u8,1,(0u+r0+(r7<<0)),0u,4304259u);
{u32 x=LD(u32,4,r4,4304263u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4304266u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4304267u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4304268u);r4+=12;goto out;}
L41ad8f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4304228u;goto out_flags;}goto L41ad64;}
L41ad93:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4304278u);
if(cf)goto L41ada9;
L41ad9b:steps+=7;
r0=LD(u32,4,(4u+r6),4304283u);
{u32 x=LD(u32,4,r4,4304286u);r4+=4;r7=x;}
ST(u8,1,(0u+r0),0u,4304287u);
r0=r6;
{u32 x=LD(u32,4,r4,4304292u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4304293u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4304294u);r4+=12;goto out;}
L41ada9:steps+=7;
r0=(4u+r6);
{u32 x=LD(u32,4,r4,4304300u);r4+=4;r7=x;}
ST(u8,1,(0u+r0),0u,4304301u);
r0=r6;
{u32 x=LD(u32,4,r4,4304306u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4304307u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4304308u);r4+=12;goto out;}
L41adb7:steps+=2;
r0=(4u+r6);
ST(u8,1,(0u+r0+(r7<<0)),0u,4304314u);
L41adbe:steps+=1;
{u32 x=LD(u32,4,r4,4304318u);r4+=4;r7=x;}
L41adbf:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,4304321u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4304322u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4304323u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41add0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4304336u:goto L41add0;
case 4304351u:goto L41addf;
case 4304356u:goto L41ade4;
case 4304359u:goto L41ade7;
case 4304370u:goto L41adf2;
case 4304382u:goto L41adfe;
case 4304386u:goto L41ae02;
case 4304391u:goto L41ae07;
case 4304395u:goto L41ae0b;
case 4304401u:goto L41ae11;
case 4304406u:goto L41ae16;
case 4304410u:goto L41ae1a;
case 4304416u:goto L41ae20;
case 4304424u:goto L41ae28;
case 4304428u:goto L41ae2c;
case 4304437u:goto L41ae35;
case 4304441u:goto L41ae39;
case 4304445u:goto L41ae3d;
case 4304450u:goto L41ae42;
case 4304454u:goto L41ae46;
case 4304463u:goto L41ae4f;
case 4304469u:goto L41ae55;
case 4304474u:goto L41ae5a;
case 4304477u:goto L41ae5d;
case 4304492u:goto L41ae6c;
default:goto out_flags;}
L41add0:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4304339u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4304340u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4304341u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(24u+r6),4304344u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4304348u);r4=p;}
if(cf)goto L41ade4;
L41addf:steps+=2;
r0=LD(u32,4,(4u+r6),4304351u);
goto L41ade7;
L41ade4:steps+=1;
r0=(4u+r6);
L41ade7:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4304359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4304360u);r4=p;}
r1=(24u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,4304370u,4304365u);r4=p;pc=t;goto out;}
L41adf2:steps+=4;
r5=LD(u32,4,(36u+r4),4304370u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r4),4304376u);
if(!zf)goto L41ae02;
L41adfe:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L41ae20;
L41ae02:steps+=2;
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ae1a;
L41ae07:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ae11;
L41ae0b:steps+=2;
{u32 x=r1,y=(LD(u32,4,(16u+r4),4304395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ae1a;
L41ae11:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4304406u,4304401u);r4=p;pc=t;goto out;}
L41ae16:steps+=1;
r1=LD(u32,4,(32u+r4),4304406u);
L41ae1a:steps+=2;
r3=r5;
{u32 x=r3,y=(LD(u32,4,(20u+r4),4304412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L41ae20:steps+=3;
r7=LD(u32,4,(44u+r4),4304416u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ae2c;
L41ae28:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L41ae46;
L41ae2c:steps+=3;
r0=LD(u32,4,(40u+r4),4304428u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ae42;
L41ae35:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ae3d;
L41ae39:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ae42;
L41ae3d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4304450u,4304445u);r4=p;pc=t;goto out;}
L41ae42:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
L41ae46:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4304454u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4304455u);r4=p;}
r1=r6;
{u32 t=4200832u,p=r4-4;ST(u32,4,p,4304463u,4304458u);r4=p;pc=t;goto out;}
L41ae4f:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4304463u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41ae5a;
L41ae55:steps+=2;
r0=LD(u32,4,(4u+r6),4304469u);
goto L41ae5d;
L41ae5a:steps+=1;
r0=(4u+r6);
L41ae5d:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4304477u);r4=p;}
r6=LD(u32,4,(32u+r4),4304478u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4304484u);r4=p;}
r1=r6;
{u32 t=4308192u,p=r4-4;ST(u32,4,p,4304492u,4304487u);r4=p;pc=t;goto out;}
L41ae6c:steps+=7;
{u32 x=LD(u32,4,r4,4304492u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4304495u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4304496u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4304497u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4304501u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41ae80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4304512u:goto L41ae80;
case 4304529u:goto L41ae91;
case 4304538u:goto L41ae9a;
case 4304548u:goto L41aea4;
case 4304554u:goto L41aeaa;
case 4304569u:goto L41aeb9;
case 4304580u:goto L41aec4;
case 4304587u:goto L41aecb;
case 4304602u:goto L41aeda;
case 4304611u:goto L41aee3;
case 4304623u:goto L41aeef;
case 4304630u:goto L41aef6;
case 4304651u:goto L41af0b;
case 4304660u:goto L41af14;
case 4304666u:goto L41af1a;
case 4304670u:goto L41af1e;
case 4304684u:goto L41af2c;
case 4304686u:goto L41af2e;
default:goto out_flags;}
L41ae80:steps+=6;
r2=LD(u32,4,(12u+r4),4304512u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r4),4304518u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4304522u);r4=p;}
r5=LD(u32,4,(12u+r4),4304523u);
if(!zf)goto L41ae9a;
L41ae91:steps+=2;
{u32 x=r0,y=(LD(u32,4,(20u+r1),4304529u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41af1a;
L41ae9a:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4304538u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4304539u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4304540u);r4=p;}
r7=LD(u32,4,(20u+r1),4304541u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41af14;
L41aea4:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41af14;
L41aeaa:steps+=5;
r6=1u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(24u+r1),4304563u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41aec4;
L41aeb9:steps+=4;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,4304572u);
r1=LD(u32,4,(0u+r1),4304576u);
goto L41aecb;
L41aec4:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,4304583u);
L41aecb:steps+=6;
r3=(0u+r1+(r0<<0));
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r5),4304590u));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4304594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4304595u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4304596u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,4304602u,4304597u);r4=p;pc=t;goto out;}
L41aeda:steps+=4;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41af14;
L41aee3:steps+=5;
r1=LD(u32,4,(28u+r4),4304611u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4304615u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4304616u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4304617u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4304623u,4304618u);r4=p;pc=t;goto out;}
L41aeef:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41af1e;
L41aef6:steps+=8;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r5),4304630u));
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(4294967295u+r7+(r3<<0));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4304640u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4304641u);r4=p;}
r3=(1u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4304645u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,4304651u,4304646u);r4=p;pc=t;goto out;}
L41af0b:steps+=4;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4304611u;goto out_flags;}goto L41aee3;}
L41af14:steps+=4;
{u32 x=LD(u32,4,r4,4304660u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4304661u);r4+=4;r6=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4304665u);r4+=4;r3=x;}
L41af1a:steps+=2;
{u32 x=LD(u32,4,r4,4304666u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4304667u);r4+=16;goto out;}
L41af1e:steps+=4;
r0=LD(u32,4,(20u+r4),4304670u);
{u32 x=LD(u32,4,(24u+r0),4304674u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(24u+r4),4304678u);
if(cf)goto L41af2e;
L41af2c:steps+=1;
r1=LD(u32,4,(0u+r1),4304684u);
L41af2e:steps+=7;
{u32 x=LD(u32,4,r4,4304686u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4304689u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4304690u);r4+=4;r3=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4304693u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4304694u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41af40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4304704u:goto L41af40;
case 4304722u:goto L41af52;
case 4304734u:goto L41af5e;
case 4304738u:goto L41af62;
case 4304742u:goto L41af66;
case 4304747u:goto L41af6b;
case 4304751u:goto L41af6f;
case 4304755u:goto L41af73;
case 4304760u:goto L41af78;
case 4304769u:goto L41af81;
case 4304790u:goto L41af96;
case 4304798u:goto L41af9e;
case 4304803u:goto L41afa3;
case 4304815u:goto L41afaf;
case 4304820u:goto L41afb4;
case 4304825u:goto L41afb9;
default:goto out_flags;}
L41af40:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4304704u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4304705u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4304706u);r4=p;}
r5=LD(u32,4,(24u+r4),4304707u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4304711u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4304714u);r4=p;}
r7=LD(u32,4,(4u+r6),4304715u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41af5e;
L41af52:steps+=5;
r0=LD(u32,4,(8u+r6),4304722u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L41af62;
L41af5e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L41af81;
L41af62:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41af6b;
L41af66:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4304747u,4304742u);r4=p;pc=t;goto out;}
L41af6b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41af73;
L41af6f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41af78;
L41af73:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4304760u,4304755u);r4=p;pc=t;goto out;}
L41af78:steps+=3;
r3=LD(u32,4,(36u+r4),4304760u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L41af81:steps+=7;
r2=LD(u32,4,(36u+r4),4304769u);
r0=LD(u32,4,(28u+r4),4304773u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4304777u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4304778u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4304779u);r4=p;}
r1=1u;
{u32 t=4308288u,p=r4-4;ST(u32,4,p,4304790u,4304785u);r4=p;pc=t;goto out;}
L41af96:steps+=3;
r7=LD(u32,4,(4u+r6),4304790u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4304793u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41afa3;
L41af9e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4304803u,4304798u);r4=p;pc=t;goto out;}
L41afa3:steps+=4;
ST(u32,4,(36u+r4),r7,4304803u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4304810u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41afb4;
L41afaf:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4304815u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41afb9;
L41afb4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4304825u,4304820u);r4=p;pc=t;goto out;}
L41afb9:steps+=9;
r0=LD(u32,4,(24u+r4),4304825u);
ST(u32,4,(4u+r0),r7,4304829u);
{u32 x=LD(u32,4,r4,4304832u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4304833u);
{u32 x=LD(u32,4,r4,4304835u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4304836u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4304837u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4304838u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4304839u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41afd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4304848u:goto L41afd0;
case 4304856u:goto L41afd8;
case 4304861u:goto L41afdd;
case 4304865u:goto L41afe1;
case 4304872u:goto L41afe8;
case 4304890u:goto L41affa;
case 4304897u:goto L41b001;
default:goto out_flags;}
L41afd0:steps+=2;
{u32 x=r6,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41afdd;
L41afd8:steps+=1;
{pc=4308848u;goto out_flags;}
L41afdd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41affa;
L41afe1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4304865u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4304872u,4304867u);r4=p;pc=t;goto out;}
L41afe8:steps+=7;
ST(u32,4,(4u+r7),r0,4304872u);
ST(u32,4,(8u+r7),r0,4304875u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4304881u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4304889u);r4+=4;goto out;}
L41affa:steps+=2;
r1=r6;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4304897u,4304892u);r4=p;pc=t;goto out;}
L41b001:steps+=6;
ST(u32,4,(4u+r7),r0,4304897u);
ST(u32,4,(8u+r7),r0,4304900u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4304906u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4304911u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41b010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4304912u:goto L41b010;
case 4304921u:goto L41b019;
case 4304926u:goto L41b01e;
case 4304946u:goto L41b032;
case 4304951u:goto L41b037;
default:goto out_flags;}
L41b010:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4304912u);r4=p;}
r3=LD(u32,4,(8u+r7),4304913u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),4304916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41b01e;
L41b019:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4304926u,4304921u);r4=p;pc=t;goto out;}
L41b01e:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4304928u);
ST(u32,4,(4u+r6),r3,4304934u);
ST(u32,4,(8u+r6),0u,4304937u);
if(!zf)goto L41b037;
L41b032:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4304951u,4304946u);r4=p;pc=t;goto out;}
L41b037:steps+=4;
r0=r6;
ST(u32,4,(0u+r6),r7,4304953u);
{u32 x=LD(u32,4,r4,4304955u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4304956u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41b040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4304960u:goto L41b040;
case 4304975u:goto L41b04f;
case 4304980u:goto L41b054;
case 4305000u:goto L41b068;
case 4305005u:goto L41b06d;
case 4305013u:goto L41b075;
case 4305018u:goto L41b07a;
default:goto out_flags;}
L41b040:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4304960u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4304961u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4304962u);r4=p;}
r7=r1;
r3=LD(u32,4,(8u+r7),4304965u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),4304968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((cf|zf))goto L41b054;
L41b04f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4304980u,4304975u);r4=p;pc=t;goto out;}
L41b054:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4304982u);
ST(u32,4,(4u+r6),r3,4304988u);
ST(u32,4,(8u+r6),0u,4304991u);
if(!zf)goto L41b06d;
L41b068:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305005u,4305000u);r4=p;pc=t;goto out;}
L41b06d:steps+=4;
ST(u32,4,(0u+r6),r7,4305005u);
r7=LD(u32,4,(0u+r7),4305007u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41b07a;
L41b075:steps+=1;
{u32 t=4315088u,p=r4-4;ST(u32,4,p,4305018u,4305013u);r4=p;pc=t;goto out;}
L41b07a:steps+=5;
{u32 x=LD(u32,4,r4,4305018u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4305021u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4305022u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4305023u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41b080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4305024u:goto L41b080;
case 4305047u:goto L41b097;
case 4305052u:goto L41b09c;
case 4305056u:goto L41b0a0;
case 4305061u:goto L41b0a5;
case 4305107u:goto L41b0d3;
case 4305112u:goto L41b0d8;
case 4305127u:goto L41b0e7;
case 4305132u:goto L41b0ec;
case 4305152u:goto L41b100;
case 4305157u:goto L41b105;
case 4305165u:goto L41b10d;
case 4305170u:goto L41b112;
case 4305200u:goto L41b130;
case 4305205u:goto L41b135;
case 4305216u:goto L41b140;
case 4305230u:goto L41b14e;
case 4305235u:goto L41b153;
case 4305258u:goto L41b16a;
case 4305266u:goto L41b172;
case 4305271u:goto L41b177;
case 4305303u:goto L41b197;
default:goto out_flags;}
L41b080:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4305024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4305033u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4305034u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4305035u);r4=p;}
r7=LD(u32,4,(8u+r5),4305036u);
r6=LD(u32,4,(8u+r7),4305039u);
{u32 x=r6,y=(LD(u32,4,(12u+r7),4305042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41b09c;
L41b097:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305052u,4305047u);r4=p;pc=t;goto out;}
L41b09c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b0a5;
L41b0a0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305061u,4305056u);r4=p;pc=t;goto out;}
L41b0a5:steps+=16;
r1=LD(u32,4,(20u+r5),4305061u);
r2=LD(u32,4,(24u+r5),4305064u);
r3=LD(u32,4,(16u+r5),4305067u);
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4305089u);
ST(u32,4,(0u+r6),0u,4305093u);
ST(u32,4,(4u+r6),r1,4305099u);
ST(u32,4,(8u+r6),r2,4305102u);
if(!zf)goto L41b0d8;
L41b0d3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305112u,4305107u);r4=p;pc=t;goto out;}
L41b0d8:steps+=6;
ST(u32,4,(0u+r6),r3,4305112u);
r3=LD(u32,4,(8u+r7),4305114u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r7),4305120u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
if((cf|zf))goto L41b0ec;
L41b0e7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305132u,4305127u);r4=p;pc=t;goto out;}
L41b0ec:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4305134u);
ST(u32,4,(4u+r6),r3,4305140u);
ST(u32,4,(8u+r6),0u,4305143u);
if(!zf)goto L41b105;
L41b100:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305157u,4305152u);r4=p;pc=t;goto out;}
L41b105:steps+=4;
ST(u32,4,(0u+r6),r7,4305157u);
r7=LD(u32,4,(0u+r7),4305159u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41b112;
L41b10d:steps+=1;
{u32 t=4315088u,p=r4-4;ST(u32,4,p,4305170u,4305165u);r4=p;pc=t;goto out;}
L41b112:steps+=10;
r7=LD(u32,4,(28u+r5),4305170u);
r0=LD(u32,4,(32u+r5),4305173u);
r1=LD(u32,4,(36u+r5),4305176u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4305186u);
ST(u32,4,(4u+r6),r0,4305192u);
ST(u32,4,(8u+r6),r1,4305195u);
if(!zf)goto L41b135;
L41b130:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305205u,4305200u);r4=p;pc=t;goto out;}
L41b135:steps+=3;
r3=(56u+r4);
ST(u32,4,(0u+r6),r7,4305209u);
{u32 t=4322544u,p=r4-4;ST(u32,4,p,4305216u,4305211u);r4=p;pc=t;goto out;}
L41b140:steps+=5;
r6=LD(u32,4,(8u+r5),4305216u);
r7=LD(u32,4,(8u+r6),4305219u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(12u+r6),4305225u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41b153;
L41b14e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305235u,4305230u);r4=p;pc=t;goto out;}
L41b153:steps+=8;
r2=LD(u32,4,(24u+r4),4305235u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(28u+r4),4305247u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4305251u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4305252u);r4=p;}
{u32 t=4309216u,p=r4-4;ST(u32,4,p,4305258u,4305253u);r4=p;pc=t;goto out;}
L41b16a:steps+=3;
r7=LD(u32,4,(8u+r6),4305258u);
{u32 x=r7,y=(LD(u32,4,(12u+r6),4305261u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41b177;
L41b172:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305271u,4305266u);r4=p;pc=t;goto out;}
L41b177:steps+=7;
r3=LD(u32,4,(12u+r5),4305271u);
ST(u32,4,(24u+r4),r7,4305274u);
r7=LD(u32,4,(16u+r4),4305278u);
r0=(20u+r4);
ST(u32,4,(28u+r4),0u,4305286u);
ST(u32,4,(20u+r4),r6,4305294u);
{u32 t=4307760u,p=r4-4;ST(u32,4,p,4305303u,4305298u);r4=p;pc=t;goto out;}
L41b197:steps+=7;
{u32 x=LD(u32,4,r4,4305303u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4305304u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,4305307u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4305310u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4305311u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41b1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4305328u:goto L41b1b0;
case 4305377u:goto L41b1e1;
case 4305382u:goto L41b1e6;
case 4305394u:goto L41b1f2;
case 4305404u:goto L41b1fc;
case 4305409u:goto L41b201;
case 4305425u:goto L41b211;
case 4305430u:goto L41b216;
case 4305442u:goto L41b222;
case 4305447u:goto L41b227;
case 4305463u:goto L41b237;
case 4305468u:goto L41b23c;
case 4305492u:goto L41b254;
case 4305508u:goto L41b264;
case 4305517u:goto L41b26d;
default:goto out_flags;}
L41b1b0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4305328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r5),4305337u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4305340u);r4=p;}
r3=LD(u32,4,(8u+r5),4305341u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4305344u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4305345u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
r7=r0;
r0=LD(u32,4,(12u+r5),4305355u);
ST(u8,1,(24u+r4),0u,4305358u);
ST(u32,4,(0u+r6),0u,4305363u);
ST(u32,4,(4u+r6),r0,4305369u);
ST(u32,4,(8u+r6),r1,4305372u);
if(!zf)goto L41b1e6;
L41b1e1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305382u,4305377u);r4=p;pc=t;goto out;}
L41b1e6:steps+=4;
r0=LD(u32,4,(20u+r5),4305382u);
r1=r7;
ST(u32,4,(0u+r6),r3,4305387u);
{u32 t=4308976u,p=r4-4;ST(u32,4,p,4305394u,4305389u);r4=p;pc=t;goto out;}
L41b1f2:steps+=4;
r3=LD(u32,4,(8u+r7),4305394u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),4305397u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((cf|zf))goto L41b201;
L41b1fc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305409u,4305404u);r4=p;pc=t;goto out;}
L41b201:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,4305411u);
ST(u32,4,(24u+r4),0u,4305415u);
if(!zf)goto L41b216;
L41b211:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305430u,4305425u);r4=p;pc=t;goto out;}
L41b216:steps+=4;
r3=LD(u32,4,(8u+r7),4305430u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),4305433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,4305436u);
if((cf|zf))goto L41b227;
L41b222:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305447u,4305442u);r4=p;pc=t;goto out;}
L41b227:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,4305449u);
ST(u32,4,(36u+r4),0u,4305453u);
if(!zf)goto L41b23c;
L41b237:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305468u,4305463u);r4=p;pc=t;goto out;}
L41b23c:steps+=7;
r2=LD(u32,4,(20u+r5),4305468u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r7,4305474u);
r7=(0u+r6+(r2<<0));
r3=r4;
r0=(28u+r4);
{u32 t=4307760u,p=r4-4;ST(u32,4,p,4305492u,4305487u);r4=p;pc=t;goto out;}
L41b254:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r6;
r3=r4;
r0=(52u+r4);
{u32 t=4307760u,p=r4-4;ST(u32,4,p,4305508u,4305503u);r4=p;pc=t;goto out;}
L41b264:steps+=2;
r0=(36u+r4);
{u32 t=4322704u,p=r4-4;ST(u32,4,p,4305517u,4305512u);r4=p;pc=t;goto out;}
L41b26d:steps+=7;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4305520u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4305521u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4305522u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4305525u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4305526u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41b280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4305536u:goto L41b280;
case 4305594u:goto L41b2ba;
case 4305598u:goto L41b2be;
case 4305620u:goto L41b2d4;
case 4305624u:goto L41b2d8;
case 4305631u:goto L41b2df;
case 4305636u:goto L41b2e4;
case 4305643u:goto L41b2eb;
case 4305659u:goto L41b2fb;
case 4305664u:goto L41b300;
case 4305702u:goto L41b326;
case 4305704u:goto L41b328;
case 4305708u:goto L41b32c;
case 4305736u:goto L41b348;
case 4305740u:goto L41b34c;
case 4305745u:goto L41b351;
case 4305753u:goto L41b359;
case 4305758u:goto L41b35e;
case 4305773u:goto L41b36d;
case 4305778u:goto L41b372;
case 4305783u:goto L41b377;
case 4305797u:goto L41b385;
case 4305813u:goto L41b395;
case 4305819u:goto L41b39b;
case 4305822u:goto L41b39e;
default:goto out_flags;}
L41b280:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4305536u);r4=p;}
{u32 x=7130168u,p=r4-4;ST(u32,4,p,x,4305538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4305543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4305549u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4305553u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4305554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4305555u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4305556u);r4=p;}
r0=LD(u32,4,(7721152u),4305557u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4305564u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4305569u);
r3=r1;
r7=r2;
ST(u32,4,(44u+r4),0u,4305579u);
r6=LD(u32,4,(4u+r7),4305587u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b2be;
L41b2ba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L41b2d4;
L41b2be:steps+=8;
r1=LD(u32,4,(8u+r7),4305598u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4305608u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305608u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L41b2d4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41b328;
L41b2d8:steps+=3;
r5=LD(u32,4,(8u+r7),4305624u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41b2e4;
L41b2df:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305636u,4305631u);r4=p;pc=t;goto out;}
L41b2e4:steps+=3;
r0=LD(u32,4,(4u+r7),4305636u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b300;
L41b2eb:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4305643u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4305644u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4305649u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4305652u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4305653u);r4=p;}
{u32 t=4309440u,p=r4-4;ST(u32,4,p,4305659u,4305654u);r4=p;pc=t;goto out;}
L41b2fb:steps+=1;
goto L41b385;
L41b300:steps+=16;
r1=LD(u32,4,(8u+r7),4305664u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4305674u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305674u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4305679u);r4=p;}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4305685u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4305692u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4305695u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4305696u);r4=p;}
{u32 t=4309440u,p=r4-4;ST(u32,4,p,4305702u,4305697u);r4=p;pc=t;goto out;}
L41b326:steps+=1;
goto L41b385;
L41b328:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b385;
L41b32c:steps+=11;
r5=LD(u32,4,(8u+r7),4305708u);
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4305720u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4305720u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41b385;
L41b348:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41b351;
L41b34c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305745u,4305740u);r4=p;pc=t;goto out;}
L41b351:steps+=3;
r6=LD(u32,4,(4u+r7),4305745u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4305748u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41b35e;
L41b359:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305758u,4305753u);r4=p;pc=t;goto out;}
L41b35e:steps+=5;
r2=(0u+r3+(r3<<2));
ST(u32,4,(28u+r4),r6,4305761u);
r6=(0u+r6+(r2<<2));
{u32 x=r6,y=(LD(u32,4,(8u+r7),4305768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41b372;
L41b36d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4305773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41b377;
L41b372:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305783u,4305778u);r4=p;pc=t;goto out;}
L41b377:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4305783u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4305784u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4305785u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4305786u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4305791u);r4=p;}
{u32 t=4305856u,p=r4-4;ST(u32,4,p,4305797u,4305792u);r4=p;pc=t;goto out;}
L41b385:steps+=4;
r0=LD(u32,4,(60u+r4),4305797u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),0u,4305803u);
if(zf)goto L41b39e;
L41b395:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4305813u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4305819u,4305814u);r4=p;pc=t;goto out;}
L41b39b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41b39e:steps+=9;
r1=LD(u32,4,(36u+r4),4305822u);
ST(u32,4,(0u+X->fs),r1,4305826u);
{u32 x=LD(u32,4,r4,4305833u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4305834u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4305835u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4305836u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4305837u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4305841u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41b3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4305856u:goto L41b3c0;
case 4305872u:goto L41b3d0;
case 4305878u:goto L41b3d6;
case 4305883u:goto L41b3db;
case 4305895u:goto L41b3e7;
case 4305926u:goto L41b406;
case 4305944u:goto L41b418;
case 4305954u:goto L41b422;
default:goto out_flags;}
L41b3c0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4305856u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4305857u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4305858u);r4=p;}
r5=LD(u32,4,(16u+r4),4305859u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4305863u);r4=p;}
r6=LD(u32,4,(24u+r4),4305864u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b3d6;
L41b3d0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4305872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b3db;
L41b3d6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4305883u,4305878u);r4=p;pc=t;goto out;}
L41b3db:steps+=4;
r3=LD(u32,4,(28u+r4),4305883u);
r1=LD(u32,4,(36u+r4),4305887u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b422;
L41b3e7:steps+=11;
r0=LD(u32,4,(8u+r7),4305895u);
ST(u8,1,(20u+r4),0u,4305898u);
r2=LD(u32,4,(20u+r4),4305903u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4305907u);r4=p;}
r2=LD(u32,4,(24u+r4),4305908u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4305912u);r4=p;}
r2=LD(u32,4,(28u+r4),4305913u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4305917u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4305918u);r4=p;}
r0=r3;
{u32 t=4324272u,p=r4-4;ST(u32,4,p,4305926u,4305921u);r4=p;pc=t;goto out;}
L41b406:steps+=7;
r1=LD(u32,4,(8u+r7),4305926u);
r6=r0;
r0=LD(u32,4,(36u+r4),4305931u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4305935u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4305936u);r4=p;}
r0=r6;
{u32 t=4324592u,p=r4-4;ST(u32,4,p,4305944u,4305939u);r4=p;pc=t;goto out;}
L41b418:steps+=3;
ST(u32,4,(8u+r7),r6,4305944u);
r6=LD(u32,4,(48u+r4),4305947u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41b422:steps+=8;
ST(u32,4,(0u+r5),r6,4305954u);
{u32 x=LD(u32,4,r4,4305957u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r3,4305958u);
r0=r5;
{u32 x=LD(u32,4,r4,4305963u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4305964u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4305965u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4305966u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41b440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4305984u:goto L41b440;
case 4306003u:goto L41b453;
case 4306022u:goto L41b466;
case 4306034u:goto L41b472;
case 4306051u:goto L41b483;
case 4306055u:goto L41b487;
case 4306060u:goto L41b48c;
case 4306070u:goto L41b496;
case 4306085u:goto L41b4a5;
case 4306097u:goto L41b4b1;
case 4306109u:goto L41b4bd;
case 4306120u:goto L41b4c8;
case 4306124u:goto L41b4cc;
case 4306129u:goto L41b4d1;
case 4306139u:goto L41b4db;
case 4306156u:goto L41b4ec;
case 4306170u:goto L41b4fa;
case 4306182u:goto L41b506;
case 4306189u:goto L41b50d;
case 4306206u:goto L41b51e;
case 4306221u:goto L41b52d;
case 4306233u:goto L41b539;
case 4306246u:goto L41b546;
case 4306258u:goto L41b552;
case 4306265u:goto L41b559;
case 4306267u:goto L41b55b;
case 4306295u:goto L41b577;
case 4306308u:goto L41b584;
case 4306316u:goto L41b58c;
case 4306327u:goto L41b597;
case 4306342u:goto L41b5a6;
case 4306347u:goto L41b5ab;
case 4306356u:goto L41b5b4;
case 4306368u:goto L41b5c0;
case 4306382u:goto L41b5ce;
case 4306394u:goto L41b5da;
case 4306398u:goto L41b5de;
case 4306409u:goto L41b5e9;
default:goto out_flags;}
L41b440:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4305987u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4305988u);r4=p;}
r5=LD(u32,4,(40u+r4),4305989u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),4305995u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4305999u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4306000u);r4=p;}
if(!zf)goto L41b472;
L41b453:steps+=8;
r0=LD(u32,4,(52u+r4),4306003u);
r1=LD(u32,4,(4u+r3),4306007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306010u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4306011u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4306012u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4306014u);r4=p;}
r7=r3;
{u32 t=4310816u,p=r4-4;ST(u32,4,p,4306022u,4306017u);r4=p;pc=t;goto out;}
L41b466:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4306024u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4306025u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4306026u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4306027u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4306031u);r4+=20;goto out;}
L41b472:steps+=6;
r2=LD(u32,4,(4u+r3),4306034u);
r7=LD(u32,4,(56u+r4),4306037u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r2),4306043u);
ST(u32,4,(32u+r4),r0,4306045u);
if(zf)goto L41b487;
L41b483:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b48c;
L41b487:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4306060u,4306055u);r4=p;pc=t;goto out;}
L41b48c:steps+=3;
r6=LD(u32,4,(60u+r4),4306060u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),4306064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b4bd;
L41b496:steps+=4;
r0=LD(u32,4,(52u+r4),4306070u);
r1=LD(u32,4,(0u+r0),4306074u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),4306076u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41b5de;
L41b4a5:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306085u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4306086u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4306087u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4306089u);r4=p;}
r7=r3;
{u32 t=4310816u,p=r4-4;ST(u32,4,p,4306097u,4306092u);r4=p;pc=t;goto out;}
L41b4b1:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4306099u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4306100u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4306101u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4306102u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4306106u);r4+=20;goto out;}
L41b4bd:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),4306111u);
ST(u32,4,(32u+r4),r2,4306114u);
if(zf)goto L41b4cc;
L41b4c8:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b4d1;
L41b4cc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4306129u,4306124u);r4=p;pc=t;goto out;}
L41b4d1:steps+=3;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4306129u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(52u+r4),4306133u);
if(!zf)goto L41b506;
L41b4db:steps+=5;
r0=LD(u32,4,(4u+r3),4306139u);
r0=LD(u32,4,(8u+r0),4306142u);
r1=LD(u32,4,(12u+r0),4306145u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4306148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41b5da;
L41b4ec:steps+=7;
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4306158u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306159u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306160u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4306162u);r4=p;}
r7=r3;
{u32 t=4310816u,p=r4-4;ST(u32,4,p,4306170u,4306165u);r4=p;pc=t;goto out;}
L41b4fa:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4306172u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4306173u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4306174u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4306175u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4306179u);r4+=20;goto out;}
L41b506:steps+=3;
r0=LD(u32,4,(0u+r2),4306182u);
{u32 x=LD(u32,4,(12u+r6),4306184u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L41b559;
L41b50d:steps+=4;
ST(u32,4,(24u+r4),r6,4306189u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4306197u);
{u32 t=5644416u,p=r4-4;ST(u32,4,p,4306206u,4306201u);r4=p;pc=t;goto out;}
L41b51e:steps+=5;
r2=LD(u32,4,(52u+r4),4306206u);
r0=LD(u32,4,(0u+r2),4306210u);
r1=LD(u32,4,(24u+r4),4306212u);
{u32 x=LD(u32,4,(12u+r1),4306216u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41b552;
L41b52d:steps+=5;
r0=LD(u32,4,(8u+r1),4306221u);
{u32 x=LD(u8,1,(21u+r0),4306224u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4306228u);r4=p;}
r7=r3;
if(!zf)goto L41b5ab;
L41b539:steps+=5;
r1=LD(u32,4,(64u+r4),4306233u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4306237u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4306238u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4306240u);r4=p;}
{u32 t=4310816u,p=r4-4;ST(u32,4,p,4306246u,4306241u);r4=p;pc=t;goto out;}
L41b546:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4306248u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4306249u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4306250u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4306251u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4306255u);r4+=20;goto out;}
L41b552:steps+=2;
r6=LD(u32,4,(60u+r4),4306258u);
{u32 x=LD(u32,4,(12u+r6),4306262u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L41b559:steps+=1;
if(!(sf^of))goto L41b5da;
L41b55b:steps+=7;
r2=LD(u32,4,(4u+r3),4306267u);
ST(u32,4,(24u+r4),r6,4306270u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4306278u);
ST(u32,4,(32u+r4),r2,4306282u);
ST(u32,4,(28u+r4),r3,4306286u);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,4306295u,4306290u);r4=p;pc=t;goto out;}
L41b577:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5504320u,p=r4-4;ST(u32,4,p,4306308u,4306303u);r4=p;pc=t;goto out;}
L41b584:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4306310u);
if(!zf)goto L41b597;
L41b58c:steps+=4;
r1=LD(u32,4,(52u+r4),4306316u);
r2=LD(u32,4,(0u+r1),4306320u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),4306322u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41b5da;
L41b597:steps+=5;
r1=LD(u32,4,(60u+r4),4306327u);
r2=LD(u32,4,(8u+r1),4306331u);
{u32 x=LD(u8,1,(21u+r2),4306334u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L41b5c0;
L41b5a6:steps+=2;
r0=LD(u32,4,(52u+r4),4306342u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306346u);r4=p;}
L41b5ab:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4306347u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4306348u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4306350u);r4=p;}
{u32 t=4310816u,p=r4-4;ST(u32,4,p,4306356u,4306351u);r4=p;pc=t;goto out;}
L41b5b4:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4306358u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4306359u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4306360u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4306361u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4306365u);r4+=20;goto out;}
L41b5c0:steps+=6;
r1=LD(u32,4,(52u+r4),4306368u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4306372u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306373u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4306374u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4306376u);r4=p;}
{u32 t=4310816u,p=r4-4;ST(u32,4,p,4306382u,4306377u);r4=p;pc=t;goto out;}
L41b5ce:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4306384u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4306385u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4306386u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4306387u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4306391u);r4+=20;goto out;}
L41b5da:steps+=1;
r0=LD(u32,4,(52u+r4),4306394u);
L41b5de:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306398u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4306403u);r4=p;}
{u32 t=4310384u,p=r4-4;ST(u32,4,p,4306409u,4306404u);r4=p;pc=t;goto out;}
L41b5e9:steps+=11;
r1=LD(u32,4,(0u+r0),4306409u);
{u32 x=LD(u32,4,r4,4306411u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,4306412u);
r2=LD(u32,4,(4u+r0),4306415u);
{u32 x=LD(u32,4,r4,4306418u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,4306419u);
r0=r5;
{u32 x=LD(u32,4,r4,4306424u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4306425u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4306429u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41b600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4306432u:goto L41b600;
case 4306463u:goto L41b61f;
case 4306472u:goto L41b628;
default:goto out_flags;}
L41b600:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4306432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4306441u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4306444u);
r1=LD(u32,4,(0u+r0),4306447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306449u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4306450u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4306451u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4306452u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306457u);r4=p;}
{u32 t=4310608u,p=r4-4;ST(u32,4,p,4306463u,4306458u);r4=p;pc=t;goto out;}
L41b61f:steps+=3;
r1=LD(u32,4,(4u+r7),4306463u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4306466u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4306472u,4306467u);r4=p;pc=t;goto out;}
L41b628:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4306477u);
ST(u32,4,(8u+r7),r0,4306480u);
{u32 x=LD(u32,4,r4,4306483u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4306486u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4306487u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41b640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4306496u:goto L41b640;
case 4306514u:goto L41b652;
case 4306526u:goto L41b65e;
case 4306530u:goto L41b662;
case 4306534u:goto L41b666;
case 4306539u:goto L41b66b;
case 4306543u:goto L41b66f;
case 4306547u:goto L41b673;
case 4306552u:goto L41b678;
case 4306561u:goto L41b681;
case 4306578u:goto L41b692;
case 4306586u:goto L41b69a;
case 4306591u:goto L41b69f;
case 4306603u:goto L41b6ab;
case 4306608u:goto L41b6b0;
case 4306613u:goto L41b6b5;
default:goto out_flags;}
L41b640:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4306496u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4306497u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4306498u);r4=p;}
r5=LD(u32,4,(24u+r4),4306499u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4306503u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4306506u);r4=p;}
r7=LD(u32,4,(4u+r6),4306507u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b65e;
L41b652:steps+=5;
r0=LD(u32,4,(8u+r6),4306514u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L41b662;
L41b65e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L41b681;
L41b662:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41b66b;
L41b666:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4306539u,4306534u);r4=p;pc=t;goto out;}
L41b66b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b673;
L41b66f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b678;
L41b673:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4306552u,4306547u);r4=p;pc=t;goto out;}
L41b678:steps+=3;
r3=LD(u32,4,(36u+r4),4306552u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L41b681:steps+=6;
r2=LD(u32,4,(36u+r4),4306561u);
r0=LD(u32,4,(28u+r4),4306565u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4306569u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4306570u);r4=p;}
r1=r6;
{u32 t=4311472u,p=r4-4;ST(u32,4,p,4306578u,4306573u);r4=p;pc=t;goto out;}
L41b692:steps+=3;
r7=LD(u32,4,(4u+r6),4306578u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4306581u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41b69f;
L41b69a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4306591u,4306586u);r4=p;pc=t;goto out;}
L41b69f:steps+=4;
ST(u32,4,(36u+r4),r7,4306591u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4306598u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41b6b0;
L41b6ab:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4306603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41b6b5;
L41b6b0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4306613u,4306608u);r4=p;pc=t;goto out;}
L41b6b5:steps+=9;
r0=LD(u32,4,(24u+r4),4306613u);
ST(u32,4,(4u+r0),r7,4306617u);
{u32 x=LD(u32,4,r4,4306620u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4306621u);
{u32 x=LD(u32,4,r4,4306623u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4306624u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4306625u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4306626u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4306627u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41b6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4306640u:goto L41b6d0;
case 4306689u:goto L41b701;
case 4306724u:goto L41b724;
case 4306742u:goto L41b736;
case 4306765u:goto L41b74d;
case 4306781u:goto L41b75d;
case 4306798u:goto L41b76e;
case 4306814u:goto L41b77e;
case 4306821u:goto L41b785;
case 4306830u:goto L41b78e;
case 4306834u:goto L41b792;
case 4306845u:goto L41b79d;
case 4306848u:goto L41b7a0;
case 4306866u:goto L41b7b2;
case 4306875u:goto L41b7bb;
case 4306884u:goto L41b7c4;
case 4306909u:goto L41b7dd;
case 4306914u:goto L41b7e2;
case 4306922u:goto L41b7ea;
case 4306950u:goto L41b806;
case 4306952u:goto L41b808;
case 4306960u:goto L41b810;
case 4306982u:goto L41b826;
case 4306986u:goto L41b82a;
case 4306994u:goto L41b832;
case 4307032u:goto L41b858;
case 4307035u:goto L41b85b;
case 4307049u:goto L41b869;
case 4307054u:goto L41b86e;
case 4307061u:goto L41b875;
case 4307065u:goto L41b879;
case 4307068u:goto L41b87c;
case 4307073u:goto L41b881;
case 4307089u:goto L41b891;
default:goto out_flags;}
L41b6d0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4306640u);r4=p;}
{u32 x=7107096u,p=r4-4;ST(u32,4,p,x,4306642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4306647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306653u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4306657u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4306658u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4306659u);r4=p;}
r0=LD(u32,4,(7721152u),4306660u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306667u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4306672u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4306680u),y=(1073741822u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41b74d;
L41b701:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4306689u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,4306693u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4306702u);
ST(u32,4,(48u+r4),r6,4306710u);
ST(u8,1,(32u+r4),0u,4306714u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4306724u,4306719u);r4=p;pc=t;goto out;}
L41b724:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306728u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4306733u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4306742u,4306737u);r4=p;pc=t;goto out;}
L41b736:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4306742u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4306751u);r4=p;}
ST(u32,4,(56u+r4),7231132u,4306752u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4306765u,4306760u);r4=p;pc=t;goto out;}
L41b74d:steps+=7;
r2=LD(u32,4,(116u+r4),4306765u);
r0=LD(u32,4,(4u+r7),4306769u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4306772u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306773u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4306774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4306775u);r4=p;}
{u32 t=6639168u,p=r4-4;ST(u32,4,p,4306781u,4306776u);r4=p;pc=t;goto out;}
L41b75d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4306783u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4306791u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4306791u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b77e;
L41b76e:steps+=6;
ST(u32,4,(4u+r0),r5,4306798u);
r0=LD(u32,4,(4u+r7),4306801u);
ST(u32,4,(0u+r0),r5,4306804u);
r1=LD(u32,4,(4u+r7),4306806u);
ST(u32,4,(8u+r1),r5,4306809u);
goto L41b7a0;
L41b77e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4306814u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b792;
L41b785:steps+=4;
ST(u32,4,(0u+r6),r5,4306821u);
r0=LD(u32,4,(4u+r7),4306823u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4306826u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b7a0;
L41b78e:steps+=2;
ST(u32,4,(0u+r0),r5,4306830u);
goto L41b7a0;
L41b792:steps+=4;
ST(u32,4,(8u+r6),r5,4306834u);
r0=LD(u32,4,(4u+r7),4306837u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4306840u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b7a0;
L41b79d:steps+=1;
ST(u32,4,(8u+r0),r5,4306845u);
L41b7a0:steps+=5;
r2=LD(u32,4,(4u+r5),4306848u);
{u32 x=LD(u8,1,(16u+r2),4306851u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L41b891;
L41b7b2:steps+=4;
r1=LD(u32,4,(0u+r0),4306866u);
r2=LD(u32,4,(4u+r1),4306868u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4306871u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b808;
L41b7bb:steps+=3;
r2=LD(u32,4,(8u+r2),4306875u);
{u32 x=LD(u8,1,(16u+r2),4306878u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b7dd;
L41b7c4:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),4306884u);
ST(u8,1,(16u+r2),((r3>>0)&255u),4306887u);
r2=LD(u32,4,(0u+r0),4306890u);
r1=LD(u32,4,(4u+r2),4306892u);
ST(u8,1,(16u+r1),0u,4306895u);
r2=LD(u32,4,(0u+r0),4306899u);
r6=LD(u32,4,(4u+r2),4306901u);
goto L41b881;
L41b7dd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4306909u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b7ea;
L41b7e2:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4306914u);r4=p;}
r6=r1;
{u32 t=6404640u,p=r4-4;ST(u32,4,p,4306922u,4306917u);r4=p;pc=t;goto out;}
L41b7ea:steps+=9;
r0=LD(u32,4,(4u+r6),4306922u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4306925u);
r1=LD(u32,4,(4u+r6),4306928u);
r2=LD(u32,4,(4u+r1),4306931u);
ST(u8,1,(16u+r2),0u,4306934u);
r0=LD(u32,4,(4u+r6),4306938u);
r1=LD(u32,4,(4u+r0),4306941u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4306944u);r4=p;}
{u32 t=4312352u,p=r4-4;ST(u32,4,p,4306950u,4306945u);r4=p;pc=t;goto out;}
L41b806:steps+=1;
goto L41b881;
L41b808:steps+=3;
r2=LD(u32,4,(0u+r2),4306952u);
{u32 x=LD(u8,1,(16u+r2),4306954u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b826;
L41b810:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),4306960u);
ST(u8,1,(16u+r2),((r3>>0)&255u),4306963u);
r2=LD(u32,4,(0u+r0),4306966u);
r1=LD(u32,4,(4u+r2),4306968u);
ST(u8,1,(16u+r1),0u,4306971u);
r2=LD(u32,4,(0u+r0),4306975u);
r6=LD(u32,4,(4u+r2),4306977u);
goto L41b881;
L41b826:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4306982u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b832;
L41b82a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4306986u);r4=p;}
r6=r1;
{u32 t=4312352u,p=r4-4;ST(u32,4,p,4306994u,4306989u);r4=p;pc=t;goto out;}
L41b832:steps+=13;
r0=LD(u32,4,(4u+r6),4306994u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4306997u);
r1=LD(u32,4,(4u+r6),4307000u);
r2=LD(u32,4,(4u+r1),4307003u);
ST(u8,1,(16u+r2),0u,4307006u);
r0=LD(u32,4,(4u+r6),4307010u);
r0=LD(u32,4,(4u+r0),4307013u);
r1=LD(u32,4,(8u+r0),4307016u);
r2=LD(u32,4,(0u+r1),4307019u);
ST(u32,4,(8u+r0),r2,4307021u);
r2=LD(u32,4,(0u+r1),4307024u);
{u32 x=LD(u8,1,(17u+r2),4307026u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b85b;
L41b858:steps+=1;
ST(u32,4,(4u+r2),r0,4307032u);
L41b85b:steps+=5;
r2=LD(u32,4,(4u+r0),4307035u);
ST(u32,4,(4u+r1),r2,4307038u);
r2=LD(u32,4,(4u+r7),4307041u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),4307044u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b86e;
L41b869:steps+=2;
ST(u32,4,(4u+r2),r1,4307049u);
goto L41b87c;
L41b86e:steps+=3;
r2=LD(u32,4,(4u+r0),4307054u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),4307057u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41b879;
L41b875:steps+=2;
ST(u32,4,(0u+r2),r1,4307061u);
goto L41b87c;
L41b879:steps+=1;
ST(u32,4,(8u+r2),r1,4307065u);
L41b87c:steps+=2;
ST(u32,4,(0u+r1),r0,4307068u);
ST(u32,4,(4u+r0),r1,4307070u);
L41b881:steps+=4;
r1=LD(u32,4,(4u+r6),4307073u);
{u32 x=LD(u8,1,(16u+r1),4307076u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4306866u;goto out_flags;}goto L41b7b2;}
L41b891:steps+=14;
r2=LD(u32,4,(4u+r7),4307089u);
r0=LD(u32,4,(4u+r2),4307092u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4307095u);
r0=LD(u32,4,(108u+r4),4307098u);
ST(u32,4,(4u+r0),r5,4307102u);
ST(u32,4,(0u+r0),r7,4307105u);
r1=LD(u32,4,(92u+r4),4307107u);
ST(u32,4,(0u+X->fs),r1,4307111u);
{u32 x=LD(u32,4,r4,4307118u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4307119u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4307120u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4307121u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4307125u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41b8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4307136u:goto L41b8c0;
case 4307167u:goto L41b8df;
case 4307176u:goto L41b8e8;
default:goto out_flags;}
L41b8c0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4307136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4307145u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4307148u);
r1=LD(u32,4,(0u+r0),4307151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4307153u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4307154u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4307155u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4307156u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4307161u);r4=p;}
{u32 t=4312144u,p=r4-4;ST(u32,4,p,4307167u,4307162u);r4=p;pc=t;goto out;}
L41b8df:steps+=3;
r1=LD(u32,4,(4u+r7),4307167u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4307170u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4307176u,4307171u);r4=p;pc=t;goto out;}
L41b8e8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4307181u);
ST(u32,4,(8u+r7),r0,4307184u);
{u32 x=LD(u32,4,r4,4307187u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4307190u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4307191u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41b900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4307200u:goto L41b900;
case 4307280u:goto L41b950;
case 4307289u:goto L41b959;
case 4307306u:goto L41b96a;
case 4307342u:goto L41b98e;
case 4307350u:goto L41b996;
case 4307354u:goto L41b99a;
case 4307359u:goto L41b99f;
case 4307390u:goto L41b9be;
case 4307400u:goto L41b9c8;
case 4307403u:goto L41b9cb;
case 4307409u:goto L41b9d1;
case 4307440u:goto L41b9f0;
case 4307449u:goto L41b9f9;
case 4307462u:goto L41ba06;
case 4307484u:goto L41ba1c;
case 4307490u:goto L41ba22;
case 4307500u:goto L41ba2c;
case 4307503u:goto L41ba2f;
default:goto out_flags;}
L41b900:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4307200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4307206u);r4=p;}
{u32 x=7159200u,p=r4-4;ST(u32,4,p,x,4307208u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4307213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4307219u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4307223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4307224u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4307225u);r4=p;}
r0=LD(u32,4,(7721152u),4307226u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4307233u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4307238u);
r0=LD(u32,4,(8u+r5),4307244u);
ST(u32,4,(0u+r0),7305924u,4307247u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7305924u;
ST(u32,4,(52u+r4),15u,4307260u);
ST(u32,4,(48u+r4),r3,4307268u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4307272u);
r1=(1u+r0);

L41b950:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4307280u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4307280u;goto out_flags;}goto L41b950;}
L41b959:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4307291u);r4=p;}
{u32 x=7305924u,p=r4-4;ST(u32,4,p,x,4307292u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4307306u,4307301u);r4=p;pc=t;goto out;}
L41b96a:steps+=8;
ST(u32,4,(96u+r4),r3,4307306u);
r7=LD(u32,4,(7893980u),4307310u);
r6=LD(u32,4,(472u+r7),4307316u);
r1=(20u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4307332u);r4=p;}
r3=(32u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,4307342u,4307337u);r4=p;pc=t;goto out;}
L41b98e:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4307344u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b99a;
L41b996:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41b99f;
L41b99a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4307359u,4307354u);r4=p;pc=t;goto out;}
L41b99f:steps+=8;
{u32 x=LD(u32,4,(4u+r3),4307359u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4307362u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,4307373u);
{u32 x=LD(u32,4,(52u+r4),4307381u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),4307385u);
if(cf)goto L41b9cb;
L41b9be:steps+=3;
r0=LD(u32,4,(32u+r4),4307390u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4307394u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4307400u,4307395u);r4=p;pc=t;goto out;}
L41b9c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41b9cb:steps+=2;
{u32 x=LD(u8,1,(4u+r7),4307403u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ba2f;
L41b9d1:steps+=7;
r1=LD(u32,4,(0u+r7),4307409u);
r0=r1;
ST(u32,4,(80u+r4),15u,4307413u);
ST(u32,4,(76u+r4),0u,4307421u);
ST(u8,1,(60u+r4),0u,4307429u);
r6=(1u+r0);
r1=(0u+r1);
L41b9f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4307440u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4307440u;goto out_flags;}goto L41b9f0;}
L41b9f9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4307451u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4307452u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4307462u,4307457u);r4=p;pc=t;goto out;}
L41ba06:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,4307462u);r4=p;}
r1=(60u+r4);
ST(u32,4,(100u+r4),1u,4307471u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,4307484u,4307479u);r4=p;pc=t;goto out;}
L41ba1c:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4307484u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41ba2f;
L41ba22:steps+=3;
r1=LD(u32,4,(60u+r4),4307490u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4307494u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4307500u,4307495u);r4=p;pc=t;goto out;}
L41ba2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41ba2f:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),4307505u);
ST(u32,4,(0u+X->fs),r1,4307509u);
{u32 x=LD(u32,4,r4,4307516u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4307517u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4307518u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4307519u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4307522u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4307523u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41ba50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4307536u:goto L41ba50;
case 4307541u:goto L41ba55;
case 4307547u:goto L41ba5b;
case 4307552u:goto L41ba60;
case 4307570u:goto L41ba72;
case 4307575u:goto L41ba77;
case 4307596u:goto L41ba8c;
case 4307601u:goto L41ba91;
default:goto out_flags;}
L41ba50:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4307536u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ba5b;
L41ba55:steps+=2;
{u32 x=LD(u32,4,(4u+r6),4307541u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ba60;
L41ba5b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4307552u,4307547u);r4=p;pc=t;goto out;}
L41ba60:steps+=8;
r0=LD(u32,4,(0u+r6),4307552u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4307554u);r4=p;}
r3=LD(u32,4,(8u+r6),4307555u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4307561u);r4=p;}
r7=LD(u32,4,(4u+r0),4307562u);
{u32 x=r7,y=(LD(u32,4,(8u+r0),4307565u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41ba77;
L41ba72:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4307575u,4307570u);r4=p;pc=t;goto out;}
L41ba77:steps+=10;
r0=LD(u32,4,(4u+r6),4307575u);
r1=LD(u32,4,(0u+r6),4307578u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),4307590u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4307592u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4307593u);r4+=4;r3=x;}
if(cf)goto L41ba91;
L41ba8c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4307601u,4307596u);r4=p;pc=t;goto out;}
L41ba91:steps+=2;
r0=LD(u32,4,(4u+r6),4307601u);
{pc=LD(u32,4,r4,4307604u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41baa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4307616u:goto L41baa0;
case 4307634u:goto L41bab2;
case 4307646u:goto L41babe;
case 4307650u:goto L41bac2;
case 4307654u:goto L41bac6;
case 4307659u:goto L41bacb;
case 4307663u:goto L41bacf;
case 4307667u:goto L41bad3;
case 4307672u:goto L41bad8;
case 4307681u:goto L41bae1;
case 4307698u:goto L41baf2;
case 4307706u:goto L41bafa;
case 4307711u:goto L41baff;
case 4307723u:goto L41bb0b;
case 4307728u:goto L41bb10;
case 4307733u:goto L41bb15;
default:goto out_flags;}
L41baa0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4307616u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4307617u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4307618u);r4=p;}
r5=LD(u32,4,(24u+r4),4307619u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4307623u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4307626u);r4=p;}
r7=LD(u32,4,(4u+r6),4307627u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41babe;
L41bab2:steps+=5;
r0=LD(u32,4,(8u+r6),4307634u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L41bac2;
L41babe:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L41bae1;
L41bac2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41bacb;
L41bac6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4307659u,4307654u);r4=p;pc=t;goto out;}
L41bacb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bad3;
L41bacf:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bad8;
L41bad3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4307672u,4307667u);r4=p;pc=t;goto out;}
L41bad8:steps+=3;
r3=LD(u32,4,(36u+r4),4307672u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L41bae1:steps+=6;
r2=LD(u32,4,(36u+r4),4307681u);
r0=LD(u32,4,(28u+r4),4307685u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4307689u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4307690u);r4=p;}
r1=r6;
{u32 t=4312432u,p=r4-4;ST(u32,4,p,4307698u,4307693u);r4=p;pc=t;goto out;}
L41baf2:steps+=3;
r7=LD(u32,4,(4u+r6),4307698u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4307701u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41baff;
L41bafa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4307711u,4307706u);r4=p;pc=t;goto out;}
L41baff:steps+=4;
ST(u32,4,(36u+r4),r7,4307711u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4307718u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41bb10;
L41bb0b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4307723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41bb15;
L41bb10:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4307733u,4307728u);r4=p;pc=t;goto out;}
L41bb15:steps+=9;
r0=LD(u32,4,(24u+r4),4307733u);
ST(u32,4,(4u+r0),r7,4307737u);
{u32 x=LD(u32,4,r4,4307740u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4307741u);
{u32 x=LD(u32,4,r4,4307743u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4307744u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4307745u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4307746u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4307747u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41bb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4307760u:goto L41bb30;
case 4307785u:goto L41bb49;
case 4307790u:goto L41bb4e;
case 4307805u:goto L41bb5d;
case 4307833u:goto L41bb79;
case 4307838u:goto L41bb7e;
default:goto out_flags;}
L41bb30:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4307763u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(0u+r6),4307766u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),4307769u);
r1=LD(u32,4,(8u+r6),4307772u);
ST(u32,4,(8u+r4),r0,4307775u);
ST(u32,4,(12u+r4),r1,4307779u);
if(!zf)goto L41bb4e;
L41bb49:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4307790u,4307785u);r4=p;pc=t;goto out;}
L41bb4e:steps+=4;
r2=LD(u32,4,(0u+r6),4307790u);
r6=(4u+r4);
ST(u32,4,(4u+r4),r2,4307796u);
{u32 t=4315088u,p=r4-4;ST(u32,4,p,4307805u,4307800u);r4=p;pc=t;goto out;}
L41bb5d:steps+=8;
r6=LD(u32,4,(4u+r4),4307805u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r4),4307811u);
r1=LD(u32,4,(12u+r4),4307815u);
ST(u32,4,(0u+r3),0u,4307819u);
ST(u32,4,(4u+r3),r0,4307825u);
ST(u32,4,(8u+r3),r1,4307828u);
if(!zf)goto L41bb7e;
L41bb79:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4307838u,4307833u);r4=p;pc=t;goto out;}
L41bb7e:steps+=5;
ST(u32,4,(0u+r3),r6,4307838u);
r0=r3;
{u32 x=LD(u32,4,r4,4307842u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4307846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41bb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4307856u:goto L41bb90;
case 4307872u:goto L41bba0;
case 4307876u:goto L41bba4;
case 4307878u:goto L41bba6;
case 4307886u:goto L41bbae;
case 4307891u:goto L41bbb3;
case 4307895u:goto L41bbb7;
case 4307897u:goto L41bbb9;
case 4307906u:goto L41bbc2;
case 4307911u:goto L41bbc7;
case 4307913u:goto L41bbc9;
case 4307929u:goto L41bbd9;
case 4307935u:goto L41bbdf;
case 4307952u:goto L41bbf0;
case 4307959u:goto L41bbf7;
case 4307964u:goto L41bbfc;
case 4307968u:goto L41bc00;
case 4307978u:goto L41bc0a;
case 4307983u:goto L41bc0f;
case 4307990u:goto L41bc16;
case 4308002u:goto L41bc22;
case 4308004u:goto L41bc24;
case 4308006u:goto L41bc26;
case 4308014u:goto L41bc2e;
case 4308018u:goto L41bc32;
case 4308022u:goto L41bc36;
case 4308030u:goto L41bc3e;
case 4308032u:goto L41bc40;
case 4308044u:goto L41bc4c;
case 4308046u:goto L41bc4e;
case 4308066u:goto L41bc62;
case 4308078u:goto L41bc6e;
case 4308080u:goto L41bc70;
case 4308084u:goto L41bc74;
default:goto out_flags;}
L41bb90:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4307856u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4307857u);r4=p;}
r6=r1;
r2=LD(u32,4,(24u+r6),4307860u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4307866u);r4=p;}
r3=(4u+r6);
if(cf)goto L41bba4;
L41bba0:steps+=2;
r1=LD(u32,4,(0u+r3),4307872u);
goto L41bba6;
L41bba4:steps+=1;
r1=r3;
L41bba6:steps+=3;
r0=LD(u32,4,(16u+r4),4307878u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41bbdf;
L41bbae:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41bbb7;
L41bbb3:steps+=2;
r1=LD(u32,4,(0u+r3),4307891u);
goto L41bbb9;
L41bbb7:steps+=1;
r1=r3;
L41bbb9:steps+=4;
r7=LD(u32,4,(20u+r6),4307897u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41bbdf;
L41bbc2:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41bbc9;
L41bbc7:steps+=1;
r3=LD(u32,4,(0u+r3),4307911u);
L41bbc9:steps+=7;
r1=LD(u32,4,(20u+r4),4307913u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4307917u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4307920u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4307921u);r4=p;}
r1=r6;
{u32 t=4202400u,p=r4-4;ST(u32,4,p,4307929u,4307924u);r4=p;pc=t;goto out;}
L41bbd9:steps+=4;
{u32 x=LD(u32,4,r4,4307929u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4307930u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4307931u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4307932u);r4+=12;goto out;}
L41bbdf:steps+=7;
r0=LD(u32,4,(20u+r6),4307935u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4307941u);r4=p;}
r5=LD(u32,4,(24u+r4),4307942u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41bbf7;
L41bbf0:steps+=3;
r1=(0u+r0+(r5<<0));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41bbfc;
L41bbf7:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,4307964u,4307959u);r4=p;pc=t;goto out;}
L41bbfc:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41bc74;
L41bc00:steps+=4;
r7=LD(u32,4,(20u+r6),4307968u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41bc0f;
L41bc0a:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,4307983u,4307978u);r4=p;pc=t;goto out;}
L41bc0f:steps+=3;
r0=LD(u32,4,(24u+r6),4307983u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41bc32;
L41bc16:steps+=5;
r2=LD(u32,4,(20u+r6),4307990u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4307993u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4307994u);r4=p;}
r1=r6;
{u32 t=4201776u,p=r4-4;ST(u32,4,p,4308002u,4307997u);r4=p;pc=t;goto out;}
L41bc22:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L41bc24:steps+=1;
if((cf|zf))goto L41bc74;
L41bc26:steps+=3;
r0=LD(u32,4,(24u+r6),4308006u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41bc4c;
L41bc2e:steps+=2;
r2=LD(u32,4,(0u+r3),4308014u);
goto L41bc4e;
L41bc32:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4308004u;goto out_flags;}goto L41bc24;}
L41bc36:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4308025u);
if(cf)goto L41bc40;
L41bc3e:steps+=1;
r3=LD(u32,4,(0u+r3),4308030u);
L41bc40:steps+=7;
{u32 x=LD(u32,4,r4,4308032u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4308033u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4308036u);r4+=4;r6=x;}
ST(u8,1,(0u+r3),0u,4308037u);
{u32 x=LD(u32,4,r4,4308040u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4308041u);r4+=12;goto out;}
L41bc4c:steps+=1;
r2=r3;
L41bc4e:steps+=9;
r1=LD(u32,4,(20u+r6),4308046u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4308049u);r4=p;}
r5=LD(u32,4,(24u+r4),4308050u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4308056u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4308057u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4308060u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,4308066u,4308061u);r4=p;pc=t;goto out;}
L41bc62:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),4308069u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4308073u);
if(cf)goto L41bc70;
L41bc6e:steps+=1;
r3=LD(u32,4,(0u+r3),4308078u);
L41bc70:steps+=1;
ST(u8,1,(0u+r3+(r7<<0)),0u,4308080u);
L41bc74:steps+=6;
{u32 x=LD(u32,4,r4,4308084u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4308085u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4308088u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4308089u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4308090u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41bc80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4308096u:goto L41bc80;
case 4308105u:goto L41bc89;
case 4308111u:goto L41bc8f;
case 4308128u:goto L41bca0;
case 4308145u:goto L41bcb1;
case 4308151u:goto L41bcb7;
case 4308156u:goto L41bcbc;
case 4308159u:goto L41bcbf;
case 4308178u:goto L41bcd2;
default:goto out_flags;}
L41bc80:steps+=3;
r0=LD(u32,4,(8u+r4),4308096u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41bcb1;
L41bc89:steps+=2;
{u32 x=LD(u32,4,(24u+r1),4308105u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41bca0;
L41bc8f:steps+=5;
r1=LD(u32,4,(4u+r1),4308111u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r4),4308114u)))<<0)&255u);
r2=LD(u32,4,(4u+r4),4308118u);
ST(u8,1,(0u+r1+(r2<<0)),((r0>>0)&255u),4308122u);
{pc=LD(u32,4,r4,4308125u);r4+=16;goto out;}
L41bca0:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r4),4308128u)))<<0)&255u);
r2=LD(u32,4,(4u+r4),4308132u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1+(r2<<0)),((r0>>0)&255u),4308139u);
{pc=LD(u32,4,r4,4308142u);r4+=16;goto out;}
L41bcb1:steps+=2;
{u32 x=LD(u32,4,(24u+r1),4308145u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41bcbc;
L41bcb7:steps+=2;
r1=LD(u32,4,(4u+r1),4308151u);
goto L41bcbf;
L41bcbc:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L41bcbf:steps+=7;
r2=LD(u32,4,(4u+r4),4308159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4308163u);r4=p;}
r0=(u32)(i32)(i8)(LD(u8,1,(16u+r4),4308164u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4308169u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4308172u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4308178u,4308173u);r4=p;pc=t;goto out;}
L41bcd2:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4308181u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41bce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4308192u:goto L41bce0;
case 4308215u:goto L41bcf7;
case 4308219u:goto L41bcfb;
case 4308230u:goto L41bd06;
case 4308234u:goto L41bd0a;
case 4308236u:goto L41bd0c;
case 4308240u:goto L41bd10;
case 4308245u:goto L41bd15;
case 4308247u:goto L41bd17;
case 4308256u:goto L41bd20;
case 4308261u:goto L41bd25;
default:goto out_flags;}
L41bce0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4308192u);r4=p;}
r3=LD(u32,4,(8u+r4),4308193u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4308197u);r4=p;}
r6=LD(u32,4,(16u+r4),4308198u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4308204u);r4=p;}
r7=r1;
ST(u32,4,(0u+r7),0u,4308207u);
if(zf)goto L41bd20;
L41bcf7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bd20;
L41bcfb:steps+=4;
r2=LD(u32,4,(24u+r6),4308219u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(cf)goto L41bd0a;
L41bd06:steps+=2;
r1=LD(u32,4,(0u+r0),4308230u);
goto L41bd0c;
L41bd0a:steps+=1;
r1=r0;
L41bd0c:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41bd20;
L41bd10:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41bd17;
L41bd15:steps+=1;
r0=LD(u32,4,(0u+r0),4308245u);
L41bd17:steps+=4;
r1=LD(u32,4,(20u+r6),4308247u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41bd25;
L41bd20:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4308261u,4308256u);r4=p;pc=t;goto out;}
L41bd25:steps+=7;
ST(u32,4,(0u+r7),r6,4308261u);
ST(u32,4,(4u+r7),r3,4308263u);
r0=r7;
{u32 x=LD(u32,4,r4,4308268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4308269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4308270u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4308271u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41bd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4308288u:goto L41bd40;
case 4308314u:goto L41bd5a;
case 4308318u:goto L41bd5e;
case 4308328u:goto L41bd68;
case 4308336u:goto L41bd70;
case 4308340u:goto L41bd74;
case 4308344u:goto L41bd78;
case 4308352u:goto L41bd80;
case 4308363u:goto L41bd8b;
case 4308368u:goto L41bd90;
case 4308372u:goto L41bd94;
case 4308376u:goto L41bd98;
case 4308384u:goto L41bda0;
case 4308394u:goto L41bdaa;
case 4308409u:goto L41bdb9;
case 4308423u:goto L41bdc7;
case 4308429u:goto L41bdcd;
case 4308433u:goto L41bdd1;
case 4308437u:goto L41bdd5;
case 4308445u:goto L41bddd;
case 4308451u:goto L41bde3;
case 4308455u:goto L41bde7;
case 4308459u:goto L41bdeb;
case 4308467u:goto L41bdf3;
case 4308475u:goto L41bdfb;
case 4308479u:goto L41bdff;
case 4308486u:goto L41be06;
case 4308497u:goto L41be11;
case 4308504u:goto L41be18;
case 4308510u:goto L41be1e;
case 4308536u:goto L41be38;
case 4308545u:goto L41be41;
case 4308548u:goto L41be44;
case 4308557u:goto L41be4d;
case 4308567u:goto L41be57;
case 4308580u:goto L41be64;
case 4308583u:goto L41be67;
case 4308590u:goto L41be6e;
case 4308594u:goto L41be72;
case 4308602u:goto L41be7a;
case 4308608u:goto L41be80;
case 4308614u:goto L41be86;
case 4308617u:goto L41be89;
case 4308650u:goto L41beaa;
case 4308679u:goto L41bec7;
case 4308691u:goto L41bed3;
case 4308712u:goto L41bee8;
case 4308728u:goto L41bef8;
case 4308736u:goto L41bf00;
case 4308749u:goto L41bf0d;
case 4308759u:goto L41bf17;
case 4308774u:goto L41bf26;
case 4308786u:goto L41bf32;
case 4308804u:goto L41bf44;
case 4308807u:goto L41bf47;
case 4308817u:goto L41bf51;
case 4308830u:goto L41bf5e;
default:goto out_flags;}
L41bd40:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4308291u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4308292u);r4=p;}
r5=LD(u32,4,(20u+r4),4308293u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4308297u);r4=p;}
r6=r1;
r1=LD(u32,4,(0u+r0),4308300u);
r0=LD(u32,4,(4u+r5),4308302u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4308307u);r4=p;}
ST(u32,4,(16u+r4),r1,4308308u);
if(!zf)goto L41bd5e;
L41bd5a:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L41bd68;
L41bd5e:steps+=4;
r1=LD(u32,4,(12u+r5),4308318u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L41bd68:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bf5e;
L41bd70:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41bd78;
L41bd74:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41bd80;
L41bd78:steps+=3;
r1=LD(u32,4,(8u+r5),4308344u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L41bd80:steps+=4;
r7=1073741823u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41bd90;
L41bd8b:steps+=1;
{u32 t=4308848u,p=r4-4;ST(u32,4,p,4308368u,4308363u);r4=p;pc=t;goto out;}
L41bd90:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41bd98;
L41bd94:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41bda0;
L41bd98:steps+=3;
r1=LD(u32,4,(8u+r5),4308376u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L41bda0:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41beaa;
L41bdaa:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=1073741823u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41bdc7;
L41bdb9:steps+=3;
ST(u32,4,(28u+r4),0u,4308409u);
r2=LD(u32,4,(28u+r4),4308417u);
goto L41bdcd;
L41bdc7:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,4308425u);
L41bdcd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41bdd5;
L41bdd1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41bddd;
L41bdd5:steps+=3;
r1=LD(u32,4,(8u+r5),4308437u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L41bddd:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41bdfb;
L41bde3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41bdeb;
L41bde7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41bdf3;
L41bdeb:steps+=3;
r1=LD(u32,4,(8u+r5),4308459u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L41bdf3:steps+=3;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,4308469u);
r2=r1;
L41bdfb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41be11;
L41bdff:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4308479u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4308486u,4308481u);r4=p;pc=t;goto out;}
L41be06:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,4308491u);
goto L41be1e;
L41be11:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4308504u,4308499u);r4=p;pc=t;goto out;}
L41be18:steps+=2;
ST(u32,4,(20u+r4),r0,4308504u);
r2=r0;
L41be1e:steps+=8;
r3=LD(u32,4,(36u+r4),4308510u);
r1=LD(u32,4,(4u+r5),4308514u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L41be44;
L41be38:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4308536u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4308537u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4308538u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4308539u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4308545u,4308540u);r4=p;pc=t;goto out;}
L41be41:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41be44:steps+=2;
r2=(16u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4308557u,4308552u);r4=p;pc=t;goto out;}
L41be4d:steps+=4;
r1=LD(u32,4,(8u+r5),4308557u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L41be67;
L41be57:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4308571u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4308572u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4308573u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4308574u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4308580u,4308575u);r4=p;pc=t;goto out;}
L41be64:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41be67:steps+=3;
r1=LD(u32,4,(4u+r5),4308583u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41be72;
L41be6e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L41be7a;
L41be72:steps+=3;
r0=LD(u32,4,(8u+r5),4308594u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L41be7a:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41be89;
L41be80:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4308608u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4308614u,4308609u);r4=p;pc=t;goto out;}
L41be86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41be89:steps+=13;
r0=LD(u32,4,(20u+r4),4308617u);
r2=LD(u32,4,(28u+r4),4308621u);
r1=(0u+r0+(r2<<2));
r2=(0u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,4308631u);
ST(u32,4,(8u+r5),r2,4308634u);
ST(u32,4,(4u+r5),r0,4308637u);
{u32 x=LD(u32,4,r4,4308640u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4308641u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4308642u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4308643u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4308647u);r4+=16;goto out;}
L41beaa:steps+=9;
r7=LD(u32,4,(8u+r5),4308650u);
r3=LD(u32,4,(36u+r4),4308653u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+(r6<<2));
ST(u32,4,(28u+r4),r0,4308673u);
if(!cf)goto L41bf17;
L41bec7:steps+=4;
r1=(0u+r0+(r3<<0));
r0=r7;
r2=r3;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4308691u,4308686u);r4=p;pc=t;goto out;}
L41bed3:steps+=7;
r7=LD(u32,4,(8u+r5),4308691u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4308712u,4308707u);r4=p;pc=t;goto out;}
L41bee8:steps+=6;
r0=LD(u32,4,(28u+r4),4308712u);
{u32 x=LD(u32,4,(8u+r5),4308716u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4308716u);}
r5=LD(u32,4,(8u+r5),4308719u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bf5e;
L41bef8:steps+=1;
goto L41bf00;
L41bf00:steps+=5;
r2=LD(u32,4,(16u+r4),4308736u);
ST(u32,4,(0u+r3),r2,4308740u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4308736u;goto out_flags;}goto L41bf00;}
L41bf0d:steps+=6;
{u32 x=LD(u32,4,r4,4308749u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4308750u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4308751u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4308752u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4308756u);r4+=16;goto out;}
L41bf17:steps+=6;
r6=r7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
r0=r7;
r2=r6;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4308774u,4308769u);r4=p;pc=t;goto out;}
L41bf26:steps+=5;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r0,4308781u);
if(((sf^of)|zf))goto L41bf47;
L41bf32:steps+=7;
r0=(0u+(r6<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4308793u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4308794u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4308795u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4308798u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4308804u,4308799u);r4=p;pc=t;goto out;}
L41bf44:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41bf47:steps+=4;
r0=LD(u32,4,(28u+r4),4308807u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41bf5e;
L41bf51:steps+=5;
r1=LD(u32,4,(16u+r4),4308817u);
ST(u32,4,(0u+r3),r1,4308821u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4308817u;goto out_flags;}goto L41bf51;}
L41bf5e:steps+=6;
{u32 x=LD(u32,4,r4,4308830u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4308831u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4308832u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4308833u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4308837u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41bf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4308848u:goto L41bf70;
case 4308926u:goto L41bfbe;
case 4308948u:goto L41bfd4;
case 4308971u:goto L41bfeb;
default:goto out_flags;}
L41bf70:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4308848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4308854u);r4=p;}
{u32 x=7107048u,p=r4-4;ST(u32,4,p,x,4308856u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4308861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4308867u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4308871u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4308878u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4308883u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4308889u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4308891u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4308900u);
ST(u32,4,(36u+r4),0u,4308908u);
ST(u8,1,(20u+r4),0u,4308916u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4308926u,4308921u);r4=p;pc=t;goto out;}
L41bfbe:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4308930u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4308935u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4308948u,4308943u);r4=p;pc=t;goto out;}
L41bfd4:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4308948u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4308957u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4308958u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4308971u,4308966u);r4=p;pc=t;goto out;}
L41bfeb:steps+=1;
X->fpc=4308971u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41bff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4308976u:goto L41bff0;
case 4309002u:goto L41c00a;
case 4309007u:goto L41c00f;
case 4309011u:goto L41c013;
case 4309016u:goto L41c018;
case 4309042u:goto L41c032;
case 4309053u:goto L41c03d;
case 4309058u:goto L41c042;
case 4309072u:goto L41c050;
case 4309078u:goto L41c056;
case 4309094u:goto L41c066;
case 4309105u:goto L41c071;
case 4309119u:goto L41c07f;
case 4309152u:goto L41c0a0;
case 4309157u:goto L41c0a5;
case 4309173u:goto L41c0b5;
case 4309180u:goto L41c0bc;
case 4309189u:goto L41c0c5;
case 4309192u:goto L41c0c8;
default:goto out_flags;}
L41bff0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4308979u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4308980u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4308981u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4308982u);r4=p;}
r7=r1;
r3=(4u+r7);
r6=r0;
r0=LD(u32,4,(4u+r3),4308990u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4308993u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4308996u);
if((cf|zf))goto L41c00f;
L41c00a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4309007u,4309002u);r4=p;pc=t;goto out;}
L41c00f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c018;
L41c013:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4309016u,4309011u);r4=p;pc=t;goto out;}
L41c018:steps+=7;
r5=LD(u32,4,(40u+r4),4309016u);
{u32 x=r5,y=(LD(u32,4,(16u+r4),4309020u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(2u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(5u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(LD(u32,4,(44u+r4),4309030u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c0c8;
L41c032:steps+=5;
r0=LD(u32,4,(0u+r7),4309042u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41c042;
L41c03d:steps+=1;
{u32 t=4313104u,p=r4-4;ST(u32,4,p,4309058u,4309053u);r4=p;pc=t;goto out;}
L41c042:steps+=4;
r0=(31u+r0+(r6<<0));
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r3;
{u32 t=4313408u,p=r4-4;ST(u32,4,p,4309072u,4309067u);r4=p;pc=t;goto out;}
L41c050:steps+=3;
r0=LD(u32,4,(0u+r7),4309072u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c066;
L41c056:steps+=9;
r0=r6;
ST(u32,4,(0u+r7),r0,4309080u);
r0=r5;
{u32 x=LD(u32,4,r4,4309084u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4309085u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4309086u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4309087u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4309091u);r4+=16;goto out;}
L41c066:steps+=3;
r0=(36u+r4);
r1=r7;
{u32 t=4304960u,p=r4-4;ST(u32,4,p,4309105u,4309100u);r4=p;pc=t;goto out;}
L41c071:steps+=5;
{u32 x=LD(u32,4,(0u+r7),4309105u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,4309105u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
r1=r7;
{u32 t=4304960u,p=r4-4;ST(u32,4,p,4309119u,4309114u);r4=p;pc=t;goto out;}
L41c07f:steps+=10;
r3=LD(u32,4,(48u+r4),4309119u);
r2=LD(u32,4,(52u+r4),4309123u);
r0=LD(u32,4,(56u+r4),4309127u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4309138u);
ST(u32,4,(4u+r6),r2,4309144u);
ST(u32,4,(8u+r6),r0,4309147u);
if(!zf)goto L41c0a5;
L41c0a0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4309157u,4309152u);r4=p;pc=t;goto out;}
L41c0a5:steps+=5;
ST(u32,4,(0u+r6),r3,4309157u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(56u+r4);
r3=r4;
{u32 t=4304912u,p=r4-4;ST(u32,4,p,4309173u,4309168u);r4=p;pc=t;goto out;}
L41c0b5:steps+=2;
r7=r5;
{u32 t=4307760u,p=r4-4;ST(u32,4,p,4309180u,4309175u);r4=p;pc=t;goto out;}
L41c0bc:steps+=2;
r3=(72u+r4);
{u32 t=4322800u,p=r4-4;ST(u32,4,p,4309189u,4309184u);r4=p;pc=t;goto out;}
L41c0c5:steps+=1;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41c0c8:steps+=7;
{u32 x=LD(u32,4,r4,4309192u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4309193u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4309196u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4309197u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4309201u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41c0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4309216u:goto L41c0e0;
case 4309232u:goto L41c0f0;
case 4309237u:goto L41c0f5;
case 4309257u:goto L41c109;
case 4309269u:goto L41c115;
case 4309276u:goto L41c11c;
case 4309281u:goto L41c121;
case 4309289u:goto L41c129;
case 4309294u:goto L41c12e;
case 4309306u:goto L41c13a;
case 4309311u:goto L41c13f;
case 4309316u:goto L41c144;
case 4309330u:goto L41c152;
case 4309334u:goto L41c156;
case 4309345u:goto L41c161;
case 4309355u:goto L41c16b;
case 4309367u:goto L41c177;
case 4309372u:goto L41c17c;
case 4309392u:goto L41c190;
default:goto out_flags;}
L41c0e0:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4309219u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4309220u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4309221u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4309222u);r4=p;}
r7=LD(u32,4,(44u+r4),4309223u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41c0f5;
L41c0f0:steps+=1;
{u32 t=4313104u,p=r4-4;ST(u32,4,p,4309237u,4309232u);r4=p;pc=t;goto out;}
L41c0f5:steps+=7;
r3=LD(u32,4,(40u+r4),4309237u);
r1=LD(u32,4,(8u+r3),4309241u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(31u+r7);
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c156;
L41c109:steps+=5;
r0=LD(u32,4,(8u+r3),4309257u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41c156;
L41c115:steps+=3;
r5=LD(u32,4,(8u+r3),4309269u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41c121;
L41c11c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4309281u,4309276u);r4=p;pc=t;goto out;}
L41c121:steps+=3;
r7=LD(u32,4,(4u+r3),4309281u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),4309284u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41c12e;
L41c129:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4309294u,4309289u);r4=p;pc=t;goto out;}
L41c12e:steps+=4;
ST(u32,4,(28u+r4),r7,4309294u);
r7=(0u+r7+(r6<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r3),4309301u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41c13f;
L41c13a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),4309306u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41c144;
L41c13f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4309316u,4309311u);r4=p;pc=t;goto out;}
L41c144:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4309316u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4309317u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4309318u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4309319u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309324u);r4=p;}
{u32 t=5344384u,p=r4-4;ST(u32,4,p,4309330u,4309325u);r4=p;pc=t;goto out;}
L41c152:steps+=1;
r7=LD(u32,4,(44u+r4),4309330u);
L41c156:steps+=4;
r1=LD(u32,4,(40u+r4),4309334u);
ST(u32,4,(0u+r1),r7,4309338u);
{u32 x=r7,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if((cf|zf))goto L41c190;
L41c161:steps+=4;
r1=LD(u32,4,(4u+r3),4309345u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c177;
L41c16b:steps+=5;
r0=LD(u32,4,(8u+r3),4309355u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41c17c;
L41c177:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4309372u,4309367u);r4=p;pc=t;goto out;}
L41c17c:steps+=7;
r2=LD(u32,4,(4u+r3),4309372u);
r0=(0u+r2+(r6<<2));
r2=1u;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(0u+r0),4309390u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4309390u);}
L41c190:steps+=6;
{u32 x=LD(u32,4,r4,4309392u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4309393u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4309394u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4309395u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4309399u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41c1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4309408u:goto L41c1a0;
case 4309423u:goto L41c1af;
default:goto out_flags;}
L41c1a0:steps+=5;
r0=LD(u32,4,(4u+r4),4309408u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309412u);r4=p;}
r0=LD(u32,4,(8u+r4),4309413u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4309417u);r4=p;}
{u32 t=4324592u,p=r4-4;ST(u32,4,p,4309423u,4309418u);r4=p;pc=t;goto out;}
L41c1af:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4309426u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41c1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4309440u:goto L41c1c0;
case 4309505u:goto L41c201;
case 4309517u:goto L41c20d;
case 4309539u:goto L41c223;
case 4309550u:goto L41c22e;
case 4309554u:goto L41c232;
case 4309558u:goto L41c236;
case 4309580u:goto L41c24c;
case 4309591u:goto L41c257;
case 4309596u:goto L41c25c;
case 4309600u:goto L41c260;
case 4309604u:goto L41c264;
case 4309626u:goto L41c27a;
case 4309636u:goto L41c284;
case 4309651u:goto L41c293;
case 4309655u:goto L41c297;
case 4309657u:goto L41c299;
case 4309661u:goto L41c29d;
case 4309665u:goto L41c2a1;
case 4309687u:goto L41c2b7;
case 4309693u:goto L41c2bd;
case 4309700u:goto L41c2c4;
case 4309704u:goto L41c2c8;
case 4309708u:goto L41c2cc;
case 4309715u:goto L41c2d3;
case 4309723u:goto L41c2db;
case 4309730u:goto L41c2e2;
case 4309733u:goto L41c2e5;
case 4309766u:goto L41c306;
case 4309795u:goto L41c323;
case 4309836u:goto L41c34c;
case 4309846u:goto L41c356;
case 4309850u:goto L41c35a;
case 4309872u:goto L41c370;
case 4309878u:goto L41c376;
case 4309893u:goto L41c385;
case 4309902u:goto L41c38e;
case 4309905u:goto L41c391;
case 4309934u:goto L41c3ae;
case 4309946u:goto L41c3ba;
case 4309952u:goto L41c3c0;
case 4309964u:goto L41c3cc;
case 4310003u:goto L41c3f3;
case 4310022u:goto L41c406;
case 4310075u:goto L41c43b;
case 4310104u:goto L41c458;
case 4310133u:goto L41c475;
case 4310142u:goto L41c47e;
case 4310164u:goto L41c494;
case 4310194u:goto L41c4b2;
case 4310203u:goto L41c4bb;
case 4310210u:goto L41c4c2;
case 4310213u:goto L41c4c5;
case 4310227u:goto L41c4d3;
case 4310233u:goto L41c4d9;
case 4310236u:goto L41c4dc;
default:goto out_flags;}
L41c1c0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4309440u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4309443u);r4=p;}
{u32 x=7130120u,p=r4-4;ST(u32,4,p,x,4309445u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4309450u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309456u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4309460u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4309461u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4309462u);r4=p;}
r0=LD(u32,4,(7721152u),4309463u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309470u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4309474u);
ST(u32,4,(4294967280u+r5),r4,4309480u);
r0=LD(u32,4,(16u+r5),4309483u);
r6=LD(u32,4,(8u+r5),4309486u);
r1=LD(u32,4,(0u+r0),4309489u);
r3=(4u+r0);
r7=(4294967260u+r5);
ST(u32,4,(4294967256u+r5),r1,4309497u);
{u32 t=4313232u,p=r4-4;ST(u32,4,p,4309505u,4309500u);r4=p;pc=t;goto out;}
L41c201:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4309507u);
r1=LD(u32,4,(4u+r6),4309510u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c223;
L41c20d:steps+=8;
r2=LD(u32,4,(12u+r6),4309517u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4309527u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4309527u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L41c223:steps+=3;
r7=LD(u32,4,(12u+r5),4309539u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c4c5;
L41c22e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c236;
L41c232:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L41c24c;
L41c236:steps+=8;
r2=LD(u32,4,(8u+r6),4309558u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4309568u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4309568u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L41c24c:steps+=4;
r2=214748364u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41c25c;
L41c257:steps+=1;
{u32 t=4310256u,p=r4-4;ST(u32,4,p,4309596u,4309591u);r4=p;pc=t;goto out;}
L41c25c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c264;
L41c260:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L41c27a;
L41c264:steps+=8;
r2=LD(u32,4,(8u+r6),4309604u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4309614u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4309614u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L41c27a:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41c3cc;
L41c284:steps+=6;
r0=r3;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=214748364u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41c297;
L41c293:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L41c299;
L41c297:steps+=1;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L41c299:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c2a1;
L41c29d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L41c2b7;
L41c2a1:steps+=8;
r2=LD(u32,4,(8u+r6),4309665u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4309675u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4309675u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L41c2b7:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41c2c8;
L41c2bd:steps+=2;
r1=r6;
{u32 t=6380544u,p=r4-4;ST(u32,4,p,4309700u,4309695u);r4=p;pc=t;goto out;}
L41c2c4:steps+=2;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L41c2c8:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41c2db;
L41c2cc:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4309708u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4309715u,4309710u);r4=p;pc=t;goto out;}
L41c2d3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r5),r0,4309718u);
goto L41c2e5;
L41c2db:steps+=2;
r1=r3;
{u32 t=6647008u,p=r4-4;ST(u32,4,p,4309730u,4309725u);r4=p;pc=t;goto out;}
L41c2e2:steps+=1;
ST(u32,4,(12u+r5),r0,4309730u);
L41c2e5:steps+=13;
ST(u8,1,(4294967292u+r5),1u,4309733u);
r1=LD(u32,4,(4u+r6),4309737u);
ST(u8,1,(16u+r5),0u,4309740u);
r2=LD(u32,4,(16u+r5),4309744u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4309747u);r4=p;}
r2=LD(u32,4,(12u+r5),4309748u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4309751u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309752u);r4=p;}
ST(u32,4,(8u+r5),r0,4309753u);
r0=LD(u32,4,(24u+r5),4309756u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309759u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4309760u);r4=p;}
{u32 t=4326272u,p=r4-4;ST(u32,4,p,4309766u,4309761u);r4=p;pc=t;goto out;}
L41c306:steps+=12;
r2=LD(u32,4,(12u+r5),4309766u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(16u+r5),0u,4309772u);
r1=LD(u32,4,(16u+r5),4309776u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4309779u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4309780u);r4=p;}
r1=(4294967256u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4309784u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4309785u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309786u);r4=p;}
ST(u32,4,(8u+r5),r0,4309787u);
{u32 t=4324752u,p=r4-4;ST(u32,4,p,4309795u,4309790u);r4=p;pc=t;goto out;}
L41c323:steps+=16;
r0=LD(u32,4,(8u+r5),4309795u);
r1=LD(u32,4,(8u+r6),4309798u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(0u+r7+(r7<<2));
r0=(0u+r0+(r2<<2));
ST(u8,1,(16u+r5),0u,4309810u);
r2=LD(u32,4,(16u+r5),4309814u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4309817u);r4=p;}
r2=LD(u32,4,(12u+r5),4309818u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4309821u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309822u);r4=p;}
ST(u32,4,(8u+r5),r0,4309823u);
r0=LD(u32,4,(24u+r5),4309826u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4309829u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309830u);r4=p;}
{u32 t=4326272u,p=r4-4;ST(u32,4,p,4309836u,4309831u);r4=p;pc=t;goto out;}
L41c34c:steps+=4;
r1=LD(u32,4,(4u+r6),4309836u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c35a;
L41c356:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L41c370;
L41c35a:steps+=8;
r2=LD(u32,4,(8u+r6),4309850u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4309860u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4309860u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L41c370:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c391;
L41c376:steps+=6;
r2=LD(u32,4,(12u+r5),4309878u);
r0=LD(u32,4,(8u+r6),4309881u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4309884u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4309885u);r4=p;}
r0=r1;
{u32 t=4324592u,p=r4-4;ST(u32,4,p,4309893u,4309888u);r4=p;pc=t;goto out;}
L41c385:steps+=3;
r1=LD(u32,4,(4u+r6),4309893u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4309896u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4309902u,4309897u);r4=p;pc=t;goto out;}
L41c38e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41c391:steps+=9;
r0=LD(u32,4,(12u+r5),4309905u);
r2=(0u+r3+(r3<<2));
r1=(0u+r0+(r2<<2));
r2=(0u+r7+(r7<<2));
ST(u32,4,(12u+r6),r1,4309917u);
r1=(0u+r0+(r2<<2));
ST(u32,4,(8u+r6),r1,4309923u);
ST(u32,4,(4u+r6),r0,4309926u);
goto L41c4c5;
L41c3ae:steps+=4;
r6=LD(u32,4,(12u+r5),4309934u);
r1=LD(u32,4,(8u+r5),4309937u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4309940u);r4=p;}
{u32 t=4309408u,p=r4-4;ST(u32,4,p,4309946u,4309941u);r4=p;pc=t;goto out;}
L41c3ba:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4309946u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4309952u,4309947u);r4=p;pc=t;goto out;}
L41c3c0:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4309955u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4309957u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4309964u,4309959u);r4=p;pc=t;goto out;}
L41c3cc:steps+=14;
r1=LD(u32,4,(8u+r6),4309964u);
r3=LD(u32,4,(24u+r5),4309967u);
r2=r1;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4309979u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4309979u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r5),r1,4309993u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4309996u);r4=p;}
if(!cf)goto L41c47e;
L41c3f3:steps+=7;
r0=(0u+r7+(r7<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r3<<0));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4310013u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,4310014u);
{u32 t=4322960u,p=r4-4;ST(u32,4,p,4310022u,4310017u);r4=p;pc=t;goto out;}
L41c406:steps+=21;
ST(u8,1,(4294967292u+r5),3u,4310022u);
r1=LD(u32,4,(8u+r6),4310026u);
r2=r1;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4310038u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4310038u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(12u+r5),4310052u);
ST(u8,1,(16u+r5),0u,4310055u);
r2=LD(u32,4,(16u+r5),4310059u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4310062u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310063u);r4=p;}
r2=(4294967256u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4310067u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4310068u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4310069u);r4=p;}
{u32 t=4324752u,p=r4-4;ST(u32,4,p,4310075u,4310070u);r4=p;pc=t;goto out;}
L41c43b:steps+=10;
r0=LD(u32,4,(4294967276u+r5),4310075u);
ST(u32,4,(4294967292u+r5),0u,4310078u);
{u32 x=LD(u32,4,(8u+r6),4310085u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4310085u);}
r6=LD(u32,4,(8u+r6),4310088u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967256u+r5);
r7=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4310099u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L41c4bb;
L41c458:steps+=11;
r0=LD(u32,4,(12u+r5),4310104u);
r2=LD(u32,4,(8u+r5),4310107u);
r1=LD(u32,4,(8u+r2),4310110u);
r2=LD(u32,4,(24u+r5),4310113u);
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310127u);r4=p;}
{u32 t=4309408u,p=r4-4;ST(u32,4,p,4310133u,4310128u);r4=p;pc=t;goto out;}
L41c475:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4310133u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4310135u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4310142u,4310137u);r4=p;pc=t;goto out;}
L41c47e:steps+=9;
r7=(0u+r7+(r7<<2));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310153u);r4=p;}
r2=r1;
ST(u32,4,(8u+r5),r0,4310156u);
{u32 t=4322960u,p=r4-4;ST(u32,4,p,4310164u,4310159u);r4=p;pc=t;goto out;}
L41c494:steps+=11;
ST(u32,4,(8u+r6),r0,4310164u);
ST(u8,1,(12u+r5),0u,4310167u);
r0=LD(u32,4,(12u+r5),4310171u);
r1=LD(u32,4,(12u+r5),4310174u);
r2=LD(u32,4,(12u+r5),4310177u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310180u);r4=p;}
r0=LD(u32,4,(16u+r5),4310181u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4310184u);r4=p;}
r1=LD(u32,4,(8u+r5),4310185u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4310188u);r4=p;}
{u32 t=4324656u,p=r4-4;ST(u32,4,p,4310194u,4310189u);r4=p;pc=t;goto out;}
L41c4b2:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310200u);r4=p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L41c4bb:steps+=2;
r0=r3;
{u32 t=4323008u,p=r4-4;ST(u32,4,p,4310210u,4310205u);r4=p;pc=t;goto out;}
L41c4c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41c4c5:steps+=4;
r0=LD(u32,4,(4294967264u+r5),4310213u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),0u,4310218u);
if(zf)goto L41c4dc;
L41c4d3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310227u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4310233u,4310228u);r4=p;pc=t;goto out;}
L41c4d9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41c4dc:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4310236u);
ST(u32,4,(0u+X->fs),r1,4310239u);
{u32 x=LD(u32,4,r4,4310246u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4310247u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4310248u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4310249u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4310252u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4310253u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41c4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4310256u:goto L41c4f0;
case 4310334u:goto L41c53e;
case 4310356u:goto L41c554;
case 4310379u:goto L41c56b;
default:goto out_flags;}
L41c4f0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4310256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4310262u);r4=p;}
{u32 x=7107000u,p=r4-4;ST(u32,4,p,x,4310264u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4310269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310275u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4310279u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310286u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4310291u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4310297u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4310299u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4310308u);
ST(u32,4,(36u+r4),0u,4310316u);
ST(u8,1,(20u+r4),0u,4310324u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4310334u,4310329u);r4=p;pc=t;goto out;}
L41c53e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310338u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4310343u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4310356u,4310351u);r4=p;pc=t;goto out;}
L41c554:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4310356u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4310365u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4310366u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4310379u,4310374u);r4=p;pc=t;goto out;}
L41c56b:steps+=1;
X->fpc=4310379u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41c570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4310384u:goto L41c570;
case 4310416u:goto L41c590;
case 4310418u:goto L41c592;
case 4310434u:goto L41c5a2;
case 4310438u:goto L41c5a6;
case 4310441u:goto L41c5a9;
case 4310447u:goto L41c5af;
case 4310461u:goto L41c5bd;
case 4310468u:goto L41c5c4;
case 4310484u:goto L41c5d4;
case 4310510u:goto L41c5ee;
case 4310519u:goto L41c5f7;
case 4310527u:goto L41c5ff;
case 4310534u:goto L41c606;
case 4310553u:goto L41c619;
case 4310579u:goto L41c633;
default:goto out_flags;}
L41c570:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4310387u);r4=p;}
r5=LD(u32,4,(24u+r4),4310388u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4310392u);r4=p;}
r6=LD(u32,4,(32u+r4),4310393u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4310397u);r4=p;}
r7=LD(u32,4,(4u+r3),4310398u);
r0=LD(u32,4,(4u+r7),4310401u);
{u32 x=LD(u8,1,(21u+r0),4310404u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),4310410u);
if(!zf)goto L41c5af;
L41c590:steps+=1;
r2=LD(u32,4,(0u+r6),4310416u);
L41c592:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),4310418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),4310428u);
if(zf)goto L41c5a6;
L41c5a2:steps+=2;
r0=LD(u32,4,(0u+r0),4310434u);
goto L41c5a9;
L41c5a6:steps+=1;
r0=LD(u32,4,(8u+r0),4310438u);
L41c5a9:steps+=2;
{u32 x=LD(u8,1,(21u+r0),4310441u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4310418u;goto out_flags;}goto L41c592;}
L41c5af:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,4310451u);
ST(u32,4,(16u+r4),r3,4310455u);
if(zf)goto L41c5ff;
L41c5bd:steps+=3;
r0=LD(u32,4,(4u+r3),4310461u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4310464u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c5ee;
L41c5c4:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4310468u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4310469u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4310470u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4310476u);r4=p;}
r7=r3;
{u32 t=4310816u,p=r4-4;ST(u32,4,p,4310484u,4310479u);r4=p;pc=t;goto out;}
L41c5d4:steps+=11;
r2=LD(u32,4,(0u+r0),4310484u);
r0=LD(u32,4,(4u+r0),4310486u);
ST(u32,4,(4u+r5),r0,4310489u);
ST(u32,4,(0u+r5),r2,4310492u);
ST(u8,1,(8u+r5),1u,4310495u);
r0=r5;
{u32 x=LD(u32,4,r4,4310501u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4310502u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4310503u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4310507u);r4+=12;goto out;}
L41c5ee:steps+=2;
r6=(16u+r4);
{u32 t=5644416u,p=r4-4;ST(u32,4,p,4310519u,4310514u);r4=p;pc=t;goto out;}
L41c5f7:steps+=2;
r0=LD(u32,4,(20u+r4),4310519u);
r6=LD(u32,4,(36u+r4),4310523u);
L41c5ff:steps+=3;
r1=LD(u32,4,(12u+r0),4310527u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),4310530u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L41c633;
L41c606:steps+=8;
r2=LD(u32,4,(32u+r4),4310534u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4310538u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4310539u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4310540u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310545u);r4=p;}
r7=r3;
{u32 t=4310816u,p=r4-4;ST(u32,4,p,4310553u,4310548u);r4=p;pc=t;goto out;}
L41c619:steps+=11;
r1=LD(u32,4,(0u+r0),4310553u);
r2=LD(u32,4,(4u+r0),4310555u);
ST(u32,4,(0u+r5),r1,4310558u);
ST(u32,4,(4u+r5),r2,4310561u);
ST(u8,1,(8u+r5),1u,4310564u);
r0=r5;
{u32 x=LD(u32,4,r4,4310570u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4310571u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4310572u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4310576u);r4+=12;goto out;}
L41c633:steps+=10;
r1=LD(u32,4,(16u+r4),4310579u);
{u32 x=LD(u32,4,r4,4310583u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4310584u);
{u32 x=LD(u32,4,r4,4310587u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4310588u);
ST(u8,1,(8u+r5),0u,4310591u);
r0=r5;
{u32 x=LD(u32,4,r4,4310597u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4310601u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41c650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4310608u:goto L41c650;
case 4310627u:goto L41c663;
case 4310631u:goto L41c667;
case 4310636u:goto L41c66c;
case 4310644u:goto L41c674;
case 4310655u:goto L41c67f;
case 4310659u:goto L41c683;
case 4310664u:goto L41c688;
case 4310670u:goto L41c68e;
case 4310684u:goto L41c69c;
case 4310736u:goto L41c6d0;
case 4310740u:goto L41c6d4;
case 4310746u:goto L41c6da;
case 4310751u:goto L41c6df;
case 4310757u:goto L41c6e5;
case 4310766u:goto L41c6ee;
case 4310779u:goto L41c6fb;
case 4310789u:goto L41c705;
default:goto out_flags;}
L41c650:steps+=9;
r0=LD(u32,4,(4u+r7),4310608u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4310614u);r4=p;}
r3=LD(u32,4,(24u+r4),4310615u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4310621u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4310622u);r4=p;}
r6=LD(u32,4,(0u+r0),4310623u);
if(zf)goto L41c667;
L41c663:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c66c;
L41c667:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4310636u,4310631u);r4=p;pc=t;goto out;}
L41c66c:steps+=3;
r5=LD(u32,4,(36u+r4),4310636u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c6d0;
L41c674:steps+=4;
r0=LD(u32,4,(40u+r4),4310644u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4310650u);
if(zf)goto L41c683;
L41c67f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c688;
L41c683:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4310664u,4310659u);r4=p;pc=t;goto out;}
L41c688:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4310664u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c6d0;
L41c68e:steps+=5;
r1=LD(u32,4,(4u+r7),4310670u);
r2=LD(u32,4,(4u+r1),4310673u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4310676u);r4=p;}
r1=r7;
{u32 t=5248384u,p=r4-4;ST(u32,4,p,4310684u,4310679u);r4=p;pc=t;goto out;}
L41c69c:steps+=17;
r0=LD(u32,4,(4u+r7),4310684u);
ST(u32,4,(4u+r0),r0,4310687u);
r0=LD(u32,4,(4u+r7),4310690u);
ST(u32,4,(8u+r7),0u,4310693u);
ST(u32,4,(0u+r0),r0,4310700u);
r0=LD(u32,4,(4u+r7),4310702u);
ST(u32,4,(8u+r0),r0,4310705u);
r0=LD(u32,4,(4u+r7),4310708u);
r1=LD(u32,4,(0u+r0),4310711u);
r0=LD(u32,4,(28u+r4),4310713u);
ST(u32,4,(4u+r0),r1,4310717u);
ST(u32,4,(0u+r0),r7,4310720u);
{u32 x=LD(u32,4,r4,4310722u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4310723u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4310724u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4310728u);r4+=24;goto out;}
L41c6d0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c6da;
L41c6d4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4310740u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c6df;
L41c6da:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4310751u,4310746u);r4=p;pc=t;goto out;}
L41c6df:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4310751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c705;
L41c6e5:steps+=2;
r6=(32u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,4310766u,4310761u);r4=p;pc=t;goto out;}
L41c6ee:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4310766u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4310767u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4310772u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4310773u);r4=p;}
{u32 t=4313680u,p=r4-4;ST(u32,4,p,4310779u,4310774u);r4=p;pc=t;goto out;}
L41c6fb:steps+=3;
r5=LD(u32,4,(36u+r4),4310779u);
r3=LD(u32,4,(32u+r4),4310783u);
{if(steps>=X->end){pc=4310736u;goto out_flags;}goto L41c6d0;}
L41c705:steps+=8;
r0=LD(u32,4,(28u+r4),4310789u);
{u32 x=LD(u32,4,r4,4310793u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4310794u);
{u32 x=LD(u32,4,r4,4310797u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4310798u);
{u32 x=LD(u32,4,r4,4310800u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4310804u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41c720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4310816u:goto L41c720;
case 4310867u:goto L41c753;
case 4310902u:goto L41c776;
case 4310920u:goto L41c788;
case 4310943u:goto L41c79f;
case 4310958u:goto L41c7ae;
case 4310979u:goto L41c7c3;
case 4310992u:goto L41c7d0;
case 4310999u:goto L41c7d7;
case 4311009u:goto L41c7e1;
case 4311013u:goto L41c7e5;
case 4311024u:goto L41c7f0;
case 4311027u:goto L41c7f3;
case 4311043u:goto L41c803;
case 4311052u:goto L41c80c;
case 4311061u:goto L41c815;
case 4311086u:goto L41c82e;
case 4311091u:goto L41c833;
case 4311099u:goto L41c83b;
case 4311127u:goto L41c857;
case 4311129u:goto L41c859;
case 4311137u:goto L41c861;
case 4311159u:goto L41c877;
case 4311163u:goto L41c87b;
case 4311171u:goto L41c883;
case 4311209u:goto L41c8a9;
case 4311212u:goto L41c8ac;
case 4311226u:goto L41c8ba;
case 4311231u:goto L41c8bf;
case 4311238u:goto L41c8c6;
case 4311242u:goto L41c8ca;
case 4311245u:goto L41c8cd;
case 4311250u:goto L41c8d2;
case 4311266u:goto L41c8e2;
case 4311270u:goto L41c8e6;
default:goto out_flags;}
L41c720:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4310816u);r4=p;}
{u32 x=7106952u,p=r4-4;ST(u32,4,p,x,4310818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4310823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310829u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4310833u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4310834u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4310835u);r4=p;}
r0=LD(u32,4,(7721152u),4310836u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310843u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4310848u);
r5=LD(u32,4,(112u+r4),4310854u);
{u32 x=LD(u32,4,(8u+r7),4310858u),y=(536870910u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41c79f;
L41c753:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4310867u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,4310871u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4310880u);
ST(u32,4,(48u+r4),r6,4310888u);
ST(u8,1,(32u+r4),0u,4310892u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4310902u,4310897u);r4=p;pc=t;goto out;}
L41c776:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310906u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4310911u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4310920u,4310915u);r4=p;pc=t;goto out;}
L41c788:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4310920u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4310929u);r4=p;}
ST(u32,4,(56u+r4),7231132u,4310930u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4310943u,4310938u);r4=p;pc=t;goto out;}
L41c79f:steps+=6;
r0=LD(u32,4,(4u+r7),4310943u);
r6=LD(u32,4,(116u+r4),4310946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310950u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4310951u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4310952u);r4=p;}
{u32 t=4338320u,p=r4-4;ST(u32,4,p,4310958u,4310953u);r4=p;pc=t;goto out;}
L41c7ae:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),4310960u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4310968u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4310968u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,4310973u);
if(!zf)goto L41c7d0;
L41c7c3:steps+=5;
ST(u32,4,(4u+r0),r6,4310979u);
r2=LD(u32,4,(4u+r7),4310982u);
ST(u32,4,(0u+r2),r6,4310985u);
r0=LD(u32,4,(4u+r7),4310987u);
goto L41c7f0;
L41c7d0:steps+=2;
{u32 x=LD(u8,1,(108u+r4),4310992u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41c7e5;
L41c7d7:steps+=4;
ST(u32,4,(0u+r5),r6,4310999u);
r0=LD(u32,4,(4u+r7),4311002u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),4311005u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c7f3;
L41c7e1:steps+=2;
ST(u32,4,(0u+r0),r6,4311009u);
goto L41c7f3;
L41c7e5:steps+=4;
ST(u32,4,(8u+r5),r6,4311013u);
r0=LD(u32,4,(4u+r7),4311016u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),4311019u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c7f3;
L41c7f0:steps+=1;
ST(u32,4,(8u+r0),r6,4311024u);
L41c7f3:steps+=4;
r1=LD(u32,4,(4u+r6),4311027u);
{u32 x=LD(u8,1,(20u+r1),4311030u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L41c8e6;
L41c803:steps+=4;
r1=LD(u32,4,(0u+r0),4311043u);
r2=LD(u32,4,(4u+r1),4311045u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4311048u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c859;
L41c80c:steps+=3;
r2=LD(u32,4,(8u+r2),4311052u);
{u32 x=LD(u8,1,(20u+r2),4311055u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c82e;
L41c815:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),4311061u);
ST(u8,1,(20u+r2),((r3>>0)&255u),4311064u);
r2=LD(u32,4,(0u+r0),4311067u);
r1=LD(u32,4,(4u+r2),4311069u);
ST(u8,1,(20u+r1),0u,4311072u);
r2=LD(u32,4,(0u+r0),4311076u);
r6=LD(u32,4,(4u+r2),4311078u);
goto L41c8d2;
L41c82e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4311086u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c83b;
L41c833:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4311091u);r4=p;}
r6=r1;
{u32 t=5513360u,p=r4-4;ST(u32,4,p,4311099u,4311094u);r4=p;pc=t;goto out;}
L41c83b:steps+=9;
r0=LD(u32,4,(4u+r6),4311099u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4311102u);
r1=LD(u32,4,(4u+r6),4311105u);
r2=LD(u32,4,(4u+r1),4311108u);
ST(u8,1,(20u+r2),0u,4311111u);
r0=LD(u32,4,(4u+r6),4311115u);
r1=LD(u32,4,(4u+r0),4311118u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4311121u);r4=p;}
{u32 t=4875168u,p=r4-4;ST(u32,4,p,4311127u,4311122u);r4=p;pc=t;goto out;}
L41c857:steps+=1;
goto L41c8d2;
L41c859:steps+=3;
r2=LD(u32,4,(0u+r2),4311129u);
{u32 x=LD(u8,1,(20u+r2),4311131u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c877;
L41c861:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),4311137u);
ST(u8,1,(20u+r2),((r3>>0)&255u),4311140u);
r2=LD(u32,4,(0u+r0),4311143u);
r1=LD(u32,4,(4u+r2),4311145u);
ST(u8,1,(20u+r1),0u,4311148u);
r2=LD(u32,4,(0u+r0),4311152u);
r6=LD(u32,4,(4u+r2),4311154u);
goto L41c8d2;
L41c877:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4311159u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c883;
L41c87b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4311163u);r4=p;}
r6=r1;
{u32 t=4875168u,p=r4-4;ST(u32,4,p,4311171u,4311166u);r4=p;pc=t;goto out;}
L41c883:steps+=13;
r0=LD(u32,4,(4u+r6),4311171u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4311174u);
r1=LD(u32,4,(4u+r6),4311177u);
r2=LD(u32,4,(4u+r1),4311180u);
ST(u8,1,(20u+r2),0u,4311183u);
r0=LD(u32,4,(4u+r6),4311187u);
r0=LD(u32,4,(4u+r0),4311190u);
r1=LD(u32,4,(8u+r0),4311193u);
r2=LD(u32,4,(0u+r1),4311196u);
ST(u32,4,(8u+r0),r2,4311198u);
r2=LD(u32,4,(0u+r1),4311201u);
{u32 x=LD(u8,1,(21u+r2),4311203u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c8ac;
L41c8a9:steps+=1;
ST(u32,4,(4u+r2),r0,4311209u);
L41c8ac:steps+=5;
r2=LD(u32,4,(4u+r0),4311212u);
ST(u32,4,(4u+r1),r2,4311215u);
r2=LD(u32,4,(4u+r7),4311218u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),4311221u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c8bf;
L41c8ba:steps+=2;
ST(u32,4,(4u+r2),r1,4311226u);
goto L41c8cd;
L41c8bf:steps+=3;
r2=LD(u32,4,(4u+r0),4311231u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),4311234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c8ca;
L41c8c6:steps+=2;
ST(u32,4,(0u+r2),r1,4311238u);
goto L41c8cd;
L41c8ca:steps+=1;
ST(u32,4,(8u+r2),r1,4311242u);
L41c8cd:steps+=2;
ST(u32,4,(0u+r1),r0,4311245u);
ST(u32,4,(4u+r0),r1,4311247u);
L41c8d2:steps+=4;
r1=LD(u32,4,(4u+r6),4311250u);
{u32 x=LD(u8,1,(20u+r1),4311253u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4311043u;goto out_flags;}goto L41c803;}
L41c8e2:steps+=1;
r6=LD(u32,4,(112u+r4),4311266u);
L41c8e6:steps+=14;
r2=LD(u32,4,(4u+r7),4311270u);
r0=LD(u32,4,(4u+r2),4311273u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4311276u);
r0=LD(u32,4,(104u+r4),4311279u);
ST(u32,4,(4u+r0),r6,4311283u);
ST(u32,4,(0u+r0),r7,4311286u);
r1=LD(u32,4,(88u+r4),4311288u);
ST(u32,4,(0u+X->fs),r1,4311292u);
{u32 x=LD(u32,4,r4,4311299u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4311300u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4311301u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4311302u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4311306u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41c910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4311312u:goto L41c910;
case 4311362u:goto L41c942;
case 4311399u:goto L41c967;
case 4311421u:goto L41c97d;
case 4311444u:goto L41c994;
default:goto out_flags;}
L41c910:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4311312u);r4=p;}
{u32 x=7106904u,p=r4-4;ST(u32,4,p,x,4311314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4311319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4311325u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4311329u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4311336u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4311341u);
r0=LD(u32,4,(8u+r1),4311347u);
r2=1073741823u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41c994;
L41c942:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4311362u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,4311364u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4311373u);
ST(u32,4,(32u+r4),0u,4311381u);
ST(u8,1,(16u+r4),0u,4311389u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4311399u,4311394u);r4=p;pc=t;goto out;}
L41c967:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4311403u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4311408u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4311421u,4311416u);r4=p;pc=t;goto out;}
L41c97d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4311421u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4311430u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4311431u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4311444u,4311439u);r4=p;pc=t;goto out;}
L41c994:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4311447u);
r1=LD(u32,4,(72u+r4),4311450u);
ST(u32,4,(0u+X->fs),r1,4311454u);
{u32 x=LD(u32,4,r4,4311461u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4311465u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41c9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4311472u:goto L41c9b0;
case 4311494u:goto L41c9c6;
case 4311498u:goto L41c9ca;
case 4311508u:goto L41c9d4;
case 4311512u:goto L41c9d8;
case 4311516u:goto L41c9dc;
case 4311524u:goto L41c9e4;
case 4311536u:goto L41c9f0;
case 4311541u:goto L41c9f5;
case 4311545u:goto L41c9f9;
case 4311549u:goto L41c9fd;
case 4311557u:goto L41ca05;
case 4311568u:goto L41ca10;
case 4311583u:goto L41ca1f;
case 4311597u:goto L41ca2d;
case 4311603u:goto L41ca33;
case 4311607u:goto L41ca37;
case 4311611u:goto L41ca3b;
case 4311619u:goto L41ca43;
case 4311626u:goto L41ca4a;
case 4311630u:goto L41ca4e;
case 4311634u:goto L41ca52;
case 4311642u:goto L41ca5a;
case 4311651u:goto L41ca63;
case 4311655u:goto L41ca67;
case 4311662u:goto L41ca6e;
case 4311673u:goto L41ca79;
case 4311680u:goto L41ca80;
case 4311686u:goto L41ca86;
case 4311712u:goto L41caa0;
case 4311721u:goto L41caa9;
case 4311724u:goto L41caac;
case 4311738u:goto L41caba;
case 4311748u:goto L41cac4;
case 4311761u:goto L41cad1;
case 4311764u:goto L41cad4;
case 4311771u:goto L41cadb;
case 4311775u:goto L41cadf;
case 4311783u:goto L41cae7;
case 4311787u:goto L41caeb;
case 4311793u:goto L41caf1;
case 4311796u:goto L41caf4;
case 4311830u:goto L41cb16;
case 4311851u:goto L41cb2b;
case 4311861u:goto L41cb35;
case 4311887u:goto L41cb4f;
case 4311903u:goto L41cb5f;
case 4311904u:goto L41cb60;
case 4311917u:goto L41cb6d;
case 4311927u:goto L41cb77;
case 4311939u:goto L41cb83;
case 4311951u:goto L41cb8f;
case 4311969u:goto L41cba1;
case 4311972u:goto L41cba4;
case 4311979u:goto L41cbab;
case 4311984u:goto L41cbb0;
case 4311998u:goto L41cbbe;
default:goto out_flags;}
L41c9b0:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4311475u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),4311478u);
r0=LD(u32,4,(4u+r3),4311480u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4311485u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4311486u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4311487u);r4=p;}
ST(u32,4,(20u+r4),r1,4311488u);
if(!zf)goto L41c9ca;
L41c9c6:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L41c9d4;
L41c9ca:steps+=4;
r1=LD(u32,4,(12u+r3),4311498u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L41c9d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c9dc;
L41c9d8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41c9e4;
L41c9dc:steps+=3;
r1=LD(u32,4,(8u+r3),4311516u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L41c9e4:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41c9f5;
L41c9f0:steps+=1;
{u32 t=4312016u,p=r4-4;ST(u32,4,p,4311541u,4311536u);r4=p;pc=t;goto out;}
L41c9f5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41c9fd;
L41c9f9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41ca05;
L41c9fd:steps+=3;
r1=LD(u32,4,(8u+r3),4311549u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L41ca05:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41cb16;
L41ca10:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41ca2d;
L41ca1f:steps+=3;
ST(u32,4,(16u+r4),0u,4311583u);
r2=LD(u32,4,(16u+r4),4311591u);
goto L41ca33;
L41ca2d:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4311599u);
L41ca33:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ca3b;
L41ca37:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41ca43;
L41ca3b:steps+=3;
r1=LD(u32,4,(8u+r3),4311611u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L41ca43:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41ca63;
L41ca4a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ca52;
L41ca4e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41ca5a;
L41ca52:steps+=3;
r1=LD(u32,4,(8u+r3),4311634u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L41ca5a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,4311645u);
r2=r1;
L41ca63:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41ca79;
L41ca67:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4311655u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4311662u,4311657u);r4=p;pc=t;goto out;}
L41ca6e:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,4311667u);
goto L41ca86;
L41ca79:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4311680u,4311675u);r4=p;pc=t;goto out;}
L41ca80:steps+=2;
ST(u32,4,(24u+r4),r0,4311680u);
r2=r0;
L41ca86:steps+=8;
r5=LD(u32,4,(36u+r4),4311686u);
r1=LD(u32,4,(4u+r3),4311690u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L41caac;
L41caa0:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4311712u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4311713u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4311714u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4311715u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4311721u,4311716u);r4=p;pc=t;goto out;}
L41caa9:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41caac:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4311738u,4311733u);r4=p;pc=t;goto out;}
L41caba:steps+=4;
r1=LD(u32,4,(8u+r3),4311738u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L41cad4;
L41cac4:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4311752u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4311753u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4311754u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4311755u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4311761u,4311756u);r4=p;pc=t;goto out;}
L41cad1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41cad4:steps+=3;
r0=LD(u32,4,(4u+r3),4311764u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cadf;
L41cadb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L41cae7;
L41cadf:steps+=3;
r6=LD(u32,4,(8u+r3),4311775u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L41cae7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41caf4;
L41caeb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4311787u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4311793u,4311788u);r4=p;pc=t;goto out;}
L41caf1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41caf4:steps+=13;
r0=LD(u32,4,(24u+r4),4311796u);
r2=LD(u32,4,(16u+r4),4311800u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,4311811u);
ST(u32,4,(8u+r3),r2,4311814u);
ST(u32,4,(4u+r3),r0,4311817u);
{u32 x=LD(u32,4,r4,4311820u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4311821u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4311822u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4311823u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4311827u);r4+=12;goto out;}
L41cb16:steps+=8;
r6=LD(u32,4,(8u+r3),4311830u);
r5=LD(u32,4,(36u+r4),4311833u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L41cb77;
L41cb2b:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4311861u,4311856u);r4=p;pc=t;goto out;}
L41cb35:steps+=8;
r7=LD(u32,4,(8u+r3),4311861u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4311887u,4311882u);r4=p;pc=t;goto out;}
L41cb4f:steps+=6;
{u32 x=LD(u32,4,(8u+r3),4311887u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4311887u);}
r3=LD(u32,4,(8u+r3),4311891u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L41cbbe;
L41cb5f:steps+=1;

L41cb60:steps+=5;
r2=LD(u32,4,(20u+r4),4311904u);
ST(u32,4,(0u+r0),r2,4311908u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4311904u;goto out_flags;}goto L41cb60;}
L41cb6d:steps+=6;
{u32 x=LD(u32,4,r4,4311917u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4311918u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4311919u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4311920u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4311924u);r4+=12;goto out;}
L41cb77:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4311939u,4311934u);r4=p;pc=t;goto out;}
L41cb83:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,4311946u);
if(((sf^of)|zf))goto L41cba4;
L41cb8f:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4311958u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4311959u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4311960u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4311963u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4311969u,4311964u);r4=p;pc=t;goto out;}
L41cba1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41cba4:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41cbbe;
L41cbab:steps+=1;
goto L41cbb0;
L41cbb0:steps+=5;
r1=LD(u32,4,(20u+r4),4311984u);
ST(u32,4,(0u+r5),r1,4311988u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4311984u;goto out_flags;}goto L41cbb0;}
L41cbbe:steps+=6;
{u32 x=LD(u32,4,r4,4311998u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4311999u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4312000u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4312001u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4312005u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41cbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4312016u:goto L41cbd0;
case 4312094u:goto L41cc1e;
case 4312116u:goto L41cc34;
case 4312139u:goto L41cc4b;
default:goto out_flags;}
L41cbd0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4312016u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4312022u);r4=p;}
{u32 x=7106856u,p=r4-4;ST(u32,4,p,x,4312024u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4312029u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4312035u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4312039u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4312046u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4312051u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4312057u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4312059u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4312068u);
ST(u32,4,(36u+r4),0u,4312076u);
ST(u8,1,(20u+r4),0u,4312084u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4312094u,4312089u);r4=p;pc=t;goto out;}
L41cc1e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4312098u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4312103u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4312116u,4312111u);r4=p;pc=t;goto out;}
L41cc34:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4312116u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4312125u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4312126u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4312139u,4312134u);r4=p;pc=t;goto out;}
L41cc4b:steps+=1;
X->fpc=4312139u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41cc50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4312144u:goto L41cc50;
case 4312163u:goto L41cc63;
case 4312167u:goto L41cc67;
case 4312172u:goto L41cc6c;
case 4312180u:goto L41cc74;
case 4312191u:goto L41cc7f;
case 4312195u:goto L41cc83;
case 4312200u:goto L41cc88;
case 4312206u:goto L41cc8e;
case 4312220u:goto L41cc9c;
case 4312272u:goto L41ccd0;
case 4312276u:goto L41ccd4;
case 4312282u:goto L41ccda;
case 4312287u:goto L41ccdf;
case 4312293u:goto L41cce5;
case 4312302u:goto L41ccee;
case 4312315u:goto L41ccfb;
case 4312325u:goto L41cd05;
default:goto out_flags;}
L41cc50:steps+=9;
r0=LD(u32,4,(4u+r7),4312144u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4312150u);r4=p;}
r3=LD(u32,4,(24u+r4),4312151u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4312157u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4312158u);r4=p;}
r6=LD(u32,4,(0u+r0),4312159u);
if(zf)goto L41cc67;
L41cc63:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41cc6c;
L41cc67:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4312172u,4312167u);r4=p;pc=t;goto out;}
L41cc6c:steps+=3;
r5=LD(u32,4,(36u+r4),4312172u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ccd0;
L41cc74:steps+=4;
r0=LD(u32,4,(40u+r4),4312180u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4312186u);
if(zf)goto L41cc83;
L41cc7f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41cc88;
L41cc83:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4312200u,4312195u);r4=p;pc=t;goto out;}
L41cc88:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4312200u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ccd0;
L41cc8e:steps+=5;
r1=LD(u32,4,(4u+r7),4312206u);
r2=LD(u32,4,(4u+r1),4312209u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4312212u);r4=p;}
r1=r7;
{u32 t=5248320u,p=r4-4;ST(u32,4,p,4312220u,4312215u);r4=p;pc=t;goto out;}
L41cc9c:steps+=17;
r0=LD(u32,4,(4u+r7),4312220u);
ST(u32,4,(4u+r0),r0,4312223u);
r0=LD(u32,4,(4u+r7),4312226u);
ST(u32,4,(8u+r7),0u,4312229u);
ST(u32,4,(0u+r0),r0,4312236u);
r0=LD(u32,4,(4u+r7),4312238u);
ST(u32,4,(8u+r0),r0,4312241u);
r0=LD(u32,4,(4u+r7),4312244u);
r1=LD(u32,4,(0u+r0),4312247u);
r0=LD(u32,4,(28u+r4),4312249u);
ST(u32,4,(4u+r0),r1,4312253u);
ST(u32,4,(0u+r0),r7,4312256u);
{u32 x=LD(u32,4,r4,4312258u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4312259u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4312260u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4312264u);r4+=24;goto out;}
L41ccd0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ccda;
L41ccd4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4312276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ccdf;
L41ccda:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4312287u,4312282u);r4=p;pc=t;goto out;}
L41ccdf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4312287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41cd05;
L41cce5:steps+=2;
r6=(32u+r4);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,4312302u,4312297u);r4=p;pc=t;goto out;}
L41ccee:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4312302u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4312303u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4312308u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4312309u);r4=p;}
{u32 t=4314384u,p=r4-4;ST(u32,4,p,4312315u,4312310u);r4=p;pc=t;goto out;}
L41ccfb:steps+=3;
r5=LD(u32,4,(36u+r4),4312315u);
r3=LD(u32,4,(32u+r4),4312319u);
{if(steps>=X->end){pc=4312272u;goto out_flags;}goto L41ccd0;}
L41cd05:steps+=8;
r0=LD(u32,4,(28u+r4),4312325u);
{u32 x=LD(u32,4,r4,4312329u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4312330u);
{u32 x=LD(u32,4,r4,4312333u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4312334u);
{u32 x=LD(u32,4,r4,4312336u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4312340u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41cd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4312352u:goto L41cd20;
case 4312368u:goto L41cd30;
case 4312371u:goto L41cd33;
case 4312389u:goto L41cd45;
case 4312401u:goto L41cd51;
case 4312409u:goto L41cd59;
case 4312421u:goto L41cd65;
default:goto out_flags;}
L41cd20:steps+=6;
r0=LD(u32,4,(0u+r1),4312352u);
r2=LD(u32,4,(8u+r0),4312354u);
ST(u32,4,(0u+r1),r2,4312357u);
r2=LD(u32,4,(8u+r0),4312359u);
{u32 x=LD(u8,1,(17u+r2),4312362u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cd33;
L41cd30:steps+=1;
ST(u32,4,(4u+r2),r1,4312368u);
L41cd33:steps+=6;
r2=LD(u32,4,(4u+r1),4312371u);
ST(u32,4,(4u+r0),r2,4312374u);
r2=LD(u32,4,(4u+r4),4312377u);
r2=LD(u32,4,(4u+r2),4312381u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4312384u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cd51;
L41cd45:steps+=4;
ST(u32,4,(4u+r2),r0,4312389u);
ST(u32,4,(8u+r0),r1,4312392u);
ST(u32,4,(4u+r1),r0,4312395u);
{pc=LD(u32,4,r4,4312398u);r4+=8;goto out;}
L41cd51:steps+=3;
r2=LD(u32,4,(4u+r1),4312401u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4312404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cd65;
L41cd59:steps+=4;
ST(u32,4,(8u+r2),r0,4312409u);
ST(u32,4,(8u+r0),r1,4312412u);
ST(u32,4,(4u+r1),r0,4312415u);
{pc=LD(u32,4,r4,4312418u);r4+=8;goto out;}
L41cd65:steps+=4;
ST(u32,4,(0u+r2),r0,4312421u);
ST(u32,4,(8u+r0),r1,4312423u);
ST(u32,4,(4u+r1),r0,4312426u);
{pc=LD(u32,4,r4,4312429u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41cd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4312432u:goto L41cd70;
case 4312454u:goto L41cd86;
case 4312458u:goto L41cd8a;
case 4312468u:goto L41cd94;
case 4312472u:goto L41cd98;
case 4312476u:goto L41cd9c;
case 4312484u:goto L41cda4;
case 4312496u:goto L41cdb0;
case 4312501u:goto L41cdb5;
case 4312505u:goto L41cdb9;
case 4312509u:goto L41cdbd;
case 4312517u:goto L41cdc5;
case 4312528u:goto L41cdd0;
case 4312543u:goto L41cddf;
case 4312557u:goto L41cded;
case 4312563u:goto L41cdf3;
case 4312567u:goto L41cdf7;
case 4312571u:goto L41cdfb;
case 4312579u:goto L41ce03;
case 4312586u:goto L41ce0a;
case 4312590u:goto L41ce0e;
case 4312594u:goto L41ce12;
case 4312602u:goto L41ce1a;
case 4312611u:goto L41ce23;
case 4312615u:goto L41ce27;
case 4312622u:goto L41ce2e;
case 4312633u:goto L41ce39;
case 4312640u:goto L41ce40;
case 4312646u:goto L41ce46;
case 4312672u:goto L41ce60;
case 4312681u:goto L41ce69;
case 4312684u:goto L41ce6c;
case 4312698u:goto L41ce7a;
case 4312708u:goto L41ce84;
case 4312721u:goto L41ce91;
case 4312724u:goto L41ce94;
case 4312731u:goto L41ce9b;
case 4312735u:goto L41ce9f;
case 4312743u:goto L41cea7;
case 4312747u:goto L41ceab;
case 4312753u:goto L41ceb1;
case 4312756u:goto L41ceb4;
case 4312790u:goto L41ced6;
case 4312811u:goto L41ceeb;
case 4312821u:goto L41cef5;
case 4312847u:goto L41cf0f;
case 4312863u:goto L41cf1f;
case 4312864u:goto L41cf20;
case 4312877u:goto L41cf2d;
case 4312887u:goto L41cf37;
case 4312899u:goto L41cf43;
case 4312911u:goto L41cf4f;
case 4312929u:goto L41cf61;
case 4312932u:goto L41cf64;
case 4312939u:goto L41cf6b;
case 4312944u:goto L41cf70;
case 4312958u:goto L41cf7e;
default:goto out_flags;}
L41cd70:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4312435u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),4312438u);
r0=LD(u32,4,(4u+r3),4312440u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4312445u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4312446u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4312447u);r4=p;}
ST(u32,4,(20u+r4),r1,4312448u);
if(!zf)goto L41cd8a;
L41cd86:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L41cd94;
L41cd8a:steps+=4;
r1=LD(u32,4,(12u+r3),4312458u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L41cd94:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cd9c;
L41cd98:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41cda4;
L41cd9c:steps+=3;
r1=LD(u32,4,(8u+r3),4312476u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L41cda4:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41cdb5;
L41cdb0:steps+=1;
{u32 t=4312976u,p=r4-4;ST(u32,4,p,4312501u,4312496u);r4=p;pc=t;goto out;}
L41cdb5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cdbd;
L41cdb9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41cdc5;
L41cdbd:steps+=3;
r1=LD(u32,4,(8u+r3),4312509u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L41cdc5:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41ced6;
L41cdd0:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41cded;
L41cddf:steps+=3;
ST(u32,4,(16u+r4),0u,4312543u);
r2=LD(u32,4,(16u+r4),4312551u);
goto L41cdf3;
L41cded:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4312559u);
L41cdf3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41cdfb;
L41cdf7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41ce03;
L41cdfb:steps+=3;
r1=LD(u32,4,(8u+r3),4312571u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L41ce03:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41ce23;
L41ce0a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ce12;
L41ce0e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41ce1a;
L41ce12:steps+=3;
r1=LD(u32,4,(8u+r3),4312594u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L41ce1a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,4312605u);
r2=r1;
L41ce23:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41ce39;
L41ce27:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4312615u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4312622u,4312617u);r4=p;pc=t;goto out;}
L41ce2e:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,4312627u);
goto L41ce46;
L41ce39:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4312640u,4312635u);r4=p;pc=t;goto out;}
L41ce40:steps+=2;
ST(u32,4,(24u+r4),r0,4312640u);
r2=r0;
L41ce46:steps+=8;
r5=LD(u32,4,(36u+r4),4312646u);
r1=LD(u32,4,(4u+r3),4312650u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L41ce6c;
L41ce60:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4312672u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4312673u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4312674u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4312675u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4312681u,4312676u);r4=p;pc=t;goto out;}
L41ce69:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41ce6c:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4312698u,4312693u);r4=p;pc=t;goto out;}
L41ce7a:steps+=4;
r1=LD(u32,4,(8u+r3),4312698u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L41ce94;
L41ce84:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4312712u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4312713u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4312714u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4312715u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4312721u,4312716u);r4=p;pc=t;goto out;}
L41ce91:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41ce94:steps+=3;
r0=LD(u32,4,(4u+r3),4312724u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41ce9f;
L41ce9b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L41cea7;
L41ce9f:steps+=3;
r6=LD(u32,4,(8u+r3),4312735u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L41cea7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41ceb4;
L41ceab:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4312747u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4312753u,4312748u);r4=p;pc=t;goto out;}
L41ceb1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41ceb4:steps+=13;
r0=LD(u32,4,(24u+r4),4312756u);
r2=LD(u32,4,(16u+r4),4312760u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,4312771u);
ST(u32,4,(8u+r3),r2,4312774u);
ST(u32,4,(4u+r3),r0,4312777u);
{u32 x=LD(u32,4,r4,4312780u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4312781u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4312782u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4312783u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4312787u);r4+=12;goto out;}
L41ced6:steps+=8;
r6=LD(u32,4,(8u+r3),4312790u);
r5=LD(u32,4,(36u+r4),4312793u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L41cf37;
L41ceeb:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4312821u,4312816u);r4=p;pc=t;goto out;}
L41cef5:steps+=8;
r7=LD(u32,4,(8u+r3),4312821u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4312847u,4312842u);r4=p;pc=t;goto out;}
L41cf0f:steps+=6;
{u32 x=LD(u32,4,(8u+r3),4312847u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4312847u);}
r3=LD(u32,4,(8u+r3),4312851u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L41cf7e;
L41cf1f:steps+=1;

L41cf20:steps+=5;
r2=LD(u32,4,(20u+r4),4312864u);
ST(u32,4,(0u+r0),r2,4312868u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4312864u;goto out_flags;}goto L41cf20;}
L41cf2d:steps+=6;
{u32 x=LD(u32,4,r4,4312877u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4312878u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4312879u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4312880u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4312884u);r4+=12;goto out;}
L41cf37:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4312899u,4312894u);r4=p;pc=t;goto out;}
L41cf43:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,4312906u);
if(((sf^of)|zf))goto L41cf64;
L41cf4f:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4312918u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4312919u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4312920u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4312923u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4312929u,4312924u);r4=p;pc=t;goto out;}
L41cf61:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41cf64:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41cf7e;
L41cf6b:steps+=1;
goto L41cf70;
L41cf70:steps+=5;
r1=LD(u32,4,(20u+r4),4312944u);
ST(u32,4,(0u+r5),r1,4312948u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4312944u;goto out_flags;}goto L41cf70;}
L41cf7e:steps+=6;
{u32 x=LD(u32,4,r4,4312958u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4312959u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4312960u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4312961u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4312965u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41cf90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4312976u:goto L41cf90;
case 4313048u:goto L41cfd8;
case 4313070u:goto L41cfee;
case 4313093u:goto L41d005;
default:goto out_flags;}
L41cf90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4312976u);r4=p;}
{u32 x=7106808u,p=r4-4;ST(u32,4,p,x,4312978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4312983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4312989u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4312993u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313000u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4313005u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4313011u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4313013u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4313022u);
ST(u32,4,(32u+r4),0u,4313030u);
ST(u8,1,(16u+r4),0u,4313038u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4313048u,4313043u);r4=p;pc=t;goto out;}
L41cfd8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313052u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4313057u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4313070u,4313065u);r4=p;pc=t;goto out;}
L41cfee:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4313070u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4313079u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4313080u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4313093u,4313088u);r4=p;pc=t;goto out;}
L41d005:steps+=1;
X->fpc=4313093u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41d010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4313104u:goto L41d010;
case 4313176u:goto L41d058;
case 4313198u:goto L41d06e;
case 4313221u:goto L41d085;
default:goto out_flags;}
L41d010:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4313104u);r4=p;}
{u32 x=7106760u,p=r4-4;ST(u32,4,p,x,4313106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4313111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313117u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4313121u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313128u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4313133u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4313139u);r4=p;}
{u32 x=7308980u,p=r4-4;ST(u32,4,p,x,4313141u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4313150u);
ST(u32,4,(32u+r4),0u,4313158u);
ST(u8,1,(16u+r4),0u,4313166u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4313176u,4313171u);r4=p;pc=t;goto out;}
L41d058:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313180u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4313185u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4313198u,4313193u);r4=p;pc=t;goto out;}
L41d06e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4313198u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4313207u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4313208u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4313221u,4313216u);r4=p;pc=t;goto out;}
L41d085:steps+=1;
X->fpc=4313221u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41d090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4313232u:goto L41d090;
case 4313249u:goto L41d0a1;
case 4313253u:goto L41d0a5;
case 4313261u:goto L41d0ad;
case 4313274u:goto L41d0ba;
case 4313282u:goto L41d0c2;
case 4313287u:goto L41d0c7;
case 4313291u:goto L41d0cb;
case 4313297u:goto L41d0d1;
case 4313302u:goto L41d0d6;
case 4313309u:goto L41d0dd;
case 4313329u:goto L41d0f1;
case 4313334u:goto L41d0f6;
case 4313346u:goto L41d102;
case 4313351u:goto L41d107;
case 4313355u:goto L41d10b;
case 4313375u:goto L41d11f;
case 4313384u:goto L41d128;
case 4313387u:goto L41d12b;
case 4313390u:goto L41d12e;
default:goto out_flags;}
L41d090:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4313232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4313238u);r4=p;}
r0=LD(u32,4,(4u+r3),4313239u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4313246u);r4=p;}
if(!zf)goto L41d0a5;
L41d0a1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L41d0ad;
L41d0a5:steps+=3;
r6=LD(u32,4,(8u+r3),4313253u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L41d0ad:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,4313263u);
ST(u32,4,(8u+r7),r1,4313266u);
ST(u32,4,(12u+r7),r1,4313269u);
if(zf)goto L41d12e;
L41d0ba:steps+=2;
{u32 x=r6,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41d0c7;
L41d0c2:steps+=1;
{pc=4315840u;goto out_flags;}
L41d0c7:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41d0d6;
L41d0cb:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4313291u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4313297u,4313292u);r4=p;pc=t;goto out;}
L41d0d1:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L41d0dd;
L41d0d6:steps+=2;
r1=r6;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4313309u,4313304u);r4=p;pc=t;goto out;}
L41d0dd:steps+=7;
ST(u32,4,(4u+r7),r0,4313309u);
ST(u32,4,(8u+r7),r0,4313312u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4313318u);
r6=LD(u32,4,(8u+r3),4313321u);
{u32 x=LD(u32,4,(4u+r3),4313324u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41d0f6;
L41d0f1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4313334u,4313329u);r4=p;pc=t;goto out;}
L41d0f6:steps+=4;
r2=LD(u32,4,(4u+r3),4313334u);
{u32 x=r2,y=(LD(u32,4,(8u+r3),4313337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r2,4313340u);
if((cf|zf))goto L41d10b;
L41d102:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4313351u,4313346u);r4=p;pc=t;goto out;}
L41d107:steps+=1;
r2=LD(u32,4,(4u+r4),4313351u);
L41d10b:steps+=6;
r1=LD(u32,4,(4u+r7),4313355u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=(0u+(r6<<2));
r6=(0u+r0+(r1<<0));
if(zf)goto L41d12b;
L41d11f:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313375u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4313376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313377u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4313378u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4313384u,4313379u);r4=p;pc=t;goto out;}
L41d128:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41d12b:steps+=1;
ST(u32,4,(8u+r7),r6,4313387u);
L41d12e:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,4313392u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4313395u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4313396u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41d140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4313408u:goto L41d140;
case 4313434u:goto L41d15a;
case 4313438u:goto L41d15e;
case 4313446u:goto L41d166;
case 4313450u:goto L41d16a;
case 4313457u:goto L41d171;
case 4313462u:goto L41d176;
case 4313469u:goto L41d17d;
case 4313487u:goto L41d18f;
case 4313495u:goto L41d197;
case 4313519u:goto L41d1af;
case 4313527u:goto L41d1b7;
case 4313531u:goto L41d1bb;
case 4313545u:goto L41d1c9;
case 4313549u:goto L41d1cd;
case 4313554u:goto L41d1d2;
case 4313562u:goto L41d1da;
case 4313567u:goto L41d1df;
case 4313579u:goto L41d1eb;
case 4313584u:goto L41d1f0;
case 4313589u:goto L41d1f5;
case 4313603u:goto L41d203;
default:goto out_flags;}
L41d140:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4313411u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4313412u);r4=p;}
r3=r1;
r1=LD(u32,4,(4u+r3),4313415u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4313420u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4313421u);r4=p;}
r7=r0;
ST(u32,4,(16u+r4),0u,4313424u);
if(!zf)goto L41d15e;
L41d15a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L41d166;
L41d15e:steps+=3;
r0=LD(u32,4,(8u+r3),4313438u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L41d166:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41d1b7;
L41d16a:steps+=3;
r6=LD(u32,4,(8u+r3),4313450u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41d176;
L41d171:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4313462u,4313457u);r4=p;pc=t;goto out;}
L41d176:steps+=3;
r1=LD(u32,4,(4u+r3),4313462u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d197;
L41d17d:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4313471u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4313474u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4313475u);r4=p;}
r0=(28u+r4);
r1=r3;
{u32 t=4315280u,p=r4-4;ST(u32,4,p,4313487u,4313482u);r4=p;pc=t;goto out;}
L41d18f:steps+=6;
{u32 x=LD(u32,4,r4,4313487u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4313488u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4313489u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4313490u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4313494u);r4+=4;goto out;}
L41d197:steps+=10;
r0=LD(u32,4,(8u+r3),4313495u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4313503u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4313506u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4313507u);r4=p;}
r0=(28u+r4);
r1=r3;
{u32 t=4315280u,p=r4-4;ST(u32,4,p,4313519u,4313514u);r4=p;pc=t;goto out;}
L41d1af:steps+=6;
{u32 x=LD(u32,4,r4,4313519u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4313520u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4313521u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4313522u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4313526u);r4+=4;goto out;}
L41d1b7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d203;
L41d1bb:steps+=6;
r5=LD(u32,4,(8u+r3),4313531u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41d203;
L41d1c9:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41d1d2;
L41d1cd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4313554u,4313549u);r4=p;pc=t;goto out;}
L41d1d2:steps+=3;
r6=LD(u32,4,(4u+r3),4313554u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4313557u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41d1df;
L41d1da:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4313567u,4313562u);r4=p;pc=t;goto out;}
L41d1df:steps+=4;
ST(u32,4,(20u+r4),r6,4313567u);
r6=(0u+r6+(r7<<2));
{u32 x=r6,y=(LD(u32,4,(8u+r3),4313574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41d1f0;
L41d1eb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4313579u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41d1f5;
L41d1f0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4313589u,4313584u);r4=p;pc=t;goto out;}
L41d1f5:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4313589u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4313590u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4313591u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4313592u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313597u);r4=p;}
{u32 t=5344384u,p=r4-4;ST(u32,4,p,4313603u,4313598u);r4=p;pc=t;goto out;}
L41d203:steps+=6;
{u32 x=LD(u32,4,r4,4313603u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4313604u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4313605u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4313606u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4313610u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41d210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4313616u:goto L41d210;
case 4313624u:goto L41d218;
case 4313629u:goto L41d21d;
case 4313633u:goto L41d221;
case 4313640u:goto L41d228;
case 4313658u:goto L41d23a;
case 4313665u:goto L41d241;
default:goto out_flags;}
L41d210:steps+=2;
{u32 x=r6,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41d21d;
L41d218:steps+=1;
{pc=4315840u;goto out_flags;}
L41d21d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41d23a;
L41d221:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4313633u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4313640u,4313635u);r4=p;pc=t;goto out;}
L41d228:steps+=7;
ST(u32,4,(4u+r7),r0,4313640u);
ST(u32,4,(8u+r7),r0,4313643u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4313649u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4313657u);r4+=4;goto out;}
L41d23a:steps+=2;
r1=r6;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4313665u,4313660u);r4=p;pc=t;goto out;}
L41d241:steps+=6;
ST(u32,4,(4u+r7),r0,4313665u);
ST(u32,4,(8u+r7),r0,4313668u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4313674u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4313679u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41d250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4313680u:goto L41d250;
case 4313733u:goto L41d285;
case 4313768u:goto L41d2a8;
case 4313786u:goto L41d2ba;
case 4313809u:goto L41d2d1;
case 4313824u:goto L41d2e0;
case 4313832u:goto L41d2e8;
case 4313837u:goto L41d2ed;
case 4313846u:goto L41d2f6;
case 4313850u:goto L41d2fa;
case 4313861u:goto L41d305;
case 4313870u:goto L41d30e;
case 4313873u:goto L41d311;
case 4313881u:goto L41d319;
case 4313886u:goto L41d31e;
case 4313890u:goto L41d322;
case 4313894u:goto L41d326;
case 4313897u:goto L41d329;
case 4313904u:goto L41d330;
case 4313910u:goto L41d336;
case 4313914u:goto L41d33a;
case 4313924u:goto L41d344;
case 4313934u:goto L41d34e;
case 4313936u:goto L41d350;
case 4313948u:goto L41d35c;
case 4313954u:goto L41d362;
case 4313961u:goto L41d369;
case 4313968u:goto L41d370;
case 4313973u:goto L41d375;
case 4313985u:goto L41d381;
case 4313989u:goto L41d385;
case 4313998u:goto L41d38e;
case 4314001u:goto L41d391;
case 4314015u:goto L41d39f;
case 4314023u:goto L41d3a7;
case 4314028u:goto L41d3ac;
case 4314035u:goto L41d3b3;
case 4314039u:goto L41d3b7;
case 4314042u:goto L41d3ba;
case 4314060u:goto L41d3cc;
case 4314075u:goto L41d3db;
case 4314087u:goto L41d3e7;
case 4314096u:goto L41d3f0;
case 4314102u:goto L41d3f6;
case 4314111u:goto L41d3ff;
case 4314126u:goto L41d40e;
case 4314129u:goto L41d411;
case 4314135u:goto L41d417;
case 4314142u:goto L41d41e;
case 4314150u:goto L41d426;
case 4314158u:goto L41d42e;
case 4314173u:goto L41d43d;
case 4314176u:goto L41d440;
case 4314199u:goto L41d457;
case 4314201u:goto L41d459;
case 4314207u:goto L41d45f;
case 4314222u:goto L41d46e;
case 4314224u:goto L41d470;
case 4314230u:goto L41d476;
case 4314238u:goto L41d47e;
case 4314245u:goto L41d485;
case 4314249u:goto L41d489;
case 4314266u:goto L41d49a;
case 4314268u:goto L41d49c;
case 4314275u:goto L41d4a3;
case 4314291u:goto L41d4b3;
case 4314293u:goto L41d4b5;
case 4314315u:goto L41d4cb;
case 4314318u:goto L41d4ce;
case 4314328u:goto L41d4d8;
case 4314338u:goto L41d4e2;
case 4314344u:goto L41d4e8;
default:goto out_flags;}
L41d250:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4313680u);r4=p;}
{u32 x=7106712u,p=r4-4;ST(u32,4,p,x,4313682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4313687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313693u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4313697u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4313698u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4313699u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4313700u);r4=p;}
r0=LD(u32,4,(7721152u),4313701u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313708u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4313713u);
r5=LD(u32,4,(104u+r4),4313719u);
r0=LD(u32,4,(116u+r4),4313723u);
{u32 x=LD(u8,1,(21u+r0),4313727u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d2d1;
L41d285:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4313733u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4313737u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4313746u);
ST(u32,4,(48u+r4),r6,4313754u);
ST(u8,1,(32u+r4),0u,4313758u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4313768u,4313763u);r4=p;pc=t;goto out;}
L41d2a8:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4313772u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4313777u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4313786u,4313781u);r4=p;pc=t;goto out;}
L41d2ba:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4313786u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4313795u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4313796u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4313809u,4313804u);r4=p;pc=t;goto out;}
L41d2d1:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,4313815u);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,4313824u,4313819u);r4=p;pc=t;goto out;}
L41d2e0:steps+=3;
r0=LD(u32,4,(0u+r3),4313824u);
{u32 x=LD(u8,1,(21u+r0),4313826u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d2ed;
L41d2e8:steps+=2;
r7=LD(u32,4,(8u+r3),4313832u);
goto L41d305;
L41d2ed:steps+=3;
r2=LD(u32,4,(8u+r3),4313837u);
{u32 x=LD(u8,1,(21u+r2),4313840u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d2fa;
L41d2f6:steps+=2;
r7=r0;
goto L41d305;
L41d2fa:steps+=4;
r1=LD(u32,4,(116u+r4),4313850u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4313856u);
if(!zf)goto L41d375;
L41d305:steps+=3;
{u32 x=LD(u8,1,(21u+r7),4313861u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),4313865u);
if(!zf)goto L41d311;
L41d30e:steps+=1;
ST(u32,4,(4u+r7),r6,4313870u);
L41d311:steps+=3;
r0=LD(u32,4,(4u+r5),4313873u);
{u32 x=LD(u32,4,(4u+r0),4313876u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d31e;
L41d319:steps+=2;
ST(u32,4,(4u+r0),r7,4313881u);
goto L41d329;
L41d31e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4313886u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d326;
L41d322:steps+=2;
ST(u32,4,(0u+r6),r7,4313890u);
goto L41d329;
L41d326:steps+=1;
ST(u32,4,(8u+r6),r7,4313894u);
L41d329:steps+=3;
r2=LD(u32,4,(4u+r5),4313897u);
{u32 x=LD(u32,4,(0u+r2),4313900u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d350;
L41d330:steps+=2;
{u32 x=LD(u8,1,(21u+r7),4313904u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d33a;
L41d336:steps+=2;
r1=r6;
goto L41d34e;
L41d33a:steps+=4;
r0=LD(u32,4,(0u+r7),4313914u);
{u32 x=LD(u8,1,(21u+r0),4313916u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L41d34e;
L41d344:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4313926u);
{u32 x=LD(u8,1,(21u+r0),4313928u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4313924u;goto out_flags;}goto L41d344;}
L41d34e:steps+=1;
ST(u32,4,(0u+r2),r1,4313934u);
L41d350:steps+=4;
r3=LD(u32,4,(4u+r5),4313936u);
r0=LD(u32,4,(104u+r4),4313939u);
{u32 x=LD(u32,4,(8u+r3),4313943u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d3cc;
L41d35c:steps+=2;
{u32 x=LD(u8,1,(21u+r7),4313948u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d369;
L41d362:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4313956u);
goto L41d3cc;
L41d369:steps+=2;
r0=r7;
{u32 t=4315968u,p=r4-4;ST(u32,4,p,4313968u,4313963u);r4=p;pc=t;goto out;}
L41d370:steps+=2;
ST(u32,4,(8u+r3),r0,4313968u);
goto L41d3cc;
L41d375:steps+=5;
ST(u32,4,(4u+r0),r1,4313973u);
r2=LD(u32,4,(0u+r3),4313976u);
ST(u32,4,(0u+r1),r2,4313978u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4313980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d385;
L41d381:steps+=2;
r6=r1;
goto L41d39f;
L41d385:steps+=3;
{u32 x=LD(u8,1,(21u+r7),4313989u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4313993u);
if(!zf)goto L41d391;
L41d38e:steps+=1;
ST(u32,4,(4u+r7),r6,4313998u);
L41d391:steps+=5;
ST(u32,4,(0u+r6),r7,4314001u);
r0=LD(u32,4,(8u+r3),4314003u);
ST(u32,4,(8u+r1),r0,4314006u);
r2=LD(u32,4,(8u+r3),4314009u);
ST(u32,4,(4u+r2),r1,4314012u);
L41d39f:steps+=3;
r0=LD(u32,4,(4u+r5),4314015u);
{u32 x=LD(u32,4,(4u+r0),4314018u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d3ac;
L41d3a7:steps+=2;
ST(u32,4,(4u+r0),r1,4314023u);
goto L41d3ba;
L41d3ac:steps+=3;
r0=LD(u32,4,(4u+r3),4314028u);
{u32 x=LD(u32,4,(0u+r0),4314031u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d3b7;
L41d3b3:steps+=2;
ST(u32,4,(0u+r0),r1,4314035u);
goto L41d3ba;
L41d3b7:steps+=1;
ST(u32,4,(8u+r0),r1,4314039u);
L41d3ba:steps+=6;
r0=LD(u32,4,(4u+r3),4314042u);
ST(u32,4,(4u+r1),r0,4314045u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),4314048u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),4314051u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4314054u);
ST(u8,1,(20u+r3),((r0>>0)&255u),4314057u);
L41d3cc:steps+=4;
r0=LD(u32,4,(104u+r4),4314060u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),4314066u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d4ce;
L41d3db:steps+=3;
r1=LD(u32,4,(4u+r5),4314075u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4314078u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d4cb;
L41d3e7:steps+=2;
{u32 x=LD(u8,1,(20u+r7),4314087u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d4cb;
L41d3f0:steps+=3;
r1=LD(u32,4,(0u+r6),4314096u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d459;
L41d3f6:steps+=3;
r1=LD(u32,4,(8u+r6),4314102u);
{u32 x=LD(u8,1,(20u+r1),4314105u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d411;
L41d3ff:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),4314111u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314114u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,4314117u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,4314126u,4314121u);r4=p;pc=t;goto out;}
L41d40e:steps+=1;
r1=LD(u32,4,(8u+r6),4314126u);
L41d411:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4314129u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d489;
L41d417:steps+=3;
r2=LD(u32,4,(0u+r1),4314135u);
{u32 x=LD(u8,1,(20u+r2),4314137u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d426;
L41d41e:steps+=3;
r0=LD(u32,4,(8u+r1),4314142u);
{u32 x=LD(u8,1,(20u+r0),4314145u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d485;
L41d426:steps+=3;
r2=LD(u32,4,(8u+r1),4314150u);
{u32 x=LD(u8,1,(20u+r2),4314153u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d440;
L41d42e:steps+=5;
r0=LD(u32,4,(0u+r1),4314158u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4314160u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314163u);r4=p;}
ST(u8,1,(20u+r1),0u,4314164u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,4314173u,4314168u);r4=p;pc=t;goto out;}
L41d43d:steps+=1;
r1=LD(u32,4,(8u+r6),4314173u);
L41d440:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),4314176u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4314179u);
ST(u8,1,(20u+r6),((r3>>0)&255u),4314182u);
r0=LD(u32,4,(8u+r1),4314185u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314188u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),4314191u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,4314199u,4314194u);r4=p;pc=t;goto out;}
L41d457:steps+=1;
goto L41d4cb;
L41d459:steps+=2;
{u32 x=LD(u8,1,(20u+r1),4314201u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d470;
L41d45f:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),4314207u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314210u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,4314213u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,4314222u,4314217u);r4=p;pc=t;goto out;}
L41d46e:steps+=1;
r1=LD(u32,4,(0u+r6),4314222u);
L41d470:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4314224u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d489;
L41d476:steps+=3;
r2=LD(u32,4,(8u+r1),4314230u);
{u32 x=LD(u8,1,(20u+r2),4314233u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d49c;
L41d47e:steps+=3;
r0=LD(u32,4,(0u+r1),4314238u);
{u32 x=LD(u8,1,(20u+r0),4314240u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d49c;
L41d485:steps+=1;
ST(u8,1,(20u+r1),0u,4314245u);
L41d489:steps+=5;
r1=LD(u32,4,(4u+r5),4314249u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4314254u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4314257u);
if(!zf){if(steps>=X->end){pc=4314087u;goto out_flags;}goto L41d3e7;}
L41d49a:steps+=1;
goto L41d4cb;
L41d49c:steps+=3;
r2=LD(u32,4,(0u+r1),4314268u);
{u32 x=LD(u8,1,(20u+r2),4314270u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d4b5;
L41d4a3:steps+=5;
r0=LD(u32,4,(8u+r1),4314275u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4314278u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314281u);r4=p;}
ST(u8,1,(20u+r1),0u,4314282u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,4314291u,4314286u);r4=p;pc=t;goto out;}
L41d4b3:steps+=1;
r1=LD(u32,4,(0u+r6),4314291u);
L41d4b5:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),4314293u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4314296u);
ST(u8,1,(20u+r6),((r3>>0)&255u),4314299u);
r0=LD(u32,4,(0u+r1),4314302u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314304u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),4314307u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,4314315u,4314310u);r4=p;pc=t;goto out;}
L41d4cb:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),4314315u);
L41d4ce:steps+=3;
r1=LD(u32,4,(104u+r4),4314318u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4314322u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4314328u,4314323u);r4=p;pc=t;goto out;}
L41d4d8:steps+=4;
r0=LD(u32,4,(8u+r5),4314328u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41d4e8;
L41d4e2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4314341u);
L41d4e8:steps+=14;
r0=LD(u32,4,(108u+r4),4314344u);
r2=LD(u32,4,(112u+r4),4314348u);
r1=LD(u32,4,(116u+r4),4314352u);
ST(u32,4,(0u+r0),r2,4314356u);
ST(u32,4,(4u+r0),r1,4314358u);
r1=LD(u32,4,(88u+r4),4314361u);
ST(u32,4,(0u+X->fs),r1,4314365u);
{u32 x=LD(u32,4,r4,4314372u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4314373u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4314374u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4314375u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4314376u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4314380u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41d510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4314384u:goto L41d510;
case 4314437u:goto L41d545;
case 4314472u:goto L41d568;
case 4314490u:goto L41d57a;
case 4314513u:goto L41d591;
case 4314528u:goto L41d5a0;
case 4314536u:goto L41d5a8;
case 4314541u:goto L41d5ad;
case 4314550u:goto L41d5b6;
case 4314554u:goto L41d5ba;
case 4314565u:goto L41d5c5;
case 4314574u:goto L41d5ce;
case 4314577u:goto L41d5d1;
case 4314585u:goto L41d5d9;
case 4314590u:goto L41d5de;
case 4314594u:goto L41d5e2;
case 4314598u:goto L41d5e6;
case 4314601u:goto L41d5e9;
case 4314608u:goto L41d5f0;
case 4314614u:goto L41d5f6;
case 4314618u:goto L41d5fa;
case 4314628u:goto L41d604;
case 4314638u:goto L41d60e;
case 4314640u:goto L41d610;
case 4314652u:goto L41d61c;
case 4314658u:goto L41d622;
case 4314665u:goto L41d629;
case 4314672u:goto L41d630;
case 4314677u:goto L41d635;
case 4314689u:goto L41d641;
case 4314693u:goto L41d645;
case 4314702u:goto L41d64e;
case 4314705u:goto L41d651;
case 4314719u:goto L41d65f;
case 4314727u:goto L41d667;
case 4314732u:goto L41d66c;
case 4314739u:goto L41d673;
case 4314743u:goto L41d677;
case 4314746u:goto L41d67a;
case 4314764u:goto L41d68c;
case 4314779u:goto L41d69b;
case 4314791u:goto L41d6a7;
case 4314800u:goto L41d6b0;
case 4314806u:goto L41d6b6;
case 4314815u:goto L41d6bf;
case 4314830u:goto L41d6ce;
case 4314833u:goto L41d6d1;
case 4314839u:goto L41d6d7;
case 4314846u:goto L41d6de;
case 4314854u:goto L41d6e6;
case 4314862u:goto L41d6ee;
case 4314877u:goto L41d6fd;
case 4314880u:goto L41d700;
case 4314903u:goto L41d717;
case 4314905u:goto L41d719;
case 4314911u:goto L41d71f;
case 4314926u:goto L41d72e;
case 4314928u:goto L41d730;
case 4314934u:goto L41d736;
case 4314942u:goto L41d73e;
case 4314949u:goto L41d745;
case 4314953u:goto L41d749;
case 4314970u:goto L41d75a;
case 4314972u:goto L41d75c;
case 4314979u:goto L41d763;
case 4314995u:goto L41d773;
case 4314997u:goto L41d775;
case 4315019u:goto L41d78b;
case 4315022u:goto L41d78e;
case 4315032u:goto L41d798;
case 4315042u:goto L41d7a2;
case 4315048u:goto L41d7a8;
default:goto out_flags;}
L41d510:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4314384u);r4=p;}
{u32 x=7106664u,p=r4-4;ST(u32,4,p,x,4314386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4314391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4314397u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4314401u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4314403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4314404u);r4=p;}
r0=LD(u32,4,(7721152u),4314405u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4314412u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4314417u);
r5=LD(u32,4,(104u+r4),4314423u);
r0=LD(u32,4,(116u+r4),4314427u);
{u32 x=LD(u8,1,(17u+r0),4314431u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d591;
L41d545:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4314437u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4314441u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4314450u);
ST(u32,4,(48u+r4),r6,4314458u);
ST(u8,1,(32u+r4),0u,4314462u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4314472u,4314467u);r4=p;pc=t;goto out;}
L41d568:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4314476u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4314481u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4314490u,4314485u);r4=p;pc=t;goto out;}
L41d57a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4314490u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4314499u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4314500u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4314513u,4314508u);r4=p;pc=t;goto out;}
L41d591:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,4314519u);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,4314528u,4314523u);r4=p;pc=t;goto out;}
L41d5a0:steps+=3;
r0=LD(u32,4,(0u+r3),4314528u);
{u32 x=LD(u8,1,(17u+r0),4314530u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d5ad;
L41d5a8:steps+=2;
r7=LD(u32,4,(8u+r3),4314536u);
goto L41d5c5;
L41d5ad:steps+=3;
r2=LD(u32,4,(8u+r3),4314541u);
{u32 x=LD(u8,1,(17u+r2),4314544u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d5ba;
L41d5b6:steps+=2;
r7=r0;
goto L41d5c5;
L41d5ba:steps+=4;
r1=LD(u32,4,(116u+r4),4314554u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4314560u);
if(!zf)goto L41d635;
L41d5c5:steps+=3;
{u32 x=LD(u8,1,(17u+r7),4314565u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),4314569u);
if(!zf)goto L41d5d1;
L41d5ce:steps+=1;
ST(u32,4,(4u+r7),r6,4314574u);
L41d5d1:steps+=3;
r0=LD(u32,4,(4u+r5),4314577u);
{u32 x=LD(u32,4,(4u+r0),4314580u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d5de;
L41d5d9:steps+=2;
ST(u32,4,(4u+r0),r7,4314585u);
goto L41d5e9;
L41d5de:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4314590u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d5e6;
L41d5e2:steps+=2;
ST(u32,4,(0u+r6),r7,4314594u);
goto L41d5e9;
L41d5e6:steps+=1;
ST(u32,4,(8u+r6),r7,4314598u);
L41d5e9:steps+=3;
r2=LD(u32,4,(4u+r5),4314601u);
{u32 x=LD(u32,4,(0u+r2),4314604u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d610;
L41d5f0:steps+=2;
{u32 x=LD(u8,1,(17u+r7),4314608u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d5fa;
L41d5f6:steps+=2;
r1=r6;
goto L41d60e;
L41d5fa:steps+=4;
r0=LD(u32,4,(0u+r7),4314618u);
{u32 x=LD(u8,1,(17u+r0),4314620u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L41d60e;
L41d604:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4314630u);
{u32 x=LD(u8,1,(17u+r0),4314632u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4314628u;goto out_flags;}goto L41d604;}
L41d60e:steps+=1;
ST(u32,4,(0u+r2),r1,4314638u);
L41d610:steps+=4;
r3=LD(u32,4,(4u+r5),4314640u);
r0=LD(u32,4,(104u+r4),4314643u);
{u32 x=LD(u32,4,(8u+r3),4314647u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d68c;
L41d61c:steps+=2;
{u32 x=LD(u8,1,(17u+r7),4314652u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d629;
L41d622:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4314660u);
goto L41d68c;
L41d629:steps+=2;
r0=r7;
{u32 t=5646992u,p=r4-4;ST(u32,4,p,4314672u,4314667u);r4=p;pc=t;goto out;}
L41d630:steps+=2;
ST(u32,4,(8u+r3),r0,4314672u);
goto L41d68c;
L41d635:steps+=5;
ST(u32,4,(4u+r0),r1,4314677u);
r2=LD(u32,4,(0u+r3),4314680u);
ST(u32,4,(0u+r1),r2,4314682u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4314684u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d645;
L41d641:steps+=2;
r6=r1;
goto L41d65f;
L41d645:steps+=3;
{u32 x=LD(u8,1,(17u+r7),4314693u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4314697u);
if(!zf)goto L41d651;
L41d64e:steps+=1;
ST(u32,4,(4u+r7),r6,4314702u);
L41d651:steps+=5;
ST(u32,4,(0u+r6),r7,4314705u);
r0=LD(u32,4,(8u+r3),4314707u);
ST(u32,4,(8u+r1),r0,4314710u);
r2=LD(u32,4,(8u+r3),4314713u);
ST(u32,4,(4u+r2),r1,4314716u);
L41d65f:steps+=3;
r0=LD(u32,4,(4u+r5),4314719u);
{u32 x=LD(u32,4,(4u+r0),4314722u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d66c;
L41d667:steps+=2;
ST(u32,4,(4u+r0),r1,4314727u);
goto L41d67a;
L41d66c:steps+=3;
r0=LD(u32,4,(4u+r3),4314732u);
{u32 x=LD(u32,4,(0u+r0),4314735u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d677;
L41d673:steps+=2;
ST(u32,4,(0u+r0),r1,4314739u);
goto L41d67a;
L41d677:steps+=1;
ST(u32,4,(8u+r0),r1,4314743u);
L41d67a:steps+=6;
r0=LD(u32,4,(4u+r3),4314746u);
ST(u32,4,(4u+r1),r0,4314749u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r3),4314752u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r1),4314755u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),4314758u);
ST(u8,1,(16u+r3),((r0>>0)&255u),4314761u);
L41d68c:steps+=4;
r0=LD(u32,4,(104u+r4),4314764u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(16u+r0),4314770u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d78e;
L41d69b:steps+=3;
r1=LD(u32,4,(4u+r5),4314779u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4314782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d78b;
L41d6a7:steps+=2;
{u32 x=LD(u8,1,(16u+r7),4314791u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d78b;
L41d6b0:steps+=3;
r1=LD(u32,4,(0u+r6),4314800u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d719;
L41d6b6:steps+=3;
r1=LD(u32,4,(8u+r6),4314806u);
{u32 x=LD(u8,1,(16u+r1),4314809u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d6d1;
L41d6bf:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),4314815u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314818u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,4314821u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,4314830u,4314825u);r4=p;pc=t;goto out;}
L41d6ce:steps+=1;
r1=LD(u32,4,(8u+r6),4314830u);
L41d6d1:steps+=2;
{u32 x=LD(u8,1,(17u+r1),4314833u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d749;
L41d6d7:steps+=3;
r2=LD(u32,4,(0u+r1),4314839u);
{u32 x=LD(u8,1,(16u+r2),4314841u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d6e6;
L41d6de:steps+=3;
r0=LD(u32,4,(8u+r1),4314846u);
{u32 x=LD(u8,1,(16u+r0),4314849u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d745;
L41d6e6:steps+=3;
r2=LD(u32,4,(8u+r1),4314854u);
{u32 x=LD(u8,1,(16u+r2),4314857u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d700;
L41d6ee:steps+=5;
r0=LD(u32,4,(0u+r1),4314862u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4314864u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314867u);r4=p;}
ST(u8,1,(16u+r1),0u,4314868u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,4314877u,4314872u);r4=p;pc=t;goto out;}
L41d6fd:steps+=1;
r1=LD(u32,4,(8u+r6),4314877u);
L41d700:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),4314880u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),4314883u);
ST(u8,1,(16u+r6),((r3>>0)&255u),4314886u);
r0=LD(u32,4,(8u+r1),4314889u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314892u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),4314895u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,4314903u,4314898u);r4=p;pc=t;goto out;}
L41d717:steps+=1;
goto L41d78b;
L41d719:steps+=2;
{u32 x=LD(u8,1,(16u+r1),4314905u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d730;
L41d71f:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),4314911u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314914u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,4314917u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,4314926u,4314921u);r4=p;pc=t;goto out;}
L41d72e:steps+=1;
r1=LD(u32,4,(0u+r6),4314926u);
L41d730:steps+=2;
{u32 x=LD(u8,1,(17u+r1),4314928u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d749;
L41d736:steps+=3;
r2=LD(u32,4,(8u+r1),4314934u);
{u32 x=LD(u8,1,(16u+r2),4314937u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d75c;
L41d73e:steps+=3;
r0=LD(u32,4,(0u+r1),4314942u);
{u32 x=LD(u8,1,(16u+r0),4314944u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d75c;
L41d745:steps+=1;
ST(u8,1,(16u+r1),0u,4314949u);
L41d749:steps+=5;
r1=LD(u32,4,(4u+r5),4314953u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4314958u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4314961u);
if(!zf){if(steps>=X->end){pc=4314791u;goto out_flags;}goto L41d6a7;}
L41d75a:steps+=1;
goto L41d78b;
L41d75c:steps+=3;
r2=LD(u32,4,(0u+r1),4314972u);
{u32 x=LD(u8,1,(16u+r2),4314974u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d775;
L41d763:steps+=5;
r0=LD(u32,4,(8u+r1),4314979u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4314982u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4314985u);r4=p;}
ST(u8,1,(16u+r1),0u,4314986u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,4314995u,4314990u);r4=p;pc=t;goto out;}
L41d773:steps+=1;
r1=LD(u32,4,(0u+r6),4314995u);
L41d775:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),4314997u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),4315000u);
ST(u8,1,(16u+r6),((r3>>0)&255u),4315003u);
r0=LD(u32,4,(0u+r1),4315006u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4315008u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),4315011u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,4315019u,4315014u);r4=p;pc=t;goto out;}
L41d78b:steps+=1;
ST(u8,1,(16u+r7),((r3>>0)&255u),4315019u);
L41d78e:steps+=3;
r1=LD(u32,4,(104u+r4),4315022u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4315026u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4315032u,4315027u);r4=p;pc=t;goto out;}
L41d798:steps+=4;
r0=LD(u32,4,(8u+r5),4315032u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41d7a8;
L41d7a2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4315045u);
L41d7a8:steps+=14;
r0=LD(u32,4,(108u+r4),4315048u);
r2=LD(u32,4,(112u+r4),4315052u);
r1=LD(u32,4,(116u+r4),4315056u);
ST(u32,4,(0u+r0),r2,4315060u);
ST(u32,4,(4u+r0),r1,4315062u);
r1=LD(u32,4,(88u+r4),4315065u);
ST(u32,4,(0u+X->fs),r1,4315069u);
{u32 x=LD(u32,4,r4,4315076u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4315077u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4315078u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4315079u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4315080u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4315084u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41d7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4315088u:goto L41d7d0;
case 4315096u:goto L41d7d8;
case 4315101u:goto L41d7dd;
case 4315107u:goto L41d7e3;
case 4315112u:goto L41d7e8;
case 4315129u:goto L41d7f9;
case 4315134u:goto L41d7fe;
case 4315139u:goto L41d803;
case 4315160u:goto L41d818;
case 4315162u:goto L41d81a;
case 4315167u:goto L41d81f;
case 4315172u:goto L41d824;
case 4315193u:goto L41d839;
case 4315198u:goto L41d83e;
case 4315204u:goto L41d844;
case 4315215u:goto L41d84f;
case 4315248u:goto L41d870;
case 4315272u:goto L41d888;
default:goto out_flags;}
L41d7d0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d888;
L41d7d8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4315096u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d7e3;
L41d7dd:steps+=2;
{u32 x=LD(u32,4,(4u+r6),4315101u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d7e8;
L41d7e3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4315112u,4315107u);r4=p;pc=t;goto out;}
L41d7e8:steps+=8;
r0=LD(u32,4,(0u+r6),4315112u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4315114u);r4=p;}
r3=LD(u32,4,(8u+r0),4315115u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4315123u);r4=p;}
r5=LD(u32,4,(8u+r6),4315124u);
if(!(sf^of))goto L41d81a;
L41d7f9:steps+=2;
{u32 x=r3,y=(LD(u32,4,(8u+r0),4315129u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41d803;
L41d7fe:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4315139u,4315134u);r4=p;pc=t;goto out;}
L41d803:steps+=9;
r0=LD(u32,4,(4u+r6),4315139u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r7;
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41d83e;
L41d818:steps+=1;
goto L41d839;
L41d81a:steps+=2;
{u32 x=r3,y=(LD(u32,4,(8u+r0),4315162u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41d824;
L41d81f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4315172u,4315167u);r4=p;pc=t;goto out;}
L41d824:steps+=9;
r2=LD(u32,4,(4u+r6),4315172u);
r0=LD(u32,4,(0u+r6),4315175u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r0),4315189u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41d83e;
L41d839:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4315198u,4315193u);r4=p;pc=t;goto out;}
L41d83e:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4315200u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4315201u);r4+=4;r3=x;}
if(!(sf^of))goto L41d870;
L41d844:steps+=5;
r0=LD(u32,4,(8u+r6),4315204u);
r1=r7;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41d870;
L41d84f:steps+=13;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=4294967292u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r6),4315236u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4315236u);}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4315242u);
r0=r6;
{pc=LD(u32,4,r4,4315247u);r4+=4;goto out;}
L41d870:steps+=9;
r2=LD(u32,4,(8u+r6),4315248u);
r0=(0u+r2+(r7<<0));
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r6),4315263u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4315263u);}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4315269u);
L41d888:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4315274u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41d890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4315280u:goto L41d890;
case 4315302u:goto L41d8a6;
case 4315306u:goto L41d8aa;
case 4315316u:goto L41d8b4;
case 4315328u:goto L41d8c0;
case 4315332u:goto L41d8c4;
case 4315336u:goto L41d8c8;
case 4315344u:goto L41d8d0;
case 4315355u:goto L41d8db;
case 4315360u:goto L41d8e0;
case 4315364u:goto L41d8e4;
case 4315368u:goto L41d8e8;
case 4315376u:goto L41d8f0;
case 4315386u:goto L41d8fa;
case 4315401u:goto L41d909;
case 4315415u:goto L41d917;
case 4315421u:goto L41d91d;
case 4315425u:goto L41d921;
case 4315429u:goto L41d925;
case 4315437u:goto L41d92d;
case 4315443u:goto L41d933;
case 4315447u:goto L41d937;
case 4315451u:goto L41d93b;
case 4315459u:goto L41d943;
case 4315467u:goto L41d94b;
case 4315471u:goto L41d94f;
case 4315478u:goto L41d956;
case 4315483u:goto L41d95b;
case 4315490u:goto L41d962;
case 4315522u:goto L41d982;
case 4315531u:goto L41d98b;
case 4315538u:goto L41d992;
case 4315542u:goto L41d996;
case 4315556u:goto L41d9a4;
case 4315566u:goto L41d9ae;
case 4315582u:goto L41d9be;
case 4315585u:goto L41d9c1;
case 4315592u:goto L41d9c8;
case 4315596u:goto L41d9cc;
case 4315604u:goto L41d9d4;
case 4315610u:goto L41d9da;
case 4315616u:goto L41d9e0;
case 4315619u:goto L41d9e3;
case 4315648u:goto L41da00;
case 4315677u:goto L41da1d;
case 4315689u:goto L41da29;
case 4315703u:goto L41da37;
case 4315713u:goto L41da41;
case 4315729u:goto L41da51;
case 4315742u:goto L41da5e;
case 4315752u:goto L41da68;
case 4315767u:goto L41da77;
case 4315779u:goto L41da83;
case 4315797u:goto L41da95;
case 4315800u:goto L41da98;
case 4315813u:goto L41daa5;
case 4315826u:goto L41dab2;
default:goto out_flags;}
L41d890:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4315283u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),4315286u);
r0=LD(u32,4,(4u+r3),4315288u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4315293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4315294u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4315295u);r4=p;}
ST(u32,4,(20u+r4),r1,4315296u);
if(!zf)goto L41d8aa;
L41d8a6:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L41d8b4;
L41d8aa:steps+=4;
r1=LD(u32,4,(12u+r3),4315306u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L41d8b4:steps+=3;
r7=LD(u32,4,(28u+r4),4315316u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41dab2;
L41d8c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d8c8;
L41d8c4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41d8d0;
L41d8c8:steps+=3;
r1=LD(u32,4,(8u+r3),4315336u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L41d8d0:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41d8e0;
L41d8db:steps+=1;
{u32 t=4315840u,p=r4-4;ST(u32,4,p,4315360u,4315355u);r4=p;pc=t;goto out;}
L41d8e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d8e8;
L41d8e4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41d8f0;
L41d8e8:steps+=3;
r1=LD(u32,4,(8u+r3),4315368u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L41d8f0:steps+=3;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41da00;
L41d8fa:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41d917;
L41d909:steps+=3;
ST(u32,4,(16u+r4),0u,4315401u);
r2=LD(u32,4,(16u+r4),4315409u);
goto L41d91d;
L41d917:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4315417u);
L41d91d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d925;
L41d921:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41d92d;
L41d925:steps+=3;
r1=LD(u32,4,(8u+r3),4315429u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L41d92d:steps+=3;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41d94b;
L41d933:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d93b;
L41d937:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L41d943;
L41d93b:steps+=3;
r1=LD(u32,4,(8u+r3),4315451u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L41d943:steps+=3;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,4315461u);
r2=r1;
L41d94b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L41d95b;
L41d94f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4315471u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4315478u,4315473u);r4=p;pc=t;goto out;}
L41d956:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L41d962;
L41d95b:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4315490u,4315485u);r4=p;pc=t;goto out;}
L41d962:steps+=10;
r5=LD(u32,4,(36u+r4),4315490u);
r1=LD(u32,4,(4u+r3),4315494u);
r6=r0;
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r2=(0u+r0+(r6<<0));
ST(u32,4,(32u+r4),r2,4315516u);
if(zf)goto L41d992;
L41d982:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4315522u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4315523u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4315524u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4315525u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4315531u,4315526u);r4=p;pc=t;goto out;}
L41d98b:steps+=2;
r2=LD(u32,4,(48u+r4),4315531u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41d992:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L41d9a4;
L41d996:steps+=5;
r0=LD(u32,4,(20u+r4),4315542u);
r1=r7;
r7=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4315550u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 4315550u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(28u+r4),4315552u);
L41d9a4:steps+=4;
r0=LD(u32,4,(8u+r3),4315556u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(zf)goto L41d9c1;
L41d9ae:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4315570u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4315571u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4315572u);r4=p;}
r2=(0u+r2+(r7<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4315576u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4315582u,4315577u);r4=p;pc=t;goto out;}
L41d9be:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41d9c1:steps+=3;
r1=LD(u32,4,(4u+r3),4315585u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41d9cc;
L41d9c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L41d9d4;
L41d9cc:steps+=3;
r0=LD(u32,4,(8u+r3),4315596u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L41d9d4:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41d9e3;
L41d9da:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4315610u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4315616u,4315611u);r4=p;pc=t;goto out;}
L41d9e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41d9e3:steps+=12;
r0=LD(u32,4,(16u+r4),4315619u);
r1=(0u+r6+(r0<<2));
r2=(0u+r6+(r7<<2));
ST(u32,4,(12u+r3),r1,4315629u);
ST(u32,4,(8u+r3),r2,4315632u);
ST(u32,4,(4u+r3),r6,4315635u);
{u32 x=LD(u32,4,r4,4315638u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4315639u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4315640u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4315641u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4315645u);r4+=16;goto out;}
L41da00:steps+=9;
r5=LD(u32,4,(8u+r3),4315648u);
r6=LD(u32,4,(36u+r4),4315651u);
r0=r5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+(r7<<2));
ST(u32,4,(28u+r4),r0,4315671u);
if(!cf)goto L41da68;
L41da1d:steps+=4;
r1=(0u+r0+(r6<<0));
r0=r5;
r2=r6;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4315689u,4315684u);r4=p;pc=t;goto out;}
L41da29:steps+=6;
r2=LD(u32,4,(8u+r3),4315689u);
r1=r2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L41da41;
L41da37:steps+=4;
r0=LD(u32,4,(20u+r4),4315703u);
r1=r7;
r7=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4315711u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 4315711u;}LOAD_REGS;LOAD_FLAGS;
L41da41:steps+=6;
r0=LD(u32,4,(28u+r4),4315713u);
{u32 x=LD(u32,4,(8u+r3),4315717u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4315717u);}
r3=LD(u32,4,(8u+r3),4315720u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41dab2;
L41da51:steps+=5;
r2=LD(u32,4,(20u+r4),4315729u);
ST(u32,4,(0u+r6),r2,4315733u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4315729u;goto out_flags;}goto L41da51;}
L41da5e:steps+=6;
{u32 x=LD(u32,4,r4,4315742u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4315743u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4315744u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4315745u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4315749u);r4+=16;goto out;}
L41da68:steps+=6;
r7=r5;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r5;
r0=r5;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4315767u,4315762u);r4=p;pc=t;goto out;}
L41da77:steps+=5;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,4315774u);
if(((sf^of)|zf))goto L41da98;
L41da83:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4315786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4315787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4315788u);r4=p;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4315791u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4315797u,4315792u);r4=p;pc=t;goto out;}
L41da95:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41da98:steps+=5;
r0=LD(u32,4,(28u+r4),4315800u);
r1=(0u+r0+(r6<<0));
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L41dab2;
L41daa5:steps+=5;
r2=LD(u32,4,(20u+r4),4315813u);
ST(u32,4,(0u+r0),r2,4315817u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4315813u;goto out_flags;}goto L41daa5;}
L41dab2:steps+=6;
{u32 x=LD(u32,4,r4,4315826u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4315827u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4315828u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4315829u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4315833u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41dac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4315840u:goto L41dac0;
case 4315918u:goto L41db0e;
case 4315940u:goto L41db24;
case 4315963u:goto L41db3b;
default:goto out_flags;}
L41dac0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4315840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4315846u);r4=p;}
{u32 x=7106616u,p=r4-4;ST(u32,4,p,x,4315848u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4315853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4315859u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4315863u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4315870u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4315875u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4315881u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4315883u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4315892u);
ST(u32,4,(36u+r4),0u,4315900u);
ST(u8,1,(20u+r4),0u,4315908u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4315918u,4315913u);r4=p;pc=t;goto out;}
L41db0e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4315922u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4315927u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4315940u,4315935u);r4=p;pc=t;goto out;}
L41db24:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4315940u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4315949u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4315950u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4315963u,4315958u);r4=p;pc=t;goto out;}
L41db3b:steps+=1;
X->fpc=4315963u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41db40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4315968u:goto L41db40;
case 4315977u:goto L41db49;
case 4315984u:goto L41db50;
case 4315995u:goto L41db5b;
default:goto out_flags;}
L41db40:steps+=3;
r1=LD(u32,4,(8u+r0),4315968u);
{u32 x=LD(u8,1,(21u+r1),4315971u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41db5b;
L41db49:steps+=1;
r4=(0u+r4);
L41db50:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4315986u);
{u32 x=LD(u8,1,(21u+r1),4315989u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4315984u;goto out_flags;}goto L41db50;}
L41db5b:steps+=1;
{pc=LD(u32,4,r4,4315995u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41db60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4316000u:goto L41db60;
case 4316009u:goto L41db69;
case 4316014u:goto L41db6e;
case 4316017u:goto L41db71;
case 4316030u:goto L41db7e;
default:goto out_flags;}
L41db60:steps+=3;
{u32 x=LD(u32,4,(24u+r0),4316000u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r0),4316004u);
if(cf)goto L41db6e;
L41db69:steps+=2;
r0=LD(u32,4,(4u+r0),4316009u);
goto L41db71;
L41db6e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L41db71:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4316017u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316018u);r4=p;}
r0=LD(u32,4,(20u+r1),4316019u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316022u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4316023u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4316030u,4316025u);r4=p;pc=t;goto out;}
L41db7e:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4316037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41db90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4316048u:goto L41db90;
case 4316108u:goto L41dbcc;
case 4316115u:goto L41dbd3;
case 4316132u:goto L41dbe4;
case 4316151u:goto L41dbf7;
case 4316178u:goto L41dc12;
case 4316182u:goto L41dc16;
case 4316212u:goto L41dc34;
case 4316221u:goto L41dc3d;
case 4316234u:goto L41dc4a;
case 4316264u:goto L41dc68;
case 4316273u:goto L41dc71;
case 4316286u:goto L41dc7e;
case 4316323u:goto L41dca3;
case 4316334u:goto L41dcae;
case 4316344u:goto L41dcb8;
case 4316347u:goto L41dcbb;
case 4316369u:goto L41dcd1;
case 4316379u:goto L41dcdb;
case 4316382u:goto L41dcde;
case 4316384u:goto L41dce0;
default:goto out_flags;}
L41db90:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4316048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4316054u);r4=p;}
{u32 x=7202571u,p=r4-4;ST(u32,4,p,x,4316056u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4316061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316067u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4316071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4316072u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4316073u);r4=p;}
r0=LD(u32,4,(7721152u),4316074u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316081u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4316086u);
r7=r1;
r0=LD(u32,4,(8u+r5),4316094u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4316099u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41dce0;
L41dbcc:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4316108u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4316115u,4316110u);r4=p;pc=t;goto out;}
L41dbd3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4316120u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,4316126u);
if(zf)goto L41dc12;
L41dbe4:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4316136u);
ST(u32,4,(20u+r4),r6,4316142u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4316151u,4316146u);r4=p;pc=t;goto out;}
L41dbf7:steps+=8;
r0=LD(u32,4,(12u+r5),4316151u);
r1=LD(u32,4,(16u+r5),4316154u);
ST(u32,4,(0u+r6),7309556u,4316157u);
ST(u32,4,(8u+r6),r0,4316163u);
ST(u32,4,(12u+r6),r1,4316166u);
ST(u32,4,(16u+r6),r3,4316169u);
ST(u32,4,(20u+r4),r6,4316172u);
goto L41dc16;
L41dc12:steps+=1;
ST(u32,4,(20u+r4),r3,4316178u);
L41dc16:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4316182u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4316197u);
ST(u32,4,(76u+r4),r3,4316201u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4316205u);
r2=(1u+r0);
L41dc34:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4316212u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4316212u;goto out_flags;}goto L41dc34;}
L41dc3d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316223u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4316224u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4316234u,4316229u);r4=p;pc=t;goto out;}
L41dc4a:steps+=8;
r7=LD(u32,4,(8u+r5),4316234u);
ST(u32,4,(96u+r4),1u,4316237u);
r1=LD(u32,4,(0u+r7),4316245u);
r0=r1;
ST(u32,4,(52u+r4),r6,4316249u);
ST(u32,4,(48u+r4),r3,4316253u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4316257u);
r6=(1u+r0);
L41dc68:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4316264u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4316264u;goto out_flags;}goto L41dc68;}
L41dc71:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316275u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4316276u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4316286u,4316281u);r4=p;pc=t;goto out;}
L41dc7e:steps+=11;
ST(u8,1,(96u+r4),2u,4316286u);
r2=LD(u32,4,(20u+r4),4316291u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4316295u);r4=p;}
r2=LD(u32,4,(7893980u),4316296u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4316302u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316311u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4316316u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4316317u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4316323u,4316318u);r4=p;pc=t;goto out;}
L41dca3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4316328u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41dcbb;
L41dcae:steps+=3;
r0=LD(u32,4,(32u+r4),4316334u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316338u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4316344u,4316339u);r4=p;pc=t;goto out;}
L41dcb8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41dcbb:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4316347u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4316351u);
ST(u32,4,(48u+r4),r3,4316359u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4316363u);
if(cf)goto L41dcde;
L41dcd1:steps+=3;
r1=LD(u32,4,(60u+r4),4316369u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4316373u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4316379u,4316374u);r4=p;pc=t;goto out;}
L41dcdb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41dcde:steps+=1;
r0=r7;
L41dce0:steps+=9;
r1=LD(u32,4,(88u+r4),4316384u);
ST(u32,4,(0u+X->fs),r1,4316388u);
{u32 x=LD(u32,4,r4,4316395u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4316396u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4316397u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4316398u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4316401u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4316402u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41dd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4316416u:goto L41dd00;
case 4316473u:goto L41dd39;
case 4316480u:goto L41dd40;
case 4316497u:goto L41dd51;
case 4316516u:goto L41dd64;
case 4316543u:goto L41dd7f;
case 4316547u:goto L41dd83;
case 4316579u:goto L41dda3;
case 4316588u:goto L41ddac;
case 4316605u:goto L41ddbd;
case 4316640u:goto L41dde0;
case 4316649u:goto L41dde9;
case 4316662u:goto L41ddf6;
case 4316698u:goto L41de1a;
case 4316709u:goto L41de25;
case 4316719u:goto L41de2f;
case 4316722u:goto L41de32;
case 4316744u:goto L41de48;
case 4316754u:goto L41de52;
case 4316757u:goto L41de55;
case 4316760u:goto L41de58;
default:goto out_flags;}
L41dd00:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4316416u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4316422u);r4=p;}
{u32 x=7202507u,p=r4-4;ST(u32,4,p,x,4316424u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4316429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316435u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4316439u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4316440u);r4=p;}
r0=LD(u32,4,(7721152u),4316441u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316448u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4316453u);
r0=LD(u32,4,(8u+r5),4316459u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4316464u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41de58;
L41dd39:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4316473u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4316480u,4316475u);r4=p;pc=t;goto out;}
L41dd40:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4316485u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4316491u);
if(zf)goto L41dd7f;
L41dd51:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,4316501u);
ST(u32,4,(12u+r4),r6,4316507u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4316516u,4316511u);r4=p;pc=t;goto out;}
L41dd64:steps+=8;
r0=LD(u32,4,(12u+r5),4316516u);
r1=LD(u32,4,(16u+r5),4316519u);
ST(u32,4,(0u+r6),7309568u,4316522u);
ST(u32,4,(8u+r6),r0,4316528u);
ST(u32,4,(12u+r6),r1,4316531u);
ST(u32,4,(16u+r6),r3,4316534u);
ST(u32,4,(12u+r4),r6,4316537u);
goto L41dd83;
L41dd7f:steps+=1;
ST(u32,4,(12u+r4),r3,4316543u);
L41dd83:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4316547u);
r0=7306596u;
ST(u32,4,(72u+r4),15u,4316560u);
ST(u32,4,(68u+r4),r3,4316568u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4316572u);
r2=(1u+r0);
L41dda3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4316579u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4316579u;goto out_flags;}goto L41dda3;}
L41ddac:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316590u);r4=p;}
{u32 x=7306596u,p=r4-4;ST(u32,4,p,x,4316591u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4316605u,4316600u);r4=p;pc=t;goto out;}
L41ddbd:steps+=9;
r2=LD(u32,4,(8u+r5),4316605u);
ST(u32,4,(88u+r4),1u,4316608u);
r1=LD(u32,4,(0u+r2),4316616u);
r0=r1;
ST(u32,4,(44u+r4),15u,4316620u);
ST(u32,4,(40u+r4),r3,4316628u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4316632u);
r6=(1u+r0);

L41dde0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4316640u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4316640u;goto out_flags;}goto L41dde0;}
L41dde9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316651u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4316652u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4316662u,4316657u);r4=p;pc=t;goto out;}
L41ddf6:steps+=11;
ST(u8,1,(88u+r4),2u,4316662u);
r0=LD(u32,4,(12u+r4),4316667u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316671u);r4=p;}
r0=LD(u32,4,(7893980u),4316672u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4316677u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4316686u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4316691u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316692u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4316698u,4316693u);r4=p;pc=t;goto out;}
L41de1a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4316703u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41de32;
L41de25:steps+=3;
r1=LD(u32,4,(24u+r4),4316709u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4316713u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4316719u,4316714u);r4=p;pc=t;goto out;}
L41de2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41de32:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4316722u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4316726u);
ST(u32,4,(40u+r4),r3,4316734u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4316738u);
if(cf)goto L41de55;
L41de48:steps+=3;
r2=LD(u32,4,(52u+r4),4316744u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4316748u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4316754u,4316749u);r4=p;pc=t;goto out;}
L41de52:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41de55:steps+=1;
r0=LD(u32,4,(8u+r5),4316757u);
L41de58:steps+=8;
r1=LD(u32,4,(80u+r4),4316760u);
ST(u32,4,(0u+X->fs),r1,4316764u);
{u32 x=LD(u32,4,r4,4316771u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4316772u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4316773u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4316776u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4316777u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41de70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4316784u:goto L41de70;
case 4316844u:goto L41deac;
case 4316851u:goto L41deb3;
case 4316868u:goto L41dec4;
case 4316887u:goto L41ded7;
case 4316914u:goto L41def2;
case 4316918u:goto L41def6;
case 4316948u:goto L41df14;
case 4316957u:goto L41df1d;
case 4316970u:goto L41df2a;
case 4317000u:goto L41df48;
case 4317009u:goto L41df51;
case 4317022u:goto L41df5e;
case 4317059u:goto L41df83;
case 4317070u:goto L41df8e;
case 4317080u:goto L41df98;
case 4317083u:goto L41df9b;
case 4317105u:goto L41dfb1;
case 4317115u:goto L41dfbb;
case 4317118u:goto L41dfbe;
case 4317120u:goto L41dfc0;
default:goto out_flags;}
L41de70:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4316784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4316790u);r4=p;}
{u32 x=7202443u,p=r4-4;ST(u32,4,p,x,4316792u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4316797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316803u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4316807u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4316808u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4316809u);r4=p;}
r0=LD(u32,4,(7721152u),4316810u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316817u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4316822u);
r7=r1;
r0=LD(u32,4,(8u+r5),4316830u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4316835u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41dfc0;
L41deac:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4316844u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4316851u,4316846u);r4=p;pc=t;goto out;}
L41deb3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4316856u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,4316862u);
if(zf)goto L41def2;
L41dec4:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4316872u);
ST(u32,4,(20u+r4),r6,4316878u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4316887u,4316882u);r4=p;pc=t;goto out;}
L41ded7:steps+=8;
r0=LD(u32,4,(12u+r5),4316887u);
r1=LD(u32,4,(16u+r5),4316890u);
ST(u32,4,(0u+r6),7309580u,4316893u);
ST(u32,4,(8u+r6),r0,4316899u);
ST(u32,4,(12u+r6),r1,4316902u);
ST(u32,4,(16u+r6),r3,4316905u);
ST(u32,4,(20u+r4),r6,4316908u);
goto L41def6;
L41def2:steps+=1;
ST(u32,4,(20u+r4),r3,4316914u);
L41def6:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4316918u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4316933u);
ST(u32,4,(76u+r4),r3,4316937u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4316941u);
r2=(1u+r0);
L41df14:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4316948u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4316948u;goto out_flags;}goto L41df14;}
L41df1d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4316959u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4316960u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4316970u,4316965u);r4=p;pc=t;goto out;}
L41df2a:steps+=8;
r7=LD(u32,4,(8u+r5),4316970u);
ST(u32,4,(96u+r4),1u,4316973u);
r1=LD(u32,4,(0u+r7),4316981u);
r0=r1;
ST(u32,4,(52u+r4),r6,4316985u);
ST(u32,4,(48u+r4),r3,4316989u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4316993u);
r6=(1u+r0);
L41df48:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4317000u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4317000u;goto out_flags;}goto L41df48;}
L41df51:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317011u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4317012u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4317022u,4317017u);r4=p;pc=t;goto out;}
L41df5e:steps+=11;
ST(u8,1,(96u+r4),2u,4317022u);
r2=LD(u32,4,(20u+r4),4317027u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4317031u);r4=p;}
r2=LD(u32,4,(7893980u),4317032u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4317038u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317047u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4317052u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4317053u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4317059u,4317054u);r4=p;pc=t;goto out;}
L41df83:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4317064u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41df9b;
L41df8e:steps+=3;
r0=LD(u32,4,(32u+r4),4317070u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317074u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4317080u,4317075u);r4=p;pc=t;goto out;}
L41df98:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41df9b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4317083u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4317087u);
ST(u32,4,(48u+r4),r3,4317095u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4317099u);
if(cf)goto L41dfbe;
L41dfb1:steps+=3;
r1=LD(u32,4,(60u+r4),4317105u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4317109u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4317115u,4317110u);r4=p;pc=t;goto out;}
L41dfbb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41dfbe:steps+=1;
r0=r7;
L41dfc0:steps+=9;
r1=LD(u32,4,(88u+r4),4317120u);
ST(u32,4,(0u+X->fs),r1,4317124u);
{u32 x=LD(u32,4,r4,4317131u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4317132u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4317133u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4317134u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4317137u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4317138u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41dfe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4317152u:goto L41dfe0;
case 4317209u:goto L41e019;
case 4317216u:goto L41e020;
case 4317233u:goto L41e031;
case 4317252u:goto L41e044;
case 4317279u:goto L41e05f;
case 4317283u:goto L41e063;
case 4317315u:goto L41e083;
case 4317324u:goto L41e08c;
case 4317341u:goto L41e09d;
case 4317376u:goto L41e0c0;
case 4317385u:goto L41e0c9;
case 4317398u:goto L41e0d6;
case 4317434u:goto L41e0fa;
case 4317445u:goto L41e105;
case 4317455u:goto L41e10f;
case 4317458u:goto L41e112;
case 4317480u:goto L41e128;
case 4317490u:goto L41e132;
case 4317493u:goto L41e135;
case 4317496u:goto L41e138;
default:goto out_flags;}
L41dfe0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4317152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4317158u);r4=p;}
{u32 x=7202379u,p=r4-4;ST(u32,4,p,x,4317160u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4317165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317171u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4317175u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4317176u);r4=p;}
r0=LD(u32,4,(7721152u),4317177u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317184u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4317189u);
r0=LD(u32,4,(8u+r5),4317195u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4317200u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e138;
L41e019:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4317209u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4317216u,4317211u);r4=p;pc=t;goto out;}
L41e020:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4317221u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4317227u);
if(zf)goto L41e05f;
L41e031:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,4317237u);
ST(u32,4,(12u+r4),r6,4317243u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4317252u,4317247u);r4=p;pc=t;goto out;}
L41e044:steps+=8;
r0=LD(u32,4,(12u+r5),4317252u);
r1=LD(u32,4,(16u+r5),4317255u);
ST(u32,4,(0u+r6),7309592u,4317258u);
ST(u32,4,(8u+r6),r0,4317264u);
ST(u32,4,(12u+r6),r1,4317267u);
ST(u32,4,(16u+r6),r3,4317270u);
ST(u32,4,(12u+r4),r6,4317273u);
goto L41e063;
L41e05f:steps+=1;
ST(u32,4,(12u+r4),r3,4317279u);
L41e063:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4317283u);
r0=7306628u;
ST(u32,4,(72u+r4),15u,4317296u);
ST(u32,4,(68u+r4),r3,4317304u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4317308u);
r2=(1u+r0);
L41e083:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4317315u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4317315u;goto out_flags;}goto L41e083;}
L41e08c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317326u);r4=p;}
{u32 x=7306628u,p=r4-4;ST(u32,4,p,x,4317327u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4317341u,4317336u);r4=p;pc=t;goto out;}
L41e09d:steps+=9;
r2=LD(u32,4,(8u+r5),4317341u);
ST(u32,4,(88u+r4),1u,4317344u);
r1=LD(u32,4,(0u+r2),4317352u);
r0=r1;
ST(u32,4,(44u+r4),15u,4317356u);
ST(u32,4,(40u+r4),r3,4317364u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4317368u);
r6=(1u+r0);

L41e0c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4317376u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4317376u;goto out_flags;}goto L41e0c0;}
L41e0c9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317387u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4317388u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4317398u,4317393u);r4=p;pc=t;goto out;}
L41e0d6:steps+=11;
ST(u8,1,(88u+r4),2u,4317398u);
r0=LD(u32,4,(12u+r4),4317403u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317407u);r4=p;}
r0=LD(u32,4,(7893980u),4317408u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4317413u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4317422u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4317427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317428u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4317434u,4317429u);r4=p;pc=t;goto out;}
L41e0fa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4317439u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41e112;
L41e105:steps+=3;
r1=LD(u32,4,(24u+r4),4317445u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4317449u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4317455u,4317450u);r4=p;pc=t;goto out;}
L41e10f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e112:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4317458u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4317462u);
ST(u32,4,(40u+r4),r3,4317470u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4317474u);
if(cf)goto L41e135;
L41e128:steps+=3;
r2=LD(u32,4,(52u+r4),4317480u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4317484u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4317490u,4317485u);r4=p;pc=t;goto out;}
L41e132:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e135:steps+=1;
r0=LD(u32,4,(8u+r5),4317493u);
L41e138:steps+=8;
r1=LD(u32,4,(80u+r4),4317496u);
ST(u32,4,(0u+X->fs),r1,4317500u);
{u32 x=LD(u32,4,r4,4317507u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4317508u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4317509u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4317512u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4317513u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f41e150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4317520u:goto L41e150;
case 4317580u:goto L41e18c;
case 4317587u:goto L41e193;
case 4317604u:goto L41e1a4;
case 4317623u:goto L41e1b7;
case 4317650u:goto L41e1d2;
case 4317654u:goto L41e1d6;
case 4317684u:goto L41e1f4;
case 4317693u:goto L41e1fd;
case 4317706u:goto L41e20a;
case 4317736u:goto L41e228;
case 4317745u:goto L41e231;
case 4317758u:goto L41e23e;
case 4317795u:goto L41e263;
case 4317806u:goto L41e26e;
case 4317816u:goto L41e278;
case 4317819u:goto L41e27b;
case 4317841u:goto L41e291;
case 4317851u:goto L41e29b;
case 4317854u:goto L41e29e;
case 4317856u:goto L41e2a0;
default:goto out_flags;}
L41e150:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4317520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4317526u);r4=p;}
{u32 x=7202315u,p=r4-4;ST(u32,4,p,x,4317528u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4317533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317539u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4317543u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4317544u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4317545u);r4=p;}
r0=LD(u32,4,(7721152u),4317546u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317553u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4317558u);
r7=r1;
r0=LD(u32,4,(8u+r5),4317566u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4317571u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41e2a0;
L41e18c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4317580u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4317587u,4317582u);r4=p;pc=t;goto out;}
L41e193:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4317592u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,4317598u);
if(zf)goto L41e1d2;
L41e1a4:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4317608u);
ST(u32,4,(20u+r4),r6,4317614u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4317623u,4317618u);r4=p;pc=t;goto out;}
L41e1b7:steps+=8;
r0=LD(u32,4,(12u+r5),4317623u);
r1=LD(u32,4,(16u+r5),4317626u);
ST(u32,4,(0u+r6),7309604u,4317629u);
ST(u32,4,(8u+r6),r0,4317635u);
ST(u32,4,(12u+r6),r1,4317638u);
ST(u32,4,(16u+r6),r3,4317641u);
ST(u32,4,(20u+r4),r6,4317644u);
goto L41e1d6;
L41e1d2:steps+=1;
ST(u32,4,(20u+r4),r3,4317650u);
L41e1d6:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4317654u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4317669u);
ST(u32,4,(76u+r4),r3,4317673u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4317677u);
r2=(1u+r0);
L41e1f4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4317684u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4317684u;goto out_flags;}goto L41e1f4;}
L41e1fd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317695u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4317696u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4317706u,4317701u);r4=p;pc=t;goto out;}
L41e20a:steps+=8;
r7=LD(u32,4,(8u+r5),4317706u);
ST(u32,4,(96u+r4),1u,4317709u);
r1=LD(u32,4,(0u+r7),4317717u);
r0=r1;
ST(u32,4,(52u+r4),r6,4317721u);
ST(u32,4,(48u+r4),r3,4317725u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4317729u);
r6=(1u+r0);
L41e228:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4317736u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4317736u;goto out_flags;}goto L41e228;}
L41e231:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317747u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4317748u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4317758u,4317753u);r4=p;pc=t;goto out;}
L41e23e:steps+=11;
ST(u8,1,(96u+r4),2u,4317758u);
r2=LD(u32,4,(20u+r4),4317763u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4317767u);r4=p;}
r2=LD(u32,4,(7893980u),4317768u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4317774u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317783u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4317788u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4317789u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4317795u,4317790u);r4=p;pc=t;goto out;}
L41e263:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4317800u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41e27b;
L41e26e:steps+=3;
r0=LD(u32,4,(32u+r4),4317806u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4317810u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4317816u,4317811u);r4=p;pc=t;goto out;}
L41e278:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e27b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4317819u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4317823u);
ST(u32,4,(48u+r4),r3,4317831u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4317835u);
if(cf)goto L41e29e;
L41e291:steps+=3;
r1=LD(u32,4,(60u+r4),4317841u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4317845u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4317851u,4317846u);r4=p;pc=t;goto out;}
L41e29b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41e29e:steps+=1;
r0=r7;
L41e2a0:steps+=9;
r1=LD(u32,4,(88u+r4),4317856u);
ST(u32,4,(0u+X->fs),r1,4317860u);
{u32 x=LD(u32,4,r4,4317867u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4317868u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4317869u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4317870u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4317873u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4317874u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
