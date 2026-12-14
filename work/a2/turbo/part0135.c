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
u32 a2_f652750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6629200u:goto L652750;
case 6629231u:goto L65276f;
case 6629240u:goto L652778;
default:goto out_flags;}
L652750:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6629200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6629209u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6629212u);
r1=LD(u32,4,(0u+r0),6629215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6629217u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6629218u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6629219u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6629220u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6629225u);r4=p;}
{u32 t=6636272u,p=r4-4;ST(u32,4,p,6629231u,6629226u);r4=p;pc=t;goto out;}
L65276f:steps+=3;
r1=LD(u32,4,(4u+r7),6629231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6629234u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6629240u,6629235u);r4=p;pc=t;goto out;}
L652778:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6629245u);
ST(u32,4,(8u+r7),r0,6629248u);
{u32 x=LD(u32,4,r4,6629251u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6629254u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6629255u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f652790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6629264u:goto L652790;
case 6629283u:goto L6527a3;
case 6629294u:goto L6527ae;
case 6629303u:goto L6527b7;
case 6629317u:goto L6527c5;
case 6629326u:goto L6527ce;
case 6629329u:goto L6527d1;
case 6629344u:goto L6527e0;
case 6629354u:goto L6527ea;
default:goto out_flags;}
L652790:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6629264u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6629265u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6629266u);r4=p;}
r6=LD(u32,4,(16u+r4),6629267u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(37u+r6),6629273u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6629276u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L6527ea;
L6527a3:steps+=4;
r0=LD(u32,4,(8u+r7),6629283u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6629286u);r4=p;}
r1=r5;
{u32 t=6629264u,p=r4-4;ST(u32,4,p,6629294u,6629289u);r4=p;pc=t;goto out;}
L6527ae:steps+=4;
r0=LD(u32,4,(20u+r6),6629294u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),6629299u);
if(zf)goto L6527d1;
L6527b7:steps+=5;
r1=LD(u32,4,(20u+r4),6629303u);
r2=LD(u32,4,(24u+r6),6629307u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6629310u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6629311u);r4=p;}
{u32 t=4512848u,p=r4-4;ST(u32,4,p,6629317u,6629312u);r4=p;pc=t;goto out;}
L6527c5:steps+=3;
r0=LD(u32,4,(20u+r6),6629317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6629320u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6629326u,6629321u);r4=p;pc=t;goto out;}
L6527ce:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6527d1:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6629329u);r4=p;}
ST(u32,4,(20u+r6),r3,6629330u);
ST(u32,4,(24u+r6),r3,6629333u);
ST(u32,4,(28u+r6),r3,6629336u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6629344u,6629339u);r4=p;pc=t;goto out;}
L6527e0:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(37u+r7),6629347u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=6629283u;goto out_flags;}goto L6527a3;}
L6527ea:steps+=5;
{u32 x=LD(u32,4,r4,6629354u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6629355u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6629356u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6629357u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6629358u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f652800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6629376u:goto L652800;
case 6629425u:goto L652831;
case 6629460u:goto L652854;
case 6629478u:goto L652866;
case 6629501u:goto L65287d;
case 6629516u:goto L65288c;
case 6629533u:goto L65289d;
case 6629546u:goto L6528aa;
case 6629553u:goto L6528b1;
case 6629562u:goto L6528ba;
case 6629566u:goto L6528be;
case 6629577u:goto L6528c9;
case 6629580u:goto L6528cc;
case 6629598u:goto L6528de;
case 6629600u:goto L6528e0;
case 6629609u:goto L6528e9;
case 6629618u:goto L6528f2;
case 6629643u:goto L65290b;
case 6629648u:goto L652910;
case 6629656u:goto L652918;
case 6629684u:goto L652934;
case 6629686u:goto L652936;
case 6629694u:goto L65293e;
case 6629716u:goto L652954;
case 6629720u:goto L652958;
case 6629728u:goto L652960;
case 6629766u:goto L652986;
case 6629769u:goto L652989;
case 6629783u:goto L652997;
case 6629788u:goto L65299c;
case 6629795u:goto L6529a3;
case 6629799u:goto L6529a7;
case 6629802u:goto L6529aa;
case 6629807u:goto L6529af;
case 6629823u:goto L6529bf;
default:goto out_flags;}
L652800:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6629376u);r4=p;}
{u32 x=7108056u,p=r4-4;ST(u32,4,p,x,6629378u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6629383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6629389u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6629393u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6629394u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6629395u);r4=p;}
r0=LD(u32,4,(7721152u),6629396u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6629403u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6629408u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),6629416u),y=(178956969u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65287d;
L652831:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6629425u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,6629429u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6629438u);
ST(u32,4,(48u+r4),r6,6629446u);
ST(u8,1,(32u+r4),0u,6629450u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6629460u,6629455u);r4=p;pc=t;goto out;}
L652854:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6629464u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6629469u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6629478u,6629473u);r4=p;pc=t;goto out;}
L652866:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6629478u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6629487u);r4=p;}
ST(u32,4,(56u+r4),7231132u,6629488u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6629501u,6629496u);r4=p;pc=t;goto out;}
L65287d:steps+=6;
r0=LD(u32,4,(4u+r7),6629501u);
r1=LD(u32,4,(116u+r4),6629504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6629508u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6629509u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6629510u);r4=p;}
{u32 t=6637040u,p=r4-4;ST(u32,4,p,6629516u,6629511u);r4=p;pc=t;goto out;}
L65288c:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),6629518u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6629526u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6629526u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6528aa;
L65289d:steps+=5;
ST(u32,4,(4u+r0),r5,6629533u);
r2=LD(u32,4,(4u+r7),6629536u);
ST(u32,4,(0u+r2),r5,6629539u);
r0=LD(u32,4,(4u+r7),6629541u);
goto L6528c9;
L6528aa:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6629546u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6528be;
L6528b1:steps+=4;
ST(u32,4,(0u+r6),r5,6629553u);
r0=LD(u32,4,(4u+r7),6629555u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6629558u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6528cc;
L6528ba:steps+=2;
ST(u32,4,(0u+r0),r5,6629562u);
goto L6528cc;
L6528be:steps+=4;
ST(u32,4,(8u+r6),r5,6629566u);
r0=LD(u32,4,(4u+r7),6629569u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6629572u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6528cc;
L6528c9:steps+=1;
ST(u32,4,(8u+r0),r5,6629577u);
L6528cc:steps+=5;
r1=LD(u32,4,(4u+r5),6629580u);
{u32 x=LD(u8,1,(36u+r1),6629583u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6529bf;
L6528de:steps+=1;
r7=r7;
L6528e0:steps+=4;
r1=LD(u32,4,(0u+r0),6629600u);
r2=LD(u32,4,(4u+r1),6629602u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6629605u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652936;
L6528e9:steps+=3;
r2=LD(u32,4,(8u+r2),6629609u);
{u32 x=LD(u8,1,(36u+r2),6629612u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65290b;
L6528f2:steps+=8;
ST(u8,1,(36u+r1),((r3>>0)&255u),6629618u);
ST(u8,1,(36u+r2),((r3>>0)&255u),6629621u);
r2=LD(u32,4,(0u+r0),6629624u);
r1=LD(u32,4,(4u+r2),6629626u);
ST(u8,1,(36u+r1),0u,6629629u);
r2=LD(u32,4,(0u+r0),6629633u);
r6=LD(u32,4,(4u+r2),6629635u);
goto L6529af;
L65290b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6629643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652918;
L652910:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6629648u);r4=p;}
r6=r1;
{u32 t=6636880u,p=r4-4;ST(u32,4,p,6629656u,6629651u);r4=p;pc=t;goto out;}
L652918:steps+=9;
r0=LD(u32,4,(4u+r6),6629656u);
ST(u8,1,(36u+r0),((r3>>0)&255u),6629659u);
r1=LD(u32,4,(4u+r6),6629662u);
r2=LD(u32,4,(4u+r1),6629665u);
ST(u8,1,(36u+r2),0u,6629668u);
r0=LD(u32,4,(4u+r6),6629672u);
r1=LD(u32,4,(4u+r0),6629675u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6629678u);r4=p;}
{u32 t=6636960u,p=r4-4;ST(u32,4,p,6629684u,6629679u);r4=p;pc=t;goto out;}
L652934:steps+=1;
goto L6529af;
L652936:steps+=3;
r2=LD(u32,4,(0u+r2),6629686u);
{u32 x=LD(u8,1,(36u+r2),6629688u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652954;
L65293e:steps+=8;
ST(u8,1,(36u+r1),((r3>>0)&255u),6629694u);
ST(u8,1,(36u+r2),((r3>>0)&255u),6629697u);
r2=LD(u32,4,(0u+r0),6629700u);
r1=LD(u32,4,(4u+r2),6629702u);
ST(u8,1,(36u+r1),0u,6629705u);
r2=LD(u32,4,(0u+r0),6629709u);
r6=LD(u32,4,(4u+r2),6629711u);
goto L6529af;
L652954:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6629716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652960;
L652958:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6629720u);r4=p;}
r6=r1;
{u32 t=6636960u,p=r4-4;ST(u32,4,p,6629728u,6629723u);r4=p;pc=t;goto out;}
L652960:steps+=13;
r0=LD(u32,4,(4u+r6),6629728u);
ST(u8,1,(36u+r0),((r3>>0)&255u),6629731u);
r1=LD(u32,4,(4u+r6),6629734u);
r2=LD(u32,4,(4u+r1),6629737u);
ST(u8,1,(36u+r2),0u,6629740u);
r0=LD(u32,4,(4u+r6),6629744u);
r0=LD(u32,4,(4u+r0),6629747u);
r1=LD(u32,4,(8u+r0),6629750u);
r2=LD(u32,4,(0u+r1),6629753u);
ST(u32,4,(8u+r0),r2,6629755u);
r2=LD(u32,4,(0u+r1),6629758u);
{u32 x=LD(u8,1,(37u+r2),6629760u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652989;
L652986:steps+=1;
ST(u32,4,(4u+r2),r0,6629766u);
L652989:steps+=5;
r2=LD(u32,4,(4u+r0),6629769u);
ST(u32,4,(4u+r1),r2,6629772u);
r2=LD(u32,4,(4u+r7),6629775u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6629778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65299c;
L652997:steps+=2;
ST(u32,4,(4u+r2),r1,6629783u);
goto L6529aa;
L65299c:steps+=3;
r2=LD(u32,4,(4u+r0),6629788u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6629791u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6529a7;
L6529a3:steps+=2;
ST(u32,4,(0u+r2),r1,6629795u);
goto L6529aa;
L6529a7:steps+=1;
ST(u32,4,(8u+r2),r1,6629799u);
L6529aa:steps+=2;
ST(u32,4,(0u+r1),r0,6629802u);
ST(u32,4,(4u+r0),r1,6629804u);
L6529af:steps+=4;
r1=LD(u32,4,(4u+r6),6629807u);
{u32 x=LD(u8,1,(36u+r1),6629810u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6629600u;goto out_flags;}goto L6528e0;}
L6529bf:steps+=14;
r2=LD(u32,4,(4u+r7),6629823u);
r0=LD(u32,4,(4u+r2),6629826u);
ST(u8,1,(36u+r0),((r3>>0)&255u),6629829u);
r0=LD(u32,4,(108u+r4),6629832u);
ST(u32,4,(4u+r0),r5,6629836u);
ST(u32,4,(0u+r0),r7,6629839u);
r1=LD(u32,4,(92u+r4),6629841u);
ST(u32,4,(0u+X->fs),r1,6629845u);
{u32 x=LD(u32,4,r4,6629852u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6629853u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6629854u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6629855u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6629859u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6529f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6629872u:goto L6529f0;
case 6629903u:goto L652a0f;
case 6629912u:goto L652a18;
default:goto out_flags;}
L6529f0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6629872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6629881u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6629884u);
r1=LD(u32,4,(0u+r0),6629887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6629889u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6629890u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6629891u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6629892u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6629897u);r4=p;}
{u32 t=6636672u,p=r4-4;ST(u32,4,p,6629903u,6629898u);r4=p;pc=t;goto out;}
L652a0f:steps+=3;
r1=LD(u32,4,(4u+r7),6629903u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6629906u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6629912u,6629907u);r4=p;pc=t;goto out;}
L652a18:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6629917u);
ST(u32,4,(8u+r7),r0,6629920u);
{u32 x=LD(u32,4,r4,6629923u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6629926u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6629927u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f652a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6629936u:goto L652a30;
case 6629954u:goto L652a42;
case 6629966u:goto L652a4e;
case 6629970u:goto L652a52;
case 6629974u:goto L652a56;
case 6629979u:goto L652a5b;
case 6629983u:goto L652a5f;
case 6629987u:goto L652a63;
case 6629992u:goto L652a68;
case 6630001u:goto L652a71;
case 6630018u:goto L652a82;
case 6630026u:goto L652a8a;
case 6630031u:goto L652a8f;
case 6630043u:goto L652a9b;
case 6630048u:goto L652aa0;
case 6630053u:goto L652aa5;
default:goto out_flags;}
L652a30:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6629936u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6629937u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6629938u);r4=p;}
r5=LD(u32,4,(24u+r4),6629939u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6629943u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6629946u);r4=p;}
r7=LD(u32,4,(4u+r6),6629947u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L652a4e;
L652a42:steps+=5;
r0=LD(u32,4,(8u+r6),6629954u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L652a52;
L652a4e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L652a71;
L652a52:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L652a5b;
L652a56:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6629979u,6629974u);r4=p;pc=t;goto out;}
L652a5b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L652a63;
L652a5f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L652a68;
L652a63:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6629992u,6629987u);r4=p;pc=t;goto out;}
L652a68:steps+=3;
r3=LD(u32,4,(36u+r4),6629992u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L652a71:steps+=6;
r2=LD(u32,4,(36u+r4),6630001u);
r0=LD(u32,4,(28u+r4),6630005u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6630009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6630010u);r4=p;}
r1=r6;
{u32 t=6637216u,p=r4-4;ST(u32,4,p,6630018u,6630013u);r4=p;pc=t;goto out;}
L652a82:steps+=3;
r7=LD(u32,4,(4u+r6),6630018u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),6630021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L652a8f;
L652a8a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6630031u,6630026u);r4=p;pc=t;goto out;}
L652a8f:steps+=4;
ST(u32,4,(36u+r4),r7,6630031u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),6630038u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L652aa0;
L652a9b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6630043u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L652aa5;
L652aa0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6630053u,6630048u);r4=p;pc=t;goto out;}
L652aa5:steps+=9;
r0=LD(u32,4,(24u+r4),6630053u);
ST(u32,4,(4u+r0),r7,6630057u);
{u32 x=LD(u32,4,r4,6630060u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,6630061u);
{u32 x=LD(u32,4,r4,6630063u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6630064u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6630065u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6630066u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6630067u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f652ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6630080u:goto L652ac0;
case 6630098u:goto L652ad2;
case 6630124u:goto L652aec;
case 6630132u:goto L652af4;
case 6630136u:goto L652af8;
case 6630141u:goto L652afd;
case 6630149u:goto L652b05;
case 6630153u:goto L652b09;
case 6630158u:goto L652b0e;
case 6630179u:goto L652b23;
case 6630191u:goto L652b2f;
case 6630199u:goto L652b37;
case 6630204u:goto L652b3c;
case 6630221u:goto L652b4d;
case 6630226u:goto L652b52;
case 6630231u:goto L652b57;
default:goto out_flags;}
L652ac0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6630080u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6630081u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6630082u);r4=p;}
r5=LD(u32,4,(28u+r4),6630083u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6630087u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6630088u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),6630091u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L652aec;
L652ad2:steps+=10;
r3=LD(u32,4,(8u+r7),6630098u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630110u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630110u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L652af4;
L652aec:steps+=3;
r3=LD(u32,4,(32u+r4),6630124u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L652b23;
L652af4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L652afd;
L652af8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6630141u,6630136u);r4=p;pc=t;goto out;}
L652afd:steps+=3;
r3=LD(u32,4,(32u+r4),6630141u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L652b09;
L652b05:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L652b0e;
L652b09:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6630158u,6630153u);r4=p;pc=t;goto out;}
L652b0e:steps+=8;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6630167u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6630167u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L652b23:steps+=5;
r2=LD(u32,4,(28u+r4),6630179u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6630183u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6630184u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6630185u);r4=p;}
{u32 t=6637888u,p=r4-4;ST(u32,4,p,6630191u,6630186u);r4=p;pc=t;goto out;}
L652b2f:steps+=3;
r3=LD(u32,4,(4u+r7),6630191u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),6630194u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L652b3c;
L652b37:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6630204u,6630199u);r4=p;pc=t;goto out;}
L652b3c:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6630212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,6630215u);
if(!(cf|zf))goto L652b52;
L652b4d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6630221u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L652b57;
L652b52:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6630231u,6630226u);r4=p;pc=t;goto out;}
L652b57:steps+=9;
r0=LD(u32,4,(24u+r4),6630231u);
ST(u32,4,(0u+r0),r7,6630235u);
{u32 x=LD(u32,4,r4,6630237u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,6630238u);
{u32 x=LD(u32,4,r4,6630241u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6630242u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6630243u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6630244u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6630245u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f652b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6630256u:goto L652b70;
case 6630271u:goto L652b7f;
case 6630277u:goto L652b85;
case 6630282u:goto L652b8a;
case 6630294u:goto L652b96;
case 6630323u:goto L652bb3;
case 6630333u:goto L652bbd;
default:goto out_flags;}
L652b70:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6630256u);r4=p;}
r3=LD(u32,4,(12u+r4),6630257u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6630263u);r4=p;}
r5=LD(u32,4,(12u+r4),6630264u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6630268u);r4=p;}
if(zf)goto L652b85;
L652b7f:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r4),6630271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L652b8a;
L652b85:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6630282u,6630277u);r4=p;pc=t;goto out;}
L652b8a:steps+=4;
r6=LD(u32,4,(24u+r4),6630282u);
r0=LD(u32,4,(32u+r4),6630286u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L652bbd;
L652b96:steps+=10;
r3=LD(u32,4,(8u+r7),6630294u);
ST(u8,1,(16u+r4),0u,6630297u);
r1=LD(u32,4,(16u+r4),6630302u);
r2=LD(u32,4,(16u+r4),6630306u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6630310u);r4=p;}
r1=LD(u32,4,(20u+r4),6630311u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6630315u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6630316u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6630317u);r4=p;}
{u32 t=6647888u,p=r4-4;ST(u32,4,p,6630323u,6630318u);r4=p;pc=t;goto out;}
L652bb3:steps+=3;
r3=LD(u32,4,(36u+r4),6630323u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,6630330u);
L652bbd:steps+=7;
ST(u32,4,(4u+r5),r6,6630333u);
{u32 x=LD(u32,4,r4,6630336u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r3,6630337u);
r0=r5;
{u32 x=LD(u32,4,r4,6630342u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6630343u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6630344u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f652bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6630352u:goto L652bd0;
case 6630374u:goto L652be6;
default:goto out_flags;}
L652bd0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6630352u);r4=p;}
ST(u8,1,(0u+r4),0u,6630353u);
r0=LD(u32,4,(0u+r4),6630357u);
r1=LD(u32,4,(0u+r4),6630360u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6630363u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6630364u);r4=p;}
r2=r6;
r0=r7;
{u32 t=6647968u,p=r4-4;ST(u32,4,p,6630374u,6630369u);r4=p;pc=t;goto out;}
L652be6:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6630387u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f652c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6630400u:goto L652c00;
case 6630405u:goto L652c05;
case 6630410u:goto L652c0a;
case 6630426u:goto L652c1a;
case 6630431u:goto L652c1f;
default:goto out_flags;}
L652c00:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6630400u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652c0a;
L652c05:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6630410u,6630405u);r4=p;pc=t;goto out;}
L652c0a:steps+=6;
r0=LD(u32,4,(4u+r6),6630410u);
r0=LD(u32,4,(4u+r0),6630413u);
r1=LD(u32,4,(0u+r6),6630416u);
ST(u32,4,(4u+r6),r0,6630418u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6630421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652c1f;
L652c1a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6630431u,6630426u);r4=p;pc=t;goto out;}
L652c1f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,6630433u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f652c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6630448u:goto L652c30;
case 6630497u:goto L652c61;
case 6630532u:goto L652c84;
case 6630550u:goto L652c96;
case 6630573u:goto L652cad;
case 6630589u:goto L652cbd;
case 6630606u:goto L652cce;
case 6630622u:goto L652cde;
case 6630629u:goto L652ce5;
case 6630638u:goto L652cee;
case 6630642u:goto L652cf2;
case 6630653u:goto L652cfd;
case 6630656u:goto L652d00;
case 6630674u:goto L652d12;
case 6630683u:goto L652d1b;
case 6630692u:goto L652d24;
case 6630717u:goto L652d3d;
case 6630722u:goto L652d42;
case 6630730u:goto L652d4a;
case 6630758u:goto L652d66;
case 6630760u:goto L652d68;
case 6630768u:goto L652d70;
case 6630790u:goto L652d86;
case 6630794u:goto L652d8a;
case 6630802u:goto L652d92;
case 6630840u:goto L652db8;
case 6630843u:goto L652dbb;
case 6630857u:goto L652dc9;
case 6630862u:goto L652dce;
case 6630869u:goto L652dd5;
case 6630873u:goto L652dd9;
case 6630876u:goto L652ddc;
case 6630881u:goto L652de1;
case 6630897u:goto L652df1;
default:goto out_flags;}
L652c30:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6630448u);r4=p;}
{u32 x=7086776u,p=r4-4;ST(u32,4,p,x,6630450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6630455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6630461u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6630465u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6630466u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6630467u);r4=p;}
r0=LD(u32,4,(7721152u),6630468u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6630475u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6630480u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),6630488u),y=(1073741822u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L652cad;
L652c61:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6630497u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,6630501u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6630510u);
ST(u32,4,(48u+r4),r6,6630518u);
ST(u8,1,(32u+r4),0u,6630522u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6630532u,6630527u);r4=p;pc=t;goto out;}
L652c84:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6630536u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6630541u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6630550u,6630545u);r4=p;pc=t;goto out;}
L652c96:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6630550u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6630559u);r4=p;}
ST(u32,4,(56u+r4),7231132u,6630560u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6630573u,6630568u);r4=p;pc=t;goto out;}
L652cad:steps+=7;
r2=LD(u32,4,(116u+r4),6630573u);
r0=LD(u32,4,(4u+r7),6630577u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6630580u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6630581u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6630582u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6630583u);r4=p;}
{u32 t=6639168u,p=r4-4;ST(u32,4,p,6630589u,6630584u);r4=p;pc=t;goto out;}
L652cbd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),6630591u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6630599u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6630599u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652cde;
L652cce:steps+=6;
ST(u32,4,(4u+r0),r5,6630606u);
r0=LD(u32,4,(4u+r7),6630609u);
ST(u32,4,(0u+r0),r5,6630612u);
r1=LD(u32,4,(4u+r7),6630614u);
ST(u32,4,(8u+r1),r5,6630617u);
goto L652d00;
L652cde:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6630622u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L652cf2;
L652ce5:steps+=4;
ST(u32,4,(0u+r6),r5,6630629u);
r0=LD(u32,4,(4u+r7),6630631u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6630634u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652d00;
L652cee:steps+=2;
ST(u32,4,(0u+r0),r5,6630638u);
goto L652d00;
L652cf2:steps+=4;
ST(u32,4,(8u+r6),r5,6630642u);
r0=LD(u32,4,(4u+r7),6630645u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6630648u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652d00;
L652cfd:steps+=1;
ST(u32,4,(8u+r0),r5,6630653u);
L652d00:steps+=5;
r2=LD(u32,4,(4u+r5),6630656u);
{u32 x=LD(u8,1,(16u+r2),6630659u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L652df1;
L652d12:steps+=4;
r1=LD(u32,4,(0u+r0),6630674u);
r2=LD(u32,4,(4u+r1),6630676u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6630679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652d68;
L652d1b:steps+=3;
r2=LD(u32,4,(8u+r2),6630683u);
{u32 x=LD(u8,1,(16u+r2),6630686u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652d3d;
L652d24:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),6630692u);
ST(u8,1,(16u+r2),((r3>>0)&255u),6630695u);
r2=LD(u32,4,(0u+r0),6630698u);
r1=LD(u32,4,(4u+r2),6630700u);
ST(u8,1,(16u+r1),0u,6630703u);
r2=LD(u32,4,(0u+r0),6630707u);
r6=LD(u32,4,(4u+r2),6630709u);
goto L652de1;
L652d3d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6630717u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652d4a;
L652d42:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6630722u);r4=p;}
r6=r1;
{u32 t=6404640u,p=r4-4;ST(u32,4,p,6630730u,6630725u);r4=p;pc=t;goto out;}
L652d4a:steps+=9;
r0=LD(u32,4,(4u+r6),6630730u);
ST(u8,1,(16u+r0),((r3>>0)&255u),6630733u);
r1=LD(u32,4,(4u+r6),6630736u);
r2=LD(u32,4,(4u+r1),6630739u);
ST(u8,1,(16u+r2),0u,6630742u);
r0=LD(u32,4,(4u+r6),6630746u);
r1=LD(u32,4,(4u+r0),6630749u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6630752u);r4=p;}
{u32 t=4312352u,p=r4-4;ST(u32,4,p,6630758u,6630753u);r4=p;pc=t;goto out;}
L652d66:steps+=1;
goto L652de1;
L652d68:steps+=3;
r2=LD(u32,4,(0u+r2),6630760u);
{u32 x=LD(u8,1,(16u+r2),6630762u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652d86;
L652d70:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),6630768u);
ST(u8,1,(16u+r2),((r3>>0)&255u),6630771u);
r2=LD(u32,4,(0u+r0),6630774u);
r1=LD(u32,4,(4u+r2),6630776u);
ST(u8,1,(16u+r1),0u,6630779u);
r2=LD(u32,4,(0u+r0),6630783u);
r6=LD(u32,4,(4u+r2),6630785u);
goto L652de1;
L652d86:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6630790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652d92;
L652d8a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6630794u);r4=p;}
r6=r1;
{u32 t=4312352u,p=r4-4;ST(u32,4,p,6630802u,6630797u);r4=p;pc=t;goto out;}
L652d92:steps+=13;
r0=LD(u32,4,(4u+r6),6630802u);
ST(u8,1,(16u+r0),((r3>>0)&255u),6630805u);
r1=LD(u32,4,(4u+r6),6630808u);
r2=LD(u32,4,(4u+r1),6630811u);
ST(u8,1,(16u+r2),0u,6630814u);
r0=LD(u32,4,(4u+r6),6630818u);
r0=LD(u32,4,(4u+r0),6630821u);
r1=LD(u32,4,(8u+r0),6630824u);
r2=LD(u32,4,(0u+r1),6630827u);
ST(u32,4,(8u+r0),r2,6630829u);
r2=LD(u32,4,(0u+r1),6630832u);
{u32 x=LD(u8,1,(17u+r2),6630834u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652dbb;
L652db8:steps+=1;
ST(u32,4,(4u+r2),r0,6630840u);
L652dbb:steps+=5;
r2=LD(u32,4,(4u+r0),6630843u);
ST(u32,4,(4u+r1),r2,6630846u);
r2=LD(u32,4,(4u+r7),6630849u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6630852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652dce;
L652dc9:steps+=2;
ST(u32,4,(4u+r2),r1,6630857u);
goto L652ddc;
L652dce:steps+=3;
r2=LD(u32,4,(4u+r0),6630862u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6630865u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652dd9;
L652dd5:steps+=2;
ST(u32,4,(0u+r2),r1,6630869u);
goto L652ddc;
L652dd9:steps+=1;
ST(u32,4,(8u+r2),r1,6630873u);
L652ddc:steps+=2;
ST(u32,4,(0u+r1),r0,6630876u);
ST(u32,4,(4u+r0),r1,6630878u);
L652de1:steps+=4;
r1=LD(u32,4,(4u+r6),6630881u);
{u32 x=LD(u8,1,(16u+r1),6630884u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6630674u;goto out_flags;}goto L652d12;}
L652df1:steps+=14;
r2=LD(u32,4,(4u+r7),6630897u);
r0=LD(u32,4,(4u+r2),6630900u);
ST(u8,1,(16u+r0),((r3>>0)&255u),6630903u);
r0=LD(u32,4,(108u+r4),6630906u);
ST(u32,4,(4u+r0),r5,6630910u);
ST(u32,4,(0u+r0),r7,6630913u);
r1=LD(u32,4,(92u+r4),6630915u);
ST(u32,4,(0u+X->fs),r1,6630919u);
{u32 x=LD(u32,4,r4,6630926u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6630927u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6630928u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6630929u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6630933u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f652e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6630944u:goto L652e20;
case 6630978u:goto L652e42;
case 6631008u:goto L652e60;
case 6631012u:goto L652e64;
case 6631023u:goto L652e6f;
case 6631028u:goto L652e74;
case 6631031u:goto L652e77;
case 6631039u:goto L652e7f;
case 6631041u:goto L652e81;
case 6631047u:goto L652e87;
case 6631049u:goto L652e89;
case 6631063u:goto L652e97;
case 6631065u:goto L652e99;
case 6631073u:goto L652ea1;
case 6631080u:goto L652ea8;
case 6631084u:goto L652eac;
case 6631089u:goto L652eb1;
case 6631096u:goto L652eb8;
case 6631098u:goto L652eba;
case 6631109u:goto L652ec5;
case 6631113u:goto L652ec9;
case 6631116u:goto L652ecc;
case 6631122u:goto L652ed2;
case 6631148u:goto L652eec;
default:goto out_flags;}
L652e20:steps+=12;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(28u+r4),6630947u);
r0=LD(u32,4,(4u+r0),6630951u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6630954u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6630955u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6630956u);r4=p;}
r6=LD(u32,4,(4u+r0),6630957u);
{u32 x=LD(u8,1,(97u+r6),6630960u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6630964u);r4=p;}
r3=r0;
ST(u8,1,(20u+r4),1u,6630967u);
if(!zf)goto L652ed2;
L652e42:steps+=7;
r0=LD(u32,4,(52u+r4),6630978u);
r1=LD(u32,4,(20u+r0),6630982u);
r2=LD(u32,4,(24u+r0),6630985u);
ST(u32,4,(28u+r4),r1,6630988u);
ST(u32,4,(24u+r4),r1,6630992u);
ST(u32,4,(32u+r4),r2,6630996u);
goto L652e64;
L652e60:steps+=1;
r1=LD(u32,4,(24u+r4),6631008u);
L652e64:steps+=4;
{u32 x=LD(u32,4,(40u+r6),6631012u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(36u+r6),6631016u);
r3=r6;
if(cf)goto L652e74;
L652e6f:steps+=2;
r2=LD(u32,4,(20u+r6),6631023u);
goto L652e77;
L652e74:steps+=1;
r2=(20u+r6);
L652e77:steps+=3;
r5=LD(u32,4,(28u+r4),6631031u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L652e81;
L652e7f:steps+=1;
r5=r1;
L652e81:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L652e89;
L652e87:steps+=1;
r1=r7;
L652e89:steps+=4;
r0=LD(u32,4,(52u+r4),6631049u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),6631056u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L652e99;
L652e97:steps+=1;
r0=LD(u32,4,(0u+r0),6631063u);
L652e99:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6631065u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6631066u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6631067u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6631073u,6631068u);r4=p;pc=t;goto out;}
L652ea1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652eba;
L652ea8:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L652eb1;
L652eac:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L652eb8;
L652eb1:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L652eb8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L652eba:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(20u+r4),((r0>>0)&255u),6631103u);
if(zf)goto L652ec9;
L652ec5:steps+=2;
r6=LD(u32,4,(0u+r6),6631109u);
goto L652ecc;
L652ec9:steps+=1;
r6=LD(u32,4,(8u+r6),6631113u);
L652ecc:steps+=2;
{u32 x=LD(u8,1,(97u+r6),6631116u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6631008u;goto out_flags;}goto L652e60;}
L652ed2:steps+=9;
r0=LD(u32,4,(52u+r4),6631122u);
r1=LD(u32,4,(20u+r4),6631126u);
r7=LD(u32,4,(44u+r4),6631130u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6631134u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6631135u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6631140u);r4=p;}
r1=r3;
{u32 t=6639552u,p=r4-4;ST(u32,4,p,6631148u,6631143u);r4=p;pc=t;goto out;}
L652eec:steps+=13;
r2=LD(u32,4,(0u+r0),6631148u);
r1=LD(u32,4,(48u+r4),6631150u);
r0=LD(u32,4,(4u+r0),6631154u);
{u32 x=LD(u32,4,r4,6631157u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6631158u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6631159u);r4+=4;r5=x;}
ST(u32,4,(4u+r1),r0,6631160u);
ST(u32,4,(0u+r1),r2,6631163u);
ST(u8,1,(8u+r1),1u,6631165u);
r0=r1;
{u32 x=LD(u32,4,r4,6631171u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6631175u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f652f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6631184u:goto L652f10;
case 6631246u:goto L652f4e;
case 6631258u:goto L652f5a;
case 6631282u:goto L652f72;
case 6631286u:goto L652f76;
case 6631290u:goto L652f7a;
case 6631314u:goto L652f92;
case 6631326u:goto L652f9e;
case 6631331u:goto L652fa3;
case 6631335u:goto L652fa7;
case 6631339u:goto L652fab;
case 6631363u:goto L652fc3;
case 6631374u:goto L652fce;
case 6631389u:goto L652fdd;
case 6631393u:goto L652fe1;
case 6631395u:goto L652fe3;
case 6631399u:goto L652fe7;
case 6631403u:goto L652feb;
case 6631427u:goto L653003;
case 6631434u:goto L65300a;
case 6631441u:goto L653011;
case 6631446u:goto L653016;
case 6631450u:goto L65301a;
case 6631457u:goto L653021;
case 6631465u:goto L653029;
case 6631472u:goto L653030;
case 6631475u:goto L653033;
case 6631507u:goto L653053;
case 6631541u:goto L653075;
case 6631575u:goto L653097;
case 6631585u:goto L6530a1;
case 6631589u:goto L6530a5;
case 6631613u:goto L6530bd;
case 6631623u:goto L6530c7;
case 6631638u:goto L6530d6;
case 6631647u:goto L6530df;
case 6631653u:goto L6530e5;
case 6631694u:goto L65310e;
case 6631706u:goto L65311a;
case 6631712u:goto L653120;
case 6631724u:goto L65312c;
case 6631759u:goto L65314f;
case 6631768u:goto L653158;
case 6631814u:goto L653186;
case 6631837u:goto L65319d;
case 6631858u:goto L6531b2;
case 6631867u:goto L6531bb;
case 6631881u:goto L6531c9;
case 6631910u:goto L6531e6;
case 6631919u:goto L6531ef;
case 6631927u:goto L6531f7;
case 6631930u:goto L6531fa;
case 6631940u:goto L653204;
case 6631949u:goto L65320d;
case 6631952u:goto L653210;
case 6631975u:goto L653227;
case 6631984u:goto L653230;
case 6631987u:goto L653233;
case 6632011u:goto L65324b;
default:goto out_flags;}
L652f10:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6631184u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6631187u);r4=p;}
{u32 x=7086728u,p=r4-4;ST(u32,4,p,x,6631189u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6631194u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6631200u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6631204u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,6631211u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6631214u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6631215u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6631216u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6631217u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6631221u);
ST(u32,4,(4294967280u+r5),r4,6631227u);
r0=(4294967220u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6631237u);r4=p;}
ST(u32,4,(4294967216u+r5),r3,6631238u);
{u32 t=6640160u,p=r4-4;ST(u32,4,p,6631246u,6631241u);r4=p;pc=t;goto out;}
L652f4e:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,6631248u);
r1=LD(u32,4,(4u+r3),6631251u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L652f72;
L652f5a:steps+=9;
r6=LD(u32,4,(12u+r3),6631258u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631268u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631268u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L652f72:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652f7a;
L652f76:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L652f92;
L652f7a:steps+=9;
r6=LD(u32,4,(8u+r3),6631290u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631300u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631300u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L652f92:steps+=4;
r2=76695844u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L652fa3;
L652f9e:steps+=1;
{u32 t=6632032u,p=r4-4;ST(u32,4,p,6631331u,6631326u);r4=p;pc=t;goto out;}
L652fa3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652fab;
L652fa7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L652fc3;
L652fab:steps+=9;
r6=LD(u32,4,(8u+r3),6631339u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631349u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631349u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L652fc3:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65312c;
L652fce:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=76695844u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L652fe1;
L652fdd:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L652fe3;
L652fe1:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L652fe3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L652feb;
L652fe7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L653003;
L652feb:steps+=9;
r6=LD(u32,4,(8u+r3),6631403u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631413u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631413u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L653003:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L653016;
L65300a:steps+=2;
r1=r3;
{u32 t=4398432u,p=r4-4;ST(u32,4,p,6631441u,6631436u);r4=p;pc=t;goto out;}
L653011:steps+=2;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L653016:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L653029;
L65301a:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6631450u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6631457u,6631452u);r4=p;pc=t;goto out;}
L653021:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967208u+r5),r0,6631460u);
goto L653033;
L653029:steps+=2;
r1=r7;
{u32 t=5351376u,p=r4-4;ST(u32,4,p,6631472u,6631467u);r4=p;pc=t;goto out;}
L653030:steps+=1;
ST(u32,4,(4294967208u+r5),r0,6631472u);
L653033:steps+=12;
ST(u8,1,(4294967292u+r5),1u,6631475u);
r1=LD(u32,4,(4u+r3),6631479u);
ST(u8,1,(4294967216u+r5),0u,6631482u);
r2=LD(u32,4,(4294967216u+r5),6631486u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6631489u);r4=p;}
r2=LD(u32,4,(4294967216u+r5),6631490u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6631493u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6631494u);r4=p;}
ST(u32,4,(4294967212u+r5),r0,6631495u);
r0=LD(u32,4,(12u+r5),6631498u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6631501u);r4=p;}
{u32 t=6648384u,p=r4-4;ST(u32,4,p,6631507u,6631502u);r4=p;pc=t;goto out;}
L653053:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967216u+r5),0u,6631510u);
r1=LD(u32,4,(4294967216u+r5),6631514u);
r2=LD(u32,4,(4294967216u+r5),6631517u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6631520u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6631523u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6631524u);r4=p;}
r1=(4294967220u+r5);
r2=1u;
ST(u32,4,(4294967212u+r5),r6,6631533u);
{u32 t=6647168u,p=r4-4;ST(u32,4,p,6631541u,6631536u);r4=p;pc=t;goto out;}
L653075:steps+=13;
r0=LD(u32,4,(8u+r3),6631541u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967216u+r5),0u,6631547u);
r1=LD(u32,4,(4294967216u+r5),6631551u);
r2=LD(u32,4,(4294967216u+r5),6631554u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6631557u);r4=p;}
r1=LD(u32,4,(12u+r5),6631558u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6631561u);r4=p;}
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6631565u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6631566u);r4=p;}
ST(u32,4,(4294967212u+r5),r6,6631567u);
{u32 t=6648384u,p=r4-4;ST(u32,4,p,6631575u,6631570u);r4=p;pc=t;goto out;}
L653097:steps+=4;
r6=LD(u32,4,(4u+r3),6631575u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6530a5;
L6530a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6530bd;
L6530a5:steps+=9;
r1=LD(u32,4,(8u+r3),6631589u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631599u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631599u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6530bd:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967216u+r5),r0,6631618u);
if(zf)goto L6530e5;
L6530c7:steps+=6;
r0=LD(u32,4,(4294967216u+r5),6631623u);
r1=LD(u32,4,(8u+r3),6631626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6631629u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6631630u);r4=p;}
r0=r6;
{u32 t=4512848u,p=r4-4;ST(u32,4,p,6631638u,6631633u);r4=p;pc=t;goto out;}
L6530d6:steps+=3;
r2=LD(u32,4,(4u+r3),6631638u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6631641u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6631647u,6631642u);r4=p;pc=t;goto out;}
L6530df:steps+=2;
r0=LD(u32,4,(4294967216u+r5),6631647u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6530e5:steps+=11;
r1=LD(u32,4,(4294967208u+r5),6631653u);
r2=(0u+(r7<<3));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(0u+r1+(r2<<3));
ST(u32,4,(12u+r3),r2,6631668u);
r2=(0u+(r0<<3));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r1+(r2<<3));
ST(u32,4,(8u+r3),r0,6631683u);
ST(u32,4,(4u+r3),r1,6631686u);
goto L6531fa;
L65310e:steps+=4;
r6=LD(u32,4,(4294967208u+r5),6631694u);
r1=LD(u32,4,(4294967212u+r5),6631697u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6631700u);r4=p;}
{u32 t=4495600u,p=r4-4;ST(u32,4,p,6631706u,6631701u);r4=p;pc=t;goto out;}
L65311a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6631706u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6631712u,6631707u);r4=p;pc=t;goto out;}
L653120:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6631715u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6631717u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6631724u,6631719u);r4=p;pc=t;goto out;}
L65312c:steps+=14;
r7=LD(u32,4,(8u+r3),6631724u);
r6=LD(u32,4,(12u+r5),6631727u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631739u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631739u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6631756u);r4=p;}
if(!cf)goto L6531bb;
L65314f:steps+=3;
r2=(56u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6631762u);r4=p;}
{u32 t=6646720u,p=r4-4;ST(u32,4,p,6631768u,6631763u);r4=p;pc=t;goto out;}
L653158:steps+=16;
ST(u8,1,(4294967292u+r5),3u,6631768u);
r7=LD(u32,4,(8u+r3),6631772u);
r2=(4294967220u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6631778u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6631788u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6631788u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6624976u,p=r4-4;ST(u32,4,p,6631814u,6631809u);r4=p;pc=t;goto out;}
L653186:steps+=7;
r0=LD(u32,4,(12u+r5),6631814u);
ST(u32,4,(4294967292u+r5),0u,6631817u);
{u32 x=LD(u32,4,(8u+r3),6631824u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6631824u);}
r3=LD(u32,4,(8u+r3),6631828u);
{u32 x=r3,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6631834u);r4=p;}
goto L6531ef;
L65319d:steps+=7;
r1=LD(u32,4,(4294967216u+r5),6631837u);
r2=LD(u32,4,(12u+r5),6631840u);
r1=LD(u32,4,(8u+r1),6631843u);
{u32 x=r2,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6631852u);r4=p;}
{u32 t=4495600u,p=r4-4;ST(u32,4,p,6631858u,6631853u);r4=p;pc=t;goto out;}
L6531b2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6631858u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6631860u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6631867u,6631862u);r4=p;pc=t;goto out;}
L6531bb:steps+=5;
r0=(4294967240u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6631870u);r4=p;}
r2=r7;
ST(u32,4,(4294967212u+r5),r0,6631873u);
{u32 t=6646720u,p=r4-4;ST(u32,4,p,6631881u,6631876u);r4=p;pc=t;goto out;}
L6531c9:steps+=11;
ST(u32,4,(8u+r3),r0,6631881u);
ST(u8,1,(4294967216u+r5),0u,6631884u);
r0=LD(u32,4,(4294967216u+r5),6631888u);
r1=LD(u32,4,(4294967216u+r5),6631891u);
r2=LD(u32,4,(4294967216u+r5),6631894u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6631897u);r4=p;}
r0=LD(u32,4,(4294967212u+r5),6631898u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6631901u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6631902u);r4=p;}
r1=r6;
{u32 t=5355616u,p=r4-4;ST(u32,4,p,6631910u,6631905u);r4=p;pc=t;goto out;}
L6531e6:steps+=4;
r0=(56u+r6);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6631916u);r4=p;}
r0=r6;
L6531ef:steps+=2;
r3=(4294967220u+r5);
{u32 t=5352112u,p=r4-4;ST(u32,4,p,6631927u,6631922u);r4=p;pc=t;goto out;}
L6531f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6531fa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(4294967272u+r5),6631935u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L653210;
L653204:steps+=3;
r1=LD(u32,4,(4294967252u+r5),6631940u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6631943u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6631949u,6631944u);r4=p;pc=t;goto out;}
L65320d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L653210:steps+=5;
{u32 x=LD(u32,4,(4294967244u+r5),6631952u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967272u+r5),15u,6631955u);
ST(u32,4,(4294967268u+r5),0u,6631962u);
ST(u8,1,(4294967252u+r5),0u,6631969u);
if(cf)goto L653233;
L653227:steps+=3;
r2=LD(u32,4,(4294967224u+r5),6631975u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6631978u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6631984u,6631979u);r4=p;pc=t;goto out;}
L653230:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L653233:steps+=9;
r1=LD(u32,4,(4294967284u+r5),6631987u);
ST(u32,4,(0u+X->fs),r1,6631990u);
{u32 x=LD(u32,4,r4,6631997u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6631998u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6631999u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6632000u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),6632001u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6632011u,6632006u);r4=p;pc=t;goto out;}
L65324b:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6632013u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6632014u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f653260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6632032u:goto L653260;
case 6632104u:goto L6532a8;
case 6632126u:goto L6532be;
case 6632149u:goto L6532d5;
default:goto out_flags;}
L653260:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6632032u);r4=p;}
{u32 x=7086680u,p=r4-4;ST(u32,4,p,x,6632034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6632039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6632045u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6632049u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6632056u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,6632061u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6632067u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,6632069u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,6632078u);
ST(u32,4,(32u+r4),0u,6632086u);
ST(u8,1,(16u+r4),0u,6632094u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6632104u,6632099u);r4=p;pc=t;goto out;}
L6532a8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6632108u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,6632113u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6632126u,6632121u);r4=p;pc=t;goto out;}
L6532be:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6632126u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6632135u);r4=p;}
ST(u32,4,(40u+r4),7231132u,6632136u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6632149u,6632144u);r4=p;pc=t;goto out;}
L6532d5:steps+=1;
X->fpc=6632149u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6532e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6632160u:goto L6532e0;
case 6632184u:goto L6532f8;
case 6632205u:goto L65330d;
case 6632213u:goto L653315;
case 6632223u:goto L65331f;
case 6632240u:goto L653330;
case 6632251u:goto L65333b;
case 6632257u:goto L653341;
default:goto out_flags;}
L6532e0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6632160u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),6632163u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6632166u);r4=p;}
r7=LD(u32,4,(4u+r6),6632167u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),6632173u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6632175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6632176u);r4=p;}
r1=r6;
{u32 t=6640288u,p=r4-4;ST(u32,4,p,6632184u,6632179u);r4=p;pc=t;goto out;}
L6532f8:steps+=7;
ST(u32,4,(4u+r7),r0,6632184u);
r1=LD(u32,4,(8u+r3),6632187u);
r2=LD(u32,4,(4u+r6),6632190u);
ST(u32,4,(8u+r6),r1,6632193u);
r0=LD(u32,4,(4u+r2),6632196u);
{u32 x=LD(u8,1,(53u+r0),6632199u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653341;
L65330d:steps+=3;
r1=LD(u32,4,(0u+r0),6632205u);
{u32 x=LD(u8,1,(53u+r1),6632207u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65331f;
L653315:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),6632215u);
{u32 x=LD(u8,1,(53u+r1),6632217u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6632213u;goto out_flags;}goto L653315;}
L65331f:steps+=6;
ST(u32,4,(0u+r2),r0,6632223u);
r6=LD(u32,4,(4u+r6),6632225u);
r1=LD(u32,4,(4u+r6),6632228u);
r0=LD(u32,4,(8u+r1),6632231u);
{u32 x=LD(u8,1,(53u+r0),6632234u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65333b;
L653330:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),6632242u);
{u32 x=LD(u8,1,(53u+r0),6632245u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6632240u;goto out_flags;}goto L653330;}
L65333b:steps+=4;
{u32 x=LD(u32,4,r4,6632251u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,6632252u);
{u32 x=LD(u32,4,r4,6632255u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6632256u);r4+=4;goto out;}
L653341:steps+=6;
ST(u32,4,(0u+r2),r2,6632257u);
r6=LD(u32,4,(4u+r6),6632259u);
{u32 x=LD(u32,4,r4,6632262u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,6632263u);
{u32 x=LD(u32,4,r4,6632266u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6632267u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f653350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6632272u:goto L653350;
case 6632325u:goto L653385;
case 6632351u:goto L65339f;
case 6632373u:goto L6533b5;
case 6632395u:goto L6533cb;
case 6632404u:goto L6533d4;
case 6632416u:goto L6533e0;
default:goto out_flags;}
L653350:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6632272u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6632275u);r4=p;}
{u32 x=7065889u,p=r4-4;ST(u32,4,p,x,6632277u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6632282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6632288u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6632292u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6632293u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6632294u);r4=p;}
r0=LD(u32,4,(7721152u),6632295u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6632302u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6632306u);
ST(u32,4,(4294967280u+r5),r4,6632312u);
r1=1u;
{u32 t=5351376u,p=r4-4;ST(u32,4,p,6632325u,6632320u);r4=p;pc=t;goto out;}
L653385:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,6632327u);
ST(u32,4,(4294967276u+r5),r6,6632334u);
ST(u32,4,(4294967272u+r5),r6,6632337u);
ST(u32,4,(4294967268u+r5),r6,6632340u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6632345u);
if(zf)goto L6533b5;
L65339f:steps+=8;
r0=LD(u32,4,(24u+r5),6632351u);
r1=LD(u32,4,(20u+r5),6632354u);
r2=LD(u32,4,(16u+r5),6632357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6632360u);r4=p;}
r0=LD(u32,4,(8u+r5),6632361u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6632364u);r4=p;}
r1=LD(u32,4,(12u+r5),6632365u);
{u32 t=6645696u,p=r4-4;ST(u32,4,p,6632373u,6632368u);r4=p;pc=t;goto out;}
L6533b5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6632375u);
ST(u32,4,(0u+X->fs),r1,6632378u);
{u32 x=LD(u32,4,r4,6632385u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6632386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6632387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6632388u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6632391u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6632392u);r4+=24;goto out;}
L6533cb:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6632395u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6632398u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6632404u,6632399u);r4=p;pc=t;goto out;}
L6533d4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6632407u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6632409u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6632416u,6632411u);r4=p;pc=t;goto out;}
L6533e0:steps+=1;
X->fpc=6632416u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6533f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6632432u:goto L6533f0;
case 6632442u:goto L6533fa;
case 6632446u:goto L6533fe;
case 6632452u:goto L653404;
case 6632459u:goto L65340b;
case 6632465u:goto L653411;
case 6632472u:goto L653418;
case 6632522u:goto L65344a;
default:goto out_flags;}
L6533f0:steps+=2;
r1=1u;
{u32 t=4586352u,p=r4-4;ST(u32,4,p,6632442u,6632437u);r4=p;pc=t;goto out;}
L6533fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653404;
L6533fe:steps+=2;
r1=LD(u32,4,(4u+r4),6632446u);
ST(u32,4,(0u+r0),r1,6632450u);
L653404:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653411;
L65340b:steps+=2;
r2=LD(u32,4,(8u+r4),6632459u);
ST(u32,4,(0u+r1),r2,6632463u);
L653411:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65344a;
L653418:steps+=15;
ST(u32,4,(0u+r1),7421992u,6632472u);
r2=LD(u32,4,(4u+r6),6632478u);
ST(u32,4,(4u+r1),r2,6632481u);
r2=LD(u32,4,(8u+r6),6632484u);
ST(u32,4,(8u+r1),r2,6632487u);
r2=LD(u32,4,(12u+r6),6632490u);
ST(u32,4,(12u+r1),r2,6632493u);
r2=LD(u32,4,(16u+r6),6632496u);
ST(u32,4,(16u+r1),r2,6632499u);
r2=LD(u32,4,(20u+r6),6632502u);
ST(u32,4,(20u+r1),r2,6632505u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(24u+r6),6632508u)))<<0)&65535u);
ST(u16,2,(24u+r1),((r2>>0)&65535u),6632512u);
r2=LD(u32,4,(28u+r6),6632516u);
ST(u32,4,(28u+r1),r2,6632519u);
L65344a:steps+=1;
{pc=LD(u32,4,r4,6632522u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f653450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6632528u:goto L653450;
case 6632578u:goto L653482;
case 6632615u:goto L6534a7;
case 6632637u:goto L6534bd;
case 6632660u:goto L6534d4;
default:goto out_flags;}
L653450:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6632528u);r4=p;}
{u32 x=7086632u,p=r4-4;ST(u32,4,p,x,6632530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6632535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6632541u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6632545u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6632552u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,6632557u);
r0=LD(u32,4,(8u+r1),6632563u);
r2=134217727u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6534d4;
L653482:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6632578u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,6632580u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,6632589u);
ST(u32,4,(32u+r4),0u,6632597u);
ST(u8,1,(16u+r4),0u,6632605u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6632615u,6632610u);r4=p;pc=t;goto out;}
L6534a7:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6632619u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,6632624u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6632637u,6632632u);r4=p;pc=t;goto out;}
L6534bd:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6632637u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6632646u);r4=p;}
ST(u32,4,(40u+r4),7231132u,6632647u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6632660u,6632655u);r4=p;pc=t;goto out;}
L6534d4:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6632663u);
r1=LD(u32,4,(72u+r4),6632666u);
ST(u32,4,(0u+X->fs),r1,6632670u);
{u32 x=LD(u32,4,r4,6632677u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6632681u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6534f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6632688u:goto L6534f0;
case 6632738u:goto L653522;
case 6632775u:goto L653547;
case 6632797u:goto L65355d;
case 6632820u:goto L653574;
default:goto out_flags;}
L6534f0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6632688u);r4=p;}
{u32 x=7086584u,p=r4-4;ST(u32,4,p,x,6632690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6632695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6632701u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6632705u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6632712u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,6632717u);
r0=LD(u32,4,(8u+r1),6632723u);
r2=1073741823u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L653574;
L653522:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6632738u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,6632740u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,6632749u);
ST(u32,4,(32u+r4),0u,6632757u);
ST(u8,1,(16u+r4),0u,6632765u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6632775u,6632770u);r4=p;pc=t;goto out;}
L653547:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6632779u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,6632784u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6632797u,6632792u);r4=p;pc=t;goto out;}
L65355d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6632797u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6632806u);r4=p;}
ST(u32,4,(40u+r4),7231132u,6632807u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6632820u,6632815u);r4=p;pc=t;goto out;}
L653574:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6632823u);
r1=LD(u32,4,(72u+r4),6632826u);
ST(u32,4,(0u+X->fs),r1,6632830u);
{u32 x=LD(u32,4,r4,6632837u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6632841u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f653590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6632848u:goto L653590;
case 6632867u:goto L6535a3;
case 6632871u:goto L6535a7;
case 6632876u:goto L6535ac;
case 6632884u:goto L6535b4;
case 6632895u:goto L6535bf;
case 6632899u:goto L6535c3;
case 6632904u:goto L6535c8;
case 6632910u:goto L6535ce;
case 6632924u:goto L6535dc;
case 6632976u:goto L653610;
case 6632980u:goto L653614;
case 6632986u:goto L65361a;
case 6632991u:goto L65361f;
case 6632997u:goto L653625;
case 6633006u:goto L65362e;
case 6633019u:goto L65363b;
case 6633029u:goto L653645;
default:goto out_flags;}
L653590:steps+=9;
r0=LD(u32,4,(4u+r7),6632848u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6632854u);r4=p;}
r3=LD(u32,4,(24u+r4),6632855u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6632861u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6632862u);r4=p;}
r6=LD(u32,4,(0u+r0),6632863u);
if(zf)goto L6535a7;
L6535a3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6535ac;
L6535a7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6632876u,6632871u);r4=p;pc=t;goto out;}
L6535ac:steps+=3;
r5=LD(u32,4,(36u+r4),6632876u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653610;
L6535b4:steps+=4;
r0=LD(u32,4,(40u+r4),6632884u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6632890u);
if(zf)goto L6535c3;
L6535bf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6535c8;
L6535c3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6632904u,6632899u);r4=p;pc=t;goto out;}
L6535c8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6632904u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653610;
L6535ce:steps+=5;
r1=LD(u32,4,(4u+r7),6632910u);
r2=LD(u32,4,(4u+r1),6632913u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6632916u);r4=p;}
r1=r7;
{u32 t=6646080u,p=r4-4;ST(u32,4,p,6632924u,6632919u);r4=p;pc=t;goto out;}
L6535dc:steps+=17;
r0=LD(u32,4,(4u+r7),6632924u);
ST(u32,4,(4u+r0),r0,6632927u);
r0=LD(u32,4,(4u+r7),6632930u);
ST(u32,4,(8u+r7),0u,6632933u);
ST(u32,4,(0u+r0),r0,6632940u);
r0=LD(u32,4,(4u+r7),6632942u);
ST(u32,4,(8u+r0),r0,6632945u);
r0=LD(u32,4,(4u+r7),6632948u);
r1=LD(u32,4,(0u+r0),6632951u);
r0=LD(u32,4,(28u+r4),6632953u);
ST(u32,4,(4u+r0),r1,6632957u);
ST(u32,4,(0u+r0),r7,6632960u);
{u32 x=LD(u32,4,r4,6632962u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6632963u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6632964u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6632968u);r4+=24;goto out;}
L653610:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65361a;
L653614:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6632980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65361f;
L65361a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6632991u,6632986u);r4=p;pc=t;goto out;}
L65361f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),6632991u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653645;
L653625:steps+=2;
r6=(32u+r4);
{u32 t=6638736u,p=r4-4;ST(u32,4,p,6633006u,6633001u);r4=p;pc=t;goto out;}
L65362e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6633006u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6633007u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6633012u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6633013u);r4=p;}
{u32 t=6640480u,p=r4-4;ST(u32,4,p,6633019u,6633014u);r4=p;pc=t;goto out;}
L65363b:steps+=3;
r5=LD(u32,4,(36u+r4),6633019u);
r3=LD(u32,4,(32u+r4),6633023u);
{if(steps>=X->end){pc=6632976u;goto out_flags;}goto L653610;}
L653645:steps+=8;
r0=LD(u32,4,(28u+r4),6633029u);
{u32 x=LD(u32,4,r4,6633033u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,6633034u);
{u32 x=LD(u32,4,r4,6633037u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,6633038u);
{u32 x=LD(u32,4,r4,6633040u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6633044u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f653660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6633056u:goto L653660;
case 6633076u:goto L653674;
case 6633092u:goto L653684;
case 6633099u:goto L65368b;
case 6633104u:goto L653690;
case 6633106u:goto L653692;
case 6633115u:goto L65369b;
case 6633121u:goto L6536a1;
case 6633123u:goto L6536a3;
case 6633129u:goto L6536a9;
case 6633134u:goto L6536ae;
case 6633137u:goto L6536b1;
case 6633145u:goto L6536b9;
case 6633152u:goto L6536c0;
case 6633156u:goto L6536c4;
case 6633163u:goto L6536cb;
case 6633165u:goto L6536cd;
case 6633170u:goto L6536d2;
case 6633176u:goto L6536d8;
case 6633182u:goto L6536de;
case 6633189u:goto L6536e5;
default:goto out_flags;}
L653660:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r0),6633059u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6633062u);r4=p;}
r6=LD(u32,4,(4u+r0),6633063u);
{u32 x=LD(u8,1,(117u+r6),6633066u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r0,6633070u);
if(!zf)goto L6536e5;
L653674:steps+=7;
r2=LD(u32,4,(24u+r1),6633076u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6633079u);r4=p;}
r3=LD(u32,4,(20u+r1),6633080u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6633083u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6633084u);r4=p;}
ST(u32,4,(20u+r4),r2,6633085u);
r5=(4u+r1);
L653684:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6633092u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L653690;
L65368b:steps+=2;
r2=LD(u32,4,(0u+r5),6633099u);
goto L653692;
L653690:steps+=1;
r2=r5;
L653692:steps+=4;
r7=LD(u32,4,(32u+r6),6633106u);
r0=r7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65369b;
L65369b:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(cf)goto L6536a3;
L6536a1:steps+=1;
r1=r3;
L6536a3:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6633123u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6536ae;
L6536a9:steps+=2;
r0=LD(u32,4,(16u+r6),6633129u);
goto L6536b1;
L6536ae:steps+=1;
r0=(16u+r6);
L6536b1:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6633137u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6633138u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6633139u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6633145u,6633140u);r4=p;pc=t;goto out;}
L6536b9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6536cb;
L6536c0:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6536cd;
L6536c4:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6536cb:steps+=1;
if(!(sf^of))goto L6536d2;
L6536cd:steps+=2;
r6=LD(u32,4,(8u+r6),6633165u);
goto L6536d8;
L6536d2:steps+=2;
ST(u32,4,(16u+r4),r6,6633170u);
r6=LD(u32,4,(0u+r6),6633174u);
L6536d8:steps+=2;
{u32 x=LD(u8,1,(117u+r6),6633176u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6633092u;goto out_flags;}goto L653684;}
L6536de:steps+=4;
r0=LD(u32,4,(16u+r4),6633182u);
{u32 x=LD(u32,4,r4,6633186u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6633187u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6633188u);r4+=4;r3=x;}
L6536e5:steps+=3;
{u32 x=LD(u32,4,r4,6633189u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6633193u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6536f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6633200u:goto L6536f0;
case 6633216u:goto L653700;
case 6633219u:goto L653703;
case 6633237u:goto L653715;
case 6633248u:goto L653720;
case 6633255u:goto L653727;
case 6633265u:goto L653731;
default:goto out_flags;}
L6536f0:steps+=6;
r0=LD(u32,4,(8u+r1),6633200u);
r2=LD(u32,4,(0u+r0),6633203u);
ST(u32,4,(8u+r1),r2,6633205u);
r2=LD(u32,4,(0u+r0),6633208u);
{u32 x=LD(u8,1,(117u+r2),6633210u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653703;
L653700:steps+=1;
ST(u32,4,(4u+r2),r1,6633216u);
L653703:steps+=6;
r2=LD(u32,4,(4u+r1),6633219u);
ST(u32,4,(4u+r0),r2,6633222u);
r2=LD(u32,4,(4u+r4),6633225u);
r2=LD(u32,4,(4u+r2),6633229u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6633232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653720;
L653715:steps+=4;
ST(u32,4,(4u+r2),r0,6633237u);
ST(u32,4,(0u+r0),r1,6633240u);
ST(u32,4,(4u+r1),r0,6633242u);
{pc=LD(u32,4,r4,6633245u);r4+=8;goto out;}
L653720:steps+=3;
r2=LD(u32,4,(4u+r1),6633248u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6633251u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653731;
L653727:steps+=4;
ST(u32,4,(0u+r2),r0,6633255u);
ST(u32,4,(0u+r0),r1,6633257u);
ST(u32,4,(4u+r1),r0,6633259u);
{pc=LD(u32,4,r4,6633262u);r4+=8;goto out;}
L653731:steps+=4;
ST(u32,4,(8u+r2),r0,6633265u);
ST(u32,4,(0u+r0),r1,6633268u);
ST(u32,4,(4u+r1),r0,6633270u);
{pc=LD(u32,4,r4,6633273u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f653740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6633280u:goto L653740;
case 6633296u:goto L653750;
case 6633299u:goto L653753;
case 6633317u:goto L653765;
case 6633329u:goto L653771;
case 6633337u:goto L653779;
case 6633349u:goto L653785;
default:goto out_flags;}
L653740:steps+=6;
r0=LD(u32,4,(0u+r1),6633280u);
r2=LD(u32,4,(8u+r0),6633282u);
ST(u32,4,(0u+r1),r2,6633285u);
r2=LD(u32,4,(8u+r0),6633287u);
{u32 x=LD(u8,1,(117u+r2),6633290u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653753;
L653750:steps+=1;
ST(u32,4,(4u+r2),r1,6633296u);
L653753:steps+=6;
r2=LD(u32,4,(4u+r1),6633299u);
ST(u32,4,(4u+r0),r2,6633302u);
r2=LD(u32,4,(4u+r4),6633305u);
r2=LD(u32,4,(4u+r2),6633309u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6633312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653771;
L653765:steps+=4;
ST(u32,4,(4u+r2),r0,6633317u);
ST(u32,4,(8u+r0),r1,6633320u);
ST(u32,4,(4u+r1),r0,6633323u);
{pc=LD(u32,4,r4,6633326u);r4+=8;goto out;}
L653771:steps+=3;
r2=LD(u32,4,(4u+r1),6633329u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),6633332u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653785;
L653779:steps+=4;
ST(u32,4,(8u+r2),r0,6633337u);
ST(u32,4,(8u+r0),r1,6633340u);
ST(u32,4,(4u+r1),r0,6633343u);
{pc=LD(u32,4,r4,6633346u);r4+=8;goto out;}
L653785:steps+=4;
ST(u32,4,(0u+r2),r0,6633349u);
ST(u32,4,(8u+r0),r1,6633351u);
ST(u32,4,(4u+r1),r0,6633354u);
{pc=LD(u32,4,r4,6633357u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f653790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6633360u:goto L653790;
case 6633413u:goto L6537c5;
case 6633437u:goto L6537dd;
case 6633466u:goto L6537fa;
case 6633472u:goto L653800;
case 6633494u:goto L653816;
case 6633503u:goto L65381f;
case 6633515u:goto L65382b;
default:goto out_flags;}
L653790:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6633360u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6633363u);r4=p;}
{u32 x=7121393u,p=r4-4;ST(u32,4,p,x,6633365u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6633370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6633376u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6633380u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6633381u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6633382u);r4=p;}
r0=LD(u32,4,(7721152u),6633383u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6633390u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6633394u);
ST(u32,4,(4294967280u+r5),r4,6633400u);
r1=1u;
{u32 t=6646912u,p=r4-4;ST(u32,4,p,6633413u,6633408u);r4=p;pc=t;goto out;}
L6537c5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,6633417u);
ST(u32,4,(4294967276u+r5),r6,6633420u);
ST(u32,4,(4294967272u+r5),r6,6633423u);
ST(u32,4,(4294967268u+r5),r6,6633426u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6633431u);
if(zf)goto L653800;
L6537dd:steps+=10;
r0=LD(u32,4,(8u+r5),6633437u);
r1=LD(u32,4,(12u+r5),6633440u);
r2=LD(u32,4,(16u+r5),6633443u);
ST(u32,4,(0u+r6),r0,6633446u);
r0=(12u+r6);
ST(u32,4,(4u+r6),r1,6633451u);
r1=LD(u32,4,(20u+r5),6633454u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6633457u);r4=p;}
ST(u32,4,(8u+r6),r2,6633458u);
{u32 t=6645792u,p=r4-4;ST(u32,4,p,6633466u,6633461u);r4=p;pc=t;goto out;}
L6537fa:steps+=2;
ST(u8,1,(116u+r6),((r3>>0)&255u),6633466u);
ST(u8,1,(117u+r6),((r3>>0)&255u),6633469u);
L653800:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6633474u);
ST(u32,4,(0u+X->fs),r1,6633477u);
{u32 x=LD(u32,4,r4,6633484u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6633485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6633486u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6633487u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6633490u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6633491u);r4+=20;goto out;}
L653816:steps+=3;
r1=LD(u32,4,(4294967276u+r5),6633494u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6633497u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6633503u,6633498u);r4=p;pc=t;goto out;}
L65381f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6633508u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6633509u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6633515u,6633510u);r4=p;pc=t;goto out;}
L65382b:steps+=1;
X->fpc=6633515u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f653830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6633520u:goto L653830;
case 6633542u:goto L653846;
case 6633546u:goto L65384a;
case 6633556u:goto L653854;
case 6633560u:goto L653858;
case 6633564u:goto L65385c;
case 6633572u:goto L653864;
case 6633584u:goto L653870;
case 6633589u:goto L653875;
case 6633593u:goto L653879;
case 6633597u:goto L65387d;
case 6633605u:goto L653885;
case 6633616u:goto L653890;
case 6633631u:goto L65389f;
case 6633645u:goto L6538ad;
case 6633651u:goto L6538b3;
case 6633655u:goto L6538b7;
case 6633659u:goto L6538bb;
case 6633667u:goto L6538c3;
case 6633674u:goto L6538ca;
case 6633678u:goto L6538ce;
case 6633682u:goto L6538d2;
case 6633690u:goto L6538da;
case 6633699u:goto L6538e3;
case 6633703u:goto L6538e7;
case 6633710u:goto L6538ee;
case 6633721u:goto L6538f9;
case 6633728u:goto L653900;
case 6633734u:goto L653906;
case 6633760u:goto L653920;
case 6633769u:goto L653929;
case 6633772u:goto L65392c;
case 6633786u:goto L65393a;
case 6633796u:goto L653944;
case 6633809u:goto L653951;
case 6633812u:goto L653954;
case 6633819u:goto L65395b;
case 6633823u:goto L65395f;
case 6633831u:goto L653967;
case 6633835u:goto L65396b;
case 6633841u:goto L653971;
case 6633844u:goto L653974;
case 6633878u:goto L653996;
case 6633899u:goto L6539ab;
case 6633909u:goto L6539b5;
case 6633935u:goto L6539cf;
case 6633951u:goto L6539df;
case 6633952u:goto L6539e0;
case 6633965u:goto L6539ed;
case 6633975u:goto L6539f7;
case 6633987u:goto L653a03;
case 6633999u:goto L653a0f;
case 6634017u:goto L653a21;
case 6634020u:goto L653a24;
case 6634027u:goto L653a2b;
case 6634032u:goto L653a30;
case 6634046u:goto L653a3e;
default:goto out_flags;}
L653830:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6633523u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),6633526u);
r0=LD(u32,4,(4u+r3),6633528u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6633533u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6633534u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6633535u);r4=p;}
ST(u32,4,(20u+r4),r1,6633536u);
if(!zf)goto L65384a;
L653846:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L653854;
L65384a:steps+=4;
r1=LD(u32,4,(12u+r3),6633546u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L653854:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65385c;
L653858:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L653864;
L65385c:steps+=3;
r1=LD(u32,4,(8u+r3),6633564u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L653864:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L653875;
L653870:steps+=1;
{u32 t=6634064u,p=r4-4;ST(u32,4,p,6633589u,6633584u);r4=p;pc=t;goto out;}
L653875:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65387d;
L653879:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L653885;
L65387d:steps+=3;
r1=LD(u32,4,(8u+r3),6633597u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L653885:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L653996;
L653890:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6538ad;
L65389f:steps+=3;
ST(u32,4,(16u+r4),0u,6633631u);
r2=LD(u32,4,(16u+r4),6633639u);
goto L6538b3;
L6538ad:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6633647u);
L6538b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6538bb;
L6538b7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6538c3;
L6538bb:steps+=3;
r1=LD(u32,4,(8u+r3),6633659u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6538c3:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6538e3;
L6538ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6538d2;
L6538ce:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6538da;
L6538d2:steps+=3;
r1=LD(u32,4,(8u+r3),6633682u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6538da:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6633693u);
r2=r1;
L6538e3:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6538f9;
L6538e7:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6633703u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6633710u,6633705u);r4=p;pc=t;goto out;}
L6538ee:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,6633715u);
goto L653906;
L6538f9:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,6633728u,6633723u);r4=p;pc=t;goto out;}
L653900:steps+=2;
ST(u32,4,(24u+r4),r0,6633728u);
r2=r0;
L653906:steps+=8;
r5=LD(u32,4,(36u+r4),6633734u);
r1=LD(u32,4,(4u+r3),6633738u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L65392c;
L653920:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6633760u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6633761u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6633762u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6633763u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6633769u,6633764u);r4=p;pc=t;goto out;}
L653929:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65392c:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,6633786u,6633781u);r4=p;pc=t;goto out;}
L65393a:steps+=4;
r1=LD(u32,4,(8u+r3),6633786u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L653954;
L653944:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6633800u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6633801u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6633802u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6633803u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6633809u,6633804u);r4=p;pc=t;goto out;}
L653951:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L653954:steps+=3;
r0=LD(u32,4,(4u+r3),6633812u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65395f;
L65395b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L653967;
L65395f:steps+=3;
r6=LD(u32,4,(8u+r3),6633823u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L653967:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653974;
L65396b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6633835u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6633841u,6633836u);r4=p;pc=t;goto out;}
L653971:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L653974:steps+=13;
r0=LD(u32,4,(24u+r4),6633844u);
r2=LD(u32,4,(16u+r4),6633848u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,6633859u);
ST(u32,4,(8u+r3),r2,6633862u);
ST(u32,4,(4u+r3),r0,6633865u);
{u32 x=LD(u32,4,r4,6633868u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6633869u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6633870u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6633871u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6633875u);r4+=12;goto out;}
L653996:steps+=8;
r6=LD(u32,4,(8u+r3),6633878u);
r5=LD(u32,4,(36u+r4),6633881u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L6539f7;
L6539ab:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,6633909u,6633904u);r4=p;pc=t;goto out;}
L6539b5:steps+=8;
r7=LD(u32,4,(8u+r3),6633909u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,6633935u,6633930u);r4=p;pc=t;goto out;}
L6539cf:steps+=6;
{u32 x=LD(u32,4,(8u+r3),6633935u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6633935u);}
r3=LD(u32,4,(8u+r3),6633939u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L653a3e;
L6539df:steps+=1;

L6539e0:steps+=5;
r2=LD(u32,4,(20u+r4),6633952u);
ST(u32,4,(0u+r0),r2,6633956u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6633952u;goto out_flags;}goto L6539e0;}
L6539ed:steps+=6;
{u32 x=LD(u32,4,r4,6633965u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6633966u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6633967u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6633968u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6633972u);r4+=12;goto out;}
L6539f7:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,6633987u,6633982u);r4=p;pc=t;goto out;}
L653a03:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,6633994u);
if(((sf^of)|zf))goto L653a24;
L653a0f:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6634006u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6634007u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6634008u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6634011u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6634017u,6634012u);r4=p;pc=t;goto out;}
L653a21:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L653a24:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653a3e;
L653a2b:steps+=1;
goto L653a30;
L653a30:steps+=5;
r1=LD(u32,4,(20u+r4),6634032u);
ST(u32,4,(0u+r5),r1,6634036u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6634032u;goto out_flags;}goto L653a30;}
L653a3e:steps+=6;
{u32 x=LD(u32,4,r4,6634046u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6634047u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6634048u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6634049u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6634053u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f653a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6634064u:goto L653a50;
case 6634136u:goto L653a98;
case 6634158u:goto L653aae;
case 6634181u:goto L653ac5;
default:goto out_flags;}
L653a50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6634064u);r4=p;}
{u32 x=7086536u,p=r4-4;ST(u32,4,p,x,6634066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6634071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6634077u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6634081u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6634088u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,6634093u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6634099u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,6634101u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,6634110u);
ST(u32,4,(32u+r4),0u,6634118u);
ST(u8,1,(16u+r4),0u,6634126u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6634136u,6634131u);r4=p;pc=t;goto out;}
L653a98:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6634140u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,6634145u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6634158u,6634153u);r4=p;pc=t;goto out;}
L653aae:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6634158u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6634167u);r4=p;}
ST(u32,4,(40u+r4),7231132u,6634168u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6634181u,6634176u);r4=p;pc=t;goto out;}
L653ac5:steps+=1;
X->fpc=6634181u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f653ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6634192u:goto L653ad0;
case 6634211u:goto L653ae3;
case 6634215u:goto L653ae7;
case 6634220u:goto L653aec;
case 6634228u:goto L653af4;
case 6634239u:goto L653aff;
case 6634243u:goto L653b03;
case 6634248u:goto L653b08;
case 6634254u:goto L653b0e;
case 6634268u:goto L653b1c;
case 6634320u:goto L653b50;
case 6634324u:goto L653b54;
case 6634330u:goto L653b5a;
case 6634335u:goto L653b5f;
case 6634341u:goto L653b65;
case 6634350u:goto L653b6e;
case 6634363u:goto L653b7b;
case 6634373u:goto L653b85;
default:goto out_flags;}
L653ad0:steps+=9;
r0=LD(u32,4,(4u+r7),6634192u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6634198u);r4=p;}
r3=LD(u32,4,(24u+r4),6634199u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6634205u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6634206u);r4=p;}
r6=LD(u32,4,(0u+r0),6634207u);
if(zf)goto L653ae7;
L653ae3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653aec;
L653ae7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6634220u,6634215u);r4=p;pc=t;goto out;}
L653aec:steps+=3;
r5=LD(u32,4,(36u+r4),6634220u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653b50;
L653af4:steps+=4;
r0=LD(u32,4,(40u+r4),6634228u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6634234u);
if(zf)goto L653b03;
L653aff:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653b08;
L653b03:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6634248u,6634243u);r4=p;pc=t;goto out;}
L653b08:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6634248u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653b50;
L653b0e:steps+=5;
r1=LD(u32,4,(4u+r7),6634254u);
r2=LD(u32,4,(4u+r1),6634257u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6634260u);r4=p;}
r1=r7;
{u32 t=6646208u,p=r4-4;ST(u32,4,p,6634268u,6634263u);r4=p;pc=t;goto out;}
L653b1c:steps+=17;
r0=LD(u32,4,(4u+r7),6634268u);
ST(u32,4,(4u+r0),r0,6634271u);
r0=LD(u32,4,(4u+r7),6634274u);
ST(u32,4,(8u+r7),0u,6634277u);
ST(u32,4,(0u+r0),r0,6634284u);
r0=LD(u32,4,(4u+r7),6634286u);
ST(u32,4,(8u+r0),r0,6634289u);
r0=LD(u32,4,(4u+r7),6634292u);
r1=LD(u32,4,(0u+r0),6634295u);
r0=LD(u32,4,(28u+r4),6634297u);
ST(u32,4,(4u+r0),r1,6634301u);
ST(u32,4,(0u+r0),r7,6634304u);
{u32 x=LD(u32,4,r4,6634306u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6634307u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6634308u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6634312u);r4+=24;goto out;}
L653b50:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653b5a;
L653b54:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6634324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653b5f;
L653b5a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6634335u,6634330u);r4=p;pc=t;goto out;}
L653b5f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),6634335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653b85;
L653b65:steps+=2;
r6=(32u+r4);
{u32 t=6639232u,p=r4-4;ST(u32,4,p,6634350u,6634345u);r4=p;pc=t;goto out;}
L653b6e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6634350u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6634351u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6634356u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6634357u);r4=p;}
{u32 t=6617824u,p=r4-4;ST(u32,4,p,6634363u,6634358u);r4=p;pc=t;goto out;}
L653b7b:steps+=3;
r5=LD(u32,4,(36u+r4),6634363u);
r3=LD(u32,4,(32u+r4),6634367u);
{if(steps>=X->end){pc=6634320u;goto out_flags;}goto L653b50;}
L653b85:steps+=8;
r0=LD(u32,4,(28u+r4),6634373u);
{u32 x=LD(u32,4,r4,6634377u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,6634378u);
{u32 x=LD(u32,4,r4,6634381u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,6634382u);
{u32 x=LD(u32,4,r4,6634384u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6634388u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f653ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6634400u:goto L653ba0;
case 6634455u:goto L653bd7;
case 6634479u:goto L653bef;
case 6634513u:goto L653c11;
case 6634519u:goto L653c17;
case 6634541u:goto L653c2d;
case 6634550u:goto L653c36;
case 6634562u:goto L653c42;
default:goto out_flags;}
L653ba0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6634400u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6634403u);r4=p;}
{u32 x=7071105u,p=r4-4;ST(u32,4,p,x,6634405u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6634410u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6634416u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6634420u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6634421u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6634422u);r4=p;}
r0=LD(u32,4,(7721152u),6634423u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6634430u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6634434u);
ST(u32,4,(4294967280u+r5),r4,6634440u);
r7=r1;
r1=1u;
{u32 t=4585408u,p=r4-4;ST(u32,4,p,6634455u,6634450u);r4=p;pc=t;goto out;}
L653bd7:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,6634459u);
ST(u32,4,(4294967276u+r5),r6,6634462u);
ST(u32,4,(4294967272u+r5),r6,6634465u);
ST(u32,4,(4294967268u+r5),r6,6634468u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6634473u);
if(zf)goto L653c17;
L653bef:steps+=12;
r1=LD(u32,4,(12u+r5),6634479u);
r0=LD(u32,4,(8u+r5),6634482u);
r2=LD(u32,4,(16u+r5),6634485u);
ST(u32,4,(4u+r6),r1,6634488u);
ST(u32,4,(0u+r6),r0,6634491u);
ST(u32,4,(8u+r6),r2,6634493u);
r0=LD(u32,4,(0u+r7),6634496u);
r1=(16u+r6);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6634504u);r4=p;}
ST(u32,4,(12u+r6),r0,6634505u);
{u32 t=6624352u,p=r4-4;ST(u32,4,p,6634513u,6634508u);r4=p;pc=t;goto out;}
L653c11:steps+=2;
ST(u8,1,(92u+r6),((r3>>0)&255u),6634513u);
ST(u8,1,(93u+r6),((r3>>0)&255u),6634516u);
L653c17:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6634521u);
ST(u32,4,(0u+X->fs),r1,6634524u);
{u32 x=LD(u32,4,r4,6634531u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6634532u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6634533u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6634534u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6634537u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6634538u);r4+=16;goto out;}
L653c2d:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6634541u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6634544u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6634550u,6634545u);r4=p;pc=t;goto out;}
L653c36:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6634555u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6634556u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6634562u,6634557u);r4=p;pc=t;goto out;}
L653c42:steps+=1;
X->fpc=6634562u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f653c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6634576u:goto L653c50;
case 6634595u:goto L653c63;
case 6634599u:goto L653c67;
case 6634604u:goto L653c6c;
case 6634612u:goto L653c74;
case 6634623u:goto L653c7f;
case 6634627u:goto L653c83;
case 6634632u:goto L653c88;
case 6634638u:goto L653c8e;
case 6634652u:goto L653c9c;
case 6634704u:goto L653cd0;
case 6634708u:goto L653cd4;
case 6634714u:goto L653cda;
case 6634719u:goto L653cdf;
case 6634725u:goto L653ce5;
case 6634734u:goto L653cee;
case 6634747u:goto L653cfb;
case 6634757u:goto L653d05;
default:goto out_flags;}
L653c50:steps+=9;
r0=LD(u32,4,(4u+r7),6634576u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6634582u);r4=p;}
r3=LD(u32,4,(24u+r4),6634583u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6634589u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6634590u);r4=p;}
r6=LD(u32,4,(0u+r0),6634591u);
if(zf)goto L653c67;
L653c63:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653c6c;
L653c67:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6634604u,6634599u);r4=p;pc=t;goto out;}
L653c6c:steps+=3;
r5=LD(u32,4,(36u+r4),6634604u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653cd0;
L653c74:steps+=4;
r0=LD(u32,4,(40u+r4),6634612u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6634618u);
if(zf)goto L653c83;
L653c7f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653c88;
L653c83:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6634632u,6634627u);r4=p;pc=t;goto out;}
L653c88:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6634632u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653cd0;
L653c8e:steps+=5;
r1=LD(u32,4,(4u+r7),6634638u);
r2=LD(u32,4,(4u+r1),6634641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6634644u);r4=p;}
r1=r7;
{u32 t=5511136u,p=r4-4;ST(u32,4,p,6634652u,6634647u);r4=p;pc=t;goto out;}
L653c9c:steps+=17;
r0=LD(u32,4,(4u+r7),6634652u);
ST(u32,4,(4u+r0),r0,6634655u);
r0=LD(u32,4,(4u+r7),6634658u);
ST(u32,4,(8u+r7),0u,6634661u);
ST(u32,4,(0u+r0),r0,6634668u);
r0=LD(u32,4,(4u+r7),6634670u);
ST(u32,4,(8u+r0),r0,6634673u);
r0=LD(u32,4,(4u+r7),6634676u);
r1=LD(u32,4,(0u+r0),6634679u);
r0=LD(u32,4,(28u+r4),6634681u);
ST(u32,4,(4u+r0),r1,6634685u);
ST(u32,4,(0u+r0),r7,6634688u);
{u32 x=LD(u32,4,r4,6634690u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6634691u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6634692u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6634696u);r4+=24;goto out;}
L653cd0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653cda;
L653cd4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6634708u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653cdf;
L653cda:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6634719u,6634714u);r4=p;pc=t;goto out;}
L653cdf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),6634719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653d05;
L653ce5:steps+=2;
r6=(32u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,6634734u,6634729u);r4=p;pc=t;goto out;}
L653cee:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6634734u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6634735u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6634740u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6634741u);r4=p;}
{u32 t=6641408u,p=r4-4;ST(u32,4,p,6634747u,6634742u);r4=p;pc=t;goto out;}
L653cfb:steps+=3;
r5=LD(u32,4,(36u+r4),6634747u);
r3=LD(u32,4,(32u+r4),6634751u);
{if(steps>=X->end){pc=6634704u;goto out_flags;}goto L653cd0;}
L653d05:steps+=8;
r0=LD(u32,4,(28u+r4),6634757u);
{u32 x=LD(u32,4,r4,6634761u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,6634762u);
{u32 x=LD(u32,4,r4,6634765u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,6634766u);
{u32 x=LD(u32,4,r4,6634768u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6634772u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f653d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6634784u:goto L653d20;
case 6634837u:goto L653d55;
case 6634861u:goto L653d6d;
case 6634908u:goto L653d9c;
case 6634923u:goto L653dab;
case 6634945u:goto L653dc1;
case 6634954u:goto L653dca;
case 6634966u:goto L653dd6;
default:goto out_flags;}
L653d20:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6634784u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6634787u);r4=p;}
{u32 x=7065841u,p=r4-4;ST(u32,4,p,x,6634789u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6634794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6634800u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6634804u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6634805u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6634806u);r4=p;}
r0=LD(u32,4,(7721152u),6634807u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6634814u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6634818u);
ST(u32,4,(4294967280u+r5),r4,6634824u);
r1=1u;
{u32 t=4407744u,p=r4-4;ST(u32,4,p,6634837u,6634832u);r4=p;pc=t;goto out;}
L653d55:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,6634841u);
ST(u32,4,(4294967276u+r5),r6,6634844u);
ST(u32,4,(4294967272u+r5),r6,6634847u);
ST(u32,4,(4294967268u+r5),r6,6634850u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6634855u);
if(zf)goto L653dab;
L653d6d:steps+=16;
r0=LD(u32,4,(8u+r5),6634861u);
r1=LD(u32,4,(12u+r5),6634864u);
r2=LD(u32,4,(16u+r5),6634867u);
ST(u32,4,(0u+r6),r0,6634870u);
r0=LD(u32,4,(20u+r5),6634872u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6634875u);r4=p;}
ST(u32,4,(4u+r6),r1,6634877u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,6634883u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6634886u);r4=p;}
ST(u32,4,(24u+r7),15u,6634887u);
ST(u32,4,(20u+r7),r3,6634894u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6634897u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),6634900u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6634908u,6634903u);r4=p;pc=t;goto out;}
L653d9c:steps+=5;
r1=LD(u32,4,(20u+r5),6634908u);
r2=LD(u32,4,(28u+r1),6634911u);
ST(u32,4,(28u+r7),r2,6634914u);
ST(u8,1,(44u+r6),((r3>>0)&255u),6634917u);
ST(u8,1,(45u+r6),((r3>>0)&255u),6634920u);
L653dab:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6634925u);
ST(u32,4,(0u+X->fs),r1,6634928u);
{u32 x=LD(u32,4,r4,6634935u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6634936u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6634937u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6634938u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6634941u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6634942u);r4+=20;goto out;}
L653dc1:steps+=3;
r0=LD(u32,4,(4294967276u+r5),6634945u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6634948u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6634954u,6634949u);r4=p;pc=t;goto out;}
L653dca:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6634959u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6634960u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6634966u,6634961u);r4=p;pc=t;goto out;}
L653dd6:steps+=1;
X->fpc=6634966u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f653de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6634976u:goto L653de0;
case 6634995u:goto L653df3;
case 6634999u:goto L653df7;
case 6635004u:goto L653dfc;
case 6635012u:goto L653e04;
case 6635023u:goto L653e0f;
case 6635027u:goto L653e13;
case 6635032u:goto L653e18;
case 6635038u:goto L653e1e;
case 6635052u:goto L653e2c;
case 6635104u:goto L653e60;
case 6635108u:goto L653e64;
case 6635114u:goto L653e6a;
case 6635119u:goto L653e6f;
case 6635125u:goto L653e75;
case 6635134u:goto L653e7e;
case 6635147u:goto L653e8b;
case 6635157u:goto L653e95;
default:goto out_flags;}
L653de0:steps+=9;
r0=LD(u32,4,(4u+r7),6634976u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6634982u);r4=p;}
r3=LD(u32,4,(24u+r4),6634983u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6634989u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6634990u);r4=p;}
r6=LD(u32,4,(0u+r0),6634991u);
if(zf)goto L653df7;
L653df3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653dfc;
L653df7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6635004u,6634999u);r4=p;pc=t;goto out;}
L653dfc:steps+=3;
r5=LD(u32,4,(36u+r4),6635004u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653e60;
L653e04:steps+=4;
r0=LD(u32,4,(40u+r4),6635012u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6635018u);
if(zf)goto L653e13;
L653e0f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653e18;
L653e13:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6635032u,6635027u);r4=p;pc=t;goto out;}
L653e18:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6635032u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653e60;
L653e1e:steps+=5;
r1=LD(u32,4,(4u+r7),6635038u);
r2=LD(u32,4,(4u+r1),6635041u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6635044u);r4=p;}
r1=r7;
{u32 t=4872912u,p=r4-4;ST(u32,4,p,6635052u,6635047u);r4=p;pc=t;goto out;}
L653e2c:steps+=17;
r0=LD(u32,4,(4u+r7),6635052u);
ST(u32,4,(4u+r0),r0,6635055u);
r0=LD(u32,4,(4u+r7),6635058u);
ST(u32,4,(8u+r7),0u,6635061u);
ST(u32,4,(0u+r0),r0,6635068u);
r0=LD(u32,4,(4u+r7),6635070u);
ST(u32,4,(8u+r0),r0,6635073u);
r0=LD(u32,4,(4u+r7),6635076u);
r1=LD(u32,4,(0u+r0),6635079u);
r0=LD(u32,4,(28u+r4),6635081u);
ST(u32,4,(4u+r0),r1,6635085u);
ST(u32,4,(0u+r0),r7,6635088u);
{u32 x=LD(u32,4,r4,6635090u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6635091u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6635092u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6635096u);r4+=24;goto out;}
L653e60:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653e6a;
L653e64:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6635108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653e6f;
L653e6a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6635119u,6635114u);r4=p;pc=t;goto out;}
L653e6f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),6635119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L653e95;
L653e75:steps+=2;
r6=(32u+r4);
{u32 t=5634032u,p=r4-4;ST(u32,4,p,6635134u,6635129u);r4=p;pc=t;goto out;}
L653e7e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6635134u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6635135u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6635140u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6635141u);r4=p;}
{u32 t=6642256u,p=r4-4;ST(u32,4,p,6635147u,6635142u);r4=p;pc=t;goto out;}
L653e8b:steps+=3;
r5=LD(u32,4,(36u+r4),6635147u);
r3=LD(u32,4,(32u+r4),6635151u);
{if(steps>=X->end){pc=6635104u;goto out_flags;}goto L653e60;}
L653e95:steps+=8;
r0=LD(u32,4,(28u+r4),6635157u);
{u32 x=LD(u32,4,r4,6635161u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,6635162u);
{u32 x=LD(u32,4,r4,6635165u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,6635166u);
{u32 x=LD(u32,4,r4,6635168u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6635172u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f653eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6635184u:goto L653eb0;
case 6635204u:goto L653ec4;
case 6635220u:goto L653ed4;
case 6635227u:goto L653edb;
case 6635232u:goto L653ee0;
case 6635234u:goto L653ee2;
case 6635243u:goto L653eeb;
case 6635249u:goto L653ef1;
case 6635251u:goto L653ef3;
case 6635257u:goto L653ef9;
case 6635262u:goto L653efe;
case 6635265u:goto L653f01;
case 6635273u:goto L653f09;
case 6635280u:goto L653f10;
case 6635284u:goto L653f14;
case 6635291u:goto L653f1b;
case 6635293u:goto L653f1d;
case 6635298u:goto L653f22;
case 6635304u:goto L653f28;
case 6635310u:goto L653f2e;
case 6635317u:goto L653f35;
default:goto out_flags;}
L653eb0:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r0),6635187u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6635190u);r4=p;}
r6=LD(u32,4,(4u+r0),6635191u);
{u32 x=LD(u8,1,(77u+r6),6635194u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r0,6635198u);
if(!zf)goto L653f35;
L653ec4:steps+=7;
r2=LD(u32,4,(24u+r1),6635204u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6635207u);r4=p;}
r3=LD(u32,4,(20u+r1),6635208u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6635211u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6635212u);r4=p;}
ST(u32,4,(20u+r4),r2,6635213u);
r5=(4u+r1);
L653ed4:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6635220u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L653ee0;
L653edb:steps+=2;
r2=LD(u32,4,(0u+r5),6635227u);
goto L653ee2;
L653ee0:steps+=1;
r2=r5;
L653ee2:steps+=4;
r7=LD(u32,4,(32u+r6),6635234u);
r0=r7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L653eeb;
L653eeb:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(cf)goto L653ef3;
L653ef1:steps+=1;
r1=r3;
L653ef3:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6635251u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L653efe;
L653ef9:steps+=2;
r0=LD(u32,4,(16u+r6),6635257u);
goto L653f01;
L653efe:steps+=1;
r0=(16u+r6);
L653f01:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6635265u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6635266u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6635267u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6635273u,6635268u);r4=p;pc=t;goto out;}
L653f09:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653f1b;
L653f10:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L653f1d;
L653f14:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L653f1b:steps+=1;
if(!(sf^of))goto L653f22;
L653f1d:steps+=2;
r6=LD(u32,4,(8u+r6),6635293u);
goto L653f28;
L653f22:steps+=2;
ST(u32,4,(16u+r4),r6,6635298u);
r6=LD(u32,4,(0u+r6),6635302u);
L653f28:steps+=2;
{u32 x=LD(u8,1,(77u+r6),6635304u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6635220u;goto out_flags;}goto L653ed4;}
L653f2e:steps+=4;
r0=LD(u32,4,(16u+r4),6635310u);
{u32 x=LD(u32,4,r4,6635314u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6635315u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6635316u);r4+=4;r3=x;}
L653f35:steps+=3;
{u32 x=LD(u32,4,r4,6635317u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6635321u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f653f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6635328u:goto L653f40;
case 6635344u:goto L653f50;
case 6635347u:goto L653f53;
case 6635365u:goto L653f65;
case 6635377u:goto L653f71;
case 6635385u:goto L653f79;
case 6635397u:goto L653f85;
default:goto out_flags;}
L653f40:steps+=6;
r0=LD(u32,4,(0u+r1),6635328u);
r2=LD(u32,4,(8u+r0),6635330u);
ST(u32,4,(0u+r1),r2,6635333u);
r2=LD(u32,4,(8u+r0),6635335u);
{u32 x=LD(u8,1,(77u+r2),6635338u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653f53;
L653f50:steps+=1;
ST(u32,4,(4u+r2),r1,6635344u);
L653f53:steps+=6;
r2=LD(u32,4,(4u+r1),6635347u);
ST(u32,4,(4u+r0),r2,6635350u);
r2=LD(u32,4,(4u+r4),6635353u);
r2=LD(u32,4,(4u+r2),6635357u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6635360u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653f71;
L653f65:steps+=4;
ST(u32,4,(4u+r2),r0,6635365u);
ST(u32,4,(8u+r0),r1,6635368u);
ST(u32,4,(4u+r1),r0,6635371u);
{pc=LD(u32,4,r4,6635374u);r4+=8;goto out;}
L653f71:steps+=3;
r2=LD(u32,4,(4u+r1),6635377u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),6635380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L653f85;
L653f79:steps+=4;
ST(u32,4,(8u+r2),r0,6635385u);
ST(u32,4,(8u+r0),r1,6635388u);
ST(u32,4,(4u+r1),r0,6635391u);
{pc=LD(u32,4,r4,6635394u);r4+=8;goto out;}
L653f85:steps+=4;
ST(u32,4,(0u+r2),r0,6635397u);
ST(u32,4,(8u+r0),r1,6635399u);
ST(u32,4,(4u+r1),r0,6635402u);
{pc=LD(u32,4,r4,6635405u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f653f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6635408u:goto L653f90;
case 6635461u:goto L653fc5;
case 6635485u:goto L653fdd;
case 6635514u:goto L653ffa;
case 6635520u:goto L654000;
case 6635542u:goto L654016;
case 6635551u:goto L65401f;
case 6635563u:goto L65402b;
default:goto out_flags;}
L653f90:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6635408u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6635411u);r4=p;}
{u32 x=7121345u,p=r4-4;ST(u32,4,p,x,6635413u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6635418u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6635424u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6635428u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6635429u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6635430u);r4=p;}
r0=LD(u32,4,(7721152u),6635431u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6635438u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6635442u);
ST(u32,4,(4294967280u+r5),r4,6635448u);
r1=1u;
{u32 t=5649776u,p=r4-4;ST(u32,4,p,6635461u,6635456u);r4=p;pc=t;goto out;}
L653fc5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,6635465u);
ST(u32,4,(4294967276u+r5),r6,6635468u);
ST(u32,4,(4294967272u+r5),r6,6635471u);
ST(u32,4,(4294967268u+r5),r6,6635474u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6635479u);
if(zf)goto L654000;
L653fdd:steps+=10;
r0=LD(u32,4,(8u+r5),6635485u);
r1=LD(u32,4,(12u+r5),6635488u);
r2=LD(u32,4,(16u+r5),6635491u);
ST(u32,4,(0u+r6),r0,6635494u);
r0=(12u+r6);
ST(u32,4,(4u+r6),r1,6635499u);
r1=LD(u32,4,(20u+r5),6635502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6635505u);r4=p;}
ST(u32,4,(8u+r6),r2,6635506u);
{u32 t=6645920u,p=r4-4;ST(u32,4,p,6635514u,6635509u);r4=p;pc=t;goto out;}
L653ffa:steps+=2;
ST(u8,1,(76u+r6),((r3>>0)&255u),6635514u);
ST(u8,1,(77u+r6),((r3>>0)&255u),6635517u);
L654000:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6635522u);
ST(u32,4,(0u+X->fs),r1,6635525u);
{u32 x=LD(u32,4,r4,6635532u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6635533u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6635534u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6635535u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6635538u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6635539u);r4+=20;goto out;}
L654016:steps+=3;
r1=LD(u32,4,(4294967276u+r5),6635542u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6635545u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6635551u,6635546u);r4=p;pc=t;goto out;}
L65401f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6635556u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6635557u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6635563u,6635558u);r4=p;pc=t;goto out;}
L65402b:steps+=1;
X->fpc=6635563u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f654030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6635568u:goto L654030;
case 6635587u:goto L654043;
case 6635591u:goto L654047;
case 6635596u:goto L65404c;
case 6635604u:goto L654054;
case 6635615u:goto L65405f;
case 6635619u:goto L654063;
case 6635624u:goto L654068;
case 6635630u:goto L65406e;
case 6635644u:goto L65407c;
case 6635696u:goto L6540b0;
case 6635700u:goto L6540b4;
case 6635706u:goto L6540ba;
case 6635711u:goto L6540bf;
case 6635717u:goto L6540c5;
case 6635726u:goto L6540ce;
case 6635739u:goto L6540db;
case 6635749u:goto L6540e5;
default:goto out_flags;}
L654030:steps+=9;
r0=LD(u32,4,(4u+r7),6635568u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6635574u);r4=p;}
r3=LD(u32,4,(24u+r4),6635575u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6635581u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6635582u);r4=p;}
r6=LD(u32,4,(0u+r0),6635583u);
if(zf)goto L654047;
L654043:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65404c;
L654047:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6635596u,6635591u);r4=p;pc=t;goto out;}
L65404c:steps+=3;
r5=LD(u32,4,(36u+r4),6635596u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6540b0;
L654054:steps+=4;
r0=LD(u32,4,(40u+r4),6635604u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6635610u);
if(zf)goto L654063;
L65405f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654068;
L654063:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6635624u,6635619u);r4=p;pc=t;goto out;}
L654068:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6635624u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6540b0;
L65406e:steps+=5;
r1=LD(u32,4,(4u+r7),6635630u);
r2=LD(u32,4,(4u+r1),6635633u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6635636u);r4=p;}
r1=r7;
{u32 t=5248384u,p=r4-4;ST(u32,4,p,6635644u,6635639u);r4=p;pc=t;goto out;}
L65407c:steps+=17;
r0=LD(u32,4,(4u+r7),6635644u);
ST(u32,4,(4u+r0),r0,6635647u);
r0=LD(u32,4,(4u+r7),6635650u);
ST(u32,4,(8u+r7),0u,6635653u);
ST(u32,4,(0u+r0),r0,6635660u);
r0=LD(u32,4,(4u+r7),6635662u);
ST(u32,4,(8u+r0),r0,6635665u);
r0=LD(u32,4,(4u+r7),6635668u);
r1=LD(u32,4,(0u+r0),6635671u);
r0=LD(u32,4,(28u+r4),6635673u);
ST(u32,4,(4u+r0),r1,6635677u);
ST(u32,4,(0u+r0),r7,6635680u);
{u32 x=LD(u32,4,r4,6635682u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6635683u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6635684u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6635688u);r4+=24;goto out;}
L6540b0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6540ba;
L6540b4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6635700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6540bf;
L6540ba:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6635711u,6635706u);r4=p;pc=t;goto out;}
L6540bf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),6635711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6540e5;
L6540c5:steps+=2;
r6=(32u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,6635726u,6635721u);r4=p;pc=t;goto out;}
L6540ce:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6635726u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6635727u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6635732u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6635733u);r4=p;}
{u32 t=6620048u,p=r4-4;ST(u32,4,p,6635739u,6635734u);r4=p;pc=t;goto out;}
L6540db:steps+=3;
r5=LD(u32,4,(36u+r4),6635739u);
r3=LD(u32,4,(32u+r4),6635743u);
{if(steps>=X->end){pc=6635696u;goto out_flags;}goto L6540b0;}
L6540e5:steps+=8;
r0=LD(u32,4,(28u+r4),6635749u);
{u32 x=LD(u32,4,r4,6635753u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,6635754u);
{u32 x=LD(u32,4,r4,6635757u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,6635758u);
{u32 x=LD(u32,4,r4,6635760u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6635764u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f654100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6635776u:goto L654100;
case 6635827u:goto L654133;
case 6635862u:goto L654156;
case 6635880u:goto L654168;
case 6635903u:goto L65417f;
case 6635918u:goto L65418e;
case 6635939u:goto L6541a3;
case 6635952u:goto L6541b0;
case 6635959u:goto L6541b7;
case 6635969u:goto L6541c1;
case 6635973u:goto L6541c5;
case 6635984u:goto L6541d0;
case 6635987u:goto L6541d3;
case 6636003u:goto L6541e3;
case 6636012u:goto L6541ec;
case 6636021u:goto L6541f5;
case 6636046u:goto L65420e;
case 6636051u:goto L654213;
case 6636059u:goto L65421b;
case 6636087u:goto L654237;
case 6636089u:goto L654239;
case 6636097u:goto L654241;
case 6636119u:goto L654257;
case 6636123u:goto L65425b;
case 6636131u:goto L654263;
case 6636169u:goto L654289;
case 6636172u:goto L65428c;
case 6636186u:goto L65429a;
case 6636191u:goto L65429f;
case 6636198u:goto L6542a6;
case 6636202u:goto L6542aa;
case 6636205u:goto L6542ad;
case 6636210u:goto L6542b2;
case 6636226u:goto L6542c2;
case 6636230u:goto L6542c6;
default:goto out_flags;}
L654100:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6635776u);r4=p;}
{u32 x=7086488u,p=r4-4;ST(u32,4,p,x,6635778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6635783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6635789u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6635793u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6635794u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6635795u);r4=p;}
r0=LD(u32,4,(7721152u),6635796u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6635803u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6635808u);
r5=LD(u32,4,(112u+r4),6635814u);
{u32 x=LD(u32,4,(8u+r7),6635818u),y=(536870910u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65417f;
L654133:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6635827u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,6635831u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6635840u);
ST(u32,4,(48u+r4),r6,6635848u);
ST(u8,1,(32u+r4),0u,6635852u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6635862u,6635857u);r4=p;pc=t;goto out;}
L654156:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6635866u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,6635871u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6635880u,6635875u);r4=p;pc=t;goto out;}
L654168:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6635880u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6635889u);r4=p;}
ST(u32,4,(56u+r4),7231132u,6635890u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6635903u,6635898u);r4=p;pc=t;goto out;}
L65417f:steps+=6;
r0=LD(u32,4,(4u+r7),6635903u);
r6=LD(u32,4,(116u+r4),6635906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6635910u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6635911u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6635912u);r4=p;}
{u32 t=4338320u,p=r4-4;ST(u32,4,p,6635918u,6635913u);r4=p;pc=t;goto out;}
L65418e:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),6635920u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6635928u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6635928u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,6635933u);
if(!zf)goto L6541b0;
L6541a3:steps+=5;
ST(u32,4,(4u+r0),r6,6635939u);
r2=LD(u32,4,(4u+r7),6635942u);
ST(u32,4,(0u+r2),r6,6635945u);
r0=LD(u32,4,(4u+r7),6635947u);
goto L6541d0;
L6541b0:steps+=2;
{u32 x=LD(u8,1,(108u+r4),6635952u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6541c5;
L6541b7:steps+=4;
ST(u32,4,(0u+r5),r6,6635959u);
r0=LD(u32,4,(4u+r7),6635962u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),6635965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6541d3;
L6541c1:steps+=2;
ST(u32,4,(0u+r0),r6,6635969u);
goto L6541d3;
L6541c5:steps+=4;
ST(u32,4,(8u+r5),r6,6635973u);
r0=LD(u32,4,(4u+r7),6635976u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),6635979u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6541d3;
L6541d0:steps+=1;
ST(u32,4,(8u+r0),r6,6635984u);
L6541d3:steps+=4;
r1=LD(u32,4,(4u+r6),6635987u);
{u32 x=LD(u8,1,(20u+r1),6635990u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L6542c6;
L6541e3:steps+=4;
r1=LD(u32,4,(0u+r0),6636003u);
r2=LD(u32,4,(4u+r1),6636005u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6636008u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654239;
L6541ec:steps+=3;
r2=LD(u32,4,(8u+r2),6636012u);
{u32 x=LD(u8,1,(20u+r2),6636015u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65420e;
L6541f5:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),6636021u);
ST(u8,1,(20u+r2),((r3>>0)&255u),6636024u);
r2=LD(u32,4,(0u+r0),6636027u);
r1=LD(u32,4,(4u+r2),6636029u);
ST(u8,1,(20u+r1),0u,6636032u);
r2=LD(u32,4,(0u+r0),6636036u);
r6=LD(u32,4,(4u+r2),6636038u);
goto L6542b2;
L65420e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6636046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65421b;
L654213:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6636051u);r4=p;}
r6=r1;
{u32 t=5513360u,p=r4-4;ST(u32,4,p,6636059u,6636054u);r4=p;pc=t;goto out;}
L65421b:steps+=9;
r0=LD(u32,4,(4u+r6),6636059u);
ST(u8,1,(20u+r0),((r3>>0)&255u),6636062u);
r1=LD(u32,4,(4u+r6),6636065u);
r2=LD(u32,4,(4u+r1),6636068u);
ST(u8,1,(20u+r2),0u,6636071u);
r0=LD(u32,4,(4u+r6),6636075u);
r1=LD(u32,4,(4u+r0),6636078u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6636081u);r4=p;}
{u32 t=4875168u,p=r4-4;ST(u32,4,p,6636087u,6636082u);r4=p;pc=t;goto out;}
L654237:steps+=1;
goto L6542b2;
L654239:steps+=3;
r2=LD(u32,4,(0u+r2),6636089u);
{u32 x=LD(u8,1,(20u+r2),6636091u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654257;
L654241:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),6636097u);
ST(u8,1,(20u+r2),((r3>>0)&255u),6636100u);
r2=LD(u32,4,(0u+r0),6636103u);
r1=LD(u32,4,(4u+r2),6636105u);
ST(u8,1,(20u+r1),0u,6636108u);
r2=LD(u32,4,(0u+r0),6636112u);
r6=LD(u32,4,(4u+r2),6636114u);
goto L6542b2;
L654257:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6636119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654263;
L65425b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6636123u);r4=p;}
r6=r1;
{u32 t=4875168u,p=r4-4;ST(u32,4,p,6636131u,6636126u);r4=p;pc=t;goto out;}
L654263:steps+=13;
r0=LD(u32,4,(4u+r6),6636131u);
ST(u8,1,(20u+r0),((r3>>0)&255u),6636134u);
r1=LD(u32,4,(4u+r6),6636137u);
r2=LD(u32,4,(4u+r1),6636140u);
ST(u8,1,(20u+r2),0u,6636143u);
r0=LD(u32,4,(4u+r6),6636147u);
r0=LD(u32,4,(4u+r0),6636150u);
r1=LD(u32,4,(8u+r0),6636153u);
r2=LD(u32,4,(0u+r1),6636156u);
ST(u32,4,(8u+r0),r2,6636158u);
r2=LD(u32,4,(0u+r1),6636161u);
{u32 x=LD(u8,1,(21u+r2),6636163u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65428c;
L654289:steps+=1;
ST(u32,4,(4u+r2),r0,6636169u);
L65428c:steps+=5;
r2=LD(u32,4,(4u+r0),6636172u);
ST(u32,4,(4u+r1),r2,6636175u);
r2=LD(u32,4,(4u+r7),6636178u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6636181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65429f;
L65429a:steps+=2;
ST(u32,4,(4u+r2),r1,6636186u);
goto L6542ad;
L65429f:steps+=3;
r2=LD(u32,4,(4u+r0),6636191u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6636194u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6542aa;
L6542a6:steps+=2;
ST(u32,4,(0u+r2),r1,6636198u);
goto L6542ad;
L6542aa:steps+=1;
ST(u32,4,(8u+r2),r1,6636202u);
L6542ad:steps+=2;
ST(u32,4,(0u+r1),r0,6636205u);
ST(u32,4,(4u+r0),r1,6636207u);
L6542b2:steps+=4;
r1=LD(u32,4,(4u+r6),6636210u);
{u32 x=LD(u8,1,(20u+r1),6636213u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6636003u;goto out_flags;}goto L6541e3;}
L6542c2:steps+=1;
r6=LD(u32,4,(112u+r4),6636226u);
L6542c6:steps+=14;
r2=LD(u32,4,(4u+r7),6636230u);
r0=LD(u32,4,(4u+r2),6636233u);
ST(u8,1,(20u+r0),((r3>>0)&255u),6636236u);
r0=LD(u32,4,(104u+r4),6636239u);
ST(u32,4,(4u+r0),r6,6636243u);
ST(u32,4,(0u+r0),r7,6636246u);
r1=LD(u32,4,(88u+r4),6636248u);
ST(u32,4,(0u+X->fs),r1,6636252u);
{u32 x=LD(u32,4,r4,6636259u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6636260u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6636261u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6636262u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6636266u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6542f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6636272u:goto L6542f0;
case 6636291u:goto L654303;
case 6636295u:goto L654307;
case 6636300u:goto L65430c;
case 6636308u:goto L654314;
case 6636319u:goto L65431f;
case 6636323u:goto L654323;
case 6636328u:goto L654328;
case 6636334u:goto L65432e;
case 6636348u:goto L65433c;
case 6636400u:goto L654370;
case 6636404u:goto L654374;
case 6636410u:goto L65437a;
case 6636415u:goto L65437f;
case 6636421u:goto L654385;
case 6636430u:goto L65438e;
case 6636443u:goto L65439b;
case 6636453u:goto L6543a5;
default:goto out_flags;}
L6542f0:steps+=9;
r0=LD(u32,4,(4u+r7),6636272u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6636278u);r4=p;}
r3=LD(u32,4,(24u+r4),6636279u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6636285u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6636286u);r4=p;}
r6=LD(u32,4,(0u+r0),6636287u);
if(zf)goto L654307;
L654303:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65430c;
L654307:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6636300u,6636295u);r4=p;pc=t;goto out;}
L65430c:steps+=3;
r5=LD(u32,4,(36u+r4),6636300u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654370;
L654314:steps+=4;
r0=LD(u32,4,(40u+r4),6636308u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6636314u);
if(zf)goto L654323;
L65431f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654328;
L654323:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6636328u,6636323u);r4=p;pc=t;goto out;}
L654328:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6636328u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654370;
L65432e:steps+=5;
r1=LD(u32,4,(4u+r7),6636334u);
r2=LD(u32,4,(4u+r1),6636337u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6636340u);r4=p;}
r1=r7;
{u32 t=5511136u,p=r4-4;ST(u32,4,p,6636348u,6636343u);r4=p;pc=t;goto out;}
L65433c:steps+=17;
r0=LD(u32,4,(4u+r7),6636348u);
ST(u32,4,(4u+r0),r0,6636351u);
r0=LD(u32,4,(4u+r7),6636354u);
ST(u32,4,(8u+r7),0u,6636357u);
ST(u32,4,(0u+r0),r0,6636364u);
r0=LD(u32,4,(4u+r7),6636366u);
ST(u32,4,(8u+r0),r0,6636369u);
r0=LD(u32,4,(4u+r7),6636372u);
r1=LD(u32,4,(0u+r0),6636375u);
r0=LD(u32,4,(28u+r4),6636377u);
ST(u32,4,(4u+r0),r1,6636381u);
ST(u32,4,(0u+r0),r7,6636384u);
{u32 x=LD(u32,4,r4,6636386u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6636387u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6636388u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6636392u);r4+=24;goto out;}
L654370:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65437a;
L654374:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6636404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65437f;
L65437a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6636415u,6636410u);r4=p;pc=t;goto out;}
L65437f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),6636415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6543a5;
L654385:steps+=2;
r6=(32u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,6636430u,6636425u);r4=p;pc=t;goto out;}
L65438e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6636430u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6636431u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6636436u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6636437u);r4=p;}
{u32 t=6621104u,p=r4-4;ST(u32,4,p,6636443u,6636438u);r4=p;pc=t;goto out;}
L65439b:steps+=3;
r5=LD(u32,4,(36u+r4),6636443u);
r3=LD(u32,4,(32u+r4),6636447u);
{if(steps>=X->end){pc=6636400u;goto out_flags;}goto L654370;}
L6543a5:steps+=8;
r0=LD(u32,4,(28u+r4),6636453u);
{u32 x=LD(u32,4,r4,6636457u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,6636458u);
{u32 x=LD(u32,4,r4,6636461u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,6636462u);
{u32 x=LD(u32,4,r4,6636464u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6636468u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6543c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6636480u:goto L6543c0;
case 6636533u:goto L6543f5;
case 6636557u:goto L65440d;
case 6636604u:goto L65443c;
case 6636619u:goto L65444b;
case 6636641u:goto L654461;
case 6636650u:goto L65446a;
case 6636662u:goto L654476;
default:goto out_flags;}
L6543c0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6636480u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6636483u);r4=p;}
{u32 x=7065793u,p=r4-4;ST(u32,4,p,x,6636485u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6636490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6636496u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6636500u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6636501u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6636502u);r4=p;}
r0=LD(u32,4,(7721152u),6636503u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6636510u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6636514u);
ST(u32,4,(4294967280u+r5),r4,6636520u);
r1=1u;
{u32 t=4407744u,p=r4-4;ST(u32,4,p,6636533u,6636528u);r4=p;pc=t;goto out;}
L6543f5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,6636537u);
ST(u32,4,(4294967276u+r5),r6,6636540u);
ST(u32,4,(4294967272u+r5),r6,6636543u);
ST(u32,4,(4294967268u+r5),r6,6636546u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6636551u);
if(zf)goto L65444b;
L65440d:steps+=16;
r0=LD(u32,4,(8u+r5),6636557u);
r1=LD(u32,4,(12u+r5),6636560u);
r2=LD(u32,4,(16u+r5),6636563u);
ST(u32,4,(0u+r6),r0,6636566u);
r0=LD(u32,4,(20u+r5),6636568u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6636571u);r4=p;}
ST(u32,4,(4u+r6),r1,6636573u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,6636579u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6636582u);r4=p;}
ST(u32,4,(24u+r7),15u,6636583u);
ST(u32,4,(20u+r7),r3,6636590u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6636593u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),6636596u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6636604u,6636599u);r4=p;pc=t;goto out;}
L65443c:steps+=5;
r1=LD(u32,4,(20u+r5),6636604u);
r2=LD(u32,4,(28u+r1),6636607u);
ST(u32,4,(28u+r7),r2,6636610u);
ST(u8,1,(44u+r6),((r3>>0)&255u),6636613u);
ST(u8,1,(45u+r6),((r3>>0)&255u),6636616u);
L65444b:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6636621u);
ST(u32,4,(0u+X->fs),r1,6636624u);
{u32 x=LD(u32,4,r4,6636631u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6636632u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6636633u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6636634u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6636637u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6636638u);r4+=20;goto out;}
L654461:steps+=3;
r0=LD(u32,4,(4294967276u+r5),6636641u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6636644u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6636650u,6636645u);r4=p;pc=t;goto out;}
L65446a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6636655u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6636656u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6636662u,6636657u);r4=p;pc=t;goto out;}
L654476:steps+=1;
X->fpc=6636662u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f654480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6636672u:goto L654480;
case 6636691u:goto L654493;
case 6636695u:goto L654497;
case 6636700u:goto L65449c;
case 6636708u:goto L6544a4;
case 6636719u:goto L6544af;
case 6636723u:goto L6544b3;
case 6636728u:goto L6544b8;
case 6636734u:goto L6544be;
case 6636748u:goto L6544cc;
case 6636800u:goto L654500;
case 6636804u:goto L654504;
case 6636810u:goto L65450a;
case 6636815u:goto L65450f;
case 6636821u:goto L654515;
case 6636830u:goto L65451e;
case 6636843u:goto L65452b;
case 6636853u:goto L654535;
default:goto out_flags;}
L654480:steps+=9;
r0=LD(u32,4,(4u+r7),6636672u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6636678u);r4=p;}
r3=LD(u32,4,(24u+r4),6636679u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6636685u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6636686u);r4=p;}
r6=LD(u32,4,(0u+r0),6636687u);
if(zf)goto L654497;
L654493:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65449c;
L654497:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6636700u,6636695u);r4=p;pc=t;goto out;}
L65449c:steps+=3;
r5=LD(u32,4,(36u+r4),6636700u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654500;
L6544a4:steps+=4;
r0=LD(u32,4,(40u+r4),6636708u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6636714u);
if(zf)goto L6544b3;
L6544af:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6544b8;
L6544b3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6636728u,6636723u);r4=p;pc=t;goto out;}
L6544b8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6636728u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654500;
L6544be:steps+=5;
r1=LD(u32,4,(4u+r7),6636734u);
r2=LD(u32,4,(4u+r1),6636737u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6636740u);r4=p;}
r1=r7;
{u32 t=6629264u,p=r4-4;ST(u32,4,p,6636748u,6636743u);r4=p;pc=t;goto out;}
L6544cc:steps+=17;
r0=LD(u32,4,(4u+r7),6636748u);
ST(u32,4,(4u+r0),r0,6636751u);
r0=LD(u32,4,(4u+r7),6636754u);
ST(u32,4,(8u+r7),0u,6636757u);
ST(u32,4,(0u+r0),r0,6636764u);
r0=LD(u32,4,(4u+r7),6636766u);
ST(u32,4,(8u+r0),r0,6636769u);
r0=LD(u32,4,(4u+r7),6636772u);
r1=LD(u32,4,(0u+r0),6636775u);
r0=LD(u32,4,(28u+r4),6636777u);
ST(u32,4,(4u+r0),r1,6636781u);
ST(u32,4,(0u+r0),r7,6636784u);
{u32 x=LD(u32,4,r4,6636786u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6636787u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6636788u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6636792u);r4+=24;goto out;}
L654500:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65450a;
L654504:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6636804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65450f;
L65450a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6636815u,6636810u);r4=p;pc=t;goto out;}
L65450f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),6636815u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654535;
L654515:steps+=2;
r6=(32u+r4);
{u32 t=6638848u,p=r4-4;ST(u32,4,p,6636830u,6636825u);r4=p;pc=t;goto out;}
L65451e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6636830u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6636831u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6636836u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6636837u);r4=p;}
{u32 t=6643024u,p=r4-4;ST(u32,4,p,6636843u,6636838u);r4=p;pc=t;goto out;}
L65452b:steps+=3;
r5=LD(u32,4,(36u+r4),6636843u);
r3=LD(u32,4,(32u+r4),6636847u);
{if(steps>=X->end){pc=6636800u;goto out_flags;}goto L654500;}
L654535:steps+=8;
r0=LD(u32,4,(28u+r4),6636853u);
{u32 x=LD(u32,4,r4,6636857u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,6636858u);
{u32 x=LD(u32,4,r4,6636861u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,6636862u);
{u32 x=LD(u32,4,r4,6636864u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6636868u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f654550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6636880u:goto L654550;
case 6636896u:goto L654560;
case 6636899u:goto L654563;
case 6636917u:goto L654575;
case 6636928u:goto L654580;
case 6636935u:goto L654587;
case 6636945u:goto L654591;
default:goto out_flags;}
L654550:steps+=6;
r0=LD(u32,4,(8u+r1),6636880u);
r2=LD(u32,4,(0u+r0),6636883u);
ST(u32,4,(8u+r1),r2,6636885u);
r2=LD(u32,4,(0u+r0),6636888u);
{u32 x=LD(u8,1,(37u+r2),6636890u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654563;
L654560:steps+=1;
ST(u32,4,(4u+r2),r1,6636896u);
L654563:steps+=6;
r2=LD(u32,4,(4u+r1),6636899u);
ST(u32,4,(4u+r0),r2,6636902u);
r2=LD(u32,4,(4u+r4),6636905u);
r2=LD(u32,4,(4u+r2),6636909u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6636912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654580;
L654575:steps+=4;
ST(u32,4,(4u+r2),r0,6636917u);
ST(u32,4,(0u+r0),r1,6636920u);
ST(u32,4,(4u+r1),r0,6636922u);
{pc=LD(u32,4,r4,6636925u);r4+=8;goto out;}
L654580:steps+=3;
r2=LD(u32,4,(4u+r1),6636928u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6636931u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654591;
L654587:steps+=4;
ST(u32,4,(0u+r2),r0,6636935u);
ST(u32,4,(0u+r0),r1,6636937u);
ST(u32,4,(4u+r1),r0,6636939u);
{pc=LD(u32,4,r4,6636942u);r4+=8;goto out;}
L654591:steps+=4;
ST(u32,4,(8u+r2),r0,6636945u);
ST(u32,4,(0u+r0),r1,6636948u);
ST(u32,4,(4u+r1),r0,6636950u);
{pc=LD(u32,4,r4,6636953u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6545a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6636960u:goto L6545a0;
case 6636976u:goto L6545b0;
case 6636979u:goto L6545b3;
case 6636997u:goto L6545c5;
case 6637009u:goto L6545d1;
case 6637017u:goto L6545d9;
case 6637029u:goto L6545e5;
default:goto out_flags;}
L6545a0:steps+=6;
r0=LD(u32,4,(0u+r1),6636960u);
r2=LD(u32,4,(8u+r0),6636962u);
ST(u32,4,(0u+r1),r2,6636965u);
r2=LD(u32,4,(8u+r0),6636967u);
{u32 x=LD(u8,1,(37u+r2),6636970u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6545b3;
L6545b0:steps+=1;
ST(u32,4,(4u+r2),r1,6636976u);
L6545b3:steps+=6;
r2=LD(u32,4,(4u+r1),6636979u);
ST(u32,4,(4u+r0),r2,6636982u);
r2=LD(u32,4,(4u+r4),6636985u);
r2=LD(u32,4,(4u+r2),6636989u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6636992u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6545d1;
L6545c5:steps+=4;
ST(u32,4,(4u+r2),r0,6636997u);
ST(u32,4,(8u+r0),r1,6637000u);
ST(u32,4,(4u+r1),r0,6637003u);
{pc=LD(u32,4,r4,6637006u);r4+=8;goto out;}
L6545d1:steps+=3;
r2=LD(u32,4,(4u+r1),6637009u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),6637012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6545e5;
L6545d9:steps+=4;
ST(u32,4,(8u+r2),r0,6637017u);
ST(u32,4,(8u+r0),r1,6637020u);
ST(u32,4,(4u+r1),r0,6637023u);
{pc=LD(u32,4,r4,6637026u);r4+=8;goto out;}
L6545e5:steps+=4;
ST(u32,4,(0u+r2),r0,6637029u);
ST(u32,4,(8u+r0),r1,6637031u);
ST(u32,4,(4u+r1),r0,6637034u);
{pc=LD(u32,4,r4,6637037u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6545f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6637040u:goto L6545f0;
case 6637095u:goto L654627;
case 6637121u:goto L654641;
case 6637157u:goto L654665;
case 6637171u:goto L654673;
case 6637193u:goto L654689;
case 6637202u:goto L654692;
case 6637214u:goto L65469e;
default:goto out_flags;}
L6545f0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6637040u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6637043u);r4=p;}
{u32 x=7108017u,p=r4-4;ST(u32,4,p,x,6637045u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6637050u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6637056u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6637060u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6637061u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6637062u);r4=p;}
r0=LD(u32,4,(7721152u),6637063u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6637070u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6637074u);
ST(u32,4,(4294967280u+r5),r4,6637080u);
r7=r1;
r1=1u;
{u32 t=4586352u,p=r4-4;ST(u32,4,p,6637095u,6637090u);r4=p;pc=t;goto out;}
L654627:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,6637097u);
ST(u32,4,(4294967276u+r5),r6,6637104u);
ST(u32,4,(4294967272u+r5),r6,6637107u);
ST(u32,4,(4294967268u+r5),r6,6637110u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6637115u);
if(zf)goto L654673;
L654641:steps+=13;
r0=LD(u32,4,(8u+r5),6637121u);
r1=LD(u32,4,(12u+r5),6637124u);
r2=LD(u32,4,(16u+r5),6637127u);
ST(u32,4,(4u+r6),r1,6637130u);
ST(u32,4,(0u+r6),r0,6637133u);
ST(u32,4,(8u+r6),r2,6637135u);
r0=LD(u32,4,(0u+r7),6637138u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(16u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6637146u);r4=p;}
r1=r7;
ST(u32,4,(12u+r6),r0,6637149u);
{u32 t=6624512u,p=r4-4;ST(u32,4,p,6637157u,6637152u);r4=p;pc=t;goto out;}
L654665:steps+=4;
r1=LD(u32,4,(16u+r7),6637157u);
ST(u32,4,(16u+r3),r1,6637160u);
ST(u8,1,(36u+r6),0u,6637163u);
ST(u8,1,(37u+r6),0u,6637167u);
L654673:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6637173u);
ST(u32,4,(0u+X->fs),r1,6637176u);
{u32 x=LD(u32,4,r4,6637183u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6637184u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6637185u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6637186u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6637189u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6637190u);r4+=16;goto out;}
L654689:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6637193u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6637196u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6637202u,6637197u);r4=p;pc=t;goto out;}
L654692:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6637205u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6637207u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6637214u,6637209u);r4=p;pc=t;goto out;}
L65469e:steps+=1;
X->fpc=6637214u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6546a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6637216u:goto L6546a0;
case 6637238u:goto L6546b6;
case 6637242u:goto L6546ba;
case 6637252u:goto L6546c4;
case 6637256u:goto L6546c8;
case 6637260u:goto L6546cc;
case 6637268u:goto L6546d4;
case 6637280u:goto L6546e0;
case 6637285u:goto L6546e5;
case 6637289u:goto L6546e9;
case 6637293u:goto L6546ed;
case 6637301u:goto L6546f5;
case 6637312u:goto L654700;
case 6637327u:goto L65470f;
case 6637341u:goto L65471d;
case 6637347u:goto L654723;
case 6637351u:goto L654727;
case 6637355u:goto L65472b;
case 6637363u:goto L654733;
case 6637370u:goto L65473a;
case 6637374u:goto L65473e;
case 6637378u:goto L654742;
case 6637386u:goto L65474a;
case 6637395u:goto L654753;
case 6637399u:goto L654757;
case 6637406u:goto L65475e;
case 6637417u:goto L654769;
case 6637424u:goto L654770;
case 6637430u:goto L654776;
case 6637456u:goto L654790;
case 6637465u:goto L654799;
case 6637468u:goto L65479c;
case 6637482u:goto L6547aa;
case 6637492u:goto L6547b4;
case 6637505u:goto L6547c1;
case 6637508u:goto L6547c4;
case 6637515u:goto L6547cb;
case 6637519u:goto L6547cf;
case 6637527u:goto L6547d7;
case 6637531u:goto L6547db;
case 6637537u:goto L6547e1;
case 6637540u:goto L6547e4;
case 6637574u:goto L654806;
case 6637595u:goto L65481b;
case 6637605u:goto L654825;
case 6637631u:goto L65483f;
case 6637647u:goto L65484f;
case 6637648u:goto L654850;
case 6637661u:goto L65485d;
case 6637671u:goto L654867;
case 6637683u:goto L654873;
case 6637695u:goto L65487f;
case 6637713u:goto L654891;
case 6637716u:goto L654894;
case 6637723u:goto L65489b;
case 6637728u:goto L6548a0;
case 6637742u:goto L6548ae;
default:goto out_flags;}
L6546a0:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6637219u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),6637222u);
r0=LD(u32,4,(4u+r3),6637224u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6637229u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6637230u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6637231u);r4=p;}
ST(u32,4,(20u+r4),r1,6637232u);
if(!zf)goto L6546ba;
L6546b6:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6546c4;
L6546ba:steps+=4;
r1=LD(u32,4,(12u+r3),6637242u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L6546c4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6546cc;
L6546c8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6546d4;
L6546cc:steps+=3;
r1=LD(u32,4,(8u+r3),6637260u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6546d4:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6546e5;
L6546e0:steps+=1;
{u32 t=6637760u,p=r4-4;ST(u32,4,p,6637285u,6637280u);r4=p;pc=t;goto out;}
L6546e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6546ed;
L6546e9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6546f5;
L6546ed:steps+=3;
r1=LD(u32,4,(8u+r3),6637293u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6546f5:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L654806;
L654700:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65471d;
L65470f:steps+=3;
ST(u32,4,(16u+r4),0u,6637327u);
r2=LD(u32,4,(16u+r4),6637335u);
goto L654723;
L65471d:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6637343u);
L654723:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65472b;
L654727:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L654733;
L65472b:steps+=3;
r1=LD(u32,4,(8u+r3),6637355u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L654733:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L654753;
L65473a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654742;
L65473e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L65474a;
L654742:steps+=3;
r1=LD(u32,4,(8u+r3),6637378u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L65474a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6637389u);
r2=r1;
L654753:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L654769;
L654757:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6637399u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6637406u,6637401u);r4=p;pc=t;goto out;}
L65475e:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,6637411u);
goto L654776;
L654769:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,6637424u,6637419u);r4=p;pc=t;goto out;}
L654770:steps+=2;
ST(u32,4,(24u+r4),r0,6637424u);
r2=r0;
L654776:steps+=8;
r5=LD(u32,4,(36u+r4),6637430u);
r1=LD(u32,4,(4u+r3),6637434u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L65479c;
L654790:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6637456u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6637457u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6637458u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6637459u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6637465u,6637460u);r4=p;pc=t;goto out;}
L654799:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65479c:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,6637482u,6637477u);r4=p;pc=t;goto out;}
L6547aa:steps+=4;
r1=LD(u32,4,(8u+r3),6637482u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L6547c4;
L6547b4:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6637496u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6637497u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6637498u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6637499u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6637505u,6637500u);r4=p;pc=t;goto out;}
L6547c1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6547c4:steps+=3;
r0=LD(u32,4,(4u+r3),6637508u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6547cf;
L6547cb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6547d7;
L6547cf:steps+=3;
r6=LD(u32,4,(8u+r3),6637519u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L6547d7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6547e4;
L6547db:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6637531u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6637537u,6637532u);r4=p;pc=t;goto out;}
L6547e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6547e4:steps+=13;
r0=LD(u32,4,(24u+r4),6637540u);
r2=LD(u32,4,(16u+r4),6637544u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,6637555u);
ST(u32,4,(8u+r3),r2,6637558u);
ST(u32,4,(4u+r3),r0,6637561u);
{u32 x=LD(u32,4,r4,6637564u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6637565u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6637566u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6637567u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6637571u);r4+=12;goto out;}
L654806:steps+=8;
r6=LD(u32,4,(8u+r3),6637574u);
r5=LD(u32,4,(36u+r4),6637577u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L654867;
L65481b:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,6637605u,6637600u);r4=p;pc=t;goto out;}
L654825:steps+=8;
r7=LD(u32,4,(8u+r3),6637605u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,6637631u,6637626u);r4=p;pc=t;goto out;}
L65483f:steps+=6;
{u32 x=LD(u32,4,(8u+r3),6637631u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6637631u);}
r3=LD(u32,4,(8u+r3),6637635u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L6548ae;
L65484f:steps+=1;

L654850:steps+=5;
r2=LD(u32,4,(20u+r4),6637648u);
ST(u32,4,(0u+r0),r2,6637652u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6637648u;goto out_flags;}goto L654850;}
L65485d:steps+=6;
{u32 x=LD(u32,4,r4,6637661u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6637662u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6637663u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6637664u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6637668u);r4+=12;goto out;}
L654867:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,6637683u,6637678u);r4=p;pc=t;goto out;}
L654873:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,6637690u);
if(((sf^of)|zf))goto L654894;
L65487f:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6637702u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6637703u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6637704u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6637707u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6637713u,6637708u);r4=p;pc=t;goto out;}
L654891:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L654894:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6548ae;
L65489b:steps+=1;
goto L6548a0;
L6548a0:steps+=5;
r1=LD(u32,4,(20u+r4),6637728u);
ST(u32,4,(0u+r5),r1,6637732u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6637728u;goto out_flags;}goto L6548a0;}
L6548ae:steps+=6;
{u32 x=LD(u32,4,r4,6637742u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6637743u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6637744u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6637745u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6637749u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6548c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6637760u:goto L6548c0;
case 6637832u:goto L654908;
case 6637854u:goto L65491e;
case 6637877u:goto L654935;
default:goto out_flags;}
L6548c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6637760u);r4=p;}
{u32 x=7086440u,p=r4-4;ST(u32,4,p,x,6637762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6637767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6637773u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6637777u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6637784u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,6637789u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6637795u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,6637797u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,6637806u);
ST(u32,4,(32u+r4),0u,6637814u);
ST(u8,1,(16u+r4),0u,6637822u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6637832u,6637827u);r4=p;pc=t;goto out;}
L654908:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6637836u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,6637841u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6637854u,6637849u);r4=p;pc=t;goto out;}
L65491e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6637854u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6637863u);r4=p;}
ST(u32,4,(40u+r4),7231132u,6637864u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6637877u,6637872u);r4=p;pc=t;goto out;}
L654935:steps+=1;
X->fpc=6637877u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f654940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6637888u:goto L654940;
case 6637961u:goto L654989;
case 6637965u:goto L65498d;
case 6637987u:goto L6549a3;
case 6637991u:goto L6549a7;
case 6637995u:goto L6549ab;
case 6638017u:goto L6549c1;
case 6638029u:goto L6549cd;
case 6638034u:goto L6549d2;
case 6638038u:goto L6549d6;
case 6638042u:goto L6549da;
case 6638064u:goto L6549f0;
case 6638075u:goto L6549fb;
case 6638090u:goto L654a0a;
case 6638094u:goto L654a0e;
case 6638096u:goto L654a10;
case 6638100u:goto L654a14;
case 6638104u:goto L654a18;
case 6638126u:goto L654a2e;
case 6638133u:goto L654a35;
case 6638140u:goto L654a3c;
case 6638145u:goto L654a41;
case 6638149u:goto L654a45;
case 6638155u:goto L654a4b;
case 6638160u:goto L654a50;
case 6638167u:goto L654a57;
case 6638198u:goto L654a76;
case 6638232u:goto L654a98;
case 6638266u:goto L654aba;
case 6638276u:goto L654ac4;
case 6638298u:goto L654ada;
case 6638308u:goto L654ae4;
case 6638314u:goto L654aea;
case 6638317u:goto L654aed;
case 6638365u:goto L654b1d;
case 6638374u:goto L654b26;
case 6638377u:goto L654b29;
case 6638386u:goto L654b32;
case 6638418u:goto L654b52;
case 6638432u:goto L654b60;
case 6638483u:goto L654b93;
case 6638507u:goto L654bab;
case 6638522u:goto L654bba;
case 6638552u:goto L654bd8;
case 6638563u:goto L654be3;
case 6638574u:goto L654bee;
default:goto out_flags;}
L654940:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6637888u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6637891u);r4=p;}
{u32 x=7086400u,p=r4-4;ST(u32,4,p,x,6637893u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6637898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6637904u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6637911u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6637912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6637913u);r4=p;}
r0=LD(u32,4,(7721152u),6637914u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6637921u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6637925u);
ST(u32,4,(4294967280u+r5),r4,6637931u);
r1=38u;
r6=r2;
r7=(4294967116u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6637947u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6637947u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(8u+r5),6637949u);
r1=LD(u32,4,(4u+r6),6637952u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65498d;
L654989:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6549a3;
L65498d:steps+=8;
r2=LD(u32,4,(12u+r6),6637965u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6637975u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6637975u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6549a3:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6549ab;
L6549a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6549c1;
L6549ab:steps+=8;
r2=LD(u32,4,(8u+r6),6637995u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6638005u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6638005u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6549c1:steps+=4;
r2=28256363u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6549d2;
L6549cd:steps+=1;
{u32 t=6638608u,p=r4-4;ST(u32,4,p,6638034u,6638029u);r4=p;pc=t;goto out;}
L6549d2:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6549da;
L6549d6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6549f0;
L6549da:steps+=8;
r2=LD(u32,4,(8u+r6),6638042u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6638052u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6638052u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6549f0:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L654b32;
L6549fb:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=28256363u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L654a0e;
L654a0a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L654a10;
L654a0e:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L654a10:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654a18;
L654a14:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L654a2e;
L654a18:steps+=8;
r2=LD(u32,4,(8u+r6),6638104u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6638114u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6638114u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L654a2e:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L654a41;
L654a35:steps+=2;
r1=r6;
{u32 t=6622320u,p=r4-4;ST(u32,4,p,6638140u,6638135u);r4=p;pc=t;goto out;}
L654a3c:steps+=2;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L654a41:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L654a50;
L654a45:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6638149u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6638155u,6638150u);r4=p;pc=t;goto out;}
L654a4b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L654a57;
L654a50:steps+=2;
r1=r7;
{u32 t=6646832u,p=r4-4;ST(u32,4,p,6638167u,6638162u);r4=p;pc=t;goto out;}
L654a57:steps+=11;
ST(u32,4,(4294967292u+r5),r3,6638167u);
r2=LD(u32,4,(4u+r6),6638170u);
ST(u32,4,(8u+r5),r0,6638173u);
r1=LD(u32,4,(8u+r5),6638176u);
ST(u8,1,(4294967268u+r5),((r3>>0)&255u),6638179u);
r0=LD(u32,4,(4294967268u+r5),6638182u);
r3=LD(u32,4,(16u+r5),6638185u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6638188u);r4=p;}
r0=LD(u32,4,(8u+r5),6638189u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6638192u);r4=p;}
{u32 t=6648544u,p=r4-4;ST(u32,4,p,6638198u,6638193u);r4=p;pc=t;goto out;}
L654a76:steps+=10;
r1=LD(u32,4,(8u+r5),6638198u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967268u+r5),0u,6638204u);
r2=LD(u32,4,(4294967268u+r5),6638208u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6638211u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6638212u);r4=p;}
r3=(4294967116u+r5);
r2=1u;
ST(u32,4,(4294967272u+r5),r0,6638224u);
{u32 t=6647968u,p=r4-4;ST(u32,4,p,6638232u,6638227u);r4=p;pc=t;goto out;}
L654a98:steps+=11;
r0=LD(u32,4,(4294967272u+r5),6638232u);
r1=LD(u32,4,(8u+r5),6638235u);
r3=LD(u32,4,(8u+r6),6638238u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,6638244u);
r2=LD(u32,4,(4294967272u+r5),6638248u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6638251u);r4=p;}
r2=LD(u32,4,(16u+r5),6638252u);
{u32 x=r0,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6638260u);r4=p;}
{u32 t=6648544u,p=r4-4;ST(u32,4,p,6638266u,6638261u);r4=p;pc=t;goto out;}
L654aba:steps+=4;
r0=LD(u32,4,(4u+r6),6638266u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654ada;
L654ac4:steps+=8;
r1=LD(u32,4,(8u+r6),6638276u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6638286u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6638286u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L654ada:steps+=4;
r3=(1u+r0);
r0=LD(u32,4,(4u+r6),6638301u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654aed;
L654ae4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6638308u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6638314u,6638309u);r4=p;pc=t;goto out;}
L654aea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L654aed:steps+=17;
r0=LD(u32,4,(8u+r5),6638317u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r6),r7,6638336u);
ST(u32,4,(8u+r6),r3,6638339u);
ST(u32,4,(4u+r6),r0,6638342u);
r1=LD(u32,4,(4294967284u+r5),6638345u);
ST(u32,4,(0u+X->fs),r1,6638348u);
{u32 x=LD(u32,4,r4,6638355u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6638356u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6638357u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6638358u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6638361u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6638362u);r4+=16;goto out;}
L654b1d:steps+=3;
r2=LD(u32,4,(8u+r5),6638365u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6638368u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6638374u,6638369u);r4=p;pc=t;goto out;}
L654b26:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L654b29:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6638377u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6638379u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6638386u,6638381u);r4=p;pc=t;goto out;}
L654b32:steps+=12;
r3=LD(u32,4,(8u+r6),6638386u);
r7=LD(u32,4,(16u+r5),6638389u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6638401u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6638401u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L654bab;
L654b52:steps+=4;
r1=(152u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6638424u);r4=p;}
r2=r7;
{u32 t=6646768u,p=r4-4;ST(u32,4,p,6638432u,6638427u);r4=p;pc=t;goto out;}
L654b60:steps+=15;
ST(u32,4,(4294967292u+r5),2u,6638432u);
r1=LD(u32,4,(8u+r6),6638439u);
r2=r1;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6638451u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6638451u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(4294967116u+r5);
r7=r1;
{u32 t=6630352u,p=r4-4;ST(u32,4,p,6638483u,6638478u);r4=p;pc=t;goto out;}
L654b93:steps+=6;
r0=LD(u32,4,(8u+r5),6638483u);
{u32 x=LD(u32,4,(8u+r0),6638486u),y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6638486u);}
r0=LD(u32,4,(8u+r0),6638493u);
r2=(4294967144u+r0);
r0=LD(u32,4,(16u+r5),6638502u);
goto L654be3;
L654bab:steps+=4;
r2=(4294967144u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6638513u);r4=p;}
ST(u32,4,(16u+r5),r2,6638514u);
{u32 t=6646768u,p=r4-4;ST(u32,4,p,6638522u,6638517u);r4=p;pc=t;goto out;}
L654bba:steps+=12;
ST(u8,1,(8u+r5),0u,6638522u);
r1=LD(u32,4,(8u+r5),6638526u);
r2=LD(u32,4,(8u+r5),6638529u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6638532u);r4=p;}
ST(u32,4,(8u+r6),r0,6638533u);
r0=LD(u32,4,(8u+r5),6638536u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6638539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6638540u);r4=p;}
r0=LD(u32,4,(16u+r5),6638541u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6638544u);r4=p;}
r3=r7;
{u32 t=6648304u,p=r4-4;ST(u32,4,p,6638552u,6638547u);r4=p;pc=t;goto out;}
L654bd8:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(152u+r7);
r0=r7;
L654be3:steps+=2;
r3=(4294967116u+r5);
{u32 t=6646800u,p=r4-4;ST(u32,4,p,6638574u,6638569u);r4=p;pc=t;goto out;}
L654bee:steps+=9;
r1=LD(u32,4,(4294967284u+r5),6638574u);
ST(u32,4,(0u+X->fs),r1,6638577u);
{u32 x=LD(u32,4,r4,6638584u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6638585u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6638586u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6638587u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6638590u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6638591u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f654c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6638608u:goto L654c10;
case 6638680u:goto L654c58;
case 6638702u:goto L654c6e;
case 6638725u:goto L654c85;
default:goto out_flags;}
L654c10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6638608u);r4=p;}
{u32 x=7086360u,p=r4-4;ST(u32,4,p,x,6638610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6638615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6638621u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6638625u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6638632u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,6638637u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6638643u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,6638645u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,6638654u);
ST(u32,4,(32u+r4),0u,6638662u);
ST(u8,1,(16u+r4),0u,6638670u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6638680u,6638675u);r4=p;pc=t;goto out;}
L654c58:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6638684u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,6638689u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6638702u,6638697u);r4=p;pc=t;goto out;}
L654c6e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6638702u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6638711u);r4=p;}
ST(u32,4,(40u+r4),7231132u,6638712u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6638725u,6638720u);r4=p;pc=t;goto out;}
L654c85:steps+=1;
X->fpc=6638725u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f654c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6638736u:goto L654c90;
case 6638741u:goto L654c95;
case 6638746u:goto L654c9a;
case 6638755u:goto L654ca3;
case 6638760u:goto L654ca8;
case 6638769u:goto L654cb1;
case 6638777u:goto L654cb9;
case 6638784u:goto L654cc0;
case 6638794u:goto L654cca;
case 6638798u:goto L654cce;
case 6638807u:goto L654cd7;
case 6638815u:goto L654cdf;
case 6638829u:goto L654ced;
default:goto out_flags;}
L654c90:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6638736u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654c9a;
L654c95:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6638746u,6638741u);r4=p;pc=t;goto out;}
L654c9a:steps+=3;
r0=LD(u32,4,(4u+r6),6638746u);
{u32 x=LD(u8,1,(117u+r0),6638749u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654ca8;
L654ca3:steps+=1;
{pc=6897735u;goto out_flags;}
L654ca8:steps+=3;
r1=LD(u32,4,(8u+r0),6638760u);
{u32 x=LD(u8,1,(117u+r1),6638763u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654cce;
L654cb1:steps+=3;
r0=LD(u32,4,(0u+r1),6638769u);
{u32 x=LD(u8,1,(117u+r0),6638771u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654cca;
L654cb9:steps+=1;
r4=(0u+r4);
L654cc0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6638786u);
{u32 x=LD(u8,1,(117u+r0),6638788u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6638784u;goto out_flags;}goto L654cc0;}
L654cca:steps+=2;
ST(u32,4,(4u+r6),r1,6638794u);
{pc=LD(u32,4,r4,6638797u);r4+=4;goto out;}
L654cce:steps+=3;
r0=LD(u32,4,(4u+r0),6638798u);
{u32 x=LD(u8,1,(117u+r0),6638801u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654ced;
L654cd7:steps+=3;
r1=LD(u32,4,(4u+r6),6638807u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6638810u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654ced;
L654cdf:steps+=5;
ST(u32,4,(4u+r6),r0,6638815u);
r2=r0;
r0=LD(u32,4,(4u+r2),6638820u);
{u32 x=LD(u8,1,(117u+r0),6638823u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6638807u;goto out_flags;}goto L654cd7;}
L654ced:steps+=2;
ST(u32,4,(4u+r6),r0,6638829u);
{pc=LD(u32,4,r4,6638832u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f654d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6638848u:goto L654d00;
case 6638853u:goto L654d05;
case 6638858u:goto L654d0a;
case 6638867u:goto L654d13;
case 6638872u:goto L654d18;
case 6638881u:goto L654d21;
case 6638889u:goto L654d29;
case 6638896u:goto L654d30;
case 6638906u:goto L654d3a;
case 6638910u:goto L654d3e;
case 6638919u:goto L654d47;
case 6638927u:goto L654d4f;
case 6638941u:goto L654d5d;
default:goto out_flags;}
L654d00:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6638848u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654d0a;
L654d05:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6638858u,6638853u);r4=p;pc=t;goto out;}
L654d0a:steps+=3;
r0=LD(u32,4,(4u+r6),6638858u);
{u32 x=LD(u8,1,(37u+r0),6638861u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654d18;
L654d13:steps+=1;
{pc=6897735u;goto out_flags;}
L654d18:steps+=3;
r1=LD(u32,4,(8u+r0),6638872u);
{u32 x=LD(u8,1,(37u+r1),6638875u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654d3e;
L654d21:steps+=3;
r0=LD(u32,4,(0u+r1),6638881u);
{u32 x=LD(u8,1,(37u+r0),6638883u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654d3a;
L654d29:steps+=1;
r4=(0u+r4);
L654d30:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6638898u);
{u32 x=LD(u8,1,(37u+r0),6638900u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6638896u;goto out_flags;}goto L654d30;}
L654d3a:steps+=2;
ST(u32,4,(4u+r6),r1,6638906u);
{pc=LD(u32,4,r4,6638909u);r4+=4;goto out;}
L654d3e:steps+=3;
r0=LD(u32,4,(4u+r0),6638910u);
{u32 x=LD(u8,1,(37u+r0),6638913u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654d5d;
L654d47:steps+=3;
r1=LD(u32,4,(4u+r6),6638919u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6638922u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654d5d;
L654d4f:steps+=5;
ST(u32,4,(4u+r6),r0,6638927u);
r2=r0;
r0=LD(u32,4,(4u+r2),6638932u);
{u32 x=LD(u8,1,(37u+r0),6638935u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6638919u;goto out_flags;}goto L654d47;}
L654d5d:steps+=2;
ST(u32,4,(4u+r6),r0,6638941u);
{pc=LD(u32,4,r4,6638944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f654d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6638960u:goto L654d70;
case 6638979u:goto L654d83;
case 6638983u:goto L654d87;
case 6638988u:goto L654d8c;
case 6638996u:goto L654d94;
case 6639007u:goto L654d9f;
case 6639011u:goto L654da3;
case 6639016u:goto L654da8;
case 6639022u:goto L654dae;
case 6639036u:goto L654dbc;
case 6639088u:goto L654df0;
case 6639092u:goto L654df4;
case 6639098u:goto L654dfa;
case 6639103u:goto L654dff;
case 6639109u:goto L654e05;
case 6639118u:goto L654e0e;
case 6639131u:goto L654e1b;
case 6639141u:goto L654e25;
default:goto out_flags;}
L654d70:steps+=9;
r0=LD(u32,4,(4u+r7),6638960u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6638966u);r4=p;}
r3=LD(u32,4,(24u+r4),6638967u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6638973u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6638974u);r4=p;}
r6=LD(u32,4,(0u+r0),6638975u);
if(zf)goto L654d87;
L654d83:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654d8c;
L654d87:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6638988u,6638983u);r4=p;pc=t;goto out;}
L654d8c:steps+=3;
r5=LD(u32,4,(36u+r4),6638988u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654df0;
L654d94:steps+=4;
r0=LD(u32,4,(40u+r4),6638996u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6639002u);
if(zf)goto L654da3;
L654d9f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654da8;
L654da3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6639016u,6639011u);r4=p;pc=t;goto out;}
L654da8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6639016u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654df0;
L654dae:steps+=5;
r1=LD(u32,4,(4u+r7),6639022u);
r2=LD(u32,4,(4u+r1),6639025u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6639028u);r4=p;}
r1=r7;
{u32 t=5248320u,p=r4-4;ST(u32,4,p,6639036u,6639031u);r4=p;pc=t;goto out;}
L654dbc:steps+=17;
r0=LD(u32,4,(4u+r7),6639036u);
ST(u32,4,(4u+r0),r0,6639039u);
r0=LD(u32,4,(4u+r7),6639042u);
ST(u32,4,(8u+r7),0u,6639045u);
ST(u32,4,(0u+r0),r0,6639052u);
r0=LD(u32,4,(4u+r7),6639054u);
ST(u32,4,(8u+r0),r0,6639057u);
r0=LD(u32,4,(4u+r7),6639060u);
r1=LD(u32,4,(0u+r0),6639063u);
r0=LD(u32,4,(28u+r4),6639065u);
ST(u32,4,(4u+r0),r1,6639069u);
ST(u32,4,(0u+r0),r7,6639072u);
{u32 x=LD(u32,4,r4,6639074u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6639075u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6639076u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6639080u);r4+=24;goto out;}
L654df0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654dfa;
L654df4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6639092u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654dff;
L654dfa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6639103u,6639098u);r4=p;pc=t;goto out;}
L654dff:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),6639103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654e25;
L654e05:steps+=2;
r6=(32u+r4);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,6639118u,6639113u);r4=p;pc=t;goto out;}
L654e0e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6639118u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6639119u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6639124u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6639125u);r4=p;}
{u32 t=6623120u,p=r4-4;ST(u32,4,p,6639131u,6639126u);r4=p;pc=t;goto out;}
L654e1b:steps+=3;
r5=LD(u32,4,(36u+r4),6639131u);
r3=LD(u32,4,(32u+r4),6639135u);
{if(steps>=X->end){pc=6639088u;goto out_flags;}goto L654df0;}
L654e25:steps+=8;
r0=LD(u32,4,(28u+r4),6639141u);
{u32 x=LD(u32,4,r4,6639145u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,6639146u);
{u32 x=LD(u32,4,r4,6639149u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,6639150u);
{u32 x=LD(u32,4,r4,6639152u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6639156u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f654e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6639168u:goto L654e40;
case 6639178u:goto L654e4a;
case 6639184u:goto L654e50;
case 6639219u:goto L654e73;
default:goto out_flags;}
L654e40:steps+=2;
r1=1u;
{u32 t=6647008u,p=r4-4;ST(u32,4,p,6639178u,6639173u);r4=p;pc=t;goto out;}
L654e4a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654e73;
L654e50:steps+=11;
r2=LD(u32,4,(4u+r4),6639184u);
ST(u32,4,(0u+r0),r2,6639188u);
r2=LD(u32,4,(8u+r4),6639190u);
ST(u32,4,(4u+r0),r2,6639194u);
r2=LD(u32,4,(12u+r4),6639197u);
ST(u32,4,(8u+r0),r2,6639201u);
r2=LD(u32,4,(16u+r4),6639204u);
r2=LD(u32,4,(0u+r2),6639208u);
ST(u32,4,(12u+r0),r2,6639210u);
ST(u8,1,(16u+r0),((r1>>0)&255u),6639213u);
ST(u8,1,(17u+r0),((r1>>0)&255u),6639216u);
L654e73:steps+=1;
{pc=LD(u32,4,r4,6639219u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f654e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6639232u:goto L654e80;
case 6639237u:goto L654e85;
case 6639242u:goto L654e8a;
case 6639251u:goto L654e93;
case 6639256u:goto L654e98;
case 6639265u:goto L654ea1;
case 6639273u:goto L654ea9;
case 6639280u:goto L654eb0;
case 6639290u:goto L654eba;
case 6639294u:goto L654ebe;
case 6639303u:goto L654ec7;
case 6639311u:goto L654ecf;
case 6639325u:goto L654edd;
default:goto out_flags;}
L654e80:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6639232u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654e8a;
L654e85:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6639242u,6639237u);r4=p;pc=t;goto out;}
L654e8a:steps+=3;
r0=LD(u32,4,(4u+r6),6639242u);
{u32 x=LD(u8,1,(93u+r0),6639245u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654e98;
L654e93:steps+=1;
{pc=6897735u;goto out_flags;}
L654e98:steps+=3;
r1=LD(u32,4,(8u+r0),6639256u);
{u32 x=LD(u8,1,(93u+r1),6639259u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654ebe;
L654ea1:steps+=3;
r0=LD(u32,4,(0u+r1),6639265u);
{u32 x=LD(u8,1,(93u+r0),6639267u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654eba;
L654ea9:steps+=1;
r4=(0u+r4);
L654eb0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6639282u);
{u32 x=LD(u8,1,(93u+r0),6639284u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6639280u;goto out_flags;}goto L654eb0;}
L654eba:steps+=2;
ST(u32,4,(4u+r6),r1,6639290u);
{pc=LD(u32,4,r4,6639293u);r4+=4;goto out;}
L654ebe:steps+=3;
r0=LD(u32,4,(4u+r0),6639294u);
{u32 x=LD(u8,1,(93u+r0),6639297u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654edd;
L654ec7:steps+=3;
r1=LD(u32,4,(4u+r6),6639303u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6639306u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654edd;
L654ecf:steps+=5;
ST(u32,4,(4u+r6),r0,6639311u);
r2=r0;
r0=LD(u32,4,(4u+r2),6639316u);
{u32 x=LD(u8,1,(93u+r0),6639319u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6639303u;goto out_flags;}goto L654ec7;}
L654edd:steps+=2;
ST(u32,4,(4u+r6),r0,6639325u);
{pc=LD(u32,4,r4,6639328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f654ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6639344u:goto L654ef0;
case 6639363u:goto L654f03;
case 6639367u:goto L654f07;
case 6639372u:goto L654f0c;
case 6639380u:goto L654f14;
case 6639391u:goto L654f1f;
case 6639395u:goto L654f23;
case 6639400u:goto L654f28;
case 6639406u:goto L654f2e;
case 6639420u:goto L654f3c;
case 6639472u:goto L654f70;
case 6639476u:goto L654f74;
case 6639482u:goto L654f7a;
case 6639487u:goto L654f7f;
case 6639493u:goto L654f85;
case 6639502u:goto L654f8e;
case 6639515u:goto L654f9b;
case 6639525u:goto L654fa5;
default:goto out_flags;}
L654ef0:steps+=9;
r0=LD(u32,4,(4u+r7),6639344u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6639350u);r4=p;}
r3=LD(u32,4,(24u+r4),6639351u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6639357u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6639358u);r4=p;}
r6=LD(u32,4,(0u+r0),6639359u);
if(zf)goto L654f07;
L654f03:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654f0c;
L654f07:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6639372u,6639367u);r4=p;pc=t;goto out;}
L654f0c:steps+=3;
r5=LD(u32,4,(36u+r4),6639372u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654f70;
L654f14:steps+=4;
r0=LD(u32,4,(40u+r4),6639380u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6639386u);
if(zf)goto L654f23;
L654f1f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654f28;
L654f23:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6639400u,6639395u);r4=p;pc=t;goto out;}
L654f28:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6639400u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L654f70;
L654f2e:steps+=5;
r1=LD(u32,4,(4u+r7),6639406u);
r2=LD(u32,4,(4u+r1),6639409u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6639412u);r4=p;}
r1=r7;
{u32 t=6646400u,p=r4-4;ST(u32,4,p,6639420u,6639415u);r4=p;pc=t;goto out;}
L654f3c:steps+=17;
r0=LD(u32,4,(4u+r7),6639420u);
ST(u32,4,(4u+r0),r0,6639423u);
r0=LD(u32,4,(4u+r7),6639426u);
ST(u32,4,(8u+r7),0u,6639429u);
ST(u32,4,(0u+r0),r0,6639436u);
r0=LD(u32,4,(4u+r7),6639438u);
ST(u32,4,(8u+r0),r0,6639441u);
r0=LD(u32,4,(4u+r7),6639444u);
r1=LD(u32,4,(0u+r0),6639447u);
r0=LD(u32,4,(28u+r4),6639449u);
ST(u32,4,(4u+r0),r1,6639453u);
ST(u32,4,(0u+r0),r7,6639456u);
{u32 x=LD(u32,4,r4,6639458u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6639459u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6639460u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6639464u);r4+=24;goto out;}
L654f70:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654f7a;
L654f74:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6639476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654f7f;
L654f7a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6639487u,6639482u);r4=p;pc=t;goto out;}
L654f7f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),6639487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L654fa5;
L654f85:steps+=2;
r6=(32u+r4);
{u32 t=6640048u,p=r4-4;ST(u32,4,p,6639502u,6639497u);r4=p;pc=t;goto out;}
L654f8e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6639502u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6639503u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6639508u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6639509u);r4=p;}
{u32 t=6644512u,p=r4-4;ST(u32,4,p,6639515u,6639510u);r4=p;pc=t;goto out;}
L654f9b:steps+=3;
r5=LD(u32,4,(36u+r4),6639515u);
r3=LD(u32,4,(32u+r4),6639519u);
{if(steps>=X->end){pc=6639472u;goto out_flags;}goto L654f70;}
L654fa5:steps+=8;
r0=LD(u32,4,(28u+r4),6639525u);
{u32 x=LD(u32,4,r4,6639529u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,6639530u);
{u32 x=LD(u32,4,r4,6639533u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,6639534u);
{u32 x=LD(u32,4,r4,6639536u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6639540u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f654fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6639552u:goto L654fc0;
case 6639601u:goto L654ff1;
case 6639636u:goto L655014;
case 6639654u:goto L655026;
case 6639677u:goto L65503d;
case 6639693u:goto L65504d;
case 6639710u:goto L65505e;
case 6639726u:goto L65506e;
case 6639733u:goto L655075;
case 6639742u:goto L65507e;
case 6639746u:goto L655082;
case 6639757u:goto L65508d;
case 6639760u:goto L655090;
case 6639778u:goto L6550a2;
case 6639787u:goto L6550ab;
case 6639796u:goto L6550b4;
case 6639821u:goto L6550cd;
case 6639826u:goto L6550d2;
case 6639834u:goto L6550da;
case 6639862u:goto L6550f6;
case 6639864u:goto L6550f8;
case 6639872u:goto L655100;
case 6639894u:goto L655116;
case 6639898u:goto L65511a;
case 6639906u:goto L655122;
case 6639944u:goto L655148;
case 6639947u:goto L65514b;
case 6639961u:goto L655159;
case 6639966u:goto L65515e;
case 6639973u:goto L655165;
case 6639977u:goto L655169;
case 6639980u:goto L65516c;
case 6639985u:goto L655171;
case 6640001u:goto L655181;
default:goto out_flags;}
L654fc0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6639552u);r4=p;}
{u32 x=7086312u,p=r4-4;ST(u32,4,p,x,6639554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6639559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6639565u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6639569u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6639570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6639571u);r4=p;}
r0=LD(u32,4,(7721152u),6639572u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6639579u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6639584u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),6639592u),y=(53687090u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65503d;
L654ff1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6639601u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,6639605u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6639614u);
ST(u32,4,(48u+r4),r6,6639622u);
ST(u8,1,(32u+r4),0u,6639626u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6639636u,6639631u);r4=p;pc=t;goto out;}
L655014:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6639640u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6639645u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6639654u,6639649u);r4=p;pc=t;goto out;}
L655026:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6639654u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6639663u);r4=p;}
ST(u32,4,(56u+r4),7231132u,6639664u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6639677u,6639672u);r4=p;pc=t;goto out;}
L65503d:steps+=7;
r2=LD(u32,4,(116u+r4),6639677u);
r0=LD(u32,4,(4u+r7),6639681u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6639684u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6639685u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6639686u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6639687u);r4=p;}
{u32 t=6645536u,p=r4-4;ST(u32,4,p,6639693u,6639688u);r4=p;pc=t;goto out;}
L65504d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),6639695u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6639703u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6639703u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65506e;
L65505e:steps+=6;
ST(u32,4,(4u+r0),r5,6639710u);
r0=LD(u32,4,(4u+r7),6639713u);
ST(u32,4,(0u+r0),r5,6639716u);
r1=LD(u32,4,(4u+r7),6639718u);
ST(u32,4,(8u+r1),r5,6639721u);
goto L655090;
L65506e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6639726u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655082;
L655075:steps+=4;
ST(u32,4,(0u+r6),r5,6639733u);
r0=LD(u32,4,(4u+r7),6639735u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6639738u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655090;
L65507e:steps+=2;
ST(u32,4,(0u+r0),r5,6639742u);
goto L655090;
L655082:steps+=4;
ST(u32,4,(8u+r6),r5,6639746u);
r0=LD(u32,4,(4u+r7),6639749u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6639752u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655090;
L65508d:steps+=1;
ST(u32,4,(8u+r0),r5,6639757u);
L655090:steps+=5;
r2=LD(u32,4,(4u+r5),6639760u);
{u32 x=LD(u8,1,(96u+r2),6639763u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L655181;
L6550a2:steps+=4;
r1=LD(u32,4,(0u+r0),6639778u);
r2=LD(u32,4,(4u+r1),6639780u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6639783u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6550f8;
L6550ab:steps+=3;
r2=LD(u32,4,(8u+r2),6639787u);
{u32 x=LD(u8,1,(96u+r2),6639790u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6550cd;
L6550b4:steps+=8;
ST(u8,1,(96u+r1),((r3>>0)&255u),6639796u);
ST(u8,1,(96u+r2),((r3>>0)&255u),6639799u);
r2=LD(u32,4,(0u+r0),6639802u);
r1=LD(u32,4,(4u+r2),6639804u);
ST(u8,1,(96u+r1),0u,6639807u);
r2=LD(u32,4,(0u+r0),6639811u);
r6=LD(u32,4,(4u+r2),6639813u);
goto L655171;
L6550cd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6639821u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6550da;
L6550d2:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6639826u);r4=p;}
r6=r1;
{u32 t=6645312u,p=r4-4;ST(u32,4,p,6639834u,6639829u);r4=p;pc=t;goto out;}
L6550da:steps+=9;
r0=LD(u32,4,(4u+r6),6639834u);
ST(u8,1,(96u+r0),((r3>>0)&255u),6639837u);
r1=LD(u32,4,(4u+r6),6639840u);
r2=LD(u32,4,(4u+r1),6639843u);
ST(u8,1,(96u+r2),0u,6639846u);
r0=LD(u32,4,(4u+r6),6639850u);
r1=LD(u32,4,(4u+r0),6639853u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6639856u);r4=p;}
{u32 t=6645392u,p=r4-4;ST(u32,4,p,6639862u,6639857u);r4=p;pc=t;goto out;}
L6550f6:steps+=1;
goto L655171;
L6550f8:steps+=3;
r2=LD(u32,4,(0u+r2),6639864u);
{u32 x=LD(u8,1,(96u+r2),6639866u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655116;
L655100:steps+=8;
ST(u8,1,(96u+r1),((r3>>0)&255u),6639872u);
ST(u8,1,(96u+r2),((r3>>0)&255u),6639875u);
r2=LD(u32,4,(0u+r0),6639878u);
r1=LD(u32,4,(4u+r2),6639880u);
ST(u8,1,(96u+r1),0u,6639883u);
r2=LD(u32,4,(0u+r0),6639887u);
r6=LD(u32,4,(4u+r2),6639889u);
goto L655171;
L655116:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6639894u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655122;
L65511a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6639898u);r4=p;}
r6=r1;
{u32 t=6645392u,p=r4-4;ST(u32,4,p,6639906u,6639901u);r4=p;pc=t;goto out;}
L655122:steps+=13;
r0=LD(u32,4,(4u+r6),6639906u);
ST(u8,1,(96u+r0),((r3>>0)&255u),6639909u);
r1=LD(u32,4,(4u+r6),6639912u);
r2=LD(u32,4,(4u+r1),6639915u);
ST(u8,1,(96u+r2),0u,6639918u);
r0=LD(u32,4,(4u+r6),6639922u);
r0=LD(u32,4,(4u+r0),6639925u);
r1=LD(u32,4,(8u+r0),6639928u);
r2=LD(u32,4,(0u+r1),6639931u);
ST(u32,4,(8u+r0),r2,6639933u);
r2=LD(u32,4,(0u+r1),6639936u);
{u32 x=LD(u8,1,(97u+r2),6639938u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65514b;
L655148:steps+=1;
ST(u32,4,(4u+r2),r0,6639944u);
L65514b:steps+=5;
r2=LD(u32,4,(4u+r0),6639947u);
ST(u32,4,(4u+r1),r2,6639950u);
r2=LD(u32,4,(4u+r7),6639953u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6639956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65515e;
L655159:steps+=2;
ST(u32,4,(4u+r2),r1,6639961u);
goto L65516c;
L65515e:steps+=3;
r2=LD(u32,4,(4u+r0),6639966u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6639969u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655169;
L655165:steps+=2;
ST(u32,4,(0u+r2),r1,6639973u);
goto L65516c;
L655169:steps+=1;
ST(u32,4,(8u+r2),r1,6639977u);
L65516c:steps+=2;
ST(u32,4,(0u+r1),r0,6639980u);
ST(u32,4,(4u+r0),r1,6639982u);
L655171:steps+=4;
r1=LD(u32,4,(4u+r6),6639985u);
{u32 x=LD(u8,1,(96u+r1),6639988u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6639778u;goto out_flags;}goto L6550a2;}
L655181:steps+=14;
r2=LD(u32,4,(4u+r7),6640001u);
r0=LD(u32,4,(4u+r2),6640004u);
ST(u8,1,(96u+r0),((r3>>0)&255u),6640007u);
r0=LD(u32,4,(108u+r4),6640010u);
ST(u32,4,(4u+r0),r5,6640014u);
ST(u32,4,(0u+r0),r7,6640017u);
r1=LD(u32,4,(92u+r4),6640019u);
ST(u32,4,(0u+X->fs),r1,6640023u);
{u32 x=LD(u32,4,r4,6640030u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6640031u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6640032u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6640033u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6640037u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6551b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6640048u:goto L6551b0;
case 6640053u:goto L6551b5;
case 6640058u:goto L6551ba;
case 6640067u:goto L6551c3;
case 6640072u:goto L6551c8;
case 6640081u:goto L6551d1;
case 6640089u:goto L6551d9;
case 6640096u:goto L6551e0;
case 6640106u:goto L6551ea;
case 6640110u:goto L6551ee;
case 6640119u:goto L6551f7;
case 6640127u:goto L6551ff;
case 6640141u:goto L65520d;
default:goto out_flags;}
L6551b0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6640048u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6551ba;
L6551b5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6640058u,6640053u);r4=p;pc=t;goto out;}
L6551ba:steps+=3;
r0=LD(u32,4,(4u+r6),6640058u);
{u32 x=LD(u8,1,(97u+r0),6640061u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6551c8;
L6551c3:steps+=1;
{pc=6897735u;goto out_flags;}
L6551c8:steps+=3;
r1=LD(u32,4,(8u+r0),6640072u);
{u32 x=LD(u8,1,(97u+r1),6640075u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6551ee;
L6551d1:steps+=3;
r0=LD(u32,4,(0u+r1),6640081u);
{u32 x=LD(u8,1,(97u+r0),6640083u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6551ea;
L6551d9:steps+=1;
r4=(0u+r4);
L6551e0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6640098u);
{u32 x=LD(u8,1,(97u+r0),6640100u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6640096u;goto out_flags;}goto L6551e0;}
L6551ea:steps+=2;
ST(u32,4,(4u+r6),r1,6640106u);
{pc=LD(u32,4,r4,6640109u);r4+=4;goto out;}
L6551ee:steps+=3;
r0=LD(u32,4,(4u+r0),6640110u);
{u32 x=LD(u8,1,(97u+r0),6640113u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65520d;
L6551f7:steps+=3;
r1=LD(u32,4,(4u+r6),6640119u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6640122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65520d;
L6551ff:steps+=5;
ST(u32,4,(4u+r6),r0,6640127u);
r2=r0;
r0=LD(u32,4,(4u+r2),6640132u);
{u32 x=LD(u8,1,(97u+r0),6640135u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6640119u;goto out_flags;}goto L6551f7;}
L65520d:steps+=2;
ST(u32,4,(4u+r6),r0,6640141u);
{pc=LD(u32,4,r4,6640144u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f655220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6640160u:goto L655220;
case 6640224u:goto L655260;
case 6640256u:goto L655280;
default:goto out_flags;}
L655220:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6640160u);r4=p;}
{u32 x=7065736u,p=r4-4;ST(u32,4,p,x,6640162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6640167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6640173u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6640174u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6640175u);r4=p;}
r0=LD(u32,4,(7721152u),6640176u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6640183u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6640188u);
r6=LD(u32,4,(28u+r4),6640194u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6640200u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6640202u);r4=p;}
ST(u32,4,(24u+r6),15u,6640203u);
ST(u32,4,(20u+r6),r3,6640210u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6640213u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),6640216u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6640224u,6640219u);r4=p;pc=t;goto out;}
L655260:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6640224u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,6640229u);
r0=(28u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6640236u);r4=p;}
ST(u32,4,(24u+r1),15u,6640237u);
ST(u32,4,(20u+r1),r3,6640244u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6640247u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),6640248u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6640256u,6640251u);r4=p;pc=t;goto out;}
L655280:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),6640258u);
ST(u32,4,(0u+X->fs),r1,6640262u);
{u32 x=LD(u32,4,r4,6640269u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6640270u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6640271u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6640275u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6552a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6640288u:goto L6552a0;
case 6640351u:goto L6552df;
case 6640371u:goto L6552f3;
case 6640382u:goto L6552fe;
case 6640385u:goto L655301;
case 6640403u:goto L655313;
case 6640417u:goto L655321;
case 6640420u:goto L655324;
case 6640443u:goto L65533b;
case 6640455u:goto L655347;
case 6640464u:goto L655350;
default:goto out_flags;}
L6552a0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6640288u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6640291u);r4=p;}
{u32 x=7071056u,p=r4-4;ST(u32,4,p,x,6640293u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6640298u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6640304u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6640308u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6640309u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6640310u);r4=p;}
r0=LD(u32,4,(7721152u),6640311u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6640318u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6640322u);
ST(u32,4,(4294967280u+r5),r4,6640328u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,6640333u);
r7=LD(u32,4,(8u+r5),6640336u);
{u32 x=LD(u8,1,(53u+r7),6640339u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),6640343u);
ST(u32,4,(4294967276u+r5),r0,6640346u);
if(!zf)goto L655324;
L6552df:steps+=9;
r1=LD(u8,1,(52u+r7),6640351u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6640355u);r4=p;}
r1=LD(u32,4,(12u+r5),6640356u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6640362u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6640363u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6640364u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6640365u);r4=p;}
{u32 t=6632272u,p=r4-4;ST(u32,4,p,6640371u,6640366u);r4=p;pc=t;goto out;}
L6552f3:steps+=4;
r2=LD(u32,4,(4294967276u+r5),6640371u);
{u32 x=LD(u8,1,(53u+r2),6640374u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L655301;
L6552fe:steps+=1;
ST(u32,4,(4294967276u+r5),r6,6640382u);
L655301:steps+=6;
ST(u32,4,(4294967292u+r5),0u,6640385u);
r0=LD(u32,4,(0u+r7),6640392u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6640394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6640395u);r4=p;}
r1=r3;
{u32 t=6640288u,p=r4-4;ST(u32,4,p,6640403u,6640398u);r4=p;pc=t;goto out;}
L655313:steps+=6;
ST(u32,4,(0u+r6),r0,6640403u);
r1=LD(u32,4,(8u+r7),6640405u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6640408u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6640409u);r4=p;}
r1=r3;
{u32 t=6640288u,p=r4-4;ST(u32,4,p,6640417u,6640412u);r4=p;pc=t;goto out;}
L655321:steps+=1;
ST(u32,4,(8u+r6),r0,6640417u);
L655324:steps+=10;
r0=LD(u32,4,(4294967276u+r5),6640420u);
r1=LD(u32,4,(4294967284u+r5),6640423u);
ST(u32,4,(0u+X->fs),r1,6640426u);
{u32 x=LD(u32,4,r4,6640433u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6640434u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6640435u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6640436u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6640439u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6640440u);r4+=12;goto out;}
L65533b:steps+=4;
r2=LD(u32,4,(4294967276u+r5),6640443u);
r1=LD(u32,4,(4294967272u+r5),6640446u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6640449u);r4=p;}
{u32 t=4876560u,p=r4-4;ST(u32,4,p,6640455u,6640450u);r4=p;pc=t;goto out;}
L655347:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6640455u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6640457u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6640464u,6640459u);r4=p;pc=t;goto out;}
L655350:steps+=1;
X->fpc=6640464u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f655360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6640480u:goto L655360;
case 6640529u:goto L655391;
case 6640564u:goto L6553b4;
case 6640582u:goto L6553c6;
case 6640605u:goto L6553dd;
case 6640616u:goto L6553e8;
case 6640625u:goto L6553f1;
case 6640630u:goto L6553f6;
case 6640639u:goto L6553ff;
case 6640643u:goto L655403;
case 6640654u:goto L65540e;
case 6640663u:goto L655417;
case 6640666u:goto L65541a;
case 6640678u:goto L655426;
case 6640683u:goto L65542b;
case 6640687u:goto L65542f;
case 6640691u:goto L655433;
case 6640694u:goto L655436;
case 6640701u:goto L65543d;
case 6640707u:goto L655443;
case 6640711u:goto L655447;
case 6640721u:goto L655451;
case 6640731u:goto L65545b;
case 6640733u:goto L65545d;
case 6640745u:goto L655469;
case 6640751u:goto L65546f;
case 6640758u:goto L655476;
case 6640765u:goto L65547d;
case 6640770u:goto L655482;
case 6640783u:goto L65548f;
case 6640787u:goto L655493;
case 6640796u:goto L65549c;
case 6640799u:goto L65549f;
case 6640813u:goto L6554ad;
case 6640825u:goto L6554b9;
case 6640830u:goto L6554be;
case 6640837u:goto L6554c5;
case 6640841u:goto L6554c9;
case 6640844u:goto L6554cc;
case 6640862u:goto L6554de;
case 6640873u:goto L6554e9;
case 6640889u:goto L6554f9;
case 6640896u:goto L655500;
case 6640905u:goto L655509;
case 6640911u:goto L65550f;
case 6640920u:goto L655518;
case 6640939u:goto L65552b;
case 6640942u:goto L65552e;
case 6640952u:goto L655538;
case 6640959u:goto L65553f;
case 6640967u:goto L655547;
case 6640975u:goto L65554f;
case 6640994u:goto L655562;
case 6640997u:goto L655565;
case 6641024u:goto L655580;
case 6641029u:goto L655585;
case 6641035u:goto L65558b;
case 6641054u:goto L65559e;
case 6641056u:goto L6555a0;
case 6641062u:goto L6555a6;
case 6641070u:goto L6555ae;
case 6641077u:goto L6555b5;
case 6641081u:goto L6555b9;
case 6641102u:goto L6555ce;
case 6641104u:goto L6555d0;
case 6641111u:goto L6555d7;
case 6641131u:goto L6555eb;
case 6641133u:goto L6555ed;
case 6641159u:goto L655607;
case 6641162u:goto L65560a;
case 6641171u:goto L655613;
case 6641177u:goto L655619;
case 6641186u:goto L655622;
case 6641189u:goto L655625;
case 6641213u:goto L65563d;
case 6641227u:goto L65564b;
case 6641233u:goto L655651;
default:goto out_flags;}
L655360:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6640480u);r4=p;}
{u32 x=7086264u,p=r4-4;ST(u32,4,p,x,6640482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6640487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6640493u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6640497u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6640498u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6640499u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6640500u);r4=p;}
r0=LD(u32,4,(7721152u),6640501u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6640508u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6640513u);
r0=LD(u32,4,(116u+r4),6640519u);
{u32 x=LD(u8,1,(117u+r0),6640523u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6553dd;
L655391:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6640529u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,6640533u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6640542u);
ST(u32,4,(48u+r4),r6,6640550u);
ST(u8,1,(32u+r4),0u,6640554u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6640564u,6640559u);r4=p;pc=t;goto out;}
L6553b4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6640568u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,6640573u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6640582u,6640577u);r4=p;pc=t;goto out;}
L6553c6:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,6640582u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6640591u);r4=p;}
ST(u32,4,(56u+r4),7231144u,6640592u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6640605u,6640600u);r4=p;pc=t;goto out;}
L6553dd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=6638736u,p=r4-4;ST(u32,4,p,6640616u,6640611u);r4=p;pc=t;goto out;}
L6553e8:steps+=3;
r0=LD(u32,4,(0u+r5),6640616u);
{u32 x=LD(u8,1,(117u+r0),6640619u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6553f6;
L6553f1:steps+=2;
r7=LD(u32,4,(8u+r5),6640625u);
goto L65540e;
L6553f6:steps+=3;
r2=LD(u32,4,(8u+r5),6640630u);
{u32 x=LD(u8,1,(117u+r2),6640633u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655403;
L6553ff:steps+=2;
r7=r0;
goto L65540e;
L655403:steps+=4;
r1=LD(u32,4,(116u+r4),6640643u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),6640649u);
if(!zf)goto L655482;
L65540e:steps+=3;
{u32 x=LD(u8,1,(117u+r7),6640654u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),6640658u);
if(!zf)goto L65541a;
L655417:steps+=1;
ST(u32,4,(4u+r7),r6,6640663u);
L65541a:steps+=4;
r1=LD(u32,4,(104u+r4),6640666u);
r0=LD(u32,4,(4u+r1),6640670u);
{u32 x=LD(u32,4,(4u+r0),6640673u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65542b;
L655426:steps+=2;
ST(u32,4,(4u+r0),r7,6640678u);
goto L655436;
L65542b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6640683u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655433;
L65542f:steps+=2;
ST(u32,4,(0u+r6),r7,6640687u);
goto L655436;
L655433:steps+=1;
ST(u32,4,(8u+r6),r7,6640691u);
L655436:steps+=3;
r2=LD(u32,4,(4u+r1),6640694u);
{u32 x=LD(u32,4,(0u+r2),6640697u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65545d;
L65543d:steps+=2;
{u32 x=LD(u8,1,(117u+r7),6640701u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655447;
L655443:steps+=2;
r1=r6;
goto L65545b;
L655447:steps+=4;
r0=LD(u32,4,(0u+r7),6640711u);
{u32 x=LD(u8,1,(117u+r0),6640713u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L65545b;
L655451:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6640723u);
{u32 x=LD(u8,1,(117u+r0),6640725u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6640721u;goto out_flags;}goto L655451;}
L65545b:steps+=1;
ST(u32,4,(0u+r2),r1,6640731u);
L65545d:steps+=4;
r0=LD(u32,4,(104u+r4),6640733u);
r3=LD(u32,4,(4u+r0),6640737u);
{u32 x=LD(u32,4,(8u+r3),6640740u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6554de;
L655469:steps+=2;
{u32 x=LD(u8,1,(117u+r7),6640745u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655476;
L65546f:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,6640753u);
goto L6554de;
L655476:steps+=2;
r0=r7;
{u32 t=6646176u,p=r4-4;ST(u32,4,p,6640765u,6640760u);r4=p;pc=t;goto out;}
L65547d:steps+=2;
ST(u32,4,(8u+r3),r0,6640765u);
goto L6554de;
L655482:steps+=5;
ST(u32,4,(4u+r0),r1,6640770u);
r2=LD(u32,4,(0u+r5),6640773u);
ST(u32,4,(0u+r1),r2,6640776u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),6640778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655493;
L65548f:steps+=2;
r6=r1;
goto L6554ad;
L655493:steps+=3;
{u32 x=LD(u8,1,(117u+r7),6640787u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6640791u);
if(!zf)goto L65549f;
L65549c:steps+=1;
ST(u32,4,(4u+r7),r6,6640796u);
L65549f:steps+=5;
ST(u32,4,(0u+r6),r7,6640799u);
r0=LD(u32,4,(8u+r5),6640801u);
ST(u32,4,(8u+r1),r0,6640804u);
r2=LD(u32,4,(8u+r5),6640807u);
ST(u32,4,(4u+r2),r1,6640810u);
L6554ad:steps+=4;
r0=LD(u32,4,(104u+r4),6640813u);
r0=LD(u32,4,(4u+r0),6640817u);
{u32 x=LD(u32,4,(4u+r0),6640820u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6554be;
L6554b9:steps+=2;
ST(u32,4,(4u+r0),r1,6640825u);
goto L6554cc;
L6554be:steps+=3;
r0=LD(u32,4,(4u+r5),6640830u);
{u32 x=LD(u32,4,(0u+r0),6640833u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6554c9;
L6554c5:steps+=2;
ST(u32,4,(0u+r0),r1,6640837u);
goto L6554cc;
L6554c9:steps+=1;
ST(u32,4,(8u+r0),r1,6640841u);
L6554cc:steps+=6;
r2=LD(u32,4,(4u+r5),6640844u);
ST(u32,4,(4u+r1),r2,6640847u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(116u+r5),6640850u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(116u+r1),6640853u)))<<0)&255u);
ST(u8,1,(116u+r1),((r2>>0)&255u),6640856u);
ST(u8,1,(116u+r5),((r0>>0)&255u),6640859u);
L6554de:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(116u+r5),6640864u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65560a;
L6554e9:steps+=4;
r0=LD(u32,4,(104u+r4),6640873u);
r1=LD(u32,4,(4u+r0),6640877u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),6640880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655607;
L6554f9:steps+=1;
r4=(0u+r4);
L655500:steps+=2;
{u32 x=LD(u8,1,(116u+r7),6640896u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655607;
L655509:steps+=3;
r1=LD(u32,4,(0u+r6),6640905u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655585;
L65550f:steps+=3;
r1=LD(u32,4,(8u+r6),6640911u);
{u32 x=LD(u8,1,(116u+r1),6640914u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65552e;
L655518:steps+=6;
r2=LD(u32,4,(104u+r4),6640920u);
ST(u8,1,(116u+r1),((r3>>0)&255u),6640924u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6640927u);r4=p;}
r1=r6;
ST(u8,1,(116u+r6),0u,6640930u);
{u32 t=6633200u,p=r4-4;ST(u32,4,p,6640939u,6640934u);r4=p;pc=t;goto out;}
L65552b:steps+=1;
r1=LD(u32,4,(8u+r6),6640939u);
L65552e:steps+=2;
{u32 x=LD(u8,1,(117u+r1),6640942u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6555b9;
L655538:steps+=3;
r0=LD(u32,4,(0u+r1),6640952u);
{u32 x=LD(u8,1,(116u+r0),6640954u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655547;
L65553f:steps+=3;
r2=LD(u32,4,(8u+r1),6640959u);
{u32 x=LD(u8,1,(116u+r2),6640962u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6555b5;
L655547:steps+=3;
r0=LD(u32,4,(8u+r1),6640967u);
{u32 x=LD(u8,1,(116u+r0),6640970u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655565;
L65554f:steps+=6;
r2=LD(u32,4,(0u+r1),6640975u);
r0=LD(u32,4,(104u+r4),6640977u);
ST(u8,1,(116u+r2),((r3>>0)&255u),6640981u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6640984u);r4=p;}
ST(u8,1,(116u+r1),0u,6640985u);
{u32 t=6633280u,p=r4-4;ST(u32,4,p,6640994u,6640989u);r4=p;pc=t;goto out;}
L655562:steps+=1;
r1=LD(u32,4,(8u+r6),6640994u);
L655565:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(116u+r6),6640997u)))<<0)&255u);
ST(u8,1,(116u+r1),((r2>>0)&255u),6641000u);
ST(u8,1,(116u+r6),((r3>>0)&255u),6641003u);
r0=LD(u32,4,(8u+r1),6641006u);
r1=LD(u32,4,(104u+r4),6641009u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6641013u);r4=p;}
r1=r6;
ST(u8,1,(116u+r0),((r3>>0)&255u),6641016u);
{u32 t=6633200u,p=r4-4;ST(u32,4,p,6641024u,6641019u);r4=p;pc=t;goto out;}
L655580:steps+=1;
goto L655607;
L655585:steps+=2;
{u32 x=LD(u8,1,(116u+r1),6641029u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6555a0;
L65558b:steps+=6;
r0=LD(u32,4,(104u+r4),6641035u);
ST(u8,1,(116u+r1),((r3>>0)&255u),6641039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6641042u);r4=p;}
r1=r6;
ST(u8,1,(116u+r6),0u,6641045u);
{u32 t=6633280u,p=r4-4;ST(u32,4,p,6641054u,6641049u);r4=p;pc=t;goto out;}
L65559e:steps+=1;
r1=LD(u32,4,(0u+r6),6641054u);
L6555a0:steps+=2;
{u32 x=LD(u8,1,(117u+r1),6641056u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6555b9;
L6555a6:steps+=3;
r2=LD(u32,4,(8u+r1),6641062u);
{u32 x=LD(u8,1,(116u+r2),6641065u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6555d0;
L6555ae:steps+=3;
r0=LD(u32,4,(0u+r1),6641070u);
{u32 x=LD(u8,1,(116u+r0),6641072u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6555d0;
L6555b5:steps+=1;
ST(u8,1,(116u+r1),0u,6641077u);
L6555b9:steps+=6;
r1=LD(u32,4,(104u+r4),6641081u);
r2=LD(u32,4,(4u+r1),6641085u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),6641090u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6641093u);
if(!zf){if(steps>=X->end){pc=6640896u;goto out_flags;}goto L655500;}
L6555ce:steps+=1;
goto L655607;
L6555d0:steps+=3;
r2=LD(u32,4,(0u+r1),6641104u);
{u32 x=LD(u8,1,(116u+r2),6641106u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6555ed;
L6555d7:steps+=6;
r0=LD(u32,4,(8u+r1),6641111u);
r2=LD(u32,4,(104u+r4),6641114u);
ST(u8,1,(116u+r0),((r3>>0)&255u),6641118u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6641121u);r4=p;}
ST(u8,1,(116u+r1),0u,6641122u);
{u32 t=6633200u,p=r4-4;ST(u32,4,p,6641131u,6641126u);r4=p;pc=t;goto out;}
L6555eb:steps+=1;
r1=LD(u32,4,(0u+r6),6641131u);
L6555ed:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(116u+r6),6641133u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),6641136u);
ST(u8,1,(116u+r1),((r0>>0)&255u),6641140u);
ST(u8,1,(116u+r6),((r3>>0)&255u),6641143u);
r1=LD(u32,4,(0u+r1),6641146u);
ST(u8,1,(116u+r1),((r3>>0)&255u),6641148u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6641151u);r4=p;}
r1=r6;
{u32 t=6633280u,p=r4-4;ST(u32,4,p,6641159u,6641154u);r4=p;pc=t;goto out;}
L655607:steps+=1;
ST(u8,1,(116u+r7),((r3>>0)&255u),6641159u);
L65560a:steps+=3;
r0=(40u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6641165u);r4=p;}
{u32 t=6607568u,p=r4-4;ST(u32,4,p,6641171u,6641166u);r4=p;pc=t;goto out;}
L655613:steps+=2;
{u32 x=LD(u32,4,(36u+r5),6641171u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L655625;
L655619:steps+=3;
r1=LD(u32,4,(16u+r5),6641177u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6641180u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6641186u,6641181u);r4=p;pc=t;goto out;}
L655622:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L655625:steps+=5;
ST(u32,4,(36u+r5),15u,6641189u);
ST(u32,4,(32u+r5),0u,6641196u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6641203u);r4=p;}
ST(u8,1,(16u+r5),0u,6641204u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6641213u,6641208u);r4=p;pc=t;goto out;}
L65563d:steps+=5;
r1=LD(u32,4,(108u+r4),6641213u);
r0=LD(u32,4,(8u+r1),6641217u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L655651;
L65564b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6641230u);
L655651:steps+=14;
r0=LD(u32,4,(108u+r4),6641233u);
r2=LD(u32,4,(112u+r4),6641237u);
r1=LD(u32,4,(116u+r4),6641241u);
ST(u32,4,(0u+r0),r2,6641245u);
ST(u32,4,(4u+r0),r1,6641247u);
r1=LD(u32,4,(88u+r4),6641250u);
ST(u32,4,(0u+X->fs),r1,6641254u);
{u32 x=LD(u32,4,r4,6641261u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6641262u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6641263u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6641264u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6641265u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6641269u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f655680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6641280u:goto L655680;
case 6641290u:goto L65568a;
case 6641294u:goto L65568e;
case 6641300u:goto L655694;
case 6641307u:goto L65569b;
case 6641313u:goto L6556a1;
case 6641320u:goto L6556a8;
case 6641326u:goto L6556ae;
default:goto out_flags;}
L655680:steps+=2;
r1=1u;
{u32 t=6646912u,p=r4-4;ST(u32,4,p,6641290u,6641285u);r4=p;pc=t;goto out;}
L65568a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655694;
L65568e:steps+=1;
ST(u32,4,(0u+r0),0u,6641294u);
L655694:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6556a1;
L65569b:steps+=1;
ST(u32,4,(0u+r1),0u,6641307u);
L6556a1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6556ae;
L6556a8:steps+=1;
ST(u32,4,(0u+r1),0u,6641320u);
L6556ae:steps+=3;
ST(u8,1,(116u+r0),1u,6641326u);
ST(u8,1,(117u+r0),0u,6641330u);
{pc=LD(u32,4,r4,6641334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6556c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6641344u:goto L6556c0;
case 6641354u:goto L6556ca;
case 6641358u:goto L6556ce;
case 6641364u:goto L6556d4;
case 6641371u:goto L6556db;
case 6641377u:goto L6556e1;
case 6641384u:goto L6556e8;
case 6641390u:goto L6556ee;
default:goto out_flags;}
L6556c0:steps+=2;
r1=1u;
{u32 t=4585408u,p=r4-4;ST(u32,4,p,6641354u,6641349u);r4=p;pc=t;goto out;}
L6556ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6556d4;
L6556ce:steps+=1;
ST(u32,4,(0u+r0),0u,6641358u);
L6556d4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6556e1;
L6556db:steps+=1;
ST(u32,4,(0u+r1),0u,6641371u);
L6556e1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6556ee;
L6556e8:steps+=1;
ST(u32,4,(0u+r1),0u,6641384u);
L6556ee:steps+=3;
ST(u8,1,(92u+r0),1u,6641390u);
ST(u8,1,(93u+r0),0u,6641394u);
{pc=LD(u32,4,r4,6641398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f655700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6641408u:goto L655700;
case 6641457u:goto L655731;
case 6641492u:goto L655754;
case 6641510u:goto L655766;
case 6641533u:goto L65577d;
case 6641544u:goto L655788;
case 6641553u:goto L655791;
case 6641558u:goto L655796;
case 6641567u:goto L65579f;
case 6641571u:goto L6557a3;
case 6641582u:goto L6557ae;
case 6641591u:goto L6557b7;
case 6641594u:goto L6557ba;
case 6641606u:goto L6557c6;
case 6641611u:goto L6557cb;
case 6641615u:goto L6557cf;
case 6641619u:goto L6557d3;
case 6641622u:goto L6557d6;
case 6641629u:goto L6557dd;
case 6641635u:goto L6557e3;
case 6641639u:goto L6557e7;
case 6641649u:goto L6557f1;
case 6641659u:goto L6557fb;
case 6641661u:goto L6557fd;
case 6641673u:goto L655809;
case 6641679u:goto L65580f;
case 6641686u:goto L655816;
case 6641693u:goto L65581d;
case 6641698u:goto L655822;
case 6641711u:goto L65582f;
case 6641715u:goto L655833;
case 6641724u:goto L65583c;
case 6641727u:goto L65583f;
case 6641741u:goto L65584d;
case 6641753u:goto L655859;
case 6641758u:goto L65585e;
case 6641765u:goto L655865;
case 6641769u:goto L655869;
case 6641772u:goto L65586c;
case 6641790u:goto L65587e;
case 6641801u:goto L655889;
case 6641817u:goto L655899;
case 6641824u:goto L6558a0;
case 6641833u:goto L6558a9;
case 6641839u:goto L6558af;
case 6641848u:goto L6558b8;
case 6641867u:goto L6558cb;
case 6641870u:goto L6558ce;
case 6641880u:goto L6558d8;
case 6641887u:goto L6558df;
case 6641895u:goto L6558e7;
case 6641903u:goto L6558ef;
case 6641922u:goto L655902;
case 6641925u:goto L655905;
case 6641952u:goto L655920;
case 6641957u:goto L655925;
case 6641963u:goto L65592b;
case 6641982u:goto L65593e;
case 6641984u:goto L655940;
case 6641990u:goto L655946;
case 6641998u:goto L65594e;
case 6642005u:goto L655955;
case 6642009u:goto L655959;
case 6642030u:goto L65596e;
case 6642032u:goto L655970;
case 6642039u:goto L655977;
case 6642059u:goto L65598b;
case 6642061u:goto L65598d;
case 6642087u:goto L6559a7;
case 6642090u:goto L6559aa;
case 6642096u:goto L6559b0;
case 6642105u:goto L6559b9;
case 6642108u:goto L6559bc;
case 6642132u:goto L6559d4;
case 6642146u:goto L6559e2;
case 6642152u:goto L6559e8;
default:goto out_flags;}
L655700:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6641408u);r4=p;}
{u32 x=7086216u,p=r4-4;ST(u32,4,p,x,6641410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6641415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6641421u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6641425u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6641426u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6641427u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6641428u);r4=p;}
r0=LD(u32,4,(7721152u),6641429u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6641436u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6641441u);
r0=LD(u32,4,(116u+r4),6641447u);
{u32 x=LD(u8,1,(45u+r0),6641451u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65577d;
L655731:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6641457u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,6641461u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6641470u);
ST(u32,4,(48u+r4),r6,6641478u);
ST(u8,1,(32u+r4),0u,6641482u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6641492u,6641487u);r4=p;pc=t;goto out;}
L655754:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6641496u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,6641501u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6641510u,6641505u);r4=p;pc=t;goto out;}
L655766:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,6641510u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6641519u);r4=p;}
ST(u32,4,(56u+r4),7231144u,6641520u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6641533u,6641528u);r4=p;pc=t;goto out;}
L65577d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5648416u,p=r4-4;ST(u32,4,p,6641544u,6641539u);r4=p;pc=t;goto out;}
L655788:steps+=3;
r0=LD(u32,4,(0u+r5),6641544u);
{u32 x=LD(u8,1,(45u+r0),6641547u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655796;
L655791:steps+=2;
r7=LD(u32,4,(8u+r5),6641553u);
goto L6557ae;
L655796:steps+=3;
r2=LD(u32,4,(8u+r5),6641558u);
{u32 x=LD(u8,1,(45u+r2),6641561u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6557a3;
L65579f:steps+=2;
r7=r0;
goto L6557ae;
L6557a3:steps+=4;
r1=LD(u32,4,(116u+r4),6641571u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),6641577u);
if(!zf)goto L655822;
L6557ae:steps+=3;
{u32 x=LD(u8,1,(45u+r7),6641582u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),6641586u);
if(!zf)goto L6557ba;
L6557b7:steps+=1;
ST(u32,4,(4u+r7),r6,6641591u);
L6557ba:steps+=4;
r1=LD(u32,4,(104u+r4),6641594u);
r0=LD(u32,4,(4u+r1),6641598u);
{u32 x=LD(u32,4,(4u+r0),6641601u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6557cb;
L6557c6:steps+=2;
ST(u32,4,(4u+r0),r7,6641606u);
goto L6557d6;
L6557cb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6641611u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6557d3;
L6557cf:steps+=2;
ST(u32,4,(0u+r6),r7,6641615u);
goto L6557d6;
L6557d3:steps+=1;
ST(u32,4,(8u+r6),r7,6641619u);
L6557d6:steps+=3;
r2=LD(u32,4,(4u+r1),6641622u);
{u32 x=LD(u32,4,(0u+r2),6641625u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6557fd;
L6557dd:steps+=2;
{u32 x=LD(u8,1,(45u+r7),6641629u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6557e7;
L6557e3:steps+=2;
r1=r6;
goto L6557fb;
L6557e7:steps+=4;
r0=LD(u32,4,(0u+r7),6641639u);
{u32 x=LD(u8,1,(45u+r0),6641641u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L6557fb;
L6557f1:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6641651u);
{u32 x=LD(u8,1,(45u+r0),6641653u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6641649u;goto out_flags;}goto L6557f1;}
L6557fb:steps+=1;
ST(u32,4,(0u+r2),r1,6641659u);
L6557fd:steps+=4;
r0=LD(u32,4,(104u+r4),6641661u);
r3=LD(u32,4,(4u+r0),6641665u);
{u32 x=LD(u32,4,(8u+r3),6641668u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65587e;
L655809:steps+=2;
{u32 x=LD(u8,1,(45u+r7),6641673u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655816;
L65580f:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,6641681u);
goto L65587e;
L655816:steps+=2;
r0=r7;
{u32 t=6386528u,p=r4-4;ST(u32,4,p,6641693u,6641688u);r4=p;pc=t;goto out;}
L65581d:steps+=2;
ST(u32,4,(8u+r3),r0,6641693u);
goto L65587e;
L655822:steps+=5;
ST(u32,4,(4u+r0),r1,6641698u);
r2=LD(u32,4,(0u+r5),6641701u);
ST(u32,4,(0u+r1),r2,6641704u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),6641706u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655833;
L65582f:steps+=2;
r6=r1;
goto L65584d;
L655833:steps+=3;
{u32 x=LD(u8,1,(45u+r7),6641715u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6641719u);
if(!zf)goto L65583f;
L65583c:steps+=1;
ST(u32,4,(4u+r7),r6,6641724u);
L65583f:steps+=5;
ST(u32,4,(0u+r6),r7,6641727u);
r0=LD(u32,4,(8u+r5),6641729u);
ST(u32,4,(8u+r1),r0,6641732u);
r2=LD(u32,4,(8u+r5),6641735u);
ST(u32,4,(4u+r2),r1,6641738u);
L65584d:steps+=4;
r0=LD(u32,4,(104u+r4),6641741u);
r0=LD(u32,4,(4u+r0),6641745u);
{u32 x=LD(u32,4,(4u+r0),6641748u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65585e;
L655859:steps+=2;
ST(u32,4,(4u+r0),r1,6641753u);
goto L65586c;
L65585e:steps+=3;
r0=LD(u32,4,(4u+r5),6641758u);
{u32 x=LD(u32,4,(0u+r0),6641761u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655869;
L655865:steps+=2;
ST(u32,4,(0u+r0),r1,6641765u);
goto L65586c;
L655869:steps+=1;
ST(u32,4,(8u+r0),r1,6641769u);
L65586c:steps+=6;
r2=LD(u32,4,(4u+r5),6641772u);
ST(u32,4,(4u+r1),r2,6641775u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),6641778u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),6641781u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),6641784u);
ST(u8,1,(44u+r5),((r0>>0)&255u),6641787u);
L65587e:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),6641792u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6559aa;
L655889:steps+=4;
r0=LD(u32,4,(104u+r4),6641801u);
r1=LD(u32,4,(4u+r0),6641805u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),6641808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6559a7;
L655899:steps+=1;
r4=(0u+r4);
L6558a0:steps+=2;
{u32 x=LD(u8,1,(44u+r7),6641824u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6559a7;
L6558a9:steps+=3;
r1=LD(u32,4,(0u+r6),6641833u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655925;
L6558af:steps+=3;
r1=LD(u32,4,(8u+r6),6641839u);
{u32 x=LD(u8,1,(44u+r1),6641842u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6558ce;
L6558b8:steps+=6;
r2=LD(u32,4,(104u+r4),6641848u);
ST(u8,1,(44u+r1),((r3>>0)&255u),6641852u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6641855u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,6641858u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,6641867u,6641862u);r4=p;pc=t;goto out;}
L6558cb:steps+=1;
r1=LD(u32,4,(8u+r6),6641867u);
L6558ce:steps+=2;
{u32 x=LD(u8,1,(45u+r1),6641870u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655959;
L6558d8:steps+=3;
r0=LD(u32,4,(0u+r1),6641880u);
{u32 x=LD(u8,1,(44u+r0),6641882u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6558e7;
L6558df:steps+=3;
r2=LD(u32,4,(8u+r1),6641887u);
{u32 x=LD(u8,1,(44u+r2),6641890u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655955;
L6558e7:steps+=3;
r0=LD(u32,4,(8u+r1),6641895u);
{u32 x=LD(u8,1,(44u+r0),6641898u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655905;
L6558ef:steps+=6;
r2=LD(u32,4,(0u+r1),6641903u);
r0=LD(u32,4,(104u+r4),6641905u);
ST(u8,1,(44u+r2),((r3>>0)&255u),6641909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6641912u);r4=p;}
ST(u8,1,(44u+r1),0u,6641913u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,6641922u,6641917u);r4=p;pc=t;goto out;}
L655902:steps+=1;
r1=LD(u32,4,(8u+r6),6641922u);
L655905:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r6),6641925u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),6641928u);
ST(u8,1,(44u+r6),((r3>>0)&255u),6641931u);
r0=LD(u32,4,(8u+r1),6641934u);
r1=LD(u32,4,(104u+r4),6641937u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6641941u);r4=p;}
r1=r6;
ST(u8,1,(44u+r0),((r3>>0)&255u),6641944u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,6641952u,6641947u);r4=p;pc=t;goto out;}
L655920:steps+=1;
goto L6559a7;
L655925:steps+=2;
{u32 x=LD(u8,1,(44u+r1),6641957u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655940;
L65592b:steps+=6;
r0=LD(u32,4,(104u+r4),6641963u);
ST(u8,1,(44u+r1),((r3>>0)&255u),6641967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6641970u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,6641973u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,6641982u,6641977u);r4=p;pc=t;goto out;}
L65593e:steps+=1;
r1=LD(u32,4,(0u+r6),6641982u);
L655940:steps+=2;
{u32 x=LD(u8,1,(45u+r1),6641984u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655959;
L655946:steps+=3;
r2=LD(u32,4,(8u+r1),6641990u);
{u32 x=LD(u8,1,(44u+r2),6641993u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655970;
L65594e:steps+=3;
r0=LD(u32,4,(0u+r1),6641998u);
{u32 x=LD(u8,1,(44u+r0),6642000u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655970;
L655955:steps+=1;
ST(u8,1,(44u+r1),0u,6642005u);
L655959:steps+=6;
r1=LD(u32,4,(104u+r4),6642009u);
r2=LD(u32,4,(4u+r1),6642013u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),6642018u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6642021u);
if(!zf){if(steps>=X->end){pc=6641824u;goto out_flags;}goto L6558a0;}
L65596e:steps+=1;
goto L6559a7;
L655970:steps+=3;
r2=LD(u32,4,(0u+r1),6642032u);
{u32 x=LD(u8,1,(44u+r2),6642034u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65598d;
L655977:steps+=6;
r0=LD(u32,4,(8u+r1),6642039u);
r2=LD(u32,4,(104u+r4),6642042u);
ST(u8,1,(44u+r0),((r3>>0)&255u),6642046u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6642049u);r4=p;}
ST(u8,1,(44u+r1),0u,6642050u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,6642059u,6642054u);r4=p;pc=t;goto out;}
L65598b:steps+=1;
r1=LD(u32,4,(0u+r6),6642059u);
L65598d:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),6642061u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),6642064u);
ST(u8,1,(44u+r1),((r0>>0)&255u),6642068u);
ST(u8,1,(44u+r6),((r3>>0)&255u),6642071u);
r1=LD(u32,4,(0u+r1),6642074u);
ST(u8,1,(44u+r1),((r3>>0)&255u),6642076u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6642079u);r4=p;}
r1=r6;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,6642087u,6642082u);r4=p;pc=t;goto out;}
L6559a7:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),6642087u);
L6559aa:steps+=2;
{u32 x=LD(u32,4,(36u+r5),6642090u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6559bc;
L6559b0:steps+=3;
r0=LD(u32,4,(16u+r5),6642096u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6642099u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6642105u,6642100u);r4=p;pc=t;goto out;}
L6559b9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6559bc:steps+=5;
ST(u32,4,(36u+r5),15u,6642108u);
ST(u32,4,(32u+r5),0u,6642115u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6642122u);r4=p;}
ST(u8,1,(16u+r5),0u,6642123u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6642132u,6642127u);r4=p;pc=t;goto out;}
L6559d4:steps+=5;
r1=LD(u32,4,(108u+r4),6642132u);
r0=LD(u32,4,(8u+r1),6642136u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6559e8;
L6559e2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6642149u);
L6559e8:steps+=14;
r0=LD(u32,4,(108u+r4),6642152u);
r1=LD(u32,4,(112u+r4),6642156u);
r2=LD(u32,4,(116u+r4),6642160u);
ST(u32,4,(0u+r0),r1,6642164u);
ST(u32,4,(4u+r0),r2,6642166u);
r1=LD(u32,4,(88u+r4),6642169u);
ST(u32,4,(0u+X->fs),r1,6642173u);
{u32 x=LD(u32,4,r4,6642180u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6642181u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6642182u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6642183u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6642184u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6642188u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f655a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6642192u:goto L655a10;
case 6642202u:goto L655a1a;
case 6642206u:goto L655a1e;
case 6642212u:goto L655a24;
case 6642219u:goto L655a2b;
case 6642225u:goto L655a31;
case 6642232u:goto L655a38;
case 6642238u:goto L655a3e;
default:goto out_flags;}
L655a10:steps+=2;
r1=1u;
{u32 t=4407744u,p=r4-4;ST(u32,4,p,6642202u,6642197u);r4=p;pc=t;goto out;}
L655a1a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655a24;
L655a1e:steps+=1;
ST(u32,4,(0u+r0),0u,6642206u);
L655a24:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655a31;
L655a2b:steps+=1;
ST(u32,4,(0u+r1),0u,6642219u);
L655a31:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655a3e;
L655a38:steps+=1;
ST(u32,4,(0u+r1),0u,6642232u);
L655a3e:steps+=3;
ST(u8,1,(44u+r0),1u,6642238u);
ST(u8,1,(45u+r0),0u,6642242u);
{pc=LD(u32,4,r4,6642246u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f655a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6642256u:goto L655a50;
case 6642305u:goto L655a81;
case 6642340u:goto L655aa4;
case 6642358u:goto L655ab6;
case 6642381u:goto L655acd;
case 6642392u:goto L655ad8;
case 6642401u:goto L655ae1;
case 6642406u:goto L655ae6;
case 6642415u:goto L655aef;
case 6642419u:goto L655af3;
case 6642430u:goto L655afe;
case 6642439u:goto L655b07;
case 6642442u:goto L655b0a;
case 6642454u:goto L655b16;
case 6642459u:goto L655b1b;
case 6642463u:goto L655b1f;
case 6642467u:goto L655b23;
case 6642470u:goto L655b26;
case 6642477u:goto L655b2d;
case 6642483u:goto L655b33;
case 6642487u:goto L655b37;
case 6642497u:goto L655b41;
case 6642507u:goto L655b4b;
case 6642509u:goto L655b4d;
case 6642521u:goto L655b59;
case 6642527u:goto L655b5f;
case 6642534u:goto L655b66;
case 6642541u:goto L655b6d;
case 6642546u:goto L655b72;
case 6642559u:goto L655b7f;
case 6642563u:goto L655b83;
case 6642572u:goto L655b8c;
case 6642575u:goto L655b8f;
case 6642589u:goto L655b9d;
case 6642601u:goto L655ba9;
case 6642606u:goto L655bae;
case 6642613u:goto L655bb5;
case 6642617u:goto L655bb9;
case 6642620u:goto L655bbc;
case 6642638u:goto L655bce;
case 6642649u:goto L655bd9;
case 6642665u:goto L655be9;
case 6642672u:goto L655bf0;
case 6642681u:goto L655bf9;
case 6642687u:goto L655bff;
case 6642696u:goto L655c08;
case 6642715u:goto L655c1b;
case 6642718u:goto L655c1e;
case 6642728u:goto L655c28;
case 6642735u:goto L655c2f;
case 6642743u:goto L655c37;
case 6642751u:goto L655c3f;
case 6642770u:goto L655c52;
case 6642773u:goto L655c55;
case 6642800u:goto L655c70;
case 6642805u:goto L655c75;
case 6642811u:goto L655c7b;
case 6642830u:goto L655c8e;
case 6642832u:goto L655c90;
case 6642838u:goto L655c96;
case 6642846u:goto L655c9e;
case 6642853u:goto L655ca5;
case 6642857u:goto L655ca9;
case 6642878u:goto L655cbe;
case 6642880u:goto L655cc0;
case 6642887u:goto L655cc7;
case 6642907u:goto L655cdb;
case 6642909u:goto L655cdd;
case 6642935u:goto L655cf7;
case 6642938u:goto L655cfa;
case 6642947u:goto L655d03;
case 6642953u:goto L655d09;
case 6642967u:goto L655d17;
case 6642973u:goto L655d1d;
default:goto out_flags;}
L655a50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6642256u);r4=p;}
{u32 x=7107960u,p=r4-4;ST(u32,4,p,x,6642258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6642263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6642269u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6642273u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6642274u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6642275u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6642276u);r4=p;}
r0=LD(u32,4,(7721152u),6642277u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6642284u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6642289u);
r0=LD(u32,4,(116u+r4),6642295u);
{u32 x=LD(u8,1,(77u+r0),6642299u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655acd;
L655a81:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6642305u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,6642309u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6642318u);
ST(u32,4,(48u+r4),r6,6642326u);
ST(u8,1,(32u+r4),0u,6642330u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6642340u,6642335u);r4=p;pc=t;goto out;}
L655aa4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6642344u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,6642349u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6642358u,6642353u);r4=p;pc=t;goto out;}
L655ab6:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,6642358u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6642367u);r4=p;}
ST(u32,4,(56u+r4),7231144u,6642368u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6642381u,6642376u);r4=p;pc=t;goto out;}
L655acd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5634032u,p=r4-4;ST(u32,4,p,6642392u,6642387u);r4=p;pc=t;goto out;}
L655ad8:steps+=3;
r0=LD(u32,4,(0u+r5),6642392u);
{u32 x=LD(u8,1,(77u+r0),6642395u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655ae6;
L655ae1:steps+=2;
r7=LD(u32,4,(8u+r5),6642401u);
goto L655afe;
L655ae6:steps+=3;
r2=LD(u32,4,(8u+r5),6642406u);
{u32 x=LD(u8,1,(77u+r2),6642409u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655af3;
L655aef:steps+=2;
r7=r0;
goto L655afe;
L655af3:steps+=4;
r1=LD(u32,4,(116u+r4),6642419u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),6642425u);
if(!zf)goto L655b72;
L655afe:steps+=3;
{u32 x=LD(u8,1,(77u+r7),6642430u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),6642434u);
if(!zf)goto L655b0a;
L655b07:steps+=1;
ST(u32,4,(4u+r7),r6,6642439u);
L655b0a:steps+=4;
r1=LD(u32,4,(104u+r4),6642442u);
r0=LD(u32,4,(4u+r1),6642446u);
{u32 x=LD(u32,4,(4u+r0),6642449u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655b1b;
L655b16:steps+=2;
ST(u32,4,(4u+r0),r7,6642454u);
goto L655b26;
L655b1b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6642459u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655b23;
L655b1f:steps+=2;
ST(u32,4,(0u+r6),r7,6642463u);
goto L655b26;
L655b23:steps+=1;
ST(u32,4,(8u+r6),r7,6642467u);
L655b26:steps+=3;
r2=LD(u32,4,(4u+r1),6642470u);
{u32 x=LD(u32,4,(0u+r2),6642473u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655b4d;
L655b2d:steps+=2;
{u32 x=LD(u8,1,(77u+r7),6642477u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655b37;
L655b33:steps+=2;
r1=r6;
goto L655b4b;
L655b37:steps+=4;
r0=LD(u32,4,(0u+r7),6642487u);
{u32 x=LD(u8,1,(77u+r0),6642489u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L655b4b;
L655b41:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6642499u);
{u32 x=LD(u8,1,(77u+r0),6642501u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6642497u;goto out_flags;}goto L655b41;}
L655b4b:steps+=1;
ST(u32,4,(0u+r2),r1,6642507u);
L655b4d:steps+=4;
r0=LD(u32,4,(104u+r4),6642509u);
r3=LD(u32,4,(4u+r0),6642513u);
{u32 x=LD(u32,4,(8u+r3),6642516u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655bce;
L655b59:steps+=2;
{u32 x=LD(u8,1,(77u+r7),6642521u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655b66;
L655b5f:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,6642529u);
goto L655bce;
L655b66:steps+=2;
r0=r7;
{u32 t=6646336u,p=r4-4;ST(u32,4,p,6642541u,6642536u);r4=p;pc=t;goto out;}
L655b6d:steps+=2;
ST(u32,4,(8u+r3),r0,6642541u);
goto L655bce;
L655b72:steps+=5;
ST(u32,4,(4u+r0),r1,6642546u);
r2=LD(u32,4,(0u+r5),6642549u);
ST(u32,4,(0u+r1),r2,6642552u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),6642554u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655b83;
L655b7f:steps+=2;
r6=r1;
goto L655b9d;
L655b83:steps+=3;
{u32 x=LD(u8,1,(77u+r7),6642563u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6642567u);
if(!zf)goto L655b8f;
L655b8c:steps+=1;
ST(u32,4,(4u+r7),r6,6642572u);
L655b8f:steps+=5;
ST(u32,4,(0u+r6),r7,6642575u);
r0=LD(u32,4,(8u+r5),6642577u);
ST(u32,4,(8u+r1),r0,6642580u);
r2=LD(u32,4,(8u+r5),6642583u);
ST(u32,4,(4u+r2),r1,6642586u);
L655b9d:steps+=4;
r0=LD(u32,4,(104u+r4),6642589u);
r0=LD(u32,4,(4u+r0),6642593u);
{u32 x=LD(u32,4,(4u+r0),6642596u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655bae;
L655ba9:steps+=2;
ST(u32,4,(4u+r0),r1,6642601u);
goto L655bbc;
L655bae:steps+=3;
r0=LD(u32,4,(4u+r5),6642606u);
{u32 x=LD(u32,4,(0u+r0),6642609u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655bb9;
L655bb5:steps+=2;
ST(u32,4,(0u+r0),r1,6642613u);
goto L655bbc;
L655bb9:steps+=1;
ST(u32,4,(8u+r0),r1,6642617u);
L655bbc:steps+=6;
r2=LD(u32,4,(4u+r5),6642620u);
ST(u32,4,(4u+r1),r2,6642623u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(76u+r5),6642626u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(76u+r1),6642629u)))<<0)&255u);
ST(u8,1,(76u+r1),((r2>>0)&255u),6642632u);
ST(u8,1,(76u+r5),((r0>>0)&255u),6642635u);
L655bce:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(76u+r5),6642640u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655cfa;
L655bd9:steps+=4;
r0=LD(u32,4,(104u+r4),6642649u);
r1=LD(u32,4,(4u+r0),6642653u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),6642656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655cf7;
L655be9:steps+=1;
r4=(0u+r4);
L655bf0:steps+=2;
{u32 x=LD(u8,1,(76u+r7),6642672u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655cf7;
L655bf9:steps+=3;
r1=LD(u32,4,(0u+r6),6642681u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655c75;
L655bff:steps+=3;
r1=LD(u32,4,(8u+r6),6642687u);
{u32 x=LD(u8,1,(76u+r1),6642690u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655c1e;
L655c08:steps+=6;
r2=LD(u32,4,(104u+r4),6642696u);
ST(u8,1,(76u+r1),((r3>>0)&255u),6642700u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6642703u);r4=p;}
r1=r6;
ST(u8,1,(76u+r6),0u,6642706u);
{u32 t=5624160u,p=r4-4;ST(u32,4,p,6642715u,6642710u);r4=p;pc=t;goto out;}
L655c1b:steps+=1;
r1=LD(u32,4,(8u+r6),6642715u);
L655c1e:steps+=2;
{u32 x=LD(u8,1,(77u+r1),6642718u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655ca9;
L655c28:steps+=3;
r0=LD(u32,4,(0u+r1),6642728u);
{u32 x=LD(u8,1,(76u+r0),6642730u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655c37;
L655c2f:steps+=3;
r2=LD(u32,4,(8u+r1),6642735u);
{u32 x=LD(u8,1,(76u+r2),6642738u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655ca5;
L655c37:steps+=3;
r0=LD(u32,4,(8u+r1),6642743u);
{u32 x=LD(u8,1,(76u+r0),6642746u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655c55;
L655c3f:steps+=6;
r2=LD(u32,4,(0u+r1),6642751u);
r0=LD(u32,4,(104u+r4),6642753u);
ST(u8,1,(76u+r2),((r3>>0)&255u),6642757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6642760u);r4=p;}
ST(u8,1,(76u+r1),0u,6642761u);
{u32 t=6635328u,p=r4-4;ST(u32,4,p,6642770u,6642765u);r4=p;pc=t;goto out;}
L655c52:steps+=1;
r1=LD(u32,4,(8u+r6),6642770u);
L655c55:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(76u+r6),6642773u)))<<0)&255u);
ST(u8,1,(76u+r1),((r2>>0)&255u),6642776u);
ST(u8,1,(76u+r6),((r3>>0)&255u),6642779u);
r0=LD(u32,4,(8u+r1),6642782u);
r1=LD(u32,4,(104u+r4),6642785u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6642789u);r4=p;}
r1=r6;
ST(u8,1,(76u+r0),((r3>>0)&255u),6642792u);
{u32 t=5624160u,p=r4-4;ST(u32,4,p,6642800u,6642795u);r4=p;pc=t;goto out;}
L655c70:steps+=1;
goto L655cf7;
L655c75:steps+=2;
{u32 x=LD(u8,1,(76u+r1),6642805u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655c90;
L655c7b:steps+=6;
r0=LD(u32,4,(104u+r4),6642811u);
ST(u8,1,(76u+r1),((r3>>0)&255u),6642815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6642818u);r4=p;}
r1=r6;
ST(u8,1,(76u+r6),0u,6642821u);
{u32 t=6635328u,p=r4-4;ST(u32,4,p,6642830u,6642825u);r4=p;pc=t;goto out;}
L655c8e:steps+=1;
r1=LD(u32,4,(0u+r6),6642830u);
L655c90:steps+=2;
{u32 x=LD(u8,1,(77u+r1),6642832u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655ca9;
L655c96:steps+=3;
r2=LD(u32,4,(8u+r1),6642838u);
{u32 x=LD(u8,1,(76u+r2),6642841u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655cc0;
L655c9e:steps+=3;
r0=LD(u32,4,(0u+r1),6642846u);
{u32 x=LD(u8,1,(76u+r0),6642848u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655cc0;
L655ca5:steps+=1;
ST(u8,1,(76u+r1),0u,6642853u);
L655ca9:steps+=6;
r1=LD(u32,4,(104u+r4),6642857u);
r2=LD(u32,4,(4u+r1),6642861u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),6642866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6642869u);
if(!zf){if(steps>=X->end){pc=6642672u;goto out_flags;}goto L655bf0;}
L655cbe:steps+=1;
goto L655cf7;
L655cc0:steps+=3;
r2=LD(u32,4,(0u+r1),6642880u);
{u32 x=LD(u8,1,(76u+r2),6642882u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655cdd;
L655cc7:steps+=6;
r0=LD(u32,4,(8u+r1),6642887u);
r2=LD(u32,4,(104u+r4),6642890u);
ST(u8,1,(76u+r0),((r3>>0)&255u),6642894u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6642897u);r4=p;}
ST(u8,1,(76u+r1),0u,6642898u);
{u32 t=5624160u,p=r4-4;ST(u32,4,p,6642907u,6642902u);r4=p;pc=t;goto out;}
L655cdb:steps+=1;
r1=LD(u32,4,(0u+r6),6642907u);
L655cdd:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(76u+r6),6642909u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),6642912u);
ST(u8,1,(76u+r1),((r0>>0)&255u),6642916u);
ST(u8,1,(76u+r6),((r3>>0)&255u),6642919u);
r1=LD(u32,4,(0u+r1),6642922u);
ST(u8,1,(76u+r1),((r3>>0)&255u),6642924u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6642927u);r4=p;}
r1=r6;
{u32 t=6635328u,p=r4-4;ST(u32,4,p,6642935u,6642930u);r4=p;pc=t;goto out;}
L655cf7:steps+=1;
ST(u8,1,(76u+r7),((r3>>0)&255u),6642935u);
L655cfa:steps+=3;
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6642941u);r4=p;}
{u32 t=4875408u,p=r4-4;ST(u32,4,p,6642947u,6642942u);r4=p;pc=t;goto out;}
L655d03:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6642947u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6642953u,6642948u);r4=p;pc=t;goto out;}
L655d09:steps+=5;
r1=LD(u32,4,(108u+r4),6642953u);
r0=LD(u32,4,(8u+r1),6642957u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L655d1d;
L655d17:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6642970u);
L655d1d:steps+=14;
r0=LD(u32,4,(108u+r4),6642973u);
r1=LD(u32,4,(112u+r4),6642977u);
r2=LD(u32,4,(116u+r4),6642981u);
ST(u32,4,(0u+r0),r1,6642985u);
ST(u32,4,(4u+r0),r2,6642987u);
r1=LD(u32,4,(88u+r4),6642990u);
ST(u32,4,(0u+X->fs),r1,6642994u);
{u32 x=LD(u32,4,r4,6643001u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6643002u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6643003u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6643004u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6643005u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6643009u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f655d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6643024u:goto L655d50;
case 6643073u:goto L655d81;
case 6643108u:goto L655da4;
case 6643126u:goto L655db6;
case 6643149u:goto L655dcd;
case 6643160u:goto L655dd8;
case 6643169u:goto L655de1;
case 6643174u:goto L655de6;
case 6643183u:goto L655def;
case 6643187u:goto L655df3;
case 6643198u:goto L655dfe;
case 6643207u:goto L655e07;
case 6643210u:goto L655e0a;
case 6643222u:goto L655e16;
case 6643227u:goto L655e1b;
case 6643231u:goto L655e1f;
case 6643235u:goto L655e23;
case 6643238u:goto L655e26;
case 6643245u:goto L655e2d;
case 6643251u:goto L655e33;
case 6643255u:goto L655e37;
case 6643265u:goto L655e41;
case 6643275u:goto L655e4b;
case 6643277u:goto L655e4d;
case 6643285u:goto L655e55;
case 6643291u:goto L655e5b;
case 6643298u:goto L655e62;
case 6643305u:goto L655e69;
case 6643314u:goto L655e72;
case 6643327u:goto L655e7f;
case 6643331u:goto L655e83;
case 6643340u:goto L655e8c;
case 6643343u:goto L655e8f;
case 6643357u:goto L655e9d;
case 6643369u:goto L655ea9;
case 6643374u:goto L655eae;
case 6643381u:goto L655eb5;
case 6643385u:goto L655eb9;
case 6643388u:goto L655ebc;
case 6643410u:goto L655ed2;
case 6643421u:goto L655edd;
case 6643433u:goto L655ee9;
case 6643440u:goto L655ef0;
case 6643449u:goto L655ef9;
case 6643455u:goto L655eff;
case 6643464u:goto L655f08;
case 6643479u:goto L655f17;
case 6643486u:goto L655f1e;
case 6643492u:goto L655f24;
case 6643499u:goto L655f2b;
case 6643507u:goto L655f33;
case 6643515u:goto L655f3b;
case 6643530u:goto L655f4a;
case 6643537u:goto L655f51;
case 6643560u:goto L655f68;
case 6643562u:goto L655f6a;
case 6643568u:goto L655f70;
case 6643583u:goto L655f7f;
case 6643589u:goto L655f85;
case 6643595u:goto L655f8b;
case 6643603u:goto L655f93;
case 6643610u:goto L655f9a;
case 6643614u:goto L655f9e;
case 6643631u:goto L655faf;
case 6643633u:goto L655fb1;
case 6643640u:goto L655fb8;
case 6643656u:goto L655fc8;
case 6643662u:goto L655fce;
case 6643684u:goto L655fe4;
case 6643687u:goto L655fe7;
case 6643696u:goto L655ff0;
case 6643710u:goto L655ffe;
case 6643719u:goto L656007;
case 6643722u:goto L65600a;
case 6643737u:goto L656019;
case 6643751u:goto L656027;
case 6643757u:goto L65602d;
default:goto out_flags;}
L655d50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6643024u);r4=p;}
{u32 x=7107912u,p=r4-4;ST(u32,4,p,x,6643026u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6643031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6643037u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6643041u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6643042u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6643043u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6643044u);r4=p;}
r0=LD(u32,4,(7721152u),6643045u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6643052u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6643057u);
r0=LD(u32,4,(116u+r4),6643063u);
{u32 x=LD(u8,1,(37u+r0),6643067u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655dcd;
L655d81:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6643073u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,6643077u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6643086u);
ST(u32,4,(48u+r4),r6,6643094u);
ST(u8,1,(32u+r4),0u,6643098u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6643108u,6643103u);r4=p;pc=t;goto out;}
L655da4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6643112u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,6643117u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6643126u,6643121u);r4=p;pc=t;goto out;}
L655db6:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,6643126u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6643135u);r4=p;}
ST(u32,4,(56u+r4),7231144u,6643136u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6643149u,6643144u);r4=p;pc=t;goto out;}
L655dcd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=6638848u,p=r4-4;ST(u32,4,p,6643160u,6643155u);r4=p;pc=t;goto out;}
L655dd8:steps+=3;
r0=LD(u32,4,(0u+r5),6643160u);
{u32 x=LD(u8,1,(37u+r0),6643163u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655de6;
L655de1:steps+=2;
r7=LD(u32,4,(8u+r5),6643169u);
goto L655dfe;
L655de6:steps+=3;
r2=LD(u32,4,(8u+r5),6643174u);
{u32 x=LD(u8,1,(37u+r2),6643177u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655df3;
L655def:steps+=2;
r7=r0;
goto L655dfe;
L655df3:steps+=4;
r1=LD(u32,4,(116u+r4),6643187u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),6643193u);
if(!zf)goto L655e72;
L655dfe:steps+=3;
{u32 x=LD(u8,1,(37u+r7),6643198u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),6643202u);
if(!zf)goto L655e0a;
L655e07:steps+=1;
ST(u32,4,(4u+r7),r6,6643207u);
L655e0a:steps+=4;
r2=LD(u32,4,(104u+r4),6643210u);
r0=LD(u32,4,(4u+r2),6643214u);
{u32 x=LD(u32,4,(4u+r0),6643217u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655e1b;
L655e16:steps+=2;
ST(u32,4,(4u+r0),r7,6643222u);
goto L655e26;
L655e1b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6643227u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655e23;
L655e1f:steps+=2;
ST(u32,4,(0u+r6),r7,6643231u);
goto L655e26;
L655e23:steps+=1;
ST(u32,4,(8u+r6),r7,6643235u);
L655e26:steps+=3;
r3=LD(u32,4,(4u+r2),6643238u);
{u32 x=LD(u32,4,(0u+r3),6643241u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655e4d;
L655e2d:steps+=2;
{u32 x=LD(u8,1,(37u+r7),6643245u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655e37;
L655e33:steps+=2;
r1=r6;
goto L655e4b;
L655e37:steps+=4;
r0=LD(u32,4,(0u+r7),6643255u);
{u32 x=LD(u8,1,(37u+r0),6643257u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L655e4b;
L655e41:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6643267u);
{u32 x=LD(u8,1,(37u+r0),6643269u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6643265u;goto out_flags;}goto L655e41;}
L655e4b:steps+=1;
ST(u32,4,(0u+r3),r1,6643275u);
L655e4d:steps+=3;
r3=LD(u32,4,(4u+r2),6643277u);
{u32 x=LD(u32,4,(8u+r3),6643280u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655ed2;
L655e55:steps+=2;
{u32 x=LD(u8,1,(37u+r7),6643285u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655e62;
L655e5b:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,6643293u);
goto L655ed2;
L655e62:steps+=2;
r0=r7;
{u32 t=6646368u,p=r4-4;ST(u32,4,p,6643305u,6643300u);r4=p;pc=t;goto out;}
L655e69:steps+=3;
r2=LD(u32,4,(104u+r4),6643305u);
ST(u32,4,(8u+r3),r0,6643309u);
goto L655ed2;
L655e72:steps+=5;
ST(u32,4,(4u+r0),r1,6643314u);
r0=LD(u32,4,(0u+r5),6643317u);
ST(u32,4,(0u+r1),r0,6643320u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),6643322u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655e83;
L655e7f:steps+=2;
r6=r1;
goto L655e9d;
L655e83:steps+=3;
{u32 x=LD(u8,1,(37u+r7),6643331u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6643335u);
if(!zf)goto L655e8f;
L655e8c:steps+=1;
ST(u32,4,(4u+r7),r6,6643340u);
L655e8f:steps+=5;
ST(u32,4,(0u+r6),r7,6643343u);
r2=LD(u32,4,(8u+r5),6643345u);
ST(u32,4,(8u+r1),r2,6643348u);
r0=LD(u32,4,(8u+r5),6643351u);
ST(u32,4,(4u+r0),r1,6643354u);
L655e9d:steps+=4;
r2=LD(u32,4,(104u+r4),6643357u);
r0=LD(u32,4,(4u+r2),6643361u);
{u32 x=LD(u32,4,(4u+r0),6643364u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655eae;
L655ea9:steps+=2;
ST(u32,4,(4u+r0),r1,6643369u);
goto L655ebc;
L655eae:steps+=3;
r0=LD(u32,4,(4u+r5),6643374u);
{u32 x=LD(u32,4,(0u+r0),6643377u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655eb9;
L655eb5:steps+=2;
ST(u32,4,(0u+r0),r1,6643381u);
goto L655ebc;
L655eb9:steps+=1;
ST(u32,4,(8u+r0),r1,6643385u);
L655ebc:steps+=7;
r0=LD(u32,4,(4u+r5),6643388u);
ST(u32,4,(4u+r1),r0,6643391u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r5),6643394u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r1),6643397u)))<<0)&255u);
ST(u8,1,(36u+r1),((r2>>0)&255u),6643400u);
r2=LD(u32,4,(104u+r4),6643403u);
ST(u8,1,(36u+r5),((r0>>0)&255u),6643407u);
L655ed2:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(36u+r5),6643412u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655fe7;
L655edd:steps+=3;
r0=LD(u32,4,(4u+r2),6643421u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),6643424u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655fe4;
L655ee9:steps+=1;
r4=(0u+r4);
L655ef0:steps+=2;
{u32 x=LD(u8,1,(36u+r7),6643440u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655fe4;
L655ef9:steps+=3;
r1=LD(u32,4,(0u+r6),6643449u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655f6a;
L655eff:steps+=3;
r1=LD(u32,4,(8u+r6),6643455u);
{u32 x=LD(u8,1,(36u+r1),6643458u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655f1e;
L655f08:steps+=5;
ST(u8,1,(36u+r1),((r3>>0)&255u),6643464u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6643467u);r4=p;}
r1=r6;
ST(u8,1,(36u+r6),0u,6643470u);
{u32 t=6636880u,p=r4-4;ST(u32,4,p,6643479u,6643474u);r4=p;pc=t;goto out;}
L655f17:steps+=2;
r1=LD(u32,4,(8u+r6),6643479u);
r2=LD(u32,4,(104u+r4),6643482u);
L655f1e:steps+=2;
{u32 x=LD(u8,1,(37u+r1),6643486u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655f9e;
L655f24:steps+=3;
r0=LD(u32,4,(0u+r1),6643492u);
{u32 x=LD(u8,1,(36u+r0),6643494u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655f33;
L655f2b:steps+=3;
r0=LD(u32,4,(8u+r1),6643499u);
{u32 x=LD(u8,1,(36u+r0),6643502u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L655f9a;
L655f33:steps+=3;
r0=LD(u32,4,(8u+r1),6643507u);
{u32 x=LD(u8,1,(36u+r0),6643510u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655f51;
L655f3b:steps+=5;
r0=LD(u32,4,(0u+r1),6643515u);
ST(u8,1,(36u+r0),((r3>>0)&255u),6643517u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6643520u);r4=p;}
ST(u8,1,(36u+r1),0u,6643521u);
{u32 t=6636960u,p=r4-4;ST(u32,4,p,6643530u,6643525u);r4=p;pc=t;goto out;}
L655f4a:steps+=2;
r1=LD(u32,4,(8u+r6),6643530u);
r2=LD(u32,4,(104u+r4),6643533u);
L655f51:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r6),6643537u)))<<0)&255u);
ST(u8,1,(36u+r1),((r0>>0)&255u),6643540u);
ST(u8,1,(36u+r6),((r3>>0)&255u),6643543u);
r1=LD(u32,4,(8u+r1),6643546u);
ST(u8,1,(36u+r1),((r3>>0)&255u),6643549u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6643552u);r4=p;}
r1=r6;
{u32 t=6636880u,p=r4-4;ST(u32,4,p,6643560u,6643555u);r4=p;pc=t;goto out;}
L655f68:steps+=1;
goto L655fe4;
L655f6a:steps+=2;
{u32 x=LD(u8,1,(36u+r1),6643562u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655f85;
L655f70:steps+=5;
ST(u8,1,(36u+r1),((r3>>0)&255u),6643568u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6643571u);r4=p;}
r1=r6;
ST(u8,1,(36u+r6),0u,6643574u);
{u32 t=6636960u,p=r4-4;ST(u32,4,p,6643583u,6643578u);r4=p;pc=t;goto out;}
L655f7f:steps+=2;
r1=LD(u32,4,(0u+r6),6643583u);
r2=LD(u32,4,(104u+r4),6643585u);
L655f85:steps+=2;
{u32 x=LD(u8,1,(37u+r1),6643589u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655f9e;
L655f8b:steps+=3;
r0=LD(u32,4,(8u+r1),6643595u);
{u32 x=LD(u8,1,(36u+r0),6643598u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655fb1;
L655f93:steps+=3;
r0=LD(u32,4,(0u+r1),6643603u);
{u32 x=LD(u8,1,(36u+r0),6643605u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655fb1;
L655f9a:steps+=1;
ST(u8,1,(36u+r1),0u,6643610u);
L655f9e:steps+=5;
r1=LD(u32,4,(4u+r2),6643614u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),6643619u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6643622u);
if(!zf){if(steps>=X->end){pc=6643440u;goto out_flags;}goto L655ef0;}
L655faf:steps+=1;
goto L655fe4;
L655fb1:steps+=3;
r0=LD(u32,4,(0u+r1),6643633u);
{u32 x=LD(u8,1,(36u+r0),6643635u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L655fce;
L655fb8:steps+=5;
r0=LD(u32,4,(8u+r1),6643640u);
ST(u8,1,(36u+r0),((r3>>0)&255u),6643643u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6643646u);r4=p;}
ST(u8,1,(36u+r1),0u,6643647u);
{u32 t=6636880u,p=r4-4;ST(u32,4,p,6643656u,6643651u);r4=p;pc=t;goto out;}
L655fc8:steps+=2;
r1=LD(u32,4,(0u+r6),6643656u);
r2=LD(u32,4,(104u+r4),6643658u);
L655fce:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r6),6643662u)))<<0)&255u);
ST(u8,1,(36u+r1),((r0>>0)&255u),6643665u);
ST(u8,1,(36u+r6),((r3>>0)&255u),6643668u);
r1=LD(u32,4,(0u+r1),6643671u);
ST(u8,1,(36u+r1),((r3>>0)&255u),6643673u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6643676u);r4=p;}
r1=r6;
{u32 t=6636960u,p=r4-4;ST(u32,4,p,6643684u,6643679u);r4=p;pc=t;goto out;}
L655fe4:steps+=1;
ST(u8,1,(36u+r7),((r3>>0)&255u),6643684u);
L655fe7:steps+=4;
r0=LD(u32,4,(20u+r5),6643687u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65600a;
L655ff0:steps+=5;
r2=LD(u32,4,(104u+r4),6643696u);
r1=LD(u32,4,(24u+r5),6643700u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6643703u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6643704u);r4=p;}
{u32 t=4512848u,p=r4-4;ST(u32,4,p,6643710u,6643705u);r4=p;pc=t;goto out;}
L655ffe:steps+=3;
r2=LD(u32,4,(20u+r5),6643710u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6643713u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6643719u,6643714u);r4=p;pc=t;goto out;}
L656007:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65600a:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6643722u);r4=p;}
ST(u32,4,(20u+r5),r6,6643723u);
ST(u32,4,(24u+r5),r6,6643726u);
ST(u32,4,(28u+r5),r6,6643729u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6643737u,6643732u);r4=p;pc=t;goto out;}
L656019:steps+=5;
r1=LD(u32,4,(108u+r4),6643737u);
r0=LD(u32,4,(8u+r1),6643741u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65602d;
L656027:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6643754u);
L65602d:steps+=14;
r0=LD(u32,4,(108u+r4),6643757u);
r1=LD(u32,4,(112u+r4),6643761u);
r2=LD(u32,4,(116u+r4),6643765u);
ST(u32,4,(0u+r0),r1,6643769u);
ST(u32,4,(4u+r0),r2,6643771u);
r1=LD(u32,4,(88u+r4),6643774u);
ST(u32,4,(0u+X->fs),r1,6643778u);
{u32 x=LD(u32,4,r4,6643785u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6643786u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6643787u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6643788u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6643789u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6643793u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6643808u:goto L656060;
case 6643818u:goto L65606a;
case 6643822u:goto L65606e;
case 6643828u:goto L656074;
case 6643835u:goto L65607b;
case 6643841u:goto L656081;
case 6643848u:goto L656088;
case 6643854u:goto L65608e;
default:goto out_flags;}
L656060:steps+=2;
r1=1u;
{u32 t=4586352u,p=r4-4;ST(u32,4,p,6643818u,6643813u);r4=p;pc=t;goto out;}
L65606a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656074;
L65606e:steps+=1;
ST(u32,4,(0u+r0),0u,6643822u);
L656074:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656081;
L65607b:steps+=1;
ST(u32,4,(0u+r1),0u,6643835u);
L656081:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65608e;
L656088:steps+=1;
ST(u32,4,(0u+r1),0u,6643848u);
L65608e:steps+=3;
ST(u8,1,(36u+r0),1u,6643854u);
ST(u8,1,(37u+r0),0u,6643858u);
{pc=LD(u32,4,r4,6643862u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6560a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6643872u:goto L6560a0;
case 6643877u:goto L6560a5;
case 6643882u:goto L6560aa;
case 6643891u:goto L6560b3;
case 6643903u:goto L6560bf;
case 6643908u:goto L6560c4;
case 6643916u:goto L6560cc;
case 6643925u:goto L6560d5;
case 6643936u:goto L6560e0;
case 6643940u:goto L6560e4;
case 6643949u:goto L6560ed;
case 6643952u:goto L6560f0;
case 6643959u:goto L6560f7;
case 6643973u:goto L656105;
case 6643982u:goto L65610e;
case 6643987u:goto L656113;
case 6643990u:goto L656116;
default:goto out_flags;}
L6560a0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6643872u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6560aa;
L6560a5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6643882u,6643877u);r4=p;pc=t;goto out;}
L6560aa:steps+=3;
r0=LD(u32,4,(4u+r6),6643882u);
{u32 x=LD(u8,1,(117u+r0),6643885u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6560c4;
L6560b3:steps+=4;
r0=LD(u32,4,(8u+r0),6643891u);
ST(u32,4,(4u+r6),r0,6643894u);
{u32 x=LD(u8,1,(117u+r0),6643897u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656116;
L6560bf:steps+=1;
{pc=6897735u;goto out_flags;}
L6560c4:steps+=3;
r1=LD(u32,4,(0u+r0),6643908u);
{u32 x=LD(u8,1,(117u+r1),6643910u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6560e4;
L6560cc:steps+=3;
r0=LD(u32,4,(8u+r1),6643916u);
{u32 x=LD(u8,1,(117u+r0),6643919u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6560e0;
L6560d5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),6643927u);
{u32 x=LD(u8,1,(117u+r0),6643930u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6643925u;goto out_flags;}goto L6560d5;}
L6560e0:steps+=2;
ST(u32,4,(4u+r6),r1,6643936u);
{pc=LD(u32,4,r4,6643939u);r4+=4;goto out;}
L6560e4:steps+=3;
r0=LD(u32,4,(4u+r0),6643940u);
{u32 x=LD(u8,1,(117u+r0),6643943u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656105;
L6560ed:steps+=1;
r1=(0u+r1);
L6560f0:steps+=3;
r1=LD(u32,4,(4u+r6),6643952u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),6643955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656105;
L6560f7:steps+=5;
ST(u32,4,(4u+r6),r0,6643959u);
r2=r0;
r0=LD(u32,4,(4u+r2),6643964u);
{u32 x=LD(u8,1,(117u+r0),6643967u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6643952u;goto out_flags;}goto L6560f0;}
L656105:steps+=3;
r1=LD(u32,4,(4u+r6),6643973u);
{u32 x=LD(u8,1,(117u+r1),6643976u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656113;
L65610e:steps+=1;
{pc=6897735u;goto out_flags;}
L656113:steps+=1;
ST(u32,4,(4u+r6),r0,6643987u);
L656116:steps+=1;
{pc=LD(u32,4,r4,6643990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f656120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6644000u:goto L656120;
case 6644005u:goto L656125;
case 6644010u:goto L65612a;
case 6644019u:goto L656133;
case 6644031u:goto L65613f;
case 6644036u:goto L656144;
case 6644044u:goto L65614c;
case 6644053u:goto L656155;
case 6644064u:goto L656160;
case 6644068u:goto L656164;
case 6644077u:goto L65616d;
case 6644080u:goto L656170;
case 6644087u:goto L656177;
case 6644101u:goto L656185;
case 6644110u:goto L65618e;
case 6644115u:goto L656193;
case 6644118u:goto L656196;
default:goto out_flags;}
L656120:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6644000u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65612a;
L656125:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6644010u,6644005u);r4=p;pc=t;goto out;}
L65612a:steps+=3;
r0=LD(u32,4,(4u+r6),6644010u);
{u32 x=LD(u8,1,(45u+r0),6644013u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656144;
L656133:steps+=4;
r0=LD(u32,4,(8u+r0),6644019u);
ST(u32,4,(4u+r6),r0,6644022u);
{u32 x=LD(u8,1,(45u+r0),6644025u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656196;
L65613f:steps+=1;
{pc=6897735u;goto out_flags;}
L656144:steps+=3;
r1=LD(u32,4,(0u+r0),6644036u);
{u32 x=LD(u8,1,(45u+r1),6644038u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656164;
L65614c:steps+=3;
r0=LD(u32,4,(8u+r1),6644044u);
{u32 x=LD(u8,1,(45u+r0),6644047u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656160;
L656155:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),6644055u);
{u32 x=LD(u8,1,(45u+r0),6644058u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6644053u;goto out_flags;}goto L656155;}
L656160:steps+=2;
ST(u32,4,(4u+r6),r1,6644064u);
{pc=LD(u32,4,r4,6644067u);r4+=4;goto out;}
L656164:steps+=3;
r0=LD(u32,4,(4u+r0),6644068u);
{u32 x=LD(u8,1,(45u+r0),6644071u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656185;
L65616d:steps+=1;
r1=(0u+r1);
L656170:steps+=3;
r1=LD(u32,4,(4u+r6),6644080u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),6644083u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656185;
L656177:steps+=5;
ST(u32,4,(4u+r6),r0,6644087u);
r2=r0;
r0=LD(u32,4,(4u+r2),6644092u);
{u32 x=LD(u8,1,(45u+r0),6644095u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6644080u;goto out_flags;}goto L656170;}
L656185:steps+=3;
r1=LD(u32,4,(4u+r6),6644101u);
{u32 x=LD(u8,1,(45u+r1),6644104u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656193;
L65618e:steps+=1;
{pc=6897735u;goto out_flags;}
L656193:steps+=1;
ST(u32,4,(4u+r6),r0,6644115u);
L656196:steps+=1;
{pc=LD(u32,4,r4,6644118u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6561a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6644128u:goto L6561a0;
case 6644133u:goto L6561a5;
case 6644138u:goto L6561aa;
case 6644147u:goto L6561b3;
case 6644159u:goto L6561bf;
case 6644164u:goto L6561c4;
case 6644172u:goto L6561cc;
case 6644181u:goto L6561d5;
case 6644192u:goto L6561e0;
case 6644196u:goto L6561e4;
case 6644205u:goto L6561ed;
case 6644208u:goto L6561f0;
case 6644215u:goto L6561f7;
case 6644229u:goto L656205;
case 6644238u:goto L65620e;
case 6644243u:goto L656213;
case 6644246u:goto L656216;
default:goto out_flags;}
L6561a0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6644128u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6561aa;
L6561a5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6644138u,6644133u);r4=p;pc=t;goto out;}
L6561aa:steps+=3;
r0=LD(u32,4,(4u+r6),6644138u);
{u32 x=LD(u8,1,(77u+r0),6644141u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6561c4;
L6561b3:steps+=4;
r0=LD(u32,4,(8u+r0),6644147u);
ST(u32,4,(4u+r6),r0,6644150u);
{u32 x=LD(u8,1,(77u+r0),6644153u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656216;
L6561bf:steps+=1;
{pc=6897735u;goto out_flags;}
L6561c4:steps+=3;
r1=LD(u32,4,(0u+r0),6644164u);
{u32 x=LD(u8,1,(77u+r1),6644166u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6561e4;
L6561cc:steps+=3;
r0=LD(u32,4,(8u+r1),6644172u);
{u32 x=LD(u8,1,(77u+r0),6644175u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6561e0;
L6561d5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),6644183u);
{u32 x=LD(u8,1,(77u+r0),6644186u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6644181u;goto out_flags;}goto L6561d5;}
L6561e0:steps+=2;
ST(u32,4,(4u+r6),r1,6644192u);
{pc=LD(u32,4,r4,6644195u);r4+=4;goto out;}
L6561e4:steps+=3;
r0=LD(u32,4,(4u+r0),6644196u);
{u32 x=LD(u8,1,(77u+r0),6644199u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656205;
L6561ed:steps+=1;
r1=(0u+r1);
L6561f0:steps+=3;
r1=LD(u32,4,(4u+r6),6644208u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),6644211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L656205;
L6561f7:steps+=5;
ST(u32,4,(4u+r6),r0,6644215u);
r2=r0;
r0=LD(u32,4,(4u+r2),6644220u);
{u32 x=LD(u8,1,(77u+r0),6644223u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6644208u;goto out_flags;}goto L6561f0;}
L656205:steps+=3;
r1=LD(u32,4,(4u+r6),6644229u);
{u32 x=LD(u8,1,(77u+r1),6644232u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L656213;
L65620e:steps+=1;
{pc=6897735u;goto out_flags;}
L656213:steps+=1;
ST(u32,4,(4u+r6),r0,6644243u);
L656216:steps+=1;
{pc=LD(u32,4,r4,6644246u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
