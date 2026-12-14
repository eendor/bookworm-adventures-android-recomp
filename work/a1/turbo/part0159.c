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
u32 a1_f6d73d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7173072u:goto L6d73d0;
case 7173109u:goto L6d73f5;
case 7173147u:goto L6d741b;
case 7173152u:goto L6d7420;
case 7173164u:goto L6d742c;
case 7173169u:goto L6d7431;
case 7173173u:goto L6d7435;
case 7173187u:goto L6d7443;
case 7173198u:goto L6d744e;
case 7173218u:goto L6d7462;
case 7173223u:goto L6d7467;
case 7173235u:goto L6d7473;
case 7173240u:goto L6d7478;
case 7173244u:goto L6d747c;
case 7173258u:goto L6d748a;
case 7173281u:goto L6d74a1;
case 7173326u:goto L6d74ce;
case 7173360u:goto L6d74f0;
case 7173365u:goto L6d74f5;
case 7173373u:goto L6d74fd;
case 7173378u:goto L6d7502;
case 7173392u:goto L6d7510;
default:goto out_flags;}
L6d73d0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7173072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7173081u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7173082u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7173083u);r4=p;}
r7=r0;
r0=LD(u32,4,(648u+r7),7173086u);
r1=LD(u32,4,(4u+r0),7173092u);
r6=(644u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7173101u);r4=p;}
r1=r6;
{u32 t=7227648u,p=r4-4;ST(u32,4,p,7173109u,7173104u);r4=p;pc=t;goto out;}
L6d73f5:steps+=11;
r0=LD(u32,4,(4u+r6),7173109u);
ST(u32,4,(4u+r0),r0,7173112u);
r0=LD(u32,4,(4u+r6),7173115u);
ST(u32,4,(8u+r6),0u,7173118u);
ST(u32,4,(0u+r0),r0,7173125u);
r6=LD(u32,4,(4u+r6),7173127u);
r3=(668u+r7);
ST(u32,4,(8u+r6),r6,7173136u);
r6=LD(u32,4,(8u+r3),7173139u);
{u32 x=LD(u32,4,(4u+r3),7173142u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6d7420;
L6d741b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7173152u,7173147u);r4=p;pc=t;goto out;}
L6d7420:steps+=4;
r0=LD(u32,4,(4u+r3),7173152u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7173155u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7173158u);
if((cf|zf))goto L6d7435;
L6d742c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7173169u,7173164u);r4=p;pc=t;goto out;}
L6d7431:steps+=1;
r0=LD(u32,4,(16u+r4),7173169u);
L6d7435:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7173173u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7173174u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7173175u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7173176u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7173181u);r4=p;}
{u32 t=4453120u,p=r4-4;ST(u32,4,p,7173187u,7173182u);r4=p;pc=t;goto out;}
L6d7443:steps+=2;
r0=(728u+r7);
{u32 t=7276704u,p=r4-4;ST(u32,4,p,7173198u,7173193u);r4=p;pc=t;goto out;}
L6d744e:steps+=4;
r6=LD(u32,4,(704u+r7),7173198u);
{u32 x=LD(u32,4,(700u+r7),7173204u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(696u+r7);
if((cf|zf))goto L6d7467;
L6d7462:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7173223u,7173218u);r4=p;pc=t;goto out;}
L6d7467:steps+=4;
r0=LD(u32,4,(4u+r3),7173223u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7173226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7173229u);
if((cf|zf))goto L6d747c;
L6d7473:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7173240u,7173235u);r4=p;pc=t;goto out;}
L6d7478:steps+=1;
r0=LD(u32,4,(16u+r4),7173240u);
L6d747c:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7173244u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7173245u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7173246u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7173247u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7173252u);r4=p;}
{u32 t=7229712u,p=r4-4;ST(u32,4,p,7173258u,7173253u);r4=p;pc=t;goto out;}
L6d748a:steps+=6;
r1=LD(u32,4,(688u+r7),7173258u);
r2=LD(u32,4,(4u+r1),7173264u);
r6=(684u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7173273u);r4=p;}
r1=r6;
{u32 t=5616000u,p=r4-4;ST(u32,4,p,7173281u,7173276u);r4=p;pc=t;goto out;}
L6d74a1:steps+=14;
r0=LD(u32,4,(4u+r6),7173281u);
ST(u32,4,(4u+r0),r0,7173284u);
r0=LD(u32,4,(4u+r6),7173287u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r6),r3,7173292u);
ST(u32,4,(0u+r0),r0,7173295u);
r6=LD(u32,4,(4u+r6),7173297u);
ST(u32,4,(8u+r6),r6,7173300u);
r0=LD(u32,4,(660u+r7),7173303u);
r1=LD(u32,4,(4u+r0),7173309u);
r6=(656u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7173318u);r4=p;}
r1=r6;
{u32 t=7228784u,p=r4-4;ST(u32,4,p,7173326u,7173321u);r4=p;pc=t;goto out;}
L6d74ce:steps+=11;
r0=LD(u32,4,(4u+r6),7173326u);
ST(u32,4,(4u+r0),r0,7173329u);
r0=LD(u32,4,(4u+r6),7173332u);
ST(u32,4,(8u+r6),r3,7173335u);
ST(u32,4,(0u+r0),r0,7173338u);
r6=LD(u32,4,(4u+r6),7173340u);
{u32 x=r7,y=(712u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r6,7173349u);
r6=LD(u32,4,(8u+r7),7173352u);
{u32 x=LD(u32,4,(4u+r7),7173355u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6d74f5;
L6d74f0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7173365u,7173360u);r4=p;pc=t;goto out;}
L6d74f5:steps+=3;
r3=LD(u32,4,(4u+r7),7173365u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7173368u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6d7502;
L6d74fd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7173378u,7173373u);r4=p;pc=t;goto out;}
L6d7502:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7173378u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7173379u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7173380u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7173381u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7173386u);r4=p;}
{u32 t=7230288u,p=r4-4;ST(u32,4,p,7173392u,7173387u);r4=p;pc=t;goto out;}
L6d7510:steps+=6;
{u32 x=LD(u32,4,r4,7173392u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7173393u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7173394u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7173397u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7173398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d7520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7173408u:goto L6d7520;
case 7173412u:goto L6d7524;
case 7173423u:goto L6d752f;
case 7173426u:goto L6d7532;
case 7173441u:goto L6d7541;
default:goto out_flags;}
L6d7520:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d7532;
L6d7524:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7173412u);r4=p;}
{u32 x=8158644u,p=r4-4;ST(u32,4,p,x,7173413u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7173423u,7173418u);r4=p;pc=t;goto out;}
L6d752f:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d7532:steps+=4;
r0=LD(u32,4,(4u+r4),7173426u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7173430u);r4=p;}
{u32 x=8065184u,p=r4-4;ST(u32,4,p,x,7173431u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7173441u,7173436u);r4=p;pc=t;goto out;}
L6d7541:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7173444u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d7550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7173456u:goto L6d7550;
case 7173486u:goto L6d756e;
case 7173514u:goto L6d758a;
case 7173519u:goto L6d758f;
case 7173527u:goto L6d7597;
case 7173532u:goto L6d759c;
case 7173536u:goto L6d75a0;
case 7173544u:goto L6d75a8;
case 7173546u:goto L6d75aa;
case 7173557u:goto L6d75b5;
case 7173564u:goto L6d75bc;
case 7173570u:goto L6d75c2;
case 7173591u:goto L6d75d7;
case 7173600u:goto L6d75e0;
case 7173613u:goto L6d75ed;
case 7173632u:goto L6d7600;
case 7173636u:goto L6d7604;
case 7173651u:goto L6d7613;
case 7173662u:goto L6d761e;
case 7173671u:goto L6d7627;
case 7173681u:goto L6d7631;
case 7173684u:goto L6d7634;
default:goto out_flags;}
L6d7550:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7173456u);r4=p;}
{u32 x=7864280u,p=r4-4;ST(u32,4,p,x,7173458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7173463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7173469u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7173473u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7173474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7173475u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7173476u);r4=p;}
r0=LD(u32,4,(8474856u),7173477u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7173484u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,7173489u);
r5=LD(u32,4,(64u+r4),7173495u);
r7=LD(u32,4,(120u+r5),7173499u);
r6=LD(u32,4,(8u+r7),7173502u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6d7634;
goto L6d758a;
L6d756e:steps+=8;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(0u+X->fs),r0,7173489u);
r5=LD(u32,4,(64u+r4),7173495u);
r7=LD(u32,4,(120u+r5),7173499u);
r6=LD(u32,4,(8u+r7),7173502u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6d7634;
L6d758a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7173514u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d7597;
L6d758f:steps+=3;
r6=LD(u32,4,(8u+r6),7173519u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6d75bc;
L6d7597:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7173532u,7173527u);r4=p;pc=t;goto out;}
L6d759c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d75a8;
L6d75a0:steps+=3;
r6=LD(u32,4,(8u+r6),7173536u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6d75aa;
L6d75a8:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6d75aa:steps+=4;
r0=LD(u32,4,(16u+r7),7173546u);
r1=LD(u32,4,(60u+r0),7173549u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7173552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d75bc;
L6d75b5:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7173564u,7173559u);r4=p;pc=t;goto out;}
L6d75bc:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d7634;
L6d75c2:steps+=5;
r0=r6;
ST(u32,4,(44u+r4),15u,7173572u);
ST(u32,4,(40u+r4),r3,7173580u);
ST(u8,1,(24u+r4),((r3>>0)&255u),7173584u);
r2=(1u+r0);
L6d75d7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7173591u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7173591u;goto out_flags;}goto L6d75d7;}
L6d75e0:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7173602u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7173603u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7173613u,7173608u);r4=p;pc=t;goto out;}
L6d75ed:steps+=5;
ST(u32,4,(56u+r4),r3,7173613u);
r6=LD(u32,4,(24u+r4),7173617u);
r7=16u;
{u32 x=LD(u32,4,(44u+r4),7173626u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6d7604;
L6d7600:steps+=1;
r6=(24u+r4);
L6d7604:steps+=3;
{u32 x=8158652u,p=r4-4;ST(u32,4,p,x,7173636u);r4=p;}
{u32 x=8158644u,p=r4-4;ST(u32,4,p,x,7173641u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7173651u,7173646u);r4=p;pc=t;goto out;}
L6d7613:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7173651u);r4=p;}
{u32 x=8065184u,p=r4-4;ST(u32,4,p,x,7173652u);r4=p;}
{u32 t=7133824u,p=r4-4;ST(u32,4,p,7173662u,7173657u);r4=p;pc=t;goto out;}
L6d761e:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),7173665u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d7634;
L6d7627:steps+=3;
r2=LD(u32,4,(24u+r4),7173671u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7173675u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7173681u,7173676u);r4=p;pc=t;goto out;}
L6d7631:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d7634:steps+=12;
r0=LD(u32,4,(120u+r5),7173684u);
{u32 x=LD(u32,4,(8u+r0),7173687u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7173687u);}
r0=LD(u32,4,(68u+r4),7173691u);
r1=LD(u32,4,(48u+r4),7173695u);
ST(u32,4,(0u+X->fs),r1,7173699u);
{u32 x=LD(u32,4,r4,7173706u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7173707u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7173708u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7173709u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7173710u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7173714u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d7660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7173728u:goto L6d7660;
case 7173738u:goto L6d766a;
case 7173748u:goto L6d7674;
case 7173759u:goto L6d767f;
case 7173770u:goto L6d768a;
case 7173784u:goto L6d7698;
case 7173794u:goto L6d76a2;
case 7173806u:goto L6d76ae;
case 7173808u:goto L6d76b0;
case 7173813u:goto L6d76b5;
case 7173818u:goto L6d76ba;
case 7173822u:goto L6d76be;
case 7173824u:goto L6d76c0;
case 7173830u:goto L6d76c6;
case 7173837u:goto L6d76cd;
case 7173844u:goto L6d76d4;
case 7173854u:goto L6d76de;
case 7173859u:goto L6d76e3;
case 7173864u:goto L6d76e8;
case 7173869u:goto L6d76ed;
case 7173874u:goto L6d76f2;
case 7173878u:goto L6d76f6;
case 7173880u:goto L6d76f8;
case 7173890u:goto L6d7702;
case 7173893u:goto L6d7705;
case 7173903u:goto L6d770f;
case 7173905u:goto L6d7711;
default:goto out_flags;}
L6d7660:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(32u+r4),7173731u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d7698;
L6d766a:steps+=2;
{u32 x=8158660u,p=r4-4;ST(u32,4,p,x,7173738u);r4=p;}
{u32 t=7584086u,p=r4-4;ST(u32,4,p,7173748u,7173743u);r4=p;pc=t;goto out;}
L6d7674:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,7173751u);r4=p;}
{u32 t=LD(u32,4,(7962760u),7173753u),p=r4-4;ST(u32,4,p,7173759u,7173753u);r4=p;pc=t;goto out;}
L6d767f:steps+=4;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7173762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7173763u);r4=p;}
{u32 t=LD(u32,4,(7963096u),7173764u),p=r4-4;ST(u32,4,p,7173770u,7173764u);r4=p;pc=t;goto out;}
L6d768a:steps+=3;
r2=LD(u32,4,(4u+r4),7173770u);
r0=LD(u32,4,(28u+r4),7173774u);
ST(u32,4,(232u+r0),r2,7173778u);
L6d7698:steps+=5;
r0=LD(u32,4,(20u+r7),7173784u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7173787u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6d7711;
L6d76a2:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7173794u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7173795u);r4=p;}
r3=(4u+r7);
r5=16u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6d76ae:steps+=1;
if((cf|zf))goto L6d76b5;
L6d76b0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7173813u,7173808u);r4=p;pc=t;goto out;}
L6d76b5:steps+=2;
{u32 x=LD(u32,4,(24u+r7),7173813u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d76be;
L6d76ba:steps+=2;
r0=LD(u32,4,(0u+r3),7173818u);
goto L6d76c0;
L6d76be:steps+=1;
r0=r3;
L6d76c0:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),7173824u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d76e3;
L6d76c6:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7173830u);r4=p;}
{u32 t=7583240u,p=r4-4;ST(u32,4,p,7173837u,7173832u);r4=p;pc=t;goto out;}
L6d76cd:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7173837u);r4=p;}
{u32 t=7583240u,p=r4-4;ST(u32,4,p,7173844u,7173839u);r4=p;pc=t;goto out;}
L6d76d4:steps+=2;
{u32 x=8158664u,p=r4-4;ST(u32,4,p,x,7173844u);r4=p;}
{u32 t=7584086u,p=r4-4;ST(u32,4,p,7173854u,7173849u);r4=p;pc=t;goto out;}
L6d76de:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6d7705;
L6d76e3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r7),7173859u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6d76ed;
L6d76e8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7173869u,7173864u);r4=p;pc=t;goto out;}
L6d76ed:steps+=2;
{u32 x=LD(u32,4,(24u+r7),7173869u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d76f6;
L6d76f2:steps+=2;
r0=LD(u32,4,(0u+r3),7173874u);
goto L6d76f8;
L6d76f6:steps+=1;
r0=r3;
L6d76f8:steps+=3;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),7173880u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7173884u);r4=p;}
{u32 t=7583240u,p=r4-4;ST(u32,4,p,7173890u,7173885u);r4=p;pc=t;goto out;}
L6d7702:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d7705:steps+=4;
r0=LD(u32,4,(20u+r7),7173893u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7173806u;goto out_flags;}goto L6d76ae;}
L6d770f:steps+=2;
{u32 x=LD(u32,4,r4,7173903u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7173904u);r4+=4;r3=x;}
L6d7711:steps+=3;
{u32 x=LD(u32,4,r4,7173905u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7173909u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d7720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7173920u:goto L6d7720;
case 7173934u:goto L6d772e;
case 7173945u:goto L6d7739;
case 7173957u:goto L6d7745;
case 7173985u:goto L6d7761;
case 7174006u:goto L6d7776;
case 7174016u:goto L6d7780;
case 7174045u:goto L6d779d;
case 7174051u:goto L6d77a3;
default:goto out_flags;}
L6d7720:steps+=4;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7173923u);r4=p;}
{u32 x=8158660u,p=r4-4;ST(u32,4,p,x,7173924u);r4=p;}
{u32 t=7584086u,p=r4-4;ST(u32,4,p,7173934u,7173929u);r4=p;pc=t;goto out;}
L6d772e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,7173937u);r4=p;}
{u32 t=LD(u32,4,(7962760u),7173939u),p=r4-4;ST(u32,4,p,7173945u,7173939u);r4=p;pc=t;goto out;}
L6d7739:steps+=4;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7173949u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7173950u);r4=p;}
{u32 t=LD(u32,4,(7963096u),7173951u),p=r4-4;ST(u32,4,p,7173957u,7173951u);r4=p;pc=t;goto out;}
L6d7745:steps+=6;
r2=LD(u32,4,(12u+r4),7173957u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7173961u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7173963u);r4=p;}
r1=(176u+r6);
ST(u32,4,(232u+r6),r2,7173974u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7173985u,7173980u);r4=p;pc=t;goto out;}
L6d7761:steps+=4;
r7=LD(u32,4,(228u+r6),7173985u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r6),0u,7173994u);
if(!zf)goto L6d779d;
L6d7776:steps+=3;
r0=LD(u32,4,(212u+r6),7174006u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d779d;
L6d7780:steps+=10;
r1=LD(u32,4,(216u+r6),7174016u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7174029u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7174029u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6d77a3;
L6d779d:steps+=1;
ST(u32,4,(224u+r6),r7,7174045u);
L6d77a3:steps+=4;
ST(u32,4,(228u+r6),4294967295u,7174051u);
{u32 x=LD(u32,4,r4,7174061u);r4+=4;r7=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7174065u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d77c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7174080u:goto L6d77c0;
case 7174093u:goto L6d77cd;
case 7174111u:goto L6d77df;
case 7174131u:goto L6d77f3;
case 7174144u:goto L6d7800;
case 7174152u:goto L6d7808;
case 7174157u:goto L6d780d;
case 7174166u:goto L6d7816;
case 7174174u:goto L6d781e;
case 7174180u:goto L6d7824;
case 7174186u:goto L6d782a;
case 7174192u:goto L6d7830;
case 7174207u:goto L6d783f;
case 7174213u:goto L6d7845;
case 7174216u:goto L6d7848;
case 7174220u:goto L6d784c;
case 7174231u:goto L6d7857;
case 7174246u:goto L6d7866;
case 7174258u:goto L6d7872;
default:goto out_flags;}
L6d77c0:steps+=5;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7174083u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7174084u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,7174085u);r4=p;}
{u32 t=LD(u32,4,(7962760u),7174087u),p=r4-4;ST(u32,4,p,7174093u,7174087u);r4=p;pc=t;goto out;}
L6d77cd:steps+=6;
r7=r0;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7174099u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7174100u);r4=p;}
ST(u32,4,(20u+r4),r7,7174101u);
{u32 t=LD(u32,4,(7963096u),7174105u),p=r4-4;ST(u32,4,p,7174111u,7174105u);r4=p;pc=t;goto out;}
L6d77df:steps+=5;
r1=LD(u32,4,(232u+r6),7174111u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(204u+r6),7174119u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r1,7174125u);
if(((sf^of)|zf))goto L6d7866;
L6d77f3:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7174131u);r4=p;}
r5=(r5&4294901760u)|((((u32)(LD(u16,2,(14u+r4),7174132u)))<<0)&65535u);
r7=(r7&4294901760u)|((((u32)(((r1>>0)&65535u)))<<0)&65535u);
r4=(0u+r4);
L6d7800:steps+=2;
{u32 x=r3,y=(LD(u32,4,(196u+r6),7174144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6d780d;
L6d7808:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7174157u,7174152u);r4=p;pc=t;goto out;}
L6d780d:steps+=2;
{u32 x=LD(u32,4,(200u+r6),7174157u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d781e;
L6d7816:steps+=2;
r0=LD(u32,4,(180u+r6),7174166u);
goto L6d7824;
L6d781e:steps+=1;
r0=(180u+r6);
L6d7824:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r3<<0)),7174180u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d7830;
L6d782a:steps+=2;
r7=(r7&4294901760u)|((((u32)(3u))<<0)&65535u);
goto L6d7848;
L6d7830:steps+=5;
r2=(u32)(i32)(i16)(LD(u16,2,(20u+r4),7174192u));
r0=(u32)(i32)(i16)(((r7>>0)&65535u));
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6d7845;
L6d783f:steps+=2;
{u32 x=((r7>>0)&65535u),y=(1u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
goto L6d784c;
L6d7845:steps+=1;
{u32 x=((r7>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x^y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
L6d7848:steps+=1;
{u32 x=((r5>>0)&65535u),y=(1u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r5=(r5&4294901760u)|((((u32)(z))<<0)&65535u);}
L6d784c:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(204u+r6),7174223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7174144u;goto out_flags;}goto L6d7800;}
L6d7857:steps+=4;
ST(u16,2,(14u+r4),((r5>>0)&65535u),7174231u);
ST(u16,2,(12u+r4),((r7>>0)&65535u),7174236u);
r7=LD(u32,4,(16u+r4),7174241u);
{u32 x=LD(u32,4,r4,7174245u);r4+=4;r5=x;}
L6d7866:steps+=4;
r1=LD(u32,4,(8u+r4),7174246u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7174250u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7174251u);r4=p;}
{u32 t=LD(u32,4,(7963088u),7174252u),p=r4-4;ST(u32,4,p,7174258u,7174252u);r4=p;pc=t;goto out;}
L6d7872:steps+=4;
{u32 x=LD(u32,4,r4,7174258u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7174259u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7174263u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d7880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7174272u:goto L6d7880;
case 7174285u:goto L6d788d;
case 7174299u:goto L6d789b;
default:goto out_flags;}
L6d7880:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7174272u);r4=p;}
r6=r0;
r0=LD(u32,4,(204u+r6),7174275u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6d789b;
L6d788d:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(204u+r6),r0,7174288u);
{u32 t=7174080u,p=r4-4;ST(u32,4,p,7174299u,7174294u);r4=p;pc=t;goto out;}
L6d789b:steps+=2;
{u32 x=LD(u32,4,r4,7174299u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7174300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d78a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7174304u:goto L6d78a0;
case 7174321u:goto L6d78b1;
case 7174335u:goto L6d78bf;
default:goto out_flags;}
L6d78a0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7174304u);r4=p;}
r6=r0;
r0=LD(u32,4,(204u+r6),7174307u);
{u32 x=r0,y=(LD(u32,4,(196u+r6),7174313u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6d78bf;
L6d78b1:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(204u+r6),r0,7174324u);
{u32 t=7174080u,p=r4-4;ST(u32,4,p,7174335u,7174330u);r4=p;pc=t;goto out;}
L6d78bf:steps+=2;
{u32 x=LD(u32,4,r4,7174335u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7174336u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d78d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7174352u:goto L6d78d0;
case 7174369u:goto L6d78e1;
case 7174377u:goto L6d78e9;
case 7174378u:goto L6d78ea;
case 7174380u:goto L6d78ec;
case 7174385u:goto L6d78f1;
case 7174394u:goto L6d78fa;
case 7174402u:goto L6d7902;
case 7174408u:goto L6d7908;
case 7174414u:goto L6d790e;
case 7174421u:goto L6d7915;
case 7174432u:goto L6d7920;
case 7174439u:goto L6d7927;
case 7174450u:goto L6d7932;
case 7174452u:goto L6d7934;
case 7174459u:goto L6d793b;
case 7174462u:goto L6d793e;
case 7174473u:goto L6d7949;
case 7174474u:goto L6d794a;
case 7174479u:goto L6d794f;
case 7174486u:goto L6d7956;
case 7174496u:goto L6d7960;
case 7174506u:goto L6d796a;
case 7174517u:goto L6d7975;
default:goto out_flags;}
L6d78d0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7174352u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7174353u);r4=p;}
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(204u+r6),r3,7174358u);
{u32 t=7174080u,p=r4-4;ST(u32,4,p,7174369u,7174364u);r4=p;pc=t;goto out;}
L6d78e1:steps+=2;
{u32 x=r3,y=(LD(u32,4,(196u+r6),7174369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6d794a;
L6d78e9:steps+=1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7174377u);r4=p;}
L6d78ea:steps+=1;
if((cf|zf))goto L6d78f1;
L6d78ec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7174385u,7174380u);r4=p;pc=t;goto out;}
L6d78f1:steps+=2;
{u32 x=LD(u32,4,(200u+r6),7174385u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d7902;
L6d78fa:steps+=2;
r0=LD(u32,4,(180u+r6),7174394u);
goto L6d7908;
L6d7902:steps+=1;
r0=(180u+r6);
L6d7908:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r3<<0)),7174408u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d7934;
L6d790e:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7174414u);r4=p;}
{u32 t=7583240u,p=r4-4;ST(u32,4,p,7174421u,7174416u);r4=p;pc=t;goto out;}
L6d7915:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=8158664u;
r1=(0u+r1);
L6d7920:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7174432u);r4=p;}
{u32 t=7583240u,p=r4-4;ST(u32,4,p,7174439u,7174434u);r4=p;pc=t;goto out;}
L6d7927:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r7),7174445u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7174432u;goto out_flags;}goto L6d7920;}
L6d7932:steps+=1;
goto L6d793e;
L6d7934:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7174452u);r4=p;}
{u32 t=7583240u,p=r4-4;ST(u32,4,p,7174459u,7174454u);r4=p;pc=t;goto out;}
L6d793b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d793e:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(196u+r6),7174465u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7174378u;goto out_flags;}goto L6d78ea;}
L6d7949:steps+=1;
{u32 x=LD(u32,4,r4,7174473u);r4+=4;r7=x;}
L6d794a:steps+=1;
{u32 t=7174080u,p=r4-4;ST(u32,4,p,7174479u,7174474u);r4=p;pc=t;goto out;}
L6d794f:steps+=2;
{u32 x=LD(u8,1,(12u+r4),7174479u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d7975;
L6d7956:steps+=2;
r6=8158660u;
goto L6d7960;
L6d7960:steps+=2;
{u32 x=8158668u,p=r4-4;ST(u32,4,p,x,7174496u);r4=p;}
{u32 t=7584086u,p=r4-4;ST(u32,4,p,7174506u,7174501u);r4=p;pc=t;goto out;}
L6d796a:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r6),7174512u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7174496u;goto out_flags;}goto L6d7960;}
L6d7975:steps+=3;
{u32 x=LD(u32,4,r4,7174517u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7174518u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7174519u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d7980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7174528u:goto L6d7980;
case 7174537u:goto L6d7989;
case 7174555u:goto L6d799b;
default:goto out_flags;}
L6d7980:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7174528u);r4=p;}
r0=r6;
{u32 t=7174352u,p=r4-4;ST(u32,4,p,7174537u,7174532u);r4=p;pc=t;goto out;}
L6d7989:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7174537u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7174539u);r4=p;}
r1=(176u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7174555u,7174550u);r4=p;pc=t;goto out;}
L6d799b:steps+=1;
{pc=LD(u32,4,r4,7174555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d79a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7174560u:goto L6d79a0;
case 7174578u:goto L6d79b2;
case 7174598u:goto L6d79c6;
case 7174610u:goto L6d79d2;
case 7174645u:goto L6d79f5;
case 7174657u:goto L6d7a01;
case 7174666u:goto L6d7a0a;
case 7174676u:goto L6d7a14;
case 7174697u:goto L6d7a29;
case 7174720u:goto L6d7a40;
case 7174736u:goto L6d7a50;
default:goto out_flags;}
L6d79a0:steps+=7;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7174563u);r4=p;}
r5=LD(u32,4,(36u+r4),7174564u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7174568u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7174569u);r4=p;}
r0=r6;
{u32 t=7174352u,p=r4-4;ST(u32,4,p,7174578u,7174573u);r4=p;pc=t;goto out;}
L6d79b2:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7174578u);r4=p;}
r7=(176u+r6);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7174586u);r4=p;}
r1=r7;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7174598u,7174593u);r4=p;pc=t;goto out;}
L6d79c6:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7174598u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7174600u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7174602u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7174610u,7174605u);r4=p;pc=t;goto out;}
L6d79d2:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7174610u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7174612u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7174614u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,7174619u);
ST(u32,4,(40u+r4),0u,7174627u);
ST(u8,1,(24u+r4),0u,7174635u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7174645u,7174640u);r4=p;pc=t;goto out;}
L6d79f5:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7174645u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7174647u);r4=p;}
r7=(16u+r4);
{u32 t=7173728u,p=r4-4;ST(u32,4,p,7174657u,7174652u);r4=p;pc=t;goto out;}
L6d7a01:steps+=4;
{u32 x=LD(u32,4,(32u+r4),7174657u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7174662u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7174663u);r4+=4;r5=x;}
if(cf)goto L6d7a29;
L6d7a0a:steps+=3;
r0=LD(u32,4,(4u+r4),7174666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7174670u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7174676u,7174671u);r4=p;pc=t;goto out;}
L6d7a14:steps+=5;
r1=LD(u32,4,(196u+r6),7174676u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(204u+r6),r1,7174685u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7174694u);r4+=8;goto out;}
L6d7a29:steps+=4;
r2=LD(u32,4,(196u+r6),7174697u);
ST(u32,4,(204u+r6),r2,7174703u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7174712u);r4+=8;goto out;}
L6d7a40:steps+=1;
{pc=LD(u32,4,r4,7174720u);r4+=4;goto out;}
L6d7a50:steps+=1;
{pc=LD(u32,4,r4,7174736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d7a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7174752u:goto L6d7a60;
case 7174766u:goto L6d7a6e;
case 7174768u:goto L6d7a70;
case 7174779u:goto L6d7a7b;
case 7174802u:goto L6d7a92;
case 7174809u:goto L6d7a99;
case 7174817u:goto L6d7aa1;
case 7174828u:goto L6d7aac;
case 7174829u:goto L6d7aad;
default:goto out_flags;}
L6d7a60:steps+=5;
r1=LD(u32,4,(120u+r6),7174752u);
r0=LD(u32,4,(40u+r1),7174755u);
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r1),7174761u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6d7aad;
L6d7a6e:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7174766u);r4=p;}

L6d7a70:steps+=4;
r1=LD(u32,4,(0u+r0),7174768u);
r1=LD(u32,4,(4294967288u+r1),7174770u);
{u32 x=LD(u8,1,(6u+r1),7174773u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d7aa1;
L6d7a7b:steps+=8;
r1=LD(u32,4,(12u+r1),7174779u);
r2=LD(u32,4,(48u+r1),7174782u);
r3=LD(u32,4,(12u+r0),7174785u);
r1=LD(u32,4,(12u+r1),7174788u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967292u+r1+(r3<<2));
if(((sf^of)|zf))goto L6d7a99;
L6d7a92:steps+=1;
ST(u32,4,(4294967292u+r1),32859u,7174802u);
L6d7a99:steps+=3;
r2=LD(u32,4,(20u+r0),7174809u);
ST(u32,4,(16u+r0),r1,7174812u);
ST(u32,4,(0u+r2),r1,7174815u);
L6d7aa1:steps+=4;
r1=LD(u32,4,(120u+r6),7174817u);
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r1),7174823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7174768u;goto out_flags;}goto L6d7a70;}
L6d7aac:steps+=1;
{u32 x=LD(u32,4,r4,7174828u);r4+=4;r3=x;}
L6d7aad:steps+=1;
{pc=LD(u32,4,r4,7174829u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d7ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7174848u:goto L6d7ac0;
case 7174862u:goto L6d7ace;
case 7174880u:goto L6d7ae0;
case 7174906u:goto L6d7afa;
case 7174910u:goto L6d7afe;
case 7174916u:goto L6d7b04;
case 7174927u:goto L6d7b0f;
case 7174934u:goto L6d7b16;
case 7174943u:goto L6d7b1f;
case 7174959u:goto L6d7b2f;
case 7174969u:goto L6d7b39;
default:goto out_flags;}
L6d7ac0:steps+=7;
r0=LD(u32,4,(4u+r4),7174848u);
{u32 x=LD(u8,1,(9u+r0),7174852u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7174856u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7174857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7174858u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7174859u);r4=p;}
if(!zf)goto L6d7b39;
L6d7ace:steps+=3;
r3=LD(u32,4,(7962984u),7174862u);
r7=LD(u32,4,(7962808u),7174868u);
r5=LD(u32,4,(7963132u),7174874u);
L6d7ae0:steps+=7;
r0=LD(u32,4,(8547524u),7174880u);
r6=LD(u32,4,(4u+r0),7174885u);
{u32 x=LD(u32,4,(324u+r0),7174888u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(324u+r0),z,7174888u);}
r1=LD(u32,4,(176u+r6),7174895u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7174901u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7174903u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7174906u,7174904u);r4=p;pc=t;goto out;}
L6d7afa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d7b04;
L6d7afe:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7174910u);r4=p;}
{u32 t=7314240u,p=r4-4;ST(u32,4,p,7174916u,7174911u);r4=p;pc=t;goto out;}
L6d7b04:steps+=4;
r2=LD(u32,4,(168u+r6),7174916u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7174922u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7174924u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7174927u,7174925u);r4=p;pc=t;goto out;}
L6d7b0f:steps+=2;
r1=r6;
{u32 t=7313824u,p=r4-4;ST(u32,4,p,7174934u,7174929u);r4=p;pc=t;goto out;}
L6d7b16:steps+=3;
r0=LD(u32,4,(168u+r6),7174934u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7174940u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,7174943u,7174941u);r4=p;pc=t;goto out;}
L6d7b1f:steps+=4;
r0=LD(u32,4,(8547524u),7174943u);
{u32 x=LD(u32,4,(324u+r0),7174948u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(324u+r0),z,7174948u);}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7174955u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7174959u,7174957u);r4=p;pc=t;goto out;}
L6d7b2f:steps+=3;
r1=LD(u32,4,(20u+r4),7174959u);
{u32 x=LD(u8,1,(9u+r1),7174963u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7174880u;goto out_flags;}goto L6d7ae0;}
L6d7b39:steps+=5;
{u32 x=LD(u32,4,r4,7174969u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7174970u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7174971u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7174972u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7174973u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d7b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7174976u:goto L6d7b40;
case 7175022u:goto L6d7b6e;
case 7175028u:goto L6d7b74;
case 7175047u:goto L6d7b87;
case 7175049u:goto L6d7b89;
case 7175058u:goto L6d7b92;
case 7175062u:goto L6d7b96;
case 7175071u:goto L6d7b9f;
case 7175077u:goto L6d7ba5;
case 7175097u:goto L6d7bb9;
case 7175104u:goto L6d7bc0;
case 7175112u:goto L6d7bc8;
case 7175175u:goto L6d7c07;
case 7175185u:goto L6d7c11;
case 7175195u:goto L6d7c1b;
case 7175205u:goto L6d7c25;
case 7175212u:goto L6d7c2c;
case 7175222u:goto L6d7c36;
case 7175232u:goto L6d7c40;
case 7175241u:goto L6d7c49;
case 7175256u:goto L6d7c58;
case 7175263u:goto L6d7c5f;
case 7175267u:goto L6d7c63;
case 7175285u:goto L6d7c75;
case 7175302u:goto L6d7c86;
case 7175316u:goto L6d7c94;
case 7175326u:goto L6d7c9e;
case 7175329u:goto L6d7ca1;
case 7175355u:goto L6d7cbb;
case 7175366u:goto L6d7cc6;
case 7175374u:goto L6d7cce;
default:goto out_flags;}
L6d7b40:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7174976u);r4=p;}
{u32 x=7950664u,p=r4-4;ST(u32,4,p,x,7174978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7174983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7174989u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7174993u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7174994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7174995u);r4=p;}
r0=LD(u32,4,(8474856u),7174996u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7175003u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,7175008u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(68u+r4),7175016u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d7b89;
L6d7b6e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7175022u);r4=p;}
{u32 t=7174848u,p=r4-4;ST(u32,4,p,7175028u,7175023u);r4=p;pc=t;goto out;}
L6d7b74:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(89u+r7),((r0>>0)&255u),7175030u);
ST(u8,1,(132u+r7),((r0>>0)&255u),7175033u);
ST(u8,1,(133u+r7),((r3>>0)&255u),7175039u);
goto L6d7b89;
L6d7b87:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L6d7b89:steps+=4;
r0=LD(u32,4,(0u+r7),7175049u);
r2=LD(u32,4,(52u+r0),7175051u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,7175058u,7175056u);r4=p;pc=t;goto out;}
L6d7b92:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d7ba5;
L6d7b96:steps+=4;
r0=LD(u32,4,(0u+r7),7175062u);
r2=LD(u32,4,(44u+r0),7175064u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,7175071u,7175069u);r4=p;pc=t;goto out;}
L6d7b9f:steps+=1;
ST(u8,1,(288u+r7),((r3>>0)&255u),7175071u);
L6d7ba5:steps+=6;
r6=LD(u32,4,(120u+r7),7175077u);
ST(u8,1,(237u+r7),((r3>>0)&255u),7175080u);
r0=LD(u32,4,(16u+r6),7175086u);
r1=LD(u32,4,(60u+r0),7175089u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7175092u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d7bc0;
L6d7bb9:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7175104u,7175099u);r4=p;pc=t;goto out;}
L6d7bc0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7175104u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7446240u,p=r4-4;ST(u32,4,p,7175112u,7175107u);r4=p;pc=t;goto out;}
L6d7bc8:steps+=16;
r2=LD(u32,4,(68u+r4),7175112u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r0),7341952u,7175119u);
r1=LD(u32,4,(8u+r6),7175126u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7175129u);r4=p;}
ST(u32,4,(0u+r1),7u,7175131u);
ST(u32,4,(8u+r1),r0,7175137u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7175140u);r4=p;}
r5=16u;
{u32 x=LD(u32,4,(8u+r6),7175146u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7175146u);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7175149u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,7175154u);
ST(u32,4,(52u+r4),r3,7175162u);
ST(u8,1,(36u+r4),((r3>>0)&255u),7175166u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7175175u,7175170u);r4=p;pc=t;goto out;}
L6d7c07:steps+=3;
ST(u32,4,(56u+r4),r3,7175175u);
{u32 x=LD(u32,4,(44u+r4),7175179u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d7c1b;
L6d7c11:steps+=3;
r2=LD(u32,4,(24u+r4),7175185u);
ST(u32,4,(68u+r4),r2,7175189u);
goto L6d7c25;
L6d7c1b:steps+=3;
r0=(24u+r4);
ST(u32,4,(68u+r4),r0,7175199u);
r2=r0;
L6d7c25:steps+=3;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r7),7175207u);
if(!zf)goto L6d7c36;
L6d7c2c:steps+=4;
r1=LD(u32,4,(8u+r6),7175212u);
ST(u32,4,(0u+r1),r3,7175215u);
{u32 x=LD(u32,4,(8u+r6),7175217u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7175217u);}
goto L6d7c86;
L6d7c36:steps+=3;
r0=r2;
r3=(1u+r0);
goto L6d7c40;
L6d7c40:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7175232u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7175232u;goto out_flags;}goto L6d7c40;}
L6d7c49:steps+=6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
r0=LD(u32,4,(16u+r6),7175245u);
r1=LD(u32,4,(60u+r0),7175248u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7175251u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d7c63;
L6d7c58:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7175263u,7175258u);r4=p;pc=t;goto out;}
L6d7c5f:steps+=1;
r2=LD(u32,4,(68u+r4),7175263u);
L6d7c63:steps+=6;
r3=LD(u32,4,(8u+r6),7175267u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7175270u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7175271u);r4=p;}
r0=r5;
ST(u32,4,(0u+r3),5u,7175274u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7175285u,7175280u);r4=p;pc=t;goto out;}
L6d7c75:steps+=5;
ST(u32,4,(8u+r3),r0,7175285u);
{u32 x=LD(u32,4,(8u+r6),7175288u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7175288u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=16u;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6d7c86:steps+=3;
ST(u32,4,(56u+r4),4294967295u,7175302u);
{u32 x=LD(u32,4,(44u+r4),7175310u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d7ca1;
L6d7c94:steps+=3;
r2=LD(u32,4,(24u+r4),7175316u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7175320u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7175326u,7175321u);r4=p;pc=t;goto out;}
L6d7c9e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d7ca1:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7175329u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7175330u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7175332u);r4=p;}
ST(u32,4,(56u+r4),15u,7175333u);
ST(u32,4,(52u+r4),r3,7175341u);
ST(u8,1,(36u+r4),0u,7175345u);
{u32 t=7148096u,p=r4-4;ST(u32,4,p,7175355u,7175350u);r4=p;pc=t;goto out;}
L6d7cbb:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r7),7175357u);
r2=LD(u32,4,(52u+r0),7175359u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,7175366u,7175364u);r4=p;pc=t;goto out;}
L6d7cc6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7175047u;goto out_flags;}goto L6d7b87;}
L6d7cce:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
r1=LD(u32,4,(48u+r4),7175381u);
ST(u32,4,(0u+X->fs),r1,7175385u);
{u32 x=LD(u32,4,r4,7175392u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7175393u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7175394u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7175395u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7175399u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d7cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7175408u:goto L6d7cf0;
case 7175514u:goto L6d7d5a;
case 7175530u:goto L6d7d6a;
case 7175539u:goto L6d7d73;
case 7175546u:goto L6d7d7a;
case 7175582u:goto L6d7d9e;
case 7175598u:goto L6d7dae;
case 7175600u:goto L6d7db0;
case 7175615u:goto L6d7dbf;
case 7175643u:goto L6d7ddb;
case 7175658u:goto L6d7dea;
case 7175668u:goto L6d7df4;
case 7175671u:goto L6d7df7;
case 7175673u:goto L6d7df9;
case 7175723u:goto L6d7e2b;
case 7175742u:goto L6d7e3e;
case 7175746u:goto L6d7e42;
case 7175759u:goto L6d7e4f;
case 7175764u:goto L6d7e54;
case 7175767u:goto L6d7e57;
case 7175796u:goto L6d7e74;
case 7175820u:goto L6d7e8c;
case 7175830u:goto L6d7e96;
case 7175833u:goto L6d7e99;
case 7175851u:goto L6d7eab;
case 7175859u:goto L6d7eb3;
case 7175871u:goto L6d7ebf;
case 7175892u:goto L6d7ed4;
case 7175902u:goto L6d7ede;
case 7175932u:goto L6d7efc;
case 7175967u:goto L6d7f1f;
case 7176018u:goto L6d7f52;
case 7176029u:goto L6d7f5d;
case 7176040u:goto L6d7f68;
case 7176054u:goto L6d7f76;
case 7176067u:goto L6d7f83;
case 7176085u:goto L6d7f95;
case 7176090u:goto L6d7f9a;
case 7176093u:goto L6d7f9d;
case 7176104u:goto L6d7fa8;
case 7176113u:goto L6d7fb1;
case 7176118u:goto L6d7fb6;
case 7176129u:goto L6d7fc1;
case 7176134u:goto L6d7fc6;
case 7176142u:goto L6d7fce;
case 7176147u:goto L6d7fd3;
case 7176151u:goto L6d7fd7;
case 7176159u:goto L6d7fdf;
case 7176161u:goto L6d7fe1;
case 7176172u:goto L6d7fec;
case 7176179u:goto L6d7ff3;
case 7176183u:goto L6d7ff7;
case 7176187u:goto L6d7ffb;
case 7176197u:goto L6d8005;
case 7176215u:goto L6d8017;
case 7176229u:goto L6d8025;
case 7176248u:goto L6d8038;
case 7176264u:goto L6d8048;
case 7176271u:goto L6d804f;
case 7176285u:goto L6d805d;
case 7176292u:goto L6d8064;
case 7176301u:goto L6d806d;
case 7176310u:goto L6d8076;
case 7176315u:goto L6d807b;
case 7176326u:goto L6d8086;
case 7176342u:goto L6d8096;
case 7176364u:goto L6d80ac;
case 7176374u:goto L6d80b6;
case 7176377u:goto L6d80b9;
case 7176409u:goto L6d80d9;
case 7176411u:goto L6d80db;
case 7176443u:goto L6d80fb;
default:goto out_flags;}
L6d7cf0:steps+=31;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7175408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7175414u);r4=p;}
{u32 x=7950342u,p=r4-4;ST(u32,4,p,x,7175416u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7175421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7175427u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7175434u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,7175441u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7175448u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7175449u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7175450u);r4=p;}
r0=LD(u32,4,(8474856u),7175451u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7175458u);r4=p;}
r0=(152u+r4);
ST(u32,4,(0u+X->fs),r0,7175466u);
r0=LD(u32,4,(8u+r5),7175472u);
r3=r1;
r6=r2;
r2=(68u+r4);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(440u+r3);
ST(u32,4,(16u+r4),r7,7175491u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7175495u);r4=p;}
ST(u32,4,(36u+r4),r3,7175496u);
ST(u32,4,(24u+r4),r0,7175500u);
ST(u32,4,(80u+r4),r1,7175504u);
{u32 t=LD(u32,4,(7963036u),7175508u),p=r4-4;ST(u32,4,p,7175514u,7175508u);r4=p;pc=t;goto out;}
L6d7d5a:steps+=3;
ST(u32,4,(160u+r4),r7,7175514u);
{u32 x=LD(u8,1,(237u+r3),7175521u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d7d7a;
L6d7d6a:steps+=2;
r6=(68u+r4);
{u32 t=7332816u,p=r4-4;ST(u32,4,p,7175539u,7175534u);r4=p;pc=t;goto out;}
L6d7d73:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L6d80db;
L6d7d7a:steps+=6;
ST(u32,4,(140u+r4),15u,7175546u);
ST(u32,4,(136u+r4),r7,7175557u);
ST(u8,1,(120u+r4),0u,7175564u);
ST(u8,1,(160u+r4),1u,7175569u);
{u32 x=LD(u32,4,(20u+r6),7175577u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d7db0;
L6d7d9e:steps+=4;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7175582u);r4=p;}
{u32 x=8158672u,p=r4-4;ST(u32,4,p,x,7175584u);r4=p;}
r1=(124u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7175598u,7175593u);r4=p;pc=t;goto out;}
L6d7dae:steps+=1;
goto L6d7df9;
L6d7db0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7175600u);r4=p;}
r7=8119416u;
r6=(44u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7175615u,7175610u);r4=p;pc=t;goto out;}
L6d7dbf:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7175618u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7175620u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7175622u);r4=p;}
r1=(128u+r4);
ST(u8,1,(172u+r4),2u,7175630u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7175643u,7175638u);r4=p;pc=t;goto out;}
L6d7ddb:steps+=3;
ST(u8,1,(160u+r4),1u,7175643u);
{u32 x=LD(u32,4,(64u+r4),7175651u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d7df7;
L6d7dea:steps+=3;
r0=LD(u32,4,(44u+r4),7175658u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7175662u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7175668u,7175663u);r4=p;pc=t;goto out;}
L6d7df4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d7df7:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6d7df9:steps+=14;
r0=LD(u32,4,(120u+r3),7175673u);
r1=LD(u32,4,(96u+r0),7175676u);
r2=LD(u32,4,(12u+r5),7175679u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7175682u);r4=p;}
ST(u32,4,(96u+r0),r2,7175684u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7175687u);r4=p;}
r0=(124u+r4);
ST(u32,4,(36u+r4),r1,7175692u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7175696u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,7175701u);
ST(u32,4,(72u+r4),r7,7175709u);
ST(u8,1,(56u+r4),0u,7175713u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7175723u,7175718u);r4=p;pc=t;goto out;}
L6d7e2b:steps+=4;
ST(u8,1,(160u+r4),3u,7175723u);
{u32 x=LD(u32,4,(64u+r4),7175731u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(44u+r4),7175736u);
if(!cf)goto L6d7e42;
L6d7e3e:steps+=1;
r0=(44u+r4);
L6d7e42:steps+=4;
r2=LD(u32,4,(20u+r4),7175746u);
{u32 x=LD(u32,4,(24u+r2),7175750u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r2),7175754u);
if(cf)goto L6d7e54;
L6d7e4f:steps+=2;
r2=LD(u32,4,(4u+r2),7175759u);
goto L6d7e57;
L6d7e54:steps+=1;
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6d7e57:steps+=9;
r1=LD(u32,4,(120u+r3),7175767u);
ST(u32,4,(20u+r4),r2,7175770u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7175778u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7175779u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=7292352u;
ST(u32,4,(32u+r4),r6,7175787u);
{u32 t=7275072u,p=r4-4;ST(u32,4,p,7175796u,7175791u);r4=p;pc=t;goto out;}
L6d7e74:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(160u+r4),1u,7175801u);
{u32 x=LD(u32,4,(64u+r4),7175809u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,7175814u);
if(cf)goto L6d7e99;
L6d7e8c:steps+=3;
r0=LD(u32,4,(44u+r4),7175820u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7175824u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7175830u,7175825u);r4=p;pc=t;goto out;}
L6d7e96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d7e99:steps+=5;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(120u+r3),7175835u);
r2=LD(u32,4,(28u+r4),7175838u);
ST(u32,4,(96u+r1),r2,7175842u);
if(!zf)goto L6d7fb6;
L6d7eab:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7175851u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7175852u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7175853u);r4=p;}
{u32 t=7148096u,p=r4-4;ST(u32,4,p,7175859u,7175854u);r4=p;pc=t;goto out;}
L6d7eb3:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7175861u);
if(!zf)goto L6d7fb6;
L6d7ebf:steps+=5;
r0=LD(u32,4,(120u+r3),7175871u);
r1=LD(u32,4,(8u+r0),7175874u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),7175877u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6d8076;
L6d7ed4:steps+=2;
{u32 x=8156708u,p=r4-4;ST(u32,4,p,x,7175892u);r4=p;}
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7175902u,7175897u);r4=p;pc=t;goto out;}
L6d7ede:steps+=12;
r6=LD(u32,4,(120u+r3),7175902u);
r1=LD(u32,4,(8u+r6),7175905u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7175912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7175913u);r4=p;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7175917u);r4=p;}
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7175921u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7175922u);r4=p;}
ST(u32,4,(52u+r4),r7,7175923u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7175932u,7175927u);r4=p;pc=t;goto out;}
L6d7efc:steps+=11;
r1=LD(u32,4,(8u+r6),7175932u);
r2=LD(u32,4,(0u+r0),7175935u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7175940u);
r2=LD(u32,4,(8u+r0),7175942u);
ST(u32,4,(8u+r1),r2,7175945u);
r0=LD(u32,4,(12u+r0),7175948u);
ST(u32,4,(12u+r1),r0,7175951u);
r6=LD(u32,4,(120u+r3),7175954u);
r0=1u;
{u32 t=7270912u,p=r4-4;ST(u32,4,p,7175967u,7175962u);r4=p;pc=t;goto out;}
L6d7f1f:steps+=17;
r0=LD(u32,4,(120u+r3),7175967u);
r1=LD(u32,4,(8u+r0),7175970u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),7175973u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(60u+r4),r7,7175976u);
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
r1=LD(u32,4,(8u+r0),7175988u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(56u+r4),r1,7175993u);
{u32 x=r1,y=(LD(u32,4,(28u+r0),7175997u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7176002u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7176007u);r4=p;}
{u32 x=7274752u,p=r4-4;ST(u32,4,p,x,7176008u);r4=p;}
{u32 t=7381424u,p=r4-4;ST(u32,4,p,7176018u,7176013u);r4=p;pc=t;goto out;}
L6d7f52:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d8076;
L6d7f5d:steps+=3;
r1=LD(u32,4,(120u+r3),7176029u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7176040u,7176035u);r4=p;pc=t;goto out;}
L6d7f68:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7176040u);r4=p;}
r0=LD(u32,4,(120u+r3),7176041u);
{u32 x=8158680u,p=r4-4;ST(u32,4,p,x,7176044u);r4=p;}
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7176054u,7176049u);r4=p;pc=t;goto out;}
L6d7f76:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7176057u);r4=p;}
r1=(44u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7176067u,7176062u);r4=p;pc=t;goto out;}
L6d7f83:steps+=4;
r6=16u;
ST(u8,1,(160u+r4),4u,7176072u);
{u32 x=LD(u32,4,(24u+r0),7176080u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d7f9a;
L6d7f95:steps+=2;
r0=LD(u32,4,(4u+r0),7176085u);
goto L6d7f9d;
L6d7f9a:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6d7f9d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7176093u);r4=p;}
r0=8158652u;
{u32 t=7173408u,p=r4-4;ST(u32,4,p,7176104u,7176099u);r4=p;pc=t;goto out;}
L6d7fa8:steps+=2;
r1=(40u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7176113u,7176108u);r4=p;pc=t;goto out;}
L6d7fb1:steps+=1;
goto L6d807b;
L6d7fb6:steps+=4;
r7=LD(u32,4,(120u+r3),7176118u);
r6=LD(u32,4,(8u+r7),7176121u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6d8017;
L6d7fc1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7176129u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d7fce;
L6d7fc6:steps+=3;
r6=LD(u32,4,(8u+r6),7176134u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6d7ff7;
L6d7fce:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7176147u,7176142u);r4=p;pc=t;goto out;}
L6d7fd3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d7fdf;
L6d7fd7:steps+=3;
r6=LD(u32,4,(8u+r6),7176151u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6d7fe1;
L6d7fdf:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6d7fe1:steps+=4;
r0=LD(u32,4,(16u+r7),7176161u);
r2=LD(u32,4,(60u+r0),7176164u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7176167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d7ff7;
L6d7fec:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7176179u,7176174u);r4=p;pc=t;goto out;}
L6d7ff3:steps+=1;
r3=LD(u32,4,(32u+r4),7176179u);
L6d7ff7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d8017;
L6d7ffb:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7176187u);r4=p;}
r1=(92u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7176197u,7176192u);r4=p;pc=t;goto out;}
L6d8005:steps+=3;
ST(u8,1,(160u+r4),5u,7176197u);
ST(u32,4,(16u+r4),1u,7176205u);
goto L6d8038;
L6d8017:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7176215u);r4=p;}
r1=(44u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7176229u,7176224u);r4=p;pc=t;goto out;}
L6d8025:steps+=2;
ST(u32,4,(160u+r4),6u,7176229u);
ST(u32,4,(16u+r4),2u,7176240u);
L6d8038:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7176248u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7176250u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7176252u);r4=p;}
r1=(336u+r3);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7176264u,7176259u);r4=p;pc=t;goto out;}
L6d8048:steps+=2;
{u32 x=LD(u8,1,(16u+r4),7176264u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d805d;
L6d804f:steps+=3;
{u32 x=LD(u32,4,(16u+r4),7176271u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,7176271u);}
r1=(40u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7176285u,7176280u);r4=p;pc=t;goto out;}
L6d805d:steps+=2;
{u32 x=LD(u8,1,(16u+r4),7176285u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d806d;
L6d8064:steps+=2;
r1=(88u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7176301u,7176296u);r4=p;pc=t;goto out;}
L6d806d:steps+=3;
r0=LD(u32,4,(120u+r3),7176301u);
{u32 x=LD(u32,4,(8u+r0),7176304u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7176304u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6d8076:steps+=1;
r6=16u;
L6d807b:steps+=4;
r3=LD(u32,4,(120u+r3),7176315u);
r0=LD(u32,4,(8u+r3),7176318u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),7176321u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6d8096;
L6d8086:steps+=6;
r1=LD(u32,4,(8u+r3),7176326u);
ST(u32,4,(0u+r1),r7,7176329u);
{u32 x=LD(u32,4,(8u+r3),7176331u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7176331u);}
r2=LD(u32,4,(8u+r3),7176334u);
{u32 x=r2,y=(LD(u32,4,(12u+r3),7176337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7176326u;goto out_flags;}goto L6d8086;}
L6d8096:steps+=6;
r0=LD(u32,4,(12u+r3),7176342u);
{u32 x=LD(u32,4,(20u+r4),7176345u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,7176349u);
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(140u+r4),7176355u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d80b9;
L6d80ac:steps+=3;
r1=LD(u32,4,(120u+r4),7176364u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7176368u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7176374u,7176369u);r4=p;pc=t;goto out;}
L6d80b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d80b9:steps+=5;
r6=(68u+r4);
ST(u32,4,(140u+r4),15u,7176381u);
ST(u32,4,(136u+r4),r7,7176392u);
ST(u8,1,(120u+r4),0u,7176399u);
{u32 t=7332816u,p=r4-4;ST(u32,4,p,7176409u,7176404u);r4=p;pc=t;goto out;}
L6d80d9:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
L6d80db:steps+=9;
r1=LD(u32,4,(152u+r4),7176411u);
ST(u32,4,(0u+X->fs),r1,7176418u);
{u32 x=LD(u32,4,r4,7176425u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7176426u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7176427u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7176428u);r4+=4;r3=x;}
r1=LD(u32,4,(128u+r4),7176429u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7176443u,7176438u);r4=p;pc=t;goto out;}
L6d80fb:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7176445u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7176446u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d8110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7176464u:goto L6d8110;
default:goto out_flags;}
L6d8110:steps+=2;
{u32 x=r0,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7176469u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d8120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7176480u:goto L6d8120;
case 7176574u:goto L6d817e;
case 7176598u:goto L6d8196;
case 7176611u:goto L6d81a3;
case 7176620u:goto L6d81ac;
case 7176637u:goto L6d81bd;
case 7176662u:goto L6d81d6;
case 7176695u:goto L6d81f7;
case 7176707u:goto L6d8203;
case 7176719u:goto L6d820f;
case 7176724u:goto L6d8214;
case 7176743u:goto L6d8227;
case 7176760u:goto L6d8238;
case 7176785u:goto L6d8251;
case 7176818u:goto L6d8272;
case 7176830u:goto L6d827e;
case 7176842u:goto L6d828a;
case 7176847u:goto L6d828f;
case 7176867u:goto L6d82a3;
case 7176880u:goto L6d82b0;
case 7176899u:goto L6d82c3;
case 7176932u:goto L6d82e4;
case 7176958u:goto L6d82fe;
case 7176966u:goto L6d8306;
case 7176980u:goto L6d8314;
case 7177008u:goto L6d8330;
case 7177034u:goto L6d834a;
case 7177060u:goto L6d8364;
case 7177086u:goto L6d837e;
case 7177093u:goto L6d8385;
case 7177105u:goto L6d8391;
case 7177112u:goto L6d8398;
case 7177117u:goto L6d839d;
case 7177126u:goto L6d83a6;
case 7177138u:goto L6d83b2;
case 7177150u:goto L6d83be;
case 7177155u:goto L6d83c3;
case 7177215u:goto L6d83ff;
case 7177222u:goto L6d8406;
case 7177231u:goto L6d840f;
case 7177247u:goto L6d841f;
case 7177297u:goto L6d8451;
case 7177311u:goto L6d845f;
case 7177336u:goto L6d8478;
case 7177368u:goto L6d8498;
case 7177394u:goto L6d84b2;
case 7177420u:goto L6d84cc;
case 7177449u:goto L6d84e9;
case 7177475u:goto L6d8503;
case 7177501u:goto L6d851d;
case 7177508u:goto L6d8524;
case 7177520u:goto L6d8530;
case 7177529u:goto L6d8539;
case 7177541u:goto L6d8545;
case 7177553u:goto L6d8551;
case 7177562u:goto L6d855a;
case 7177572u:goto L6d8564;
case 7177585u:goto L6d8571;
case 7177599u:goto L6d857f;
case 7177624u:goto L6d8598;
case 7177656u:goto L6d85b8;
case 7177682u:goto L6d85d2;
case 7177711u:goto L6d85ef;
case 7177740u:goto L6d860c;
case 7177763u:goto L6d8623;
case 7177789u:goto L6d863d;
case 7177796u:goto L6d8644;
case 7177808u:goto L6d8650;
case 7177820u:goto L6d865c;
case 7177832u:goto L6d8668;
case 7177844u:goto L6d8674;
case 7177853u:goto L6d867d;
case 7177857u:goto L6d8681;
case 7177863u:goto L6d8687;
case 7177910u:goto L6d86b6;
case 7177918u:goto L6d86be;
case 7178033u:goto L6d8731;
case 7178041u:goto L6d8739;
case 7178077u:goto L6d875d;
case 7178089u:goto L6d8769;
case 7178094u:goto L6d876e;
case 7178105u:goto L6d8779;
case 7178113u:goto L6d8781;
case 7178130u:goto L6d8792;
case 7178151u:goto L6d87a7;
case 7178177u:goto L6d87c1;
case 7178203u:goto L6d87db;
case 7178214u:goto L6d87e6;
case 7178232u:goto L6d87f8;
case 7178241u:goto L6d8801;
case 7178253u:goto L6d880d;
case 7178265u:goto L6d8819;
case 7178277u:goto L6d8825;
case 7178282u:goto L6d882a;
case 7178289u:goto L6d8831;
case 7178306u:goto L6d8842;
case 7178327u:goto L6d8857;
case 7178353u:goto L6d8871;
case 7178379u:goto L6d888b;
case 7178395u:goto L6d889b;
case 7178405u:goto L6d88a5;
case 7178414u:goto L6d88ae;
case 7178431u:goto L6d88bf;
case 7178452u:goto L6d88d4;
case 7178478u:goto L6d88ee;
case 7178504u:goto L6d8908;
case 7178520u:goto L6d8918;
case 7178524u:goto L6d891c;
case 7178528u:goto L6d8920;
case 7178567u:goto L6d8947;
case 7178571u:goto L6d894b;
case 7178642u:goto L6d8992;
case 7178646u:goto L6d8996;
case 7178670u:goto L6d89ae;
case 7178685u:goto L6d89bd;
case 7178689u:goto L6d89c1;
case 7178703u:goto L6d89cf;
case 7178712u:goto L6d89d8;
case 7178715u:goto L6d89db;
case 7178747u:goto L6d89fb;
default:goto out_flags;}
L6d8120:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7176480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7176486u);r4=p;}
{u32 x=7894723u,p=r4-4;ST(u32,4,p,x,7176488u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7176493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7176499u);r4=p;}
{u32 x=r4,y=(296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7176506u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(288u+r4),r0,7176513u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7176520u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7176521u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7176522u);r4=p;}
r0=LD(u32,4,(8474856u),7176523u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7176530u);r4=p;}
r0=(312u+r4);
ST(u32,4,(0u+X->fs),r0,7176538u);
r6=LD(u32,4,(8u+r5),7176544u);
r3=r1;
r1=(28u+r4);
r0=(440u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7176559u);r4=p;}
ST(u32,4,(24u+r4),r6,7176560u);
ST(u32,4,(40u+r4),r0,7176564u);
{u32 t=LD(u32,4,(7963036u),7176568u),p=r4-4;ST(u32,4,p,7176574u,7176568u);r4=p;pc=t;goto out;}
L6d817e:steps+=3;
ST(u32,4,(320u+r4),0u,7176574u);
{u32 x=LD(u8,1,(237u+r3),7176585u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d89c1;
L6d8196:steps+=2;
{u32 x=LD(u8,1,(288u+r3),7176598u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d89c1;
L6d81a3:steps+=2;
{u32 x=LD(u32,4,(332u+r3),7176611u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d8214;
L6d81ac:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7176620u);r4=p;}
r1=(280u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7176637u,7176632u);r4=p;pc=t;goto out;}
L6d81bd:steps+=4;
{u32 x=8158708u,p=r4-4;ST(u32,4,p,x,7176637u);r4=p;}
r1=(252u+r4);
ST(u8,1,(324u+r4),1u,7176649u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7176662u,7176657u);r4=p;pc=t;goto out;}
L6d81d6:steps+=9;
r0=(276u+r4);
ST(u8,1,(320u+r4),2u,7176669u);
r2=LD(u32,4,(0u+r3),7176677u);
r2=LD(u32,4,(8u+r2),7176679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7176682u);r4=p;}
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7176690u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7176695u,7176693u);r4=p;pc=t;goto out;}
L6d81f7:steps+=2;
r1=(248u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7176707u,7176702u);r4=p;pc=t;goto out;}
L6d8203:steps+=2;
r1=(276u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7176719u,7176714u);r4=p;pc=t;goto out;}
L6d820f:steps+=1;
goto L6d89cf;
L6d8214:steps+=7;
r0=LD(u32,4,(120u+r3),7176724u);
r1=LD(u32,4,(8u+r0),7176727u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),7176730u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(12u+r5),7176733u);
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6d828f;
L6d8227:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7176743u);r4=p;}
r1=(280u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7176760u,7176755u);r4=p;pc=t;goto out;}
L6d8238:steps+=4;
{u32 x=8158748u,p=r4-4;ST(u32,4,p,x,7176760u);r4=p;}
r1=(252u+r4);
ST(u8,1,(324u+r4),3u,7176772u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7176785u,7176780u);r4=p;pc=t;goto out;}
L6d8251:steps+=9;
r0=(276u+r4);
ST(u8,1,(320u+r4),4u,7176792u);
r2=LD(u32,4,(0u+r3),7176800u);
r2=LD(u32,4,(8u+r2),7176802u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7176805u);r4=p;}
r1=(252u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7176813u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7176818u,7176816u);r4=p;pc=t;goto out;}
L6d8272:steps+=2;
r1=(248u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7176830u,7176825u);r4=p;pc=t;goto out;}
L6d827e:steps+=2;
r1=(276u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7176842u,7176837u);r4=p;pc=t;goto out;}
L6d828a:steps+=1;
goto L6d89cf;
L6d828f:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7176847u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7176853u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7176854u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(28u+r4),58u,7176857u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,7176867u,7176862u);r4=p;pc=t;goto out;}
L6d82a3:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,7176870u);
if(zf)goto L6d876e;
L6d82b0:steps+=5;
r2=LD(u32,4,(20u+r4),7176880u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7176884u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(252u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,7176899u,7176894u);r4=p;pc=t;goto out;}
L6d82c3:steps+=7;
r1=LD(u32,4,(24u+r4),7176899u);
r2=LD(u32,4,(20u+r4),7176903u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7176907u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(280u+r4);
ST(u8,1,(324u+r4),5u,7176919u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,7176932u,7176927u);r4=p;pc=t;goto out;}
L6d82e4:steps+=6;
r1=(248u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7176939u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7176940u);r4=p;}
r1=(84u+r4);
ST(u8,1,(328u+r4),6u,7176945u);
{u32 t=7148352u,p=r4-4;ST(u32,4,p,7176958u,7176953u);r4=p;pc=t;goto out;}
L6d82fe:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d83c3;
L6d8306:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7176966u);r4=p;}
r1=(48u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7176980u,7176975u);r4=p;pc=t;goto out;}
L6d8314:steps+=5;
r2=(248u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7176987u);r4=p;}
r1=(224u+r4);
ST(u8,1,(324u+r4),7u,7176995u);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7177008u,7177003u);r4=p;pc=t;goto out;}
L6d8330:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7177008u);r4=p;}
r7=8158804u;
r6=(196u+r4);
ST(u8,1,(324u+r4),8u,7177021u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7177034u,7177029u);r4=p;pc=t;goto out;}
L6d834a:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7177037u);r4=p;}
r7=8103680u;
r6=(80u+r4);
ST(u8,1,(324u+r4),9u,7177047u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7177060u,7177055u);r4=p;pc=t;goto out;}
L6d8364:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(320u+r4),10u,7177063u);
r2=LD(u32,4,(0u+r3),7177071u);
r2=LD(u32,4,(8u+r2),7177073u);
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7177080u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7177081u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7177086u,7177084u);r4=p;pc=t;goto out;}
L6d837e:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7177093u,7177088u);r4=p;pc=t;goto out;}
L6d8385:steps+=2;
r1=(192u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7177105u,7177100u);r4=p;pc=t;goto out;}
L6d8391:steps+=1;
r1=(220u+r4);
L6d8398:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7177117u,7177112u);r4=p;pc=t;goto out;}
L6d839d:steps+=2;
r1=(44u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7177126u,7177121u);r4=p;pc=t;goto out;}
L6d83a6:steps+=2;
r1=(276u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7177138u,7177133u);r4=p;pc=t;goto out;}
L6d83b2:steps+=2;
r1=(248u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7177150u,7177145u);r4=p;pc=t;goto out;}
L6d83be:steps+=1;
goto L6d89cf;
L6d83c3:steps+=16;
r0=LD(u32,4,(120u+r3),7177155u);
r0=LD(u32,4,(8u+r0),7177158u);
r1=LD(u32,4,(76u+r4),7177161u);
r2=LD(u32,4,(80u+r4),7177165u);
ST(u32,4,(0u+r0),r1,7177169u);
r1=LD(u32,4,(84u+r4),7177171u);
ST(u32,4,(4u+r0),r2,7177175u);
r2=LD(u32,4,(88u+r4),7177178u);
ST(u32,4,(8u+r0),r1,7177182u);
ST(u32,4,(12u+r0),r2,7177185u);
r0=LD(u32,4,(120u+r3),7177188u);
r1=16u;
{u32 x=LD(u32,4,(8u+r0),7177196u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7177196u);}
{u32 x=LD(u32,4,(300u+r4),7177199u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(280u+r4),7177206u);
if(!cf)goto L6d8406;
L6d83ff:steps+=1;
r0=(280u+r4);
L6d8406:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7177222u);r4=p;}
r0=LD(u32,4,(120u+r3),7177223u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7177231u,7177226u);r4=p;pc=t;goto out;}
L6d840f:steps+=4;
r6=LD(u32,4,(120u+r3),7177231u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=4294967294u;
{u32 t=7273184u,p=r4-4;ST(u32,4,p,7177247u,7177242u);r4=p;pc=t;goto out;}
L6d841f:steps+=14;
r1=LD(u32,4,(120u+r3),7177247u);
r0=LD(u32,4,(8u+r1),7177250u);
r6=LD(u32,4,(4294967284u+r0),7177253u);
r2=LD(u32,4,(4294967280u+r0),7177256u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r6,7177262u);
r6=LD(u32,4,(8u+r0),7177266u);
r0=LD(u32,4,(12u+r0),7177269u);
{u32 x=LD(u32,4,(8u+r1),7177272u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,7177272u);}
{u32 x=r2,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,7177279u);
ST(u32,4,(52u+r4),r6,7177283u);
ST(u32,4,(56u+r4),r0,7177287u);
if(zf)goto L6d855a;
L6d8451:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7177297u);r4=p;}
r1=(48u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7177311u,7177306u);r4=p;pc=t;goto out;}
L6d845f:steps+=5;
r1=(248u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7177318u);r4=p;}
r1=(112u+r4);
ST(u8,1,(324u+r4),11u,7177323u);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7177336u,7177331u);r4=p;pc=t;goto out;}
L6d8478:steps+=6;
ST(u32,4,(24u+r4),r0,7177336u);
r2=(276u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7177347u);r4=p;}
r1=(140u+r4);
ST(u8,1,(324u+r4),12u,7177355u);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7177368u,7177363u);r4=p;pc=t;goto out;}
L6d8498:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7177368u);r4=p;}
r7=8158836u;
r6=(168u+r4);
ST(u8,1,(324u+r4),13u,7177381u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7177394u,7177389u);r4=p;pc=t;goto out;}
L6d84b2:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7177397u);r4=p;}
r7=8158828u;
r6=(80u+r4);
ST(u8,1,(324u+r4),14u,7177407u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7177420u,7177415u);r4=p;pc=t;goto out;}
L6d84cc:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(24u+r4),7177423u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7177427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7177428u);r4=p;}
r6=(200u+r4);
ST(u8,1,(328u+r4),15u,7177436u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7177449u,7177444u);r4=p;pc=t;goto out;}
L6d84e9:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7177449u);r4=p;}
r7=8103680u;
r6=(232u+r4);
ST(u8,1,(332u+r4),16u,7177462u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7177475u,7177470u);r4=p;pc=t;goto out;}
L6d8503:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(320u+r4),17u,7177478u);
r2=LD(u32,4,(0u+r3),7177486u);
r2=LD(u32,4,(8u+r2),7177488u);
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7177495u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7177496u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7177501u,7177499u);r4=p;pc=t;goto out;}
L6d851d:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7177508u,7177503u);r4=p;pc=t;goto out;}
L6d8524:steps+=2;
r1=(192u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7177520u,7177515u);r4=p;pc=t;goto out;}
L6d8530:steps+=2;
r1=(76u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7177529u,7177524u);r4=p;pc=t;goto out;}
L6d8539:steps+=2;
r1=(164u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7177541u,7177536u);r4=p;pc=t;goto out;}
L6d8545:steps+=2;
r1=(136u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7177553u,7177548u);r4=p;pc=t;goto out;}
L6d8551:steps+=2;
r1=(108u+r4);
{if(steps>=X->end){pc=7177112u;goto out_flags;}goto L6d8398;}
L6d855a:steps+=2;
{u32 x=LD(u8,1,(6u+r6),7177562u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d867d;
L6d8564:steps+=3;
r0=LD(u32,4,(12u+r6),7177572u);
{u32 x=LD(u32,4,(68u+r0),7177575u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d867d;
L6d8571:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7177585u);r4=p;}
r1=(48u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7177599u,7177594u);r4=p;pc=t;goto out;}
L6d857f:steps+=5;
r1=(248u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7177606u);r4=p;}
r1=(80u+r4);
ST(u8,1,(324u+r4),18u,7177611u);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7177624u,7177619u);r4=p;pc=t;goto out;}
L6d8598:steps+=6;
ST(u32,4,(24u+r4),r0,7177624u);
r2=(276u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7177635u);r4=p;}
r1=(196u+r4);
ST(u8,1,(324u+r4),19u,7177643u);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7177656u,7177651u);r4=p;pc=t;goto out;}
L6d85b8:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7177656u);r4=p;}
r7=8158860u;
r6=(224u+r4);
ST(u8,1,(324u+r4),20u,7177669u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7177682u,7177677u);r4=p;pc=t;goto out;}
L6d85d2:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7177685u);r4=p;}
r7=8158828u;
r6=(168u+r4);
ST(u8,1,(324u+r4),21u,7177698u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7177711u,7177706u);r4=p;pc=t;goto out;}
L6d85ef:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(24u+r4),7177714u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7177718u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7177719u);r4=p;}
r6=(144u+r4);
ST(u8,1,(328u+r4),22u,7177727u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7177740u,7177735u);r4=p;pc=t;goto out;}
L6d860c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7177740u);r4=p;}
r7=8103680u;
r6=(120u+r4);
ST(u8,1,(332u+r4),23u,7177750u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7177763u,7177758u);r4=p;pc=t;goto out;}
L6d8623:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(320u+r4),24u,7177766u);
r2=LD(u32,4,(0u+r3),7177774u);
r2=LD(u32,4,(8u+r2),7177776u);
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7177783u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7177784u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7177789u,7177787u);r4=p;pc=t;goto out;}
L6d863d:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7177796u,7177791u);r4=p;pc=t;goto out;}
L6d8644:steps+=2;
r1=(136u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7177808u,7177803u);r4=p;pc=t;goto out;}
L6d8650:steps+=2;
r1=(164u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7177820u,7177815u);r4=p;pc=t;goto out;}
L6d865c:steps+=2;
r1=(220u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7177832u,7177827u);r4=p;pc=t;goto out;}
L6d8668:steps+=2;
r1=(192u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7177844u,7177839u);r4=p;pc=t;goto out;}
L6d8674:steps+=2;
r1=(76u+r4);
{if(steps>=X->end){pc=7177112u;goto out_flags;}goto L6d8398;}
L6d867d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6d86be;
L6d8681:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r7,7177859u);
L6d8687:steps+=16;
r0=LD(u32,4,(120u+r3),7177863u);
r1=LD(u32,4,(8u+r0),7177866u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(4294967280u+r1),7177871u);
r0=(4294967280u+r1);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r6,7177880u);
r6=LD(u32,4,(4u+r0),7177882u);
ST(u32,4,(4u+r1),r6,7177885u);
r6=LD(u32,4,(8u+r0),7177888u);
ST(u32,4,(8u+r1),r6,7177891u);
r0=LD(u32,4,(12u+r0),7177894u);
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(20u+r4),7177900u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7177900u);}
ST(u32,4,(12u+r1),r0,7177905u);
if(!zf){if(steps>=X->end){pc=7177863u;goto out_flags;}goto L6d8687;}
L6d86b6:steps+=2;
r6=LD(u32,4,(52u+r4),7177910u);
r2=LD(u32,4,(44u+r4),7177914u);
L6d86be:steps+=39;
r0=LD(u32,4,(120u+r3),7177918u);
r0=LD(u32,4,(8u+r0),7177921u);
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,7177931u);
r2=LD(u32,4,(48u+r4),7177933u);
ST(u32,4,(4u+r0),r2,7177937u);
r2=LD(u32,4,(56u+r4),7177940u);
ST(u32,4,(8u+r0),r6,7177944u);
ST(u32,4,(12u+r0),r2,7177947u);
r0=LD(u32,4,(120u+r3),7177950u);
r2=16u;
{u32 x=LD(u32,4,(8u+r0),7177958u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7177958u);}
r0=LD(u32,4,(120u+r3),7177961u);
r0=LD(u32,4,(8u+r0),7177964u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(76u+r4),7177969u);
ST(u32,4,(0u+r0),r1,7177973u);
r1=LD(u32,4,(80u+r4),7177975u);
ST(u32,4,(4u+r0),r1,7177979u);
r1=LD(u32,4,(84u+r4),7177982u);
ST(u32,4,(8u+r0),r1,7177986u);
r1=LD(u32,4,(88u+r4),7177989u);
ST(u32,4,(12u+r0),r1,7177993u);
r0=LD(u32,4,(120u+r3),7177996u);
{u32 x=LD(u32,4,(8u+r0),7177999u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7177999u);}
r0=LD(u32,4,(120u+r3),7178002u);
r6=LD(u32,4,(8u+r0),7178005u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),7178008u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u8,1,(16u+r5),7178016u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(1u+r7);
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7178025u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7178026u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7178027u);r4=p;}
{u32 t=7148096u,p=r4-4;ST(u32,4,p,7178033u,7178028u);r4=p;pc=t;goto out;}
L6d8731:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7177126u;goto out_flags;}goto L6d83a6;}
L6d8739:steps+=9;
r0=LD(u32,4,(120u+r3),7178041u);
r1=LD(u32,4,(8u+r0),7178044u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),7178047u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(2u+r1+(r7<<0));
r1=(276u+r4);
ST(u32,4,(332u+r3),r2,7178066u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7178077u,7178072u);r4=p;pc=t;goto out;}
L6d875d:steps+=2;
r1=(248u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7178089u,7178084u);r4=p;pc=t;goto out;}
L6d8769:steps+=1;
goto L6d89ae;
L6d876e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7178094u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7178095u);r4=p;}
r1=(52u+r4);
{u32 t=7148352u,p=r4-4;ST(u32,4,p,7178105u,7178100u);r4=p;pc=t;goto out;}
L6d8779:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d882a;
L6d8781:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7178113u);r4=p;}
r1=(252u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7178130u,7178125u);r4=p;pc=t;goto out;}
L6d8792:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7178130u);r4=p;}
r1=(168u+r4);
ST(u8,1,(324u+r4),25u,7178138u);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7178151u,7178146u);r4=p;pc=t;goto out;}
L6d87a7:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7178151u);r4=p;}
r7=8158900u;
r6=(140u+r4);
ST(u8,1,(324u+r4),26u,7178164u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7178177u,7178172u);r4=p;pc=t;goto out;}
L6d87c1:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7178180u);r4=p;}
r7=8103680u;
r6=(112u+r4);
ST(u8,1,(324u+r4),27u,7178190u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7178203u,7178198u);r4=p;pc=t;goto out;}
L6d87db:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(320u+r4),28u,7178206u);
L6d87e6:steps+=7;
r2=LD(u32,4,(0u+r3),7178214u);
r2=LD(u32,4,(8u+r2),7178216u);
r1=(248u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7178226u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7178227u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7178232u,7178230u);r4=p;pc=t;goto out;}
L6d87f8:steps+=2;
r1=(108u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7178241u,7178236u);r4=p;pc=t;goto out;}
L6d8801:steps+=2;
r1=(136u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7178253u,7178248u);r4=p;pc=t;goto out;}
L6d880d:steps+=2;
r1=(164u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7178265u,7178260u);r4=p;pc=t;goto out;}
L6d8819:steps+=2;
r1=(248u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7178277u,7178272u);r4=p;pc=t;goto out;}
L6d8825:steps+=1;
goto L6d89cf;
L6d882a:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7178282u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d889b;
L6d8831:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7178289u);r4=p;}
r1=(252u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7178306u,7178301u);r4=p;pc=t;goto out;}
L6d8842:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7178306u);r4=p;}
r1=(168u+r4);
ST(u8,1,(324u+r4),29u,7178314u);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7178327u,7178322u);r4=p;pc=t;goto out;}
L6d8857:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7178327u);r4=p;}
r7=8158900u;
r6=(140u+r4);
ST(u8,1,(324u+r4),30u,7178340u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7178353u,7178348u);r4=p;pc=t;goto out;}
L6d8871:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7178356u);r4=p;}
r7=8103680u;
r6=(112u+r4);
ST(u8,1,(324u+r4),31u,7178366u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7178379u,7178374u);r4=p;pc=t;goto out;}
L6d888b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(320u+r4),32u,7178382u);
{if(steps>=X->end){pc=7178214u;goto out_flags;}goto L6d87e6;}
L6d889b:steps+=3;
r1=LD(u32,4,(52u+r4),7178395u);
{u32 x=LD(u8,1,(6u+r1),7178399u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d8918;
L6d88a5:steps+=3;
r0=LD(u32,4,(12u+r1),7178405u);
{u32 x=LD(u32,4,(68u+r0),7178408u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d8918;
L6d88ae:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7178414u);r4=p;}
r1=(252u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7178431u,7178426u);r4=p;pc=t;goto out;}
L6d88bf:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7178431u);r4=p;}
r1=(168u+r4);
ST(u8,1,(324u+r4),33u,7178439u);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7178452u,7178447u);r4=p;pc=t;goto out;}
L6d88d4:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7178452u);r4=p;}
r7=8158928u;
r6=(140u+r4);
ST(u8,1,(324u+r4),34u,7178465u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7178478u,7178473u);r4=p;pc=t;goto out;}
L6d88ee:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7178481u);r4=p;}
r7=8103680u;
r6=(112u+r4);
ST(u8,1,(324u+r4),35u,7178491u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7178504u,7178499u);r4=p;pc=t;goto out;}
L6d8908:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(320u+r4),36u,7178507u);
{if(steps>=X->end){pc=7178214u;goto out_flags;}goto L6d87e6;}
L6d8918:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6d894b;
L6d891c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r7;
L6d8920:steps+=14;
r0=LD(u32,4,(120u+r3),7178528u);
r0=LD(u32,4,(8u+r0),7178531u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(4294967280u+r0),7178536u);
ST(u32,4,(0u+r0),r2,7178539u);
r2=LD(u32,4,(4294967284u+r0),7178541u);
ST(u32,4,(4u+r0),r2,7178544u);
r2=LD(u32,4,(4294967288u+r0),7178547u);
ST(u32,4,(8u+r0),r2,7178550u);
r2=LD(u32,4,(4294967292u+r0),7178553u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r0),r2,7178562u);
if(!zf){if(steps>=X->end){pc=7178528u;goto out_flags;}goto L6d8920;}
L6d8947:steps+=1;
r1=LD(u32,4,(52u+r4),7178567u);
L6d894b:steps+=25;
r0=LD(u32,4,(120u+r3),7178571u);
r0=LD(u32,4,(8u+r0),7178574u);
r2=r7;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),7178584u);
ST(u32,4,(0u+r0),r2,7178588u);
r2=LD(u32,4,(48u+r4),7178590u);
ST(u32,4,(4u+r0),r2,7178594u);
ST(u32,4,(8u+r0),r1,7178597u);
r1=LD(u32,4,(56u+r4),7178600u);
ST(u32,4,(12u+r0),r1,7178604u);
r0=LD(u32,4,(120u+r3),7178607u);
{u32 x=LD(u32,4,(8u+r0),7178610u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7178610u);}
r0=LD(u32,4,(120u+r3),7178614u);
r6=LD(u32,4,(8u+r0),7178617u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),7178620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u8,1,(16u+r5),7178628u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7178634u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7178635u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7178636u);r4=p;}
{u32 t=7148096u,p=r4-4;ST(u32,4,p,7178642u,7178637u);r4=p;pc=t;goto out;}
L6d8992:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d89cf;
L6d8996:steps+=7;
r0=LD(u32,4,(120u+r3),7178646u);
r1=LD(u32,4,(8u+r0),7178649u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),7178652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(1u+r1+(r7<<0));
ST(u32,4,(332u+r3),r2,7178664u);
L6d89ae:steps+=3;
r3=LD(u32,4,(332u+r3),7178670u);
r6=(28u+r4);
{u32 t=7332816u,p=r4-4;ST(u32,4,p,7178685u,7178680u);r4=p;pc=t;goto out;}
L6d89bd:steps+=2;
r0=r3;
goto L6d89db;
L6d89c1:steps+=4;
r0=LD(u32,4,(120u+r3),7178689u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(12u+r5),7178695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7178703u,7178698u);r4=p;pc=t;goto out;}
L6d89cf:steps+=2;
r6=(28u+r4);
{u32 t=7332816u,p=r4-4;ST(u32,4,p,7178712u,7178707u);r4=p;pc=t;goto out;}
L6d89d8:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6d89db:steps+=9;
r1=LD(u32,4,(312u+r4),7178715u);
ST(u32,4,(0u+X->fs),r1,7178722u);
{u32 x=LD(u32,4,r4,7178729u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7178730u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7178731u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7178732u);r4+=4;r3=x;}
r1=LD(u32,4,(288u+r4),7178733u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7178747u,7178742u);r4=p;pc=t;goto out;}
L6d89fb:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7178749u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7178750u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d8a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7178768u:goto L6d8a10;
case 7178775u:goto L6d8a17;
case 7178790u:goto L6d8a26;
case 7178802u:goto L6d8a32;
case 7178807u:goto L6d8a37;
case 7178811u:goto L6d8a3b;
case 7178817u:goto L6d8a41;
case 7178822u:goto L6d8a46;
case 7178828u:goto L6d8a4c;
default:goto out_flags;}
L6d8a10:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(120u+r1),7178770u);
if(((sf^of)|zf))goto L6d8a32;
L6d8a17:steps+=5;
r2=LD(u32,4,(12u+r1),7178775u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),7178785u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d8a37;
L6d8a26:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7178801u);r4+=4;goto out;}
L6d8a32:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7178807u,7178802u);r4=p;pc=t;goto out;}
L6d8a37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7178790u;goto out_flags;}goto L6d8a26;}
L6d8a3b:steps+=3;
r1=LD(u32,4,(0u+r0),7178811u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7178790u;goto out_flags;}goto L6d8a26;}
L6d8a41:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d8a4c;
L6d8a46:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7178822u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7178790u;goto out_flags;}goto L6d8a26;}
L6d8a4c:steps+=6;
r0=1u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7178842u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d8a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7178864u:goto L6d8a70;
default:goto out_flags;}
L6d8a70:steps+=2;
r1=LD(u32,4,(120u+r1),7178864u);
{pc=7271888u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d8a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7178880u:goto L6d8a80;
case 7178898u:goto L6d8a92;
case 7178902u:goto L6d8a96;
case 7178907u:goto L6d8a9b;
case 7178916u:goto L6d8aa4;
case 7178920u:goto L6d8aa8;
case 7178928u:goto L6d8ab0;
default:goto out_flags;}
L6d8a80:steps+=7;
r1=LD(u32,4,(120u+r0),7178880u);
r0=LD(u32,4,(12u+r1),7178883u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7178892u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7178895u);r4=p;}
if(!cf)goto L6d8ab0;
L6d8a92:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d8ab0;
L6d8a96:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7178902u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d8aa8;
L6d8a9b:steps+=2;
r7=(8u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7178916u,7178911u);r4=p;pc=t;goto out;}
L6d8aa4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d8ab0;
L6d8aa8:steps+=4;
r0=LD(u32,4,(8u+r0),7178920u);
{u32 x=LD(u32,4,r4,7178923u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7178927u);r4+=4;goto out;}
L6d8ab0:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7178930u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7178934u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d8ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7178944u:goto L6d8ac0;
case 7178954u:goto L6d8aca;
case 7178967u:goto L6d8ad7;
case 7178977u:goto L6d8ae1;
default:goto out_flags;}
L6d8ac0:steps+=3;
r0=LD(u32,4,(332u+r6),7178944u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d8ae1;
L6d8aca:steps+=4;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r6),7178959u);
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7178967u,7178962u);r4=p;pc=t;goto out;}
L6d8ad7:steps+=1;
ST(u32,4,(332u+r6),0u,7178967u);
L6d8ae1:steps+=1;
{pc=LD(u32,4,r4,7178977u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d8af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7178992u:goto L6d8af0;
default:goto out_flags;}
L6d8af0:steps+=2;
ST(u32,4,(332u+r0),0u,7178992u);
{pc=LD(u32,4,r4,7179002u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d8b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7179008u:goto L6d8b00;
case 7179022u:goto L6d8b0e;
case 7179026u:goto L6d8b12;
case 7179030u:goto L6d8b16;
default:goto out_flags;}
L6d8b00:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7179011u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7179012u);r4=p;}
r1=(8u+r4);
{u32 t=7148352u,p=r4-4;ST(u32,4,p,7179022u,7179017u);r4=p;pc=t;goto out;}
L6d8b0e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d8b16;
L6d8b12:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7179029u);r4+=4;goto out;}
L6d8b16:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r4),7179032u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7179042u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d8b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7179056u:goto L6d8b30;
case 7179098u:goto L6d8b5a;
case 7179109u:goto L6d8b65;
case 7179117u:goto L6d8b6d;
case 7179125u:goto L6d8b75;
case 7179133u:goto L6d8b7d;
case 7179141u:goto L6d8b85;
case 7179149u:goto L6d8b8d;
case 7179157u:goto L6d8b95;
case 7179175u:goto L6d8ba7;
case 7179201u:goto L6d8bc1;
case 7179212u:goto L6d8bcc;
case 7179226u:goto L6d8bda;
case 7179236u:goto L6d8be4;
case 7179249u:goto L6d8bf1;
case 7179261u:goto L6d8bfd;
case 7179273u:goto L6d8c09;
case 7179283u:goto L6d8c13;
case 7179305u:goto L6d8c29;
case 7179317u:goto L6d8c35;
case 7179329u:goto L6d8c41;
case 7179341u:goto L6d8c4d;
case 7179364u:goto L6d8c64;
case 7179378u:goto L6d8c72;
case 7179392u:goto L6d8c80;
case 7179406u:goto L6d8c8e;
case 7179410u:goto L6d8c92;
case 7179418u:goto L6d8c9a;
case 7179440u:goto L6d8cb0;
case 7179450u:goto L6d8cba;
case 7179469u:goto L6d8ccd;
case 7179481u:goto L6d8cd9;
case 7179493u:goto L6d8ce5;
case 7179503u:goto L6d8cef;
case 7179517u:goto L6d8cfd;
case 7179529u:goto L6d8d09;
case 7179541u:goto L6d8d15;
case 7179551u:goto L6d8d1f;
case 7179586u:goto L6d8d42;
case 7179598u:goto L6d8d4e;
case 7179610u:goto L6d8d5a;
case 7179622u:goto L6d8d66;
case 7179630u:goto L6d8d6e;
case 7179648u:goto L6d8d80;
case 7179679u:goto L6d8d9f;
case 7179691u:goto L6d8dab;
case 7179703u:goto L6d8db7;
case 7179713u:goto L6d8dc1;
case 7179736u:goto L6d8dd8;
case 7179748u:goto L6d8de4;
case 7179760u:goto L6d8df0;
case 7179770u:goto L6d8dfa;
case 7179780u:goto L6d8e04;
case 7179792u:goto L6d8e10;
case 7179804u:goto L6d8e1c;
case 7179814u:goto L6d8e26;
case 7179833u:goto L6d8e39;
case 7179856u:goto L6d8e50;
case 7179865u:goto L6d8e59;
case 7179877u:goto L6d8e65;
case 7179889u:goto L6d8e71;
case 7179899u:goto L6d8e7b;
case 7179922u:goto L6d8e92;
case 7179934u:goto L6d8e9e;
case 7179946u:goto L6d8eaa;
case 7179956u:goto L6d8eb4;
case 7179966u:goto L6d8ebe;
case 7179978u:goto L6d8eca;
case 7179990u:goto L6d8ed6;
case 7180000u:goto L6d8ee0;
case 7180025u:goto L6d8ef9;
case 7180037u:goto L6d8f05;
case 7180049u:goto L6d8f11;
case 7180059u:goto L6d8f1b;
case 7180069u:goto L6d8f25;
case 7180081u:goto L6d8f31;
case 7180093u:goto L6d8f3d;
case 7180103u:goto L6d8f47;
case 7180123u:goto L6d8f5b;
case 7180137u:goto L6d8f69;
case 7180149u:goto L6d8f75;
case 7180161u:goto L6d8f81;
case 7180171u:goto L6d8f8b;
case 7180184u:goto L6d8f98;
case 7180196u:goto L6d8fa4;
case 7180208u:goto L6d8fb0;
case 7180218u:goto L6d8fba;
case 7180239u:goto L6d8fcf;
case 7180251u:goto L6d8fdb;
case 7180258u:goto L6d8fe2;
case 7180269u:goto L6d8fed;
case 7180288u:goto L6d9000;
case 7180293u:goto L6d9005;
case 7180296u:goto L6d9008;
case 7180307u:goto L6d9013;
case 7180320u:goto L6d9020;
case 7180347u:goto L6d903b;
case 7180354u:goto L6d9042;
case 7180358u:goto L6d9046;
case 7180365u:goto L6d904d;
case 7180372u:goto L6d9054;
case 7180377u:goto L6d9059;
case 7180381u:goto L6d905d;
case 7180384u:goto L6d9060;
case 7180394u:goto L6d906a;
case 7180404u:goto L6d9074;
case 7180414u:goto L6d907e;
default:goto out_flags;}
L6d8b30:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7179056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7179065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179066u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179067u);r4=p;}
r3=r1;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,7179070u);r4=p;}
r7=(728u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179078u);r4=p;}
ST(u32,4,(28u+r4),r3,7179079u);
ST(u32,4,(760u+r3),4294967295u,7179083u);
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179098u,7179093u);r4=p;pc=t;goto out;}
L6d8b5a:steps+=3;
{u32 x=176u,p=r4-4;ST(u32,4,p,x,7179098u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179103u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179109u,7179104u);r4=p;pc=t;goto out;}
L6d8b65:steps+=3;
{u32 x=23u,p=r4-4;ST(u32,4,p,x,7179109u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179111u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179117u,7179112u);r4=p;pc=t;goto out;}
L6d8b6d:steps+=3;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,7179117u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179119u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179125u,7179120u);r4=p;pc=t;goto out;}
L6d8b75:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7179125u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179127u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179133u,7179128u);r4=p;pc=t;goto out;}
L6d8b7d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7179133u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179135u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179141u,7179136u);r4=p;pc=t;goto out;}
L6d8b85:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7179141u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179143u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179149u,7179144u);r4=p;pc=t;goto out;}
L6d8b8d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7179149u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179151u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179157u,7179152u);r4=p;pc=t;goto out;}
L6d8b95:steps+=7;
r0=LD(u32,4,(120u+r3),7179157u);
r6=LD(u32,4,(16u+r0),7179160u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7179163u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7275280u,p=r4-4;ST(u32,4,p,7179175u,7179170u);r4=p;pc=t;goto out;}
L6d8ba7:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(237u+r3),7179175u)))<<0)&255u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7179184u);r4=p;}
ST(u8,1,(19u+r4),((r0>>0)&255u),7179185u);
ST(u8,1,(237u+r3),0u,7179189u);
{u32 t=7159712u,p=r4-4;ST(u32,4,p,7179201u,7179196u);r4=p;pc=t;goto out;}
L6d8bc1:steps+=3;
{u32 x=4294957294u,p=r4-4;ST(u32,4,p,x,7179201u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7179206u);r4=p;}
{u32 t=7162208u,p=r4-4;ST(u32,4,p,7179212u,7179207u);r4=p;pc=t;goto out;}
L6d8bcc:steps+=5;
{u32 x=LD(u8,1,(12u+r5),7179212u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7179219u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179220u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179226u,7179221u);r4=p;pc=t;goto out;}
L6d8bda:steps+=2;
{u32 x=LD(u8,1,(12u+r5),7179226u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d8fba;
L6d8be4:steps+=5;
r2=LD(u32,4,(120u+r3),7179236u);
r6=LD(u32,4,(32u+r2),7179239u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179242u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179243u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179249u,7179244u);r4=p;pc=t;goto out;}
L6d8bf1:steps+=5;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7179254u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179255u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179261u,7179256u);r4=p;pc=t;goto out;}
L6d8bfd:steps+=5;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7179266u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179267u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179273u,7179268u);r4=p;pc=t;goto out;}
L6d8c09:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179276u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179277u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179283u,7179278u);r4=p;pc=t;goto out;}
L6d8c13:steps+=8;
r0=LD(u32,4,(120u+r3),7179283u);
r6=LD(u32,4,(8u+r0),7179286u);
{u32 x=r6,y=(LD(u32,4,(28u+r0),7179289u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179298u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179299u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179305u,7179300u);r4=p;pc=t;goto out;}
L6d8c29:steps+=5;
r2=r6;
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7179310u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179311u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179317u,7179312u);r4=p;pc=t;goto out;}
L6d8c35:steps+=5;
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7179322u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179323u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179329u,7179324u);r4=p;pc=t;goto out;}
L6d8c41:steps+=5;
r1=r6;
{u32 k=(24u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7179334u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179335u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179341u,7179336u);r4=p;pc=t;goto out;}
L6d8c4d:steps+=8;
r1=LD(u32,4,(120u+r3),7179341u);
r0=LD(u32,4,(12u+r1),7179344u);
{u32 x=r0,y=(LD(u32,4,(28u+r1),7179347u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7179353u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179354u);r4=p;}
ST(u32,4,(24u+r4),r0,7179355u);
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179364u,7179359u);r4=p;pc=t;goto out;}
L6d8c64:steps+=5;
r2=LD(u32,4,(16u+r4),7179364u);
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7179371u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179372u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179378u,7179373u);r4=p;pc=t;goto out;}
L6d8c72:steps+=5;
r0=LD(u32,4,(16u+r4),7179378u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7179385u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179386u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179392u,7179387u);r4=p;pc=t;goto out;}
L6d8c80:steps+=5;
r0=LD(u32,4,(16u+r4),7179392u);
{u32 k=(24u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7179399u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179400u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179406u,7179401u);r4=p;pc=t;goto out;}
L6d8c8e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6d8cba;
L6d8c92:steps+=1;
ST(u32,4,(16u+r4),0u,7179410u);
L6d8c9a:steps+=7;
r1=LD(u32,4,(120u+r3),7179418u);
r2=LD(u32,4,(28u+r1),7179421u);
r0=LD(u32,4,(16u+r4),7179424u);
r1=(16u+r2+(r0<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7179432u);r4=p;}
r1=r3;
{u32 t=7160576u,p=r4-4;ST(u32,4,p,7179440u,7179435u);r4=p;pc=t;goto out;}
L6d8cb0:steps+=3;
{u32 x=LD(u32,4,(16u+r4),7179440u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,7179440u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=7179418u;goto out_flags;}goto L6d8c9a;}
L6d8cba:steps+=7;
r0=LD(u32,4,(120u+r3),7179450u);
r6=LD(u32,4,(24u+r0),7179453u);
{u32 x=r6,y=(LD(u32,4,(28u+r0),7179456u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179462u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179463u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179469u,7179464u);r4=p;pc=t;goto out;}
L6d8ccd:steps+=5;
r2=r6;
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7179474u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179475u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179481u,7179476u);r4=p;pc=t;goto out;}
L6d8cd9:steps+=5;
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7179486u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179487u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179493u,7179488u);r4=p;pc=t;goto out;}
L6d8ce5:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179496u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179497u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179503u,7179498u);r4=p;pc=t;goto out;}
L6d8cef:steps+=5;
r1=LD(u32,4,(120u+r3),7179503u);
r6=LD(u16,2,(44u+r1),7179506u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179510u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179511u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179517u,7179512u);r4=p;pc=t;goto out;}
L6d8cfd:steps+=5;
r2=r6;
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7179522u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179523u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179529u,7179524u);r4=p;pc=t;goto out;}
L6d8d09:steps+=5;
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7179534u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179535u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179541u,7179536u);r4=p;pc=t;goto out;}
L6d8d15:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179544u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179545u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179551u,7179546u);r4=p;pc=t;goto out;}
L6d8d1f:steps+=13;
r0=LD(u32,4,(120u+r3),7179551u);
r1=LD(u32,4,(20u+r0),7179554u);
{u32 x=r1,y=(LD(u32,4,(40u+r0),7179557u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7179565u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7179565u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179580u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179586u,7179581u);r4=p;pc=t;goto out;}
L6d8d42:steps+=5;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7179591u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179592u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179598u,7179593u);r4=p;pc=t;goto out;}
L6d8d4e:steps+=5;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7179603u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179604u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179610u,7179605u);r4=p;pc=t;goto out;}
L6d8d5a:steps+=5;
r0=r6;
{u32 k=(24u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7179615u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179616u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179622u,7179617u);r4=p;pc=t;goto out;}
L6d8d66:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6d8f5b;
L6d8d6e:steps+=3;
ST(u32,4,(16u+r4),0u,7179630u);
ST(u32,4,(28u+r4),r6,7179638u);
r3=(0u+r3);
L6d8d80:steps+=10;
r0=LD(u32,4,(120u+r3),7179648u);
r1=LD(u32,4,(40u+r0),7179651u);
r2=LD(u32,4,(16u+r4),7179654u);
r6=LD(u32,4,(28u+r1+(r2<<0)),7179658u);
{u32 x=r6,y=(LD(u32,4,(28u+r0),7179662u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(28u+r1+(r2<<0));
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179672u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179673u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179679u,7179674u);r4=p;pc=t;goto out;}
L6d8d9f:steps+=5;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7179684u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179685u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179691u,7179686u);r4=p;pc=t;goto out;}
L6d8dab:steps+=5;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7179696u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179697u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179703u,7179698u);r4=p;pc=t;goto out;}
L6d8db7:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179706u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179707u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179713u,7179708u);r4=p;pc=t;goto out;}
L6d8dc1:steps+=8;
r2=LD(u32,4,(20u+r4),7179713u);
r0=LD(u32,4,(120u+r2),7179717u);
r6=LD(u32,4,(4u+r3),7179720u);
{u32 x=r6,y=(LD(u32,4,(28u+r0),7179723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179729u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179730u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179736u,7179731u);r4=p;pc=t;goto out;}
L6d8dd8:steps+=5;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7179741u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179742u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179748u,7179743u);r4=p;pc=t;goto out;}
L6d8de4:steps+=5;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7179753u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179754u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179760u,7179755u);r4=p;pc=t;goto out;}
L6d8df0:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179763u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179764u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179770u,7179765u);r4=p;pc=t;goto out;}
L6d8dfa:steps+=4;
r6=LD(u32,4,(8u+r3),7179770u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179773u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179774u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179780u,7179775u);r4=p;pc=t;goto out;}
L6d8e04:steps+=5;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7179785u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179786u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179792u,7179787u);r4=p;pc=t;goto out;}
L6d8e10:steps+=5;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7179797u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179798u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179804u,7179799u);r4=p;pc=t;goto out;}
L6d8e1c:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179807u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179808u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179814u,7179809u);r4=p;pc=t;goto out;}
L6d8e26:steps+=5;
r2=LD(u32,4,(0u+r3),7179814u);
r0=LD(u32,4,(4294967288u+r2),7179816u);
{u32 x=LD(u8,1,(6u+r0),7179819u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,7179823u);
if(!zf)goto L6d8f47;
L6d8e39:steps+=7;
r1=LD(u32,4,(12u+r0),7179833u);
r0=LD(u32,4,(48u+r1),7179836u);
r1=LD(u32,4,(12u+r1),7179839u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=17026u;
{u32 t=7276464u,p=r4-4;ST(u32,4,p,7179856u,7179851u);r4=p;pc=t;goto out;}
L6d8e50:steps+=4;
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179858u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179859u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179865u,7179860u);r4=p;pc=t;goto out;}
L6d8e59:steps+=5;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7179870u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179871u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179877u,7179872u);r4=p;pc=t;goto out;}
L6d8e65:steps+=5;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7179882u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179883u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179889u,7179884u);r4=p;pc=t;goto out;}
L6d8e71:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179892u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179893u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179899u,7179894u);r4=p;pc=t;goto out;}
L6d8e7b:steps+=8;
r2=LD(u32,4,(24u+r4),7179899u);
r0=LD(u32,4,(12u+r2),7179903u);
r6=LD(u32,4,(16u+r3),7179906u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),7179909u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179915u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179916u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179922u,7179917u);r4=p;pc=t;goto out;}
L6d8e92:steps+=5;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7179927u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179928u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179934u,7179929u);r4=p;pc=t;goto out;}
L6d8e9e:steps+=5;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7179939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179940u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179946u,7179941u);r4=p;pc=t;goto out;}
L6d8eaa:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179949u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179950u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179956u,7179951u);r4=p;pc=t;goto out;}
L6d8eb4:steps+=4;
r6=LD(u32,4,(20u+r3),7179956u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179959u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179960u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179966u,7179961u);r4=p;pc=t;goto out;}
L6d8ebe:steps+=5;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7179971u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179972u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179978u,7179973u);r4=p;pc=t;goto out;}
L6d8eca:steps+=5;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7179983u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179984u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7179990u,7179985u);r4=p;pc=t;goto out;}
L6d8ed6:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7179993u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7179994u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7180000u,7179995u);r4=p;pc=t;goto out;}
L6d8ee0:steps+=9;
r2=LD(u32,4,(24u+r4),7180000u);
r1=LD(u32,4,(20u+r3),7180004u);
r0=LD(u32,4,(12u+r2),7180007u);
r6=LD(u32,4,(0u+r1),7180010u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),7180012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7180018u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180019u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7180025u,7180020u);r4=p;pc=t;goto out;}
L6d8ef9:steps+=5;
r2=r6;
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7180030u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180031u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7180037u,7180032u);r4=p;pc=t;goto out;}
L6d8f05:steps+=5;
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7180042u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180043u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7180049u,7180044u);r4=p;pc=t;goto out;}
L6d8f11:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7180052u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180053u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7180059u,7180054u);r4=p;pc=t;goto out;}
L6d8f1b:steps+=4;
r3=LD(u32,4,(24u+r3),7180059u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7180062u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180063u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7180069u,7180064u);r4=p;pc=t;goto out;}
L6d8f25:steps+=5;
r1=r3;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7180074u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180075u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7180081u,7180076u);r4=p;pc=t;goto out;}
L6d8f31:steps+=5;
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7180086u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180087u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7180093u,7180088u);r4=p;pc=t;goto out;}
L6d8f3d:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7180096u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180097u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7180103u,7180098u);r4=p;pc=t;goto out;}
L6d8f47:steps+=4;
{u32 x=LD(u32,4,(16u+r4),7180103u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,7180103u);}
{u32 x=LD(u32,4,(28u+r4),7180108u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7180108u);}
r3=LD(u32,4,(20u+r4),7180113u);
if(!zf){if(steps>=X->end){pc=7179648u;goto out_flags;}goto L6d8d80;}
L6d8f5b:steps+=5;
r0=LD(u32,4,(120u+r3),7180123u);
r6=LD(u16,2,(46u+r0),7180126u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7180130u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180131u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7180137u,7180132u);r4=p;pc=t;goto out;}
L6d8f69:steps+=5;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7180142u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180143u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7180149u,7180144u);r4=p;pc=t;goto out;}
L6d8f75:steps+=5;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7180154u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180155u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7180161u,7180156u);r4=p;pc=t;goto out;}
L6d8f81:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7180164u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180165u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7180171u,7180166u);r4=p;pc=t;goto out;}
L6d8f8b:steps+=5;
r0=LD(u32,4,(120u+r3),7180171u);
r6=LD(u32,4,(88u+r0),7180174u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7180177u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180178u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7180184u,7180179u);r4=p;pc=t;goto out;}
L6d8f98:steps+=5;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7180189u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180190u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7180196u,7180191u);r4=p;pc=t;goto out;}
L6d8fa4:steps+=5;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7180201u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180202u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7180208u,7180203u);r4=p;pc=t;goto out;}
L6d8fb0:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7180211u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180212u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7180218u,7180213u);r4=p;pc=t;goto out;}
L6d8fba:steps+=7;
r0=LD(u32,4,(120u+r3),7180218u);
r6=LD(u32,4,(16u+r0),7180221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7180224u);r4=p;}
r1=1u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7275280u,p=r4-4;ST(u32,4,p,7180239u,7180234u);r4=p;pc=t;goto out;}
L6d8fcf:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(237u+r3),7180242u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d8fed;
L6d8fdb:steps+=2;
r0=r3;
{u32 t=7173072u,p=r4-4;ST(u32,4,p,7180258u,7180253u);r4=p;pc=t;goto out;}
L6d8fe2:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,7180260u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7180261u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7180262u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7180265u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7180266u);r4+=12;goto out;}
L6d8fed:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(15u+r4),7180269u)))<<0)&255u);
ST(u8,1,(237u+r3),((r0>>0)&255u),7180273u);
r0=LD(u32,4,(8u+r5),7180279u);
{u32 x=LD(u32,4,(24u+r0),7180282u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d9005;
L6d9000:steps+=2;
r0=LD(u32,4,(4u+r0),7180288u);
goto L6d9008;
L6d9005:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6d9008:steps+=3;
{u32 x=8110000u,p=r4-4;ST(u32,4,p,x,7180296u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7180301u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,7180307u,7180302u);r4=p;pc=t;goto out;}
L6d9013:steps+=5;
r1=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,7180314u);
if(zf){if(steps>=X->end){pc=7180258u;goto out_flags;}goto L6d8fe2;}
L6d9020:steps+=10;
r0=LD(u32,4,(748u+r3),7180320u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(8u+r7),7180337u);
{u32 k=(3u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d9042;
L6d903b:steps+=3;
r2=LD(u32,4,(12u+r7),7180347u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L6d9046;
L6d9042:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6d9060;
L6d9046:steps+=3;
r0=LD(u32,4,(8u+r7),7180358u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d9054;
L6d904d:steps+=3;
r2=LD(u32,4,(12u+r7),7180365u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L6d905d;
L6d9054:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7180377u,7180372u);r4=p;pc=t;goto out;}
L6d9059:steps+=1;
r1=LD(u32,4,(28u+r4),7180377u);
L6d905d:steps+=1;
r7=LD(u32,4,(8u+r7),7180381u);
L6d9060:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7180384u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7180385u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7180386u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180388u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,7180394u,7180389u);r4=p;pc=t;goto out;}
L6d906a:steps+=3;
r0=LD(u32,4,(44u+r4),7180394u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7180398u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,7180404u,7180399u);r4=p;pc=t;goto out;}
L6d9074:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
{u32 t=7173072u,p=r4-4;ST(u32,4,p,7180414u,7180409u);r4=p;pc=t;goto out;}
L6d907e:steps+=7;
{u32 x=LD(u32,4,r4,7180414u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7180415u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7180418u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7180421u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7180422u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d9090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7180432u:goto L6d9090;
case 7180502u:goto L6d90d6;
case 7180516u:goto L6d90e4;
case 7180536u:goto L6d90f8;
case 7180560u:goto L6d9110;
case 7180571u:goto L6d911b;
case 7180581u:goto L6d9125;
case 7180584u:goto L6d9128;
case 7180607u:goto L6d913f;
case 7180617u:goto L6d9149;
case 7180620u:goto L6d914c;
case 7180643u:goto L6d9163;
case 7180657u:goto L6d9171;
case 7180666u:goto L6d917a;
case 7180671u:goto L6d917f;
case 7180674u:goto L6d9182;
case 7180685u:goto L6d918d;
case 7180698u:goto L6d919a;
case 7180729u:goto L6d91b9;
case 7180752u:goto L6d91d0;
case 7180775u:goto L6d91e7;
case 7180786u:goto L6d91f2;
case 7180796u:goto L6d91fc;
case 7180799u:goto L6d91ff;
case 7180830u:goto L6d921e;
case 7180840u:goto L6d9228;
case 7180866u:goto L6d9242;
case 7180883u:goto L6d9253;
case 7180892u:goto L6d925c;
case 7180907u:goto L6d926b;
case 7180916u:goto L6d9274;
case 7180933u:goto L6d9285;
case 7180953u:goto L6d9299;
case 7180959u:goto L6d929f;
case 7180969u:goto L6d92a9;
case 7180974u:goto L6d92ae;
case 7180979u:goto L6d92b3;
case 7180984u:goto L6d92b8;
case 7180989u:goto L6d92bd;
case 7180997u:goto L6d92c5;
case 7181008u:goto L6d92d0;
case 7181021u:goto L6d92dd;
case 7181038u:goto L6d92ee;
case 7181052u:goto L6d92fc;
case 7181078u:goto L6d9316;
case 7181103u:goto L6d932f;
case 7181114u:goto L6d933a;
case 7181124u:goto L6d9344;
case 7181127u:goto L6d9347;
case 7181158u:goto L6d9366;
case 7181168u:goto L6d9370;
case 7181194u:goto L6d938a;
case 7181216u:goto L6d93a0;
case 7181226u:goto L6d93aa;
case 7181238u:goto L6d93b6;
case 7181252u:goto L6d93c4;
case 7181311u:goto L6d93ff;
case 7181328u:goto L6d9410;
case 7181338u:goto L6d941a;
case 7181344u:goto L6d9420;
case 7181358u:goto L6d942e;
case 7181362u:goto L6d9432;
case 7181372u:goto L6d943c;
case 7181389u:goto L6d944d;
case 7181393u:goto L6d9451;
case 7181400u:goto L6d9458;
case 7181413u:goto L6d9465;
case 7181424u:goto L6d9470;
case 7181431u:goto L6d9477;
case 7181439u:goto L6d947f;
case 7181446u:goto L6d9486;
case 7181460u:goto L6d9494;
case 7181489u:goto L6d94b1;
case 7181503u:goto L6d94bf;
case 7181523u:goto L6d94d3;
case 7181542u:goto L6d94e6;
case 7181552u:goto L6d94f0;
case 7181555u:goto L6d94f3;
case 7181562u:goto L6d94fa;
case 7181571u:goto L6d9503;
case 7181578u:goto L6d950a;
case 7181590u:goto L6d9516;
case 7181603u:goto L6d9523;
case 7181618u:goto L6d9532;
case 7181653u:goto L6d9555;
case 7181665u:goto L6d9561;
case 7181679u:goto L6d956f;
case 7181686u:goto L6d9576;
case 7181700u:goto L6d9584;
case 7181714u:goto L6d9592;
case 7181736u:goto L6d95a8;
case 7181762u:goto L6d95c2;
case 7181771u:goto L6d95cb;
case 7181788u:goto L6d95dc;
case 7181801u:goto L6d95e9;
case 7181813u:goto L6d95f5;
case 7181842u:goto L6d9612;
case 7181850u:goto L6d961a;
case 7181861u:goto L6d9625;
case 7181874u:goto L6d9632;
case 7181906u:goto L6d9652;
case 7181914u:goto L6d965a;
case 7181925u:goto L6d9665;
case 7181938u:goto L6d9672;
case 7181971u:goto L6d9693;
case 7181979u:goto L6d969b;
case 7181990u:goto L6d96a6;
case 7182003u:goto L6d96b3;
case 7182036u:goto L6d96d4;
case 7182059u:goto L6d96eb;
case 7182068u:goto L6d96f4;
case 7182080u:goto L6d9700;
case 7182093u:goto L6d970d;
case 7182108u:goto L6d971c;
case 7182126u:goto L6d972e;
case 7182131u:goto L6d9733;
case 7182138u:goto L6d973a;
case 7182150u:goto L6d9746;
case 7182163u:goto L6d9753;
case 7182178u:goto L6d9762;
case 7182211u:goto L6d9783;
case 7182223u:goto L6d978f;
case 7182236u:goto L6d979c;
case 7182251u:goto L6d97ab;
case 7182275u:goto L6d97c3;
case 7182287u:goto L6d97cf;
case 7182300u:goto L6d97dc;
case 7182315u:goto L6d97eb;
case 7182350u:goto L6d980e;
case 7182358u:goto L6d9816;
case 7182369u:goto L6d9821;
case 7182382u:goto L6d982e;
case 7182397u:goto L6d983d;
case 7182413u:goto L6d984d;
case 7182417u:goto L6d9851;
case 7182449u:goto L6d9871;
case 7182457u:goto L6d9879;
case 7182468u:goto L6d9884;
case 7182481u:goto L6d9891;
case 7182505u:goto L6d98a9;
case 7182513u:goto L6d98b1;
case 7182524u:goto L6d98bc;
case 7182537u:goto L6d98c9;
case 7182566u:goto L6d98e6;
case 7182601u:goto L6d9909;
case 7182638u:goto L6d992e;
case 7182664u:goto L6d9948;
case 7182675u:goto L6d9953;
case 7182685u:goto L6d995d;
case 7182688u:goto L6d9960;
case 7182715u:goto L6d997b;
case 7182725u:goto L6d9985;
case 7182728u:goto L6d9988;
case 7182739u:goto L6d9993;
case 7182741u:goto L6d9995;
case 7182762u:goto L6d99aa;
case 7182772u:goto L6d99b4;
default:goto out_flags;}
L6d9090:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7180432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7180438u);r4=p;}
{u32 x=7938432u,p=r4-4;ST(u32,4,p,x,7180440u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7180445u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7180451u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7180455u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7180456u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180457u);r4=p;}
r0=LD(u32,4,(8474856u),7180458u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7180465u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,7180470u);
r3=r1;
ST(u32,4,(20u+r4),r3,7180478u);
r0=LD(u32,4,(120u+r3),7180482u);
r1=LD(u32,4,(20u+r0),7180485u);
{u32 x=r1,y=(LD(u32,4,(40u+r0),7180488u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d9163;
L6d90d6:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7180502u);r4=p;}
r1=(80u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7180516u,7180511u);r4=p;pc=t;goto out;}
L6d90e4:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=8158976u,p=r4-4;ST(u32,4,p,x,7180518u);r4=p;}
r1=(52u+r4);
ST(u32,4,(124u+r4),r7,7180527u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7180536u,7180531u);r4=p;pc=t;goto out;}
L6d90f8:steps+=9;
r0=(76u+r4);
ST(u8,1,(120u+r4),1u,7180540u);
r2=LD(u32,4,(0u+r3),7180545u);
r2=LD(u32,4,(8u+r2),7180547u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7180550u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7180555u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7180560u,7180558u);r4=p;pc=t;goto out;}
L6d9110:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(72u+r4),7180565u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d9128;
L6d911b:steps+=3;
r0=LD(u32,4,(52u+r4),7180571u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7180575u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7180581u,7180576u);r4=p;pc=t;goto out;}
L6d9125:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d9128:steps+=5;
{u32 x=LD(u32,4,(100u+r4),7180584u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),15u,7180588u);
ST(u32,4,(68u+r4),r7,7180596u);
ST(u8,1,(52u+r4),0u,7180600u);
if(cf)goto L6d914c;
L6d913f:steps+=3;
r1=LD(u32,4,(80u+r4),7180607u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7180611u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7180617u,7180612u);r4=p;pc=t;goto out;}
L6d9149:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d914c:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(112u+r4),7180622u);
ST(u32,4,(0u+X->fs),r1,7180626u);
{u32 x=LD(u32,4,r4,7180633u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7180634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7180635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7180636u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7180639u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7180640u);r4+=12;goto out;}
L6d9163:steps+=3;
r7=r3;
ST(u8,1,(322u+r3),1u,7180645u);
{u32 t=7146416u,p=r4-4;ST(u32,4,p,7180657u,7180652u);r4=p;pc=t;goto out;}
L6d9171:steps+=3;
r7=LD(u32,4,(8u+r5),7180657u);
{u32 x=LD(u32,4,(24u+r7),7180660u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d917f;
L6d917a:steps+=2;
r0=LD(u32,4,(4u+r7),7180666u);
goto L6d9182;
L6d917f:steps+=1;
r0=(4u+r7);
L6d9182:steps+=3;
{u32 x=8093940u,p=r4-4;ST(u32,4,p,x,7180674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7180679u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,7180685u,7180680u);r4=p;pc=t;goto out;}
L6d918d:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d9242;
L6d919a:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7180698u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7180699u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,7180708u);
ST(u32,4,(76u+r4),r0,7180716u);
ST(u8,1,(60u+r4),((r0>>0)&255u),7180720u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7180729u,7180724u);r4=p;pc=t;goto out;}
L6d91b9:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180729u);r4=p;}
r7=8159044u;
r6=(80u+r4);
ST(u32,4,(124u+r4),2u,7180739u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7180752u,7180747u);r4=p;pc=t;goto out;}
L6d91d0:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(120u+r4),3u,7180755u);
r2=LD(u32,4,(0u+r3),7180760u);
r2=LD(u32,4,(8u+r2),7180762u);
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7180769u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7180770u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7180775u,7180773u);r4=p;pc=t;goto out;}
L6d91e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(100u+r4),7180780u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d91ff;
L6d91f2:steps+=3;
r0=LD(u32,4,(80u+r4),7180786u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7180790u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7180796u,7180791u);r4=p;pc=t;goto out;}
L6d91fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d91ff:steps+=5;
{u32 x=LD(u32,4,(72u+r4),7180799u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),15u,7180803u);
ST(u32,4,(96u+r4),0u,7180811u);
ST(u8,1,(80u+r4),0u,7180819u);
if(cf){if(steps>=X->end){pc=7180620u;goto out_flags;}goto L6d914c;}
L6d921e:steps+=3;
r1=LD(u32,4,(52u+r4),7180830u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7180834u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7180840u,7180835u);r4=p;pc=t;goto out;}
L6d9228:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(112u+r4),7180845u);
ST(u32,4,(0u+X->fs),r1,7180849u);
{u32 x=LD(u32,4,r4,7180856u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7180857u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7180858u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7180859u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7180862u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7180863u);r4+=12;goto out;}
L6d9242:steps+=5;
{u32 x=LD(u32,4,(324u+r3),7180866u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(324u+r3),z,7180866u);}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7180873u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7180875u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7180877u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,7180883u,7180878u);r4=p;pc=t;goto out;}
L6d9253:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7180886u);r4=p;}
{u32 t=7575684u,p=r4-4;ST(u32,4,p,7180892u,7180887u);r4=p;pc=t;goto out;}
L6d925c:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7180895u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7180897u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7180899u);r4=p;}
r7=r0;
{u32 t=7572931u,p=r4-4;ST(u32,4,p,7180907u,7180902u);r4=p;pc=t;goto out;}
L6d926b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180910u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,7180916u,7180911u);r4=p;pc=t;goto out;}
L6d9274:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7180919u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7180920u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180922u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7180923u);r4=p;}
ST(u32,4,(52u+r4),r0,7180924u);
{u32 t=7572346u,p=r4-4;ST(u32,4,p,7180933u,7180928u);r4=p;pc=t;goto out;}
L6d9285:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180936u);r4=p;}
r7=LD(u32,4,(40u+r4),7180937u);
{u32 x=r3,y=(728u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7180947u);r4=p;}
{u32 t=7277936u,p=r4-4;ST(u32,4,p,7180953u,7180948u);r4=p;pc=t;goto out;}
L6d9299:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7180953u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7180959u,7180954u);r4=p;pc=t;goto out;}
L6d929f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r3;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7180969u,7180964u);r4=p;pc=t;goto out;}
L6d92a9:steps+=1;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7180974u,7180969u);r4=p;pc=t;goto out;}
L6d92ae:steps+=1;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7180979u,7180974u);r4=p;pc=t;goto out;}
L6d92b3:steps+=1;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7180984u,7180979u);r4=p;pc=t;goto out;}
L6d92b8:steps+=1;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7180989u,7180984u);r4=p;pc=t;goto out;}
L6d92bd:steps+=2;
r7=((r0>>0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7180997u,7180992u);r4=p;pc=t;goto out;}
L6d92c5:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7181008u,7181003u);r4=p;pc=t;goto out;}
L6d92d0:steps+=4;
r0=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7181021u,7181016u);r4=p;pc=t;goto out;}
L6d92dd:steps+=5;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d938a;
L6d92ee:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7181038u);r4=p;}
r1=(52u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7181052u,7181047u);r4=p;pc=t;goto out;}
L6d92fc:steps+=6;
r1=LD(u32,4,(8u+r5),7181052u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7181055u);r4=p;}
r7=8159080u;
r6=(80u+r4);
ST(u32,4,(124u+r4),4u,7181065u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7181078u,7181073u);r4=p;pc=t;goto out;}
L6d9316:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r4),7181081u);
ST(u8,1,(120u+r4),5u,7181085u);
r2=LD(u32,4,(0u+r1),7181090u);
r6=(48u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7181096u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7181097u);r4=p;}
r0=LD(u32,4,(8u+r2),7181098u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7181103u,7181101u);r4=p;pc=t;goto out;}
L6d932f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(100u+r4),7181108u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d9347;
L6d933a:steps+=3;
r1=LD(u32,4,(80u+r4),7181114u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7181118u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7181124u,7181119u);r4=p;pc=t;goto out;}
L6d9344:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d9347:steps+=5;
{u32 x=LD(u32,4,(72u+r4),7181127u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),15u,7181131u);
ST(u32,4,(96u+r4),0u,7181139u);
ST(u8,1,(80u+r4),0u,7181147u);
if(cf){if(steps>=X->end){pc=7180620u;goto out_flags;}goto L6d914c;}
L6d9366:steps+=3;
r2=LD(u32,4,(52u+r4),7181158u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7181162u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7181168u,7181163u);r4=p;pc=t;goto out;}
L6d9370:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(112u+r4),7181173u);
ST(u32,4,(0u+X->fs),r1,7181177u);
{u32 x=LD(u32,4,r4,7181184u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7181185u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7181186u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7181187u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7181190u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7181191u);r4+=12;goto out;}
L6d938a:steps+=8;
r7=LD(u32,4,(20u+r4),7181194u);
r0=LD(u32,4,(120u+r7),7181198u);
r6=LD(u32,4,(16u+r0),7181201u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7181204u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7275280u,p=r4-4;ST(u32,4,p,7181216u,7181211u);r4=p;pc=t;goto out;}
L6d93a0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=7166976u,p=r4-4;ST(u32,4,p,7181226u,7181221u);r4=p;pc=t;goto out;}
L6d93aa:steps+=3;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(18u+r4),((r0>>0)&255u),7181228u);
if(zf)goto L6d9451;
L6d93b6:steps+=4;
r0=LD(u32,4,(4u+r7),7181238u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(60u+r0),7181243u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d9451;
L6d93c4:steps+=13;
ST(u8,1,(52u+r7),1u,7181252u);
ST(u32,4,(76u+r4),8160884u,7181256u);
ST(u32,4,(84u+r4),r6,7181264u);
ST(u32,4,(88u+r4),r6,7181268u);
ST(u32,4,(92u+r4),r6,7181272u);
ST(u32,4,(96u+r4),r6,7181276u);
ST(u32,4,(100u+r4),r6,7181280u);
ST(u32,4,(104u+r4),r6,7181284u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,7181288u);r4=p;}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7181294u);r4=p;}
ST(u32,4,(128u+r4),6u,7181295u);
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7181311u,7181306u);r4=p;pc=t;goto out;}
L6d93ff:steps+=5;
r2=LD(u32,4,(20u+r4),7181311u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7181315u);r4=p;}
r6=LD(u32,4,(4u+r2),7181316u);
r7=(80u+r4);
{u32 t=7313632u,p=r4-4;ST(u32,4,p,7181328u,7181323u);r4=p;pc=t;goto out;}
L6d9410:steps+=3;
r0=LD(u32,4,(20u+r4),7181328u);
{u32 x=LD(u8,1,(52u+r0),7181332u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d943c;
L6d941a:steps+=1;
r7=LD(u32,4,(7962984u),7181338u);
L6d9420:steps+=3;
r1=LD(u32,4,(8547524u),7181344u);
r6=LD(u32,4,(4u+r1),7181350u);
{u32 t=7315504u,p=r4-4;ST(u32,4,p,7181358u,7181353u);r4=p;pc=t;goto out;}
L6d942e:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7181358u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7181362u,7181360u);r4=p;pc=t;goto out;}
L6d9432:steps+=3;
r2=LD(u32,4,(20u+r4),7181362u);
{u32 x=LD(u8,1,(52u+r2),7181366u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7181344u;goto out_flags;}goto L6d9420;}
L6d943c:steps+=3;
r1=(76u+r4);
ST(u32,4,(120u+r4),4294967295u,7181376u);
{u32 t=7276640u,p=r4-4;ST(u32,4,p,7181389u,7181384u);r4=p;pc=t;goto out;}
L6d944d:steps+=1;
r7=LD(u32,4,(20u+r4),7181389u);
L6d9451:steps+=2;
r6=r3;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7181400u,7181395u);r4=p;pc=t;goto out;}
L6d9458:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d9995;
L6d9465:steps+=2;
{u32 x=LD(u8,1,(18u+r4),7181413u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d9995;
L6d9470:steps+=2;
r0=r3;
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7181431u,7181426u);r4=p;pc=t;goto out;}
L6d9477:steps+=2;
r6=LD(u32,4,(120u+r7),7181431u);
{u32 t=7378976u,p=r4-4;ST(u32,4,p,7181439u,7181434u);r4=p;pc=t;goto out;}
L6d947f:steps+=2;
r0=r3;
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7181446u,7181441u);r4=p;pc=t;goto out;}
L6d9486:steps+=4;
r6=LD(u32,4,(120u+r7),7181446u);
ST(u32,4,(32u+r4),r0,7181449u);
r0=r3;
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7181460u,7181455u);r4=p;pc=t;goto out;}
L6d9494:steps+=10;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(28u+r6),7181463u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,7181466u);
r0=LD(u32,4,(120u+r7),7181469u);
r1=LD(u32,4,(28u+r0),7181472u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(32u+r4),7181480u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r0),r1,7181484u);
if(((sf^of)|zf))goto L6d9503;
L6d94b1:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7181489u);r4=p;}
r1=(80u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7181503u,7181498u);r4=p;pc=t;goto out;}
L6d94bf:steps+=5;
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7181507u);r4=p;}
r1=r7;
ST(u32,4,(124u+r4),7u,7181510u);
{u32 t=7162768u,p=r4-4;ST(u32,4,p,7181523u,7181518u);r4=p;pc=t;goto out;}
L6d94d3:steps+=4;
{u32 x=LD(u8,1,(18u+r4),7181523u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(18u+r4),z,7181523u);}
ST(u32,4,(120u+r4),4294967295u,7181527u);
{u32 x=LD(u32,4,(100u+r4),7181535u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d94f3;
L6d94e6:steps+=3;
r0=LD(u32,4,(80u+r4),7181542u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7181546u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7181552u,7181547u);r4=p;pc=t;goto out;}
L6d94f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d94f3:steps+=2;
{u32 x=LD(u8,1,(18u+r4),7181555u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d9503;
L6d94fa:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(32u+r4),7181565u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7181489u;goto out_flags;}goto L6d94b1;}
L6d9503:steps+=2;
r6=r3;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7181578u,7181573u);r4=p;pc=t;goto out;}
L6d950a:steps+=3;
r1=((r0>>0)&255u);
ST(u32,4,(24u+r4),r1,7181581u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7181590u,7181585u);r4=p;pc=t;goto out;}
L6d9516:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=LD(u32,4,(24u+r4),7181594u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7181594u);}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7181603u,7181598u);r4=p;pc=t;goto out;}
L6d9523:steps+=4;
r0=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(24u+r4),7181609u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7181609u);}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7181618u,7181613u);r4=p;pc=t;goto out;}
L6d9532:steps+=10;
r1=((r0>>0)&255u);
r0=LD(u32,4,(24u+r4),7181621u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(120u+r7),7181630u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(28u+r1),7181636u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(18u+r4),7181639u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r1),r0,7181644u);
if(zf)goto L6d9995;
L6d9555:steps+=3;
r0=r3;
ST(u8,1,(19u+r4),0u,7181655u);
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7181665u,7181660u);r4=p;pc=t;goto out;}
L6d9561:steps+=4;
r2=LD(u32,4,(20u+r4),7181665u);
r6=LD(u32,4,(120u+r2),7181669u);
r7=r0;
{u32 t=7379040u,p=r4-4;ST(u32,4,p,7181679u,7181674u);r4=p;pc=t;goto out;}
L6d956f:steps+=2;
r0=r3;
{u32 t=7278608u,p=r4-4;ST(u32,4,p,7181686u,7181681u);r4=p;pc=t;goto out;}
L6d9576:steps+=4;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r6,7181690u);
if(((sf^of)|zf))goto L6d9851;
L6d9584:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7181700u);r4=p;}
r1=(52u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7181714u,7181709u);r4=p;pc=t;goto out;}
L6d9592:steps+=4;
{u32 x=8159144u,p=r4-4;ST(u32,4,p,x,7181714u);r4=p;}
r1=(80u+r4);
ST(u32,4,(124u+r4),8u,7181723u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7181736u,7181731u);r4=p;pc=t;goto out;}
L6d95a8:steps+=9;
r1=LD(u32,4,(20u+r4),7181736u);
r2=(48u+r4);
ST(u8,1,(120u+r4),9u,7181744u);
r0=LD(u32,4,(0u+r1),7181749u);
r0=LD(u32,4,(8u+r0),7181751u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7181754u);r4=p;}
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7181759u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7181762u,7181760u);r4=p;pc=t;goto out;}
L6d95c2:steps+=2;
r1=(76u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7181771u,7181766u);r4=p;pc=t;goto out;}
L6d95cb:steps+=3;
r1=(48u+r4);
ST(u32,4,(120u+r4),4294967295u,7181775u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7181788u,7181783u);r4=p;pc=t;goto out;}
L6d95dc:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(18u+r4),0u,7181790u);
if(((sf^of)|zf))goto L6d9851;
L6d95e9:steps+=2;
ST(u32,4,(32u+r4),0u,7181801u);
ST(u32,4,(36u+r4),r6,7181809u);
L6d95f5:steps+=8;
r1=LD(u32,4,(20u+r4),7181813u);
r2=LD(u32,4,(120u+r1),7181817u);
r0=LD(u32,4,(40u+r2),7181820u);
r1=LD(u32,4,(32u+r4),7181823u);
r2=(28u+r0+(r1<<0));
r6=r3;
ST(u32,4,(24u+r4),r2,7181833u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7181842u,7181837u);r4=p;pc=t;goto out;}
L6d9612:steps+=2;
r7=((r0>>0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7181850u,7181845u);r4=p;pc=t;goto out;}
L6d961a:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7181861u,7181856u);r4=p;pc=t;goto out;}
L6d9625:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7181874u,7181869u);r4=p;pc=t;goto out;}
L6d9632:steps+=10;
r1=LD(u32,4,(20u+r4),7181874u);
r2=LD(u32,4,(120u+r1),7181878u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(24u+r4),7181889u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(28u+r2),7181896u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,7181899u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7181906u,7181901u);r4=p;pc=t;goto out;}
L6d9652:steps+=2;
r7=((r0>>0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7181914u,7181909u);r4=p;pc=t;goto out;}
L6d965a:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7181925u,7181920u);r4=p;pc=t;goto out;}
L6d9665:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7181938u,7181933u);r4=p;pc=t;goto out;}
L6d9672:steps+=10;
r1=LD(u32,4,(20u+r4),7181938u);
r2=LD(u32,4,(120u+r1),7181942u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(24u+r4),7181953u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(28u+r2),7181960u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r0),r7,7181963u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7181971u,7181966u);r4=p;pc=t;goto out;}
L6d9693:steps+=2;
r7=((r0>>0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7181979u,7181974u);r4=p;pc=t;goto out;}
L6d969b:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7181990u,7181985u);r4=p;pc=t;goto out;}
L6d96a6:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182003u,7181998u);r4=p;pc=t;goto out;}
L6d96b3:steps+=10;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(24u+r4),7182011u);
ST(u32,4,(8u+r0),r7,7182015u);
r0=LD(u32,4,(0u+r0),7182018u);
r7=LD(u32,4,(4294967288u+r0),7182020u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(6u+r7),7182026u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d983d;
L6d96d4:steps+=7;
r1=LD(u32,4,(12u+r7),7182036u);
r0=LD(u32,4,(48u+r1),7182039u);
r1=LD(u32,4,(12u+r1),7182042u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=17026u;
{u32 t=7276464u,p=r4-4;ST(u32,4,p,7182059u,7182054u);r4=p;pc=t;goto out;}
L6d96eb:steps+=2;
ST(u32,4,(40u+r4),r0,7182059u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182068u,7182063u);r4=p;pc=t;goto out;}
L6d96f4:steps+=3;
r1=((r0>>0)&255u);
ST(u32,4,(28u+r4),r1,7182071u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182080u,7182075u);r4=p;pc=t;goto out;}
L6d9700:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=LD(u32,4,(28u+r4),7182084u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7182084u);}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182093u,7182088u);r4=p;pc=t;goto out;}
L6d970d:steps+=4;
r0=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(28u+r4),7182099u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7182099u);}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182108u,7182103u);r4=p;pc=t;goto out;}
L6d971c:steps+=6;
r1=((r0>>0)&255u);
r0=LD(u32,4,(28u+r4),7182111u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r4),7182120u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d9733;
L6d972e:steps+=1;
ST(u8,1,(19u+r4),1u,7182126u);
L6d9733:steps+=2;
r6=r3;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182138u,7182133u);r4=p;pc=t;goto out;}
L6d973a:steps+=3;
r2=((r0>>0)&255u);
ST(u32,4,(28u+r4),r2,7182141u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182150u,7182145u);r4=p;pc=t;goto out;}
L6d9746:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=LD(u32,4,(28u+r4),7182154u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7182154u);}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182163u,7182158u);r4=p;pc=t;goto out;}
L6d9753:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(28u+r4),7182169u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7182169u);}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182178u,7182173u);r4=p;pc=t;goto out;}
L6d9762:steps+=10;
r2=LD(u32,4,(12u+r7),7182178u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(28u+r4),7182184u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r2),7182193u);
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(24u+r4),7182199u);
ST(u32,4,(16u+r0),r2,7182203u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182211u,7182206u);r4=p;pc=t;goto out;}
L6d9783:steps+=3;
r1=((r0>>0)&255u);
ST(u32,4,(28u+r4),r1,7182214u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182223u,7182218u);r4=p;pc=t;goto out;}
L6d978f:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=LD(u32,4,(28u+r4),7182227u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7182227u);}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182236u,7182231u);r4=p;pc=t;goto out;}
L6d979c:steps+=4;
r0=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(28u+r4),7182242u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7182242u);}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182251u,7182246u);r4=p;pc=t;goto out;}
L6d97ab:steps+=7;
r2=LD(u32,4,(24u+r4),7182251u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(28u+r4),7182258u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r2),r0,7182267u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182275u,7182270u);r4=p;pc=t;goto out;}
L6d97c3:steps+=3;
r0=((r0>>0)&255u);
ST(u32,4,(28u+r4),r0,7182278u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182287u,7182282u);r4=p;pc=t;goto out;}
L6d97cf:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=LD(u32,4,(28u+r4),7182291u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7182291u);}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182300u,7182295u);r4=p;pc=t;goto out;}
L6d97dc:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(28u+r4),7182306u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7182306u);}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182315u,7182310u);r4=p;pc=t;goto out;}
L6d97eb:steps+=11;
r2=LD(u32,4,(12u+r7),7182315u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(28u+r4),7182321u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r2),7182330u);
r2=(0u+r1+(r0<<2));
r0=LD(u32,4,(24u+r4),7182336u);
r1=LD(u32,4,(20u+r0),7182340u);
ST(u32,4,(0u+r1),r2,7182343u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182350u,7182345u);r4=p;pc=t;goto out;}
L6d980e:steps+=2;
r7=((r0>>0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182358u,7182353u);r4=p;pc=t;goto out;}
L6d9816:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182369u,7182364u);r4=p;pc=t;goto out;}
L6d9821:steps+=4;
r0=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182382u,7182377u);r4=p;pc=t;goto out;}
L6d982e:steps+=5;
r2=LD(u32,4,(24u+r4),7182382u);
r1=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r2),r7,7182394u);
L6d983d:steps+=3;
{u32 x=LD(u32,4,(32u+r4),7182397u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,7182397u);}
{u32 x=LD(u32,4,(36u+r4),7182402u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,7182402u);}
if(!zf){if(steps>=X->end){pc=7181813u;goto out_flags;}goto L6d95f5;}
L6d984d:steps+=1;
r6=LD(u32,4,(44u+r4),7182413u);
L6d9851:steps+=9;
r0=LD(u32,4,(20u+r4),7182417u);
r0=LD(u32,4,(120u+r0),7182421u);
r2=LD(u32,4,(40u+r0),7182424u);
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(0u+r2+(r1<<2));
r6=r3;
ST(u32,4,(20u+r0),r1,7182441u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182449u,7182444u);r4=p;pc=t;goto out;}
L6d9871:steps+=2;
r7=((r0>>0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182457u,7182452u);r4=p;pc=t;goto out;}
L6d9879:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182468u,7182463u);r4=p;pc=t;goto out;}
L6d9884:steps+=4;
r0=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182481u,7182476u);r4=p;pc=t;goto out;}
L6d9891:steps+=7;
r2=LD(u32,4,(20u+r4),7182481u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(120u+r2),7182488u);
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(46u+r0),((r7>>0)&65535u),7182496u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182505u,7182500u);r4=p;pc=t;goto out;}
L6d98a9:steps+=2;
r7=((r0>>0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182513u,7182508u);r4=p;pc=t;goto out;}
L6d98b1:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182524u,7182519u);r4=p;pc=t;goto out;}
L6d98bc:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7182537u,7182532u);r4=p;pc=t;goto out;}
L6d98c9:steps+=8;
r1=LD(u32,4,(20u+r4),7182537u);
r2=LD(u32,4,(120u+r1),7182541u);
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(19u+r4),7182552u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r2),r7,7182557u);
if(zf)goto L6d9993;
L6d98e6:steps+=9;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7182568u);r4=p;}
r6=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7182574u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r6,7182583u);
ST(u32,4,(104u+r4),r7,7182587u);
ST(u8,1,(88u+r4),0u,7182591u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7182601u,7182596u);r4=p;pc=t;goto out;}
L6d9909:steps+=8;
ST(u32,4,(120u+r4),10u,7182601u);
{u32 x=55u,p=r4-4;ST(u32,4,p,x,7182609u);r4=p;}
{u32 x=8159272u,p=r4-4;ST(u32,4,p,x,7182611u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,7182620u);
ST(u32,4,(76u+r4),r7,7182624u);
ST(u8,1,(60u+r4),0u,7182628u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7182638u,7182633u);r4=p;pc=t;goto out;}
L6d992e:steps+=9;
r1=LD(u32,4,(20u+r4),7182638u);
r2=(76u+r4);
ST(u8,1,(120u+r4),11u,7182646u);
r0=LD(u32,4,(0u+r1),7182651u);
r0=LD(u32,4,(8u+r0),7182653u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7182656u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7182661u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7182664u,7182662u);r4=p;pc=t;goto out;}
L6d9948:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(72u+r4),7182669u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d9960;
L6d9953:steps+=3;
r1=LD(u32,4,(52u+r4),7182675u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7182679u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7182685u,7182680u);r4=p;pc=t;goto out;}
L6d995d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d9960:steps+=6;
ST(u32,4,(120u+r4),4294967295u,7182688u);
{u32 x=LD(u32,4,(100u+r4),7182696u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r6,7182700u);
ST(u32,4,(68u+r4),r7,7182704u);
ST(u8,1,(52u+r4),0u,7182708u);
if(cf)goto L6d9988;
L6d997b:steps+=3;
r2=LD(u32,4,(80u+r4),7182715u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7182719u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7182725u,7182720u);r4=p;pc=t;goto out;}
L6d9985:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d9988:steps+=3;
r7=LD(u32,4,(20u+r4),7182728u);
ST(u8,1,(18u+r4),0u,7182732u);
goto L6d9995;
L6d9993:steps+=1;
r7=r1;
L6d9995:steps+=7;
r0=LD(u32,4,(120u+r7),7182741u);
r6=LD(u32,4,(16u+r0),7182744u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7182747u);r4=p;}
r1=1u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7275280u,p=r4-4;ST(u32,4,p,7182762u,7182757u);r4=p;pc=t;goto out;}
L6d99aa:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 t=7173072u,p=r4-4;ST(u32,4,p,7182772u,7182767u);r4=p;pc=t;goto out;}
L6d99b4:steps+=12;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(18u+r4),7182772u)))<<0)&255u);
{u32 x=LD(u32,4,(324u+r7),7182776u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(324u+r7),z,7182776u);}
ST(u8,1,(321u+r7),((r0>>0)&255u),7182783u);
r1=LD(u32,4,(112u+r4),7182789u);
ST(u32,4,(0u+X->fs),r1,7182793u);
{u32 x=LD(u32,4,r4,7182800u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7182801u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7182802u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7182803u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7182806u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7182807u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d99e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7182816u:goto L6d99e0;
case 7182904u:goto L6d9a38;
case 7182927u:goto L6d9a4f;
case 7182942u:goto L6d9a5e;
case 7182952u:goto L6d9a68;
case 7182955u:goto L6d9a6b;
case 7182964u:goto L6d9a74;
case 7182980u:goto L6d9a84;
case 7182987u:goto L6d9a8b;
case 7182995u:goto L6d9a93;
case 7183047u:goto L6d9ac7;
case 7183060u:goto L6d9ad4;
case 7183076u:goto L6d9ae4;
case 7183082u:goto L6d9aea;
case 7183085u:goto L6d9aed;
case 7183087u:goto L6d9aef;
case 7183093u:goto L6d9af5;
default:goto out_flags;}
L6d99e0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7182816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7182822u);r4=p;}
{u32 x=7884128u,p=r4-4;ST(u32,4,p,x,7182824u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7182829u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7182835u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7182839u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7182840u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7182841u);r4=p;}
r0=LD(u32,4,(8474856u),7182842u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7182849u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,7182854u);
r3=r1;
r6=LD(u32,4,(8u+r5),7182862u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7182865u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7182869u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7182870u);r4=p;}
r1=(28u+r4);
ST(u8,1,(288u+r3),1u,7182875u);
ST(u32,4,(52u+r4),15u,7182882u);
ST(u32,4,(48u+r4),r7,7182890u);
ST(u8,1,(32u+r4),0u,7182894u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7182904u,7182899u);r4=p;pc=t;goto out;}
L6d9a38:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7182904u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7182906u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7182911u);r4=p;}
r1=(292u+r3);
ST(u32,4,(100u+r4),r7,7182918u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7182927u,7182922u);r4=p;pc=t;goto out;}
L6d9a4f:steps+=3;
ST(u32,4,(88u+r4),4294967295u,7182927u);
{u32 x=LD(u32,4,(40u+r4),7182935u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d9a6b;
L6d9a5e:steps+=3;
r1=LD(u32,4,(20u+r4),7182942u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7182946u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7182952u,7182947u);r4=p;pc=t;goto out;}
L6d9a68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d9a6b:steps+=2;
{u32 x=LD(u32,4,(20u+r6),7182955u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6d9af5;
L6d9a74:steps+=5;
r2=LD(u32,4,(0u+r3),7182964u);
r0=LD(u32,4,(16u+r2),7182966u);
r1=r3;
ST(u8,1,(237u+r3),1u,7182971u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7182980u,7182978u);r4=p;pc=t;goto out;}
L6d9a84:steps+=2;
r6=r3;
{u32 t=7174752u,p=r4-4;ST(u32,4,p,7182987u,7182982u);r4=p;pc=t;goto out;}
L6d9a8b:steps+=3;
r1=LD(u32,4,(4u+r3),7182987u);
{u32 x=LD(u32,4,(60u+r1),7182990u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d9aef;
L6d9a93:steps+=12;
ST(u32,4,(44u+r4),8160884u,7182995u);
ST(u32,4,(52u+r4),r7,7183003u);
ST(u32,4,(56u+r4),r7,7183007u);
ST(u32,4,(60u+r4),r7,7183011u);
ST(u32,4,(64u+r4),r7,7183015u);
ST(u32,4,(68u+r4),r7,7183019u);
ST(u32,4,(72u+r4),r7,7183023u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7183027u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7183033u);r4=p;}
ST(u32,4,(96u+r4),1u,7183034u);
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7183047u,7183042u);r4=p;pc=t;goto out;}
L6d9ac7:steps+=4;
r6=LD(u32,4,(4u+r3),7183047u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7183050u);r4=p;}
r7=(48u+r4);
{u32 t=7313632u,p=r4-4;ST(u32,4,p,7183060u,7183055u);r4=p;pc=t;goto out;}
L6d9ad4:steps+=4;
r0=LD(u32,4,(52u+r4),7183060u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),8160884u,7183066u);
if(zf)goto L6d9aed;
L6d9ae4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7183076u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7183082u,7183077u);r4=p;pc=t;goto out;}
L6d9aea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d9aed:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6d9aef:steps+=1;
ST(u32,4,(128u+r3),r7,7183087u);
L6d9af5:steps+=9;
r1=LD(u32,4,(80u+r4),7183093u);
ST(u32,4,(0u+X->fs),r1,7183097u);
{u32 x=LD(u32,4,r4,7183104u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7183105u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7183106u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7183107u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7183110u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7183111u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d9b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7183120u:goto L6d9b10;
case 7183191u:goto L6d9b57;
case 7183200u:goto L6d9b60;
case 7183232u:goto L6d9b80;
case 7183257u:goto L6d9b99;
case 7183272u:goto L6d9ba8;
case 7183282u:goto L6d9bb2;
case 7183285u:goto L6d9bb5;
case 7183305u:goto L6d9bc9;
case 7183323u:goto L6d9bdb;
case 7183347u:goto L6d9bf3;
case 7183369u:goto L6d9c09;
case 7183379u:goto L6d9c13;
case 7183382u:goto L6d9c16;
case 7183392u:goto L6d9c20;
case 7183397u:goto L6d9c25;
case 7183422u:goto L6d9c3e;
case 7183449u:goto L6d9c59;
case 7183468u:goto L6d9c6c;
case 7183478u:goto L6d9c76;
case 7183481u:goto L6d9c79;
case 7183513u:goto L6d9c99;
case 7183521u:goto L6d9ca1;
case 7183552u:goto L6d9cc0;
case 7183584u:goto L6d9ce0;
case 7183616u:goto L6d9d00;
case 7183641u:goto L6d9d19;
case 7183652u:goto L6d9d24;
case 7183662u:goto L6d9d2e;
case 7183665u:goto L6d9d31;
case 7183683u:goto L6d9d43;
case 7183693u:goto L6d9d4d;
case 7183696u:goto L6d9d50;
case 7183718u:goto L6d9d66;
case 7183724u:goto L6d9d6c;
case 7183753u:goto L6d9d89;
default:goto out_flags;}
L6d9b10:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7183120u);r4=p;}
{u32 x=7840632u,p=r4-4;ST(u32,4,p,x,7183122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7183127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7183133u);r4=p;}
{u32 x=r4,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7183137u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7183138u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7183139u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7183140u);r4=p;}
r0=LD(u32,4,(8474856u),7183141u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7183148u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,7183153u);
r5=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(322u+r5),7183163u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),((r3>>0)&255u),7183169u);
ST(u8,1,(320u+r5),((r3>>0)&255u),7183173u);
ST(u8,1,(288u+r5),((r3>>0)&255u),7183179u);
if(zf)goto L6d9cc0;
L6d9b57:steps+=1;
goto L6d9b60;
L6d9b60:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7183200u);r4=p;}
{u32 x=8159484u,p=r4-4;ST(u32,4,p,x,7183202u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,7183211u);
ST(u32,4,(56u+r4),r3,7183219u);
ST(u8,1,(40u+r4),((r3>>0)&255u),7183223u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7183232u,7183227u);r4=p;pc=t;goto out;}
L6d9b80:steps+=8;
ST(u32,4,(120u+r4),2u,7183232u);
r0=LD(u32,4,(0u+r5),7183240u);
r2=LD(u32,4,(60u+r0),7183243u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7183246u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7183252u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,7183257u,7183255u);r4=p;pc=t;goto out;}
L6d9b99:steps+=3;
ST(u32,4,(120u+r4),4294967295u,7183257u);
{u32 x=LD(u32,4,(52u+r4),7183265u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d9bb5;
L6d9ba8:steps+=3;
r0=LD(u32,4,(32u+r4),7183272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7183276u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7183282u,7183277u);r4=p;pc=t;goto out;}
L6d9bb2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d9bb5:steps+=4;
{u32 x=LD(u8,1,(321u+r5),7183285u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8547520u),7183291u)))<<0)&255u);
ST(u8,1,(236u+r5),((r1>>0)&255u),7183297u);
if(zf)goto L6d9c25;
L6d9bc9:steps+=5;
r2=(12u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7183308u);r4=p;}
r7=8159504u;
r6=(60u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7183323u,7183318u);r4=p;pc=t;goto out;}
L6d9bdb:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(120u+r4),3u,7183326u);
r2=LD(u32,4,(0u+r5),7183334u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7183337u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7183339u);r4=p;}
r0=LD(u32,4,(36u+r2),7183340u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,7183347u,7183345u);r4=p;pc=t;goto out;}
L6d9bf3:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),zf,7183349u);
ST(u32,4,(120u+r4),4294967295u,7183354u);
{u32 x=LD(u32,4,(80u+r4),7183362u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d9c16;
L6d9c09:steps+=3;
r1=LD(u32,4,(60u+r4),7183369u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7183373u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7183379u,7183374u);r4=p;pc=t;goto out;}
L6d9c13:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d9c16:steps+=2;
{u32 x=LD(u8,1,(23u+r4),7183382u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d9d50;
L6d9c20:steps+=1;
ST(u8,1,(24u+r4),1u,7183392u);
L6d9c25:steps+=6;
r2=(12u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7183400u);r4=p;}
r7=8159504u;
r6=(88u+r4);
ST(u8,1,(328u+r5),1u,7183410u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7183422u,7183417u);r4=p;pc=t;goto out;}
L6d9c3e:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(24u+r4),7183425u);
ST(u32,4,(120u+r4),4u,7183429u);
r2=LD(u32,4,(0u+r5),7183437u);
r2=LD(u32,4,(40u+r2),7183440u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7183443u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7183444u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,7183449u,7183447u);r4=p;pc=t;goto out;}
L6d9c59:steps+=4;
ST(u32,4,(120u+r4),4294967295u,7183449u);
{u32 x=LD(u32,4,(108u+r4),7183457u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),7183462u);
if(cf)goto L6d9c79;
L6d9c6c:steps+=3;
r0=LD(u32,4,(88u+r4),7183468u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7183472u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7183478u,7183473u);r4=p;pc=t;goto out;}
L6d9c76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d9c79:steps+=8;
r2=LD(u32,4,(0u+r5),7183481u);
r0=LD(u32,4,(52u+r2),7183484u);
r1=r5;
ST(u32,4,(108u+r4),15u,7183489u);
ST(u32,4,(104u+r4),r3,7183497u);
ST(u8,1,(88u+r4),((r3>>0)&255u),7183501u);
ST(u8,1,(328u+r5),((r3>>0)&255u),7183505u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7183513u,7183511u);r4=p;pc=t;goto out;}
L6d9c99:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d9d66;
L6d9ca1:steps+=5;
ST(u8,1,(322u+r5),1u,7183521u);
ST(u8,1,(320u+r5),((r3>>0)&255u),7183528u);
ST(u8,1,(288u+r5),((r3>>0)&255u),7183534u);
{u32 x=LD(u8,1,(322u+r5),7183540u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7183200u;goto out_flags;}goto L6d9b60;}
L6d9cc0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7183552u);r4=p;}
r6=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7183558u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r6,7183567u);
ST(u32,4,(84u+r4),r3,7183571u);
ST(u8,1,(68u+r4),((r3>>0)&255u),7183575u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7183584u,7183579u);r4=p;pc=t;goto out;}
L6d9ce0:steps+=8;
ST(u32,4,(120u+r4),r3,7183584u);
{u32 x=114u,p=r4-4;ST(u32,4,p,x,7183588u);r4=p;}
{u32 x=8159368u,p=r4-4;ST(u32,4,p,x,7183590u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r6,7183599u);
ST(u32,4,(56u+r4),r3,7183603u);
ST(u8,1,(40u+r4),((r3>>0)&255u),7183607u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7183616u,7183611u);r4=p;pc=t;goto out;}
L6d9d00:steps+=9;
r0=(56u+r4);
ST(u8,1,(120u+r4),1u,7183620u);
r2=LD(u32,4,(0u+r5),7183625u);
r2=LD(u32,4,(12u+r2),7183628u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7183631u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7183636u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,7183641u,7183639u);r4=p;pc=t;goto out;}
L6d9d19:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(52u+r4),7183646u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d9d31;
L6d9d24:steps+=3;
r0=LD(u32,4,(32u+r4),7183652u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7183656u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7183662u,7183657u);r4=p;pc=t;goto out;}
L6d9d2e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d9d31:steps+=5;
{u32 x=LD(u32,4,(80u+r4),7183665u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r6,7183669u);
ST(u32,4,(48u+r4),r3,7183673u);
ST(u8,1,(32u+r4),((r3>>0)&255u),7183677u);
if(cf)goto L6d9d50;
L6d9d43:steps+=3;
r1=LD(u32,4,(60u+r4),7183683u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7183687u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7183693u,7183688u);r4=p;pc=t;goto out;}
L6d9d4d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d9d50:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(112u+r4),7183698u);
ST(u32,4,(0u+X->fs),r1,7183702u);
{u32 x=LD(u32,4,r4,7183709u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7183710u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7183711u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7183712u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7183713u);r4+=4;r3=x;}
{u32 x=r4,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7183717u);r4+=4;goto out;}
L6d9d66:steps+=2;
{u32 x=LD(u8,1,(23u+r4),7183718u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d9d89;
L6d9d6c:steps+=11;
ST(u8,1,(322u+r5),1u,7183724u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(112u+r4),7183733u);
ST(u32,4,(0u+X->fs),r1,7183737u);
{u32 x=LD(u32,4,r4,7183744u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7183745u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7183746u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7183747u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7183748u);r4+=4;r3=x;}
{u32 x=r4,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7183752u);r4+=4;goto out;}
L6d9d89:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(112u+r4),7183755u);
ST(u32,4,(0u+X->fs),r1,7183759u);
{u32 x=LD(u32,4,r4,7183766u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7183767u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7183768u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7183769u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7183770u);r4+=4;r3=x;}
{u32 x=r4,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7183774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d9da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7183776u:goto L6d9da0;
case 7183823u:goto L6d9dcf;
case 7183832u:goto L6d9dd8;
case 7183846u:goto L6d9de6;
case 7183868u:goto L6d9dfc;
case 7183875u:goto L6d9e03;
case 7183885u:goto L6d9e0d;
case 7183905u:goto L6d9e21;
case 7183912u:goto L6d9e28;
default:goto out_flags;}
L6d9da0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7183776u);r4=p;}
{u32 x=7798728u,p=r4-4;ST(u32,4,p,x,7183778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7183783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7183789u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7183793u);r4=p;}
r0=LD(u32,4,(8474856u),7183794u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7183801u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,7183806u);
r6=r1;
{u32 x=LD(u8,1,(288u+r6),7183814u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d9e28;
L6d9dcf:steps+=2;
{u32 x=LD(u32,4,(324u+r6),7183823u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6d9e21;
L6d9dd8:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7183832u);r4=p;}
r1=(12u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7183846u,7183841u);r4=p;pc=t;goto out;}
L6d9de6:steps+=7;
ST(u32,4,(44u+r4),0u,7183846u);
r0=LD(u32,4,(0u+r6),7183854u);
r2=LD(u32,4,(56u+r0),7183856u);
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7183863u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7183868u,7183866u);r4=p;pc=t;goto out;}
L6d9dfc:steps+=2;
{u32 x=LD(u32,4,(32u+r4),7183868u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d9e28;
L6d9e03:steps+=3;
r0=LD(u32,4,(12u+r4),7183875u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7183879u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7183885u,7183880u);r4=p;pc=t;goto out;}
L6d9e0d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(36u+r4),7183888u);
ST(u32,4,(0u+X->fs),r1,7183892u);
{u32 x=LD(u32,4,r4,7183899u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7183900u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7183904u);r4+=4;goto out;}
L6d9e21:steps+=3;
r2=LD(u32,4,(0u+r6),7183905u);
r0=LD(u32,4,(44u+r2),7183907u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7183912u,7183910u);r4=p;pc=t;goto out;}
L6d9e28:steps+=6;
r1=LD(u32,4,(36u+r4),7183912u);
ST(u32,4,(0u+X->fs),r1,7183916u);
{u32 x=LD(u32,4,r4,7183923u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7183924u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7183928u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d9e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7183936u:goto L6d9e40;
case 7183945u:goto L6d9e49;
case 7183954u:goto L6d9e52;
case 7183960u:goto L6d9e58;
default:goto out_flags;}
L6d9e40:steps+=2;
{u32 x=LD(u8,1,(288u+r1),7183936u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d9e58;
L6d9e49:steps+=2;
{u32 x=LD(u32,4,(312u+r1),7183945u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d9e58;
L6d9e52:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7183959u);r4+=4;goto out;}
L6d9e58:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7183962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d9e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7183968u:goto L6d9e60;
case 7184055u:goto L6d9eb7;
case 7184067u:goto L6d9ec3;
case 7184077u:goto L6d9ecd;
case 7184104u:goto L6d9ee8;
case 7184108u:goto L6d9eec;
case 7184118u:goto L6d9ef6;
case 7184149u:goto L6d9f15;
case 7184154u:goto L6d9f1a;
case 7184173u:goto L6d9f2d;
case 7184177u:goto L6d9f31;
case 7184194u:goto L6d9f42;
case 7184198u:goto L6d9f46;
case 7184209u:goto L6d9f51;
case 7184216u:goto L6d9f58;
case 7184226u:goto L6d9f62;
case 7184229u:goto L6d9f65;
case 7184233u:goto L6d9f69;
case 7184240u:goto L6d9f70;
case 7184250u:goto L6d9f7a;
case 7184253u:goto L6d9f7d;
case 7184255u:goto L6d9f7f;
case 7184280u:goto L6d9f98;
default:goto out_flags;}
L6d9e60:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7183968u);r4=p;}
{u32 x=7792168u,p=r4-4;ST(u32,4,p,x,7183970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7183975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7183981u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7183985u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,7183992u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7183996u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7183997u);r4=p;}
r0=LD(u32,4,(8474856u),7183998u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7184005u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,7184010u);
r0=LD(u32,4,(60u+r4),7184016u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7184020u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7184022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7184024u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,7184029u);
ST(u32,4,(44u+r4),0u,7184037u);
ST(u8,1,(28u+r4),0u,7184045u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7184055u,7184050u);r4=p;pc=t;goto out;}
L6d9eb7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(52u+r4),0u,7184057u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L6d9ec3:steps+=3;
r0=LD(u32,4,(244u+r6),7184067u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d9ee8;
L6d9ecd:steps+=9;
r1=LD(u32,4,(248u+r6),7184077u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7184090u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7184090u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6d9ee8:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6d9f69;
L6d9eec:steps+=3;
r0=LD(u32,4,(244u+r6),7184108u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d9f15;
L6d9ef6:steps+=11;
r1=LD(u32,4,(248u+r6),7184118u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7184131u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7184131u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d9f1a;
L6d9f15:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7184154u,7184149u);r4=p;pc=t;goto out;}
L6d9f1a:steps+=5;
r1=LD(u32,4,(244u+r6),7184154u);
r0=LD(u32,4,(16u+r4),7184160u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(36u+r4),7184166u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6d9f31;
L6d9f2d:steps+=1;
r0=(16u+r4);
L6d9f31:steps+=7;
r2=LD(u32,4,(32u+r4),7184177u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7184181u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7184182u);r4=p;}
r0=LD(u32,4,(20u+r1),7184183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7184186u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7184187u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7184194u,7184189u);r4=p;pc=t;goto out;}
L6d9f42:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d9f51;
L6d9f46:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=7184067u;goto out_flags;}goto L6d9ec3;}
L6d9f51:steps+=2;
{u32 x=LD(u32,4,(36u+r4),7184209u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d9f65;
L6d9f58:steps+=3;
r1=LD(u32,4,(16u+r4),7184216u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7184220u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7184226u,7184221u);r4=p;pc=t;goto out;}
L6d9f62:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d9f65:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L6d9f7f;
L6d9f69:steps+=2;
{u32 x=LD(u32,4,(36u+r4),7184233u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d9f7d;
L6d9f70:steps+=3;
r2=LD(u32,4,(16u+r4),7184240u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7184244u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7184250u,7184245u);r4=p;pc=t;goto out;}
L6d9f7a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d9f7d:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L6d9f7f:steps+=8;
r1=LD(u32,4,(44u+r4),7184255u);
ST(u32,4,(0u+X->fs),r1,7184259u);
{u32 x=LD(u32,4,r4,7184266u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7184267u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7184268u);r4+=4;r5=x;}
r1=LD(u32,4,(28u+r4),7184269u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7184280u,7184275u);r4=p;pc=t;goto out;}
L6d9f98:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7184283u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d9fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7184288u:goto L6d9fa0;
case 7184380u:goto L6d9ffc;
case 7184402u:goto L6da012;
case 7184410u:goto L6da01a;
case 7184442u:goto L6da03a;
case 7184469u:goto L6da055;
case 7184495u:goto L6da06f;
case 7184506u:goto L6da07a;
case 7184516u:goto L6da084;
case 7184519u:goto L6da087;
case 7184546u:goto L6da0a2;
case 7184556u:goto L6da0ac;
case 7184559u:goto L6da0af;
case 7184569u:goto L6da0b9;
case 7184579u:goto L6da0c3;
case 7184593u:goto L6da0d1;
case 7184606u:goto L6da0de;
case 7184616u:goto L6da0e8;
case 7184639u:goto L6da0ff;
case 7184650u:goto L6da10a;
case 7184660u:goto L6da114;
case 7184663u:goto L6da117;
case 7184669u:goto L6da11d;
case 7184679u:goto L6da127;
case 7184682u:goto L6da12a;
case 7184689u:goto L6da131;
case 7184699u:goto L6da13b;
case 7184722u:goto L6da152;
case 7184741u:goto L6da165;
case 7184751u:goto L6da16f;
case 7184754u:goto L6da172;
case 7184768u:goto L6da180;
case 7184773u:goto L6da185;
case 7184784u:goto L6da190;
case 7184814u:goto L6da1ae;
case 7184822u:goto L6da1b6;
case 7184827u:goto L6da1bb;
case 7184839u:goto L6da1c7;
case 7184844u:goto L6da1cc;
case 7184849u:goto L6da1d1;
case 7184859u:goto L6da1db;
case 7184864u:goto L6da1e0;
case 7184875u:goto L6da1eb;
case 7184879u:goto L6da1ef;
case 7184898u:goto L6da202;
case 7184906u:goto L6da20a;
case 7184914u:goto L6da212;
case 7184919u:goto L6da217;
case 7184931u:goto L6da223;
case 7184936u:goto L6da228;
case 7184941u:goto L6da22d;
case 7184951u:goto L6da237;
case 7184956u:goto L6da23c;
case 7184991u:goto L6da25f;
case 7185013u:goto L6da275;
case 7185032u:goto L6da288;
case 7185042u:goto L6da292;
case 7185050u:goto L6da29a;
case 7185056u:goto L6da2a0;
case 7185072u:goto L6da2b0;
case 7185096u:goto L6da2c8;
case 7185100u:goto L6da2cc;
case 7185108u:goto L6da2d4;
case 7185124u:goto L6da2e4;
case 7185128u:goto L6da2e8;
case 7185145u:goto L6da2f9;
case 7185149u:goto L6da2fd;
case 7185162u:goto L6da30a;
case 7185172u:goto L6da314;
case 7185177u:goto L6da319;
case 7185191u:goto L6da327;
case 7185197u:goto L6da32d;
case 7185207u:goto L6da337;
case 7185210u:goto L6da33a;
case 7185216u:goto L6da340;
case 7185221u:goto L6da345;
case 7185226u:goto L6da34a;
case 7185229u:goto L6da34d;
case 7185231u:goto L6da34f;
case 7185257u:goto L6da369;
default:goto out_flags;}
L6d9fa0:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7184288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7184294u);r4=p;}
{u32 x=7840552u,p=r4-4;ST(u32,4,p,x,7184296u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7184301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7184307u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7184311u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,7184318u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7184322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7184323u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7184324u);r4=p;}
r0=LD(u32,4,(8474856u),7184325u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7184332u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,7184337u);
r6=LD(u32,4,(8u+r5),7184343u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7184346u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7184350u);r4=p;}
r3=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7184353u);r4=p;}
r1=(68u+r4);
ST(u32,4,(92u+r4),15u,7184358u);
ST(u32,4,(88u+r4),r7,7184366u);
ST(u8,1,(72u+r4),0u,7184370u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7184380u,7184375u);r4=p;pc=t;goto out;}
L6d9ffc:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7184380u);r4=p;}
ST(u32,4,(132u+r4),r7,7184381u);
r6=r3;
ST(u8,1,(288u+r3),0u,7184390u);
{u32 t=7183968u,p=r4-4;ST(u32,4,p,7184402u,7184397u);r4=p;pc=t;goto out;}
L6da012:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6da0c3;
L6da01a:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7184410u);r4=p;}
{u32 x=8159544u,p=r4-4;ST(u32,4,p,x,7184412u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7184421u);
ST(u32,4,(48u+r4),r7,7184429u);
ST(u8,1,(32u+r4),((r0>>0)&255u),7184433u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7184442u,7184437u);r4=p;pc=t;goto out;}
L6da03a:steps+=6;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7184446u);r4=p;}
r7=8159516u;
r6=(88u+r4);
ST(u8,1,(132u+r4),1u,7184456u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7184469u,7184464u);r4=p;pc=t;goto out;}
L6da055:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(128u+r4),2u,7184472u);
r2=LD(u32,4,(0u+r3),7184480u);
r2=LD(u32,4,(8u+r2),7184482u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7184485u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7184490u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7184495u,7184493u);r4=p;pc=t;goto out;}
L6da06f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(108u+r4),7184500u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6da087;
L6da07a:steps+=3;
r0=LD(u32,4,(88u+r4),7184506u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7184510u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7184516u,7184511u);r4=p;pc=t;goto out;}
L6da084:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6da087:steps+=5;
{u32 x=LD(u32,4,(44u+r4),7184519u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),15u,7184523u);
ST(u32,4,(104u+r4),0u,7184531u);
ST(u8,1,(88u+r4),0u,7184539u);
if(cf)goto L6da0af;
L6da0a2:steps+=3;
r1=LD(u32,4,(24u+r4),7184546u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7184550u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7184556u,7184551u);r4=p;pc=t;goto out;}
L6da0ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6da0af:steps+=2;
{u32 x=LD(u32,4,(80u+r4),7184559u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6da34d;
L6da0b9:steps+=3;
r2=LD(u32,4,(60u+r4),7184569u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7184573u);r4=p;}
goto L6da345;
L6da0c3:steps+=6;
r0=LD(u32,4,(0u+r3),7184579u);
r2=LD(u32,4,(104u+r0),7184581u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7184588u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7184593u,7184591u);r4=p;pc=t;goto out;}
L6da0d1:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(56u+r4);
r6=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7184603u);r4=p;}
if(!zf)goto L6da131;
L6da0de:steps+=2;
r7=8159568u;
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7184616u,7184611u);r4=p;pc=t;goto out;}
L6da0e8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(128u+r4),3u,7184619u);
r2=LD(u32,4,(0u+r3),7184627u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7184629u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7184631u);r4=p;}
r0=LD(u32,4,(60u+r2),7184632u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,7184639u,7184637u);r4=p;pc=t;goto out;}
L6da0ff:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(108u+r4),7184644u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6da117;
L6da10a:steps+=3;
r1=LD(u32,4,(88u+r4),7184650u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7184654u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7184660u,7184655u);r4=p;pc=t;goto out;}
L6da114:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6da117:steps+=2;
{u32 x=LD(u32,4,(80u+r4),7184663u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6da12a;
L6da11d:steps+=3;
r2=LD(u32,4,(60u+r4),7184669u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7184673u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7184679u,7184674u);r4=p;pc=t;goto out;}
L6da127:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6da12a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L6da34f;
L6da131:steps+=2;
r7=8159600u;
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7184699u,7184694u);r4=p;pc=t;goto out;}
L6da13b:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(128u+r4),4u,7184702u);
r2=LD(u32,4,(0u+r3),7184710u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7184712u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7184714u);r4=p;}
r0=LD(u32,4,(60u+r2),7184715u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,7184722u,7184720u);r4=p;pc=t;goto out;}
L6da152:steps+=4;
r7=16u;
ST(u8,1,(128u+r4),0u,7184727u);
{u32 x=LD(u32,4,(108u+r4),7184735u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6da172;
L6da165:steps+=3;
r1=LD(u32,4,(88u+r4),7184741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7184745u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7184751u,7184746u);r4=p;pc=t;goto out;}
L6da16f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6da172:steps+=2;
r6=(240u+r3);
goto L6da185;
L6da180:steps+=1;
r7=16u;
L6da185:steps+=3;
r0=LD(u32,4,(4u+r6),7184773u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6da2a0;
L6da190:steps+=10;
r1=LD(u32,4,(8u+r6),7184784u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7184794u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7184794u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6da2a0;
L6da1ae:steps+=3;
r7=LD(u32,4,(8u+r6),7184814u);
{u32 x=LD(u32,4,(4u+r6),7184817u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6da1bb;
L6da1b6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7184827u,7184822u);r4=p;pc=t;goto out;}
L6da1bb:steps+=4;
r0=(4294967268u+r7);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7184830u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,7184833u);
if(!(cf|zf))goto L6da1cc;
L6da1c7:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),7184839u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6da1d1;
L6da1cc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7184849u,7184844u);r4=p;pc=t;goto out;}
L6da1d1:steps+=4;
{u32 x=r7,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r7,y=(LD(u32,4,(8u+r0),7184854u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6da1e0;
L6da1db:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7184864u,7184859u);r4=p;pc=t;goto out;}
L6da1e0:steps+=3;
{u32 x=LD(u32,4,(80u+r4),7184864u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),7184869u);
if(!cf)goto L6da1ef;
L6da1eb:steps+=1;
r0=(60u+r4);
L6da1ef:steps+=8;
r1=LD(u32,4,(76u+r4),7184879u);
r2=LD(u32,4,(20u+r7),7184883u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7184886u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7184887u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7184888u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7184889u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7184898u,7184893u);r4=p;pc=t;goto out;}
L6da202:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6da29a;
L6da20a:steps+=3;
r7=LD(u32,4,(8u+r6),7184906u);
{u32 x=LD(u32,4,(4u+r6),7184909u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6da217;
L6da212:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7184919u,7184914u);r4=p;pc=t;goto out;}
L6da217:steps+=4;
r0=(4294967268u+r7);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7184922u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,7184925u);
if(!(cf|zf))goto L6da228;
L6da223:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),7184931u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6da22d;
L6da228:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7184941u,7184936u);r4=p;pc=t;goto out;}
L6da22d:steps+=4;
{u32 x=r7,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r7,y=(LD(u32,4,(8u+r0),7184946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6da23c;
L6da237:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7184956u,7184951u);r4=p;pc=t;goto out;}
L6da23c:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7184956u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7184958u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7184960u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,7184965u);
ST(u32,4,(52u+r4),0u,7184973u);
ST(u8,1,(36u+r4),0u,7184981u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7184991u,7184986u);r4=p;pc=t;goto out;}
L6da25f:steps+=7;
ST(u8,1,(128u+r4),5u,7184991u);
r0=LD(u32,4,(0u+r3),7184999u);
r2=LD(u32,4,(92u+r0),7185001u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7185008u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7185013u,7185011u);r4=p;pc=t;goto out;}
L6da275:steps+=3;
ST(u8,1,(128u+r4),0u,7185013u);
{u32 x=LD(u32,4,(44u+r4),7185021u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7184768u;goto out_flags;}goto L6da180;}
L6da288:steps+=3;
r0=LD(u32,4,(24u+r4),7185032u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7185036u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7185042u,7185037u);r4=p;pc=t;goto out;}
L6da292:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7184768u;goto out_flags;}goto L6da180;}
L6da29a:steps+=2;
r7=16u;

L6da2a0:steps+=6;
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7185060u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7185065u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7185066u);r4=p;}
{u32 t=7205008u,p=r4-4;ST(u32,4,p,7185072u,7185067u);r4=p;pc=t;goto out;}
L6da2b0:steps+=8;
ST(u8,1,(128u+r4),6u,7185072u);
r0=LD(u32,4,(0u+r3),7185080u);
r2=LD(u32,4,(40u+r0),7185082u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7185085u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7185091u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7185096u,7185094u);r4=p;pc=t;goto out;}
L6da2c8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6da319;
L6da2cc:steps+=2;
{u32 x=LD(u8,1,(288u+r3),7185100u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6da327;
L6da2d4:steps+=4;
{u32 x=LD(u32,4,(80u+r4),7185108u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(60u+r4),7185112u);
r1=(292u+r3);
if(!cf)goto L6da2e8;
L6da2e4:steps+=1;
r0=(60u+r4);
L6da2e8:steps+=7;
r2=LD(u32,4,(76u+r4),7185128u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7185132u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7185133u);r4=p;}
r0=LD(u32,4,(20u+r1),7185134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7185137u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7185138u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7185145u,7185140u);r4=p;pc=t;goto out;}
L6da2f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6da327;
L6da2fd:steps+=3;
ST(u8,1,(128u+r4),((r0>>0)&255u),7185149u);
{u32 x=LD(u32,4,(108u+r4),7185156u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7185056u;goto out_flags;}goto L6da2a0;}
L6da30a:steps+=3;
r1=LD(u32,4,(88u+r4),7185162u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7185166u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7185172u,7185167u);r4=p;pc=t;goto out;}
L6da314:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7185056u;goto out_flags;}goto L6da2a0;}
L6da319:steps+=6;
r2=LD(u32,4,(0u+r3),7185177u);
r2=LD(u32,4,(108u+r2),7185179u);
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7185186u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7185191u,7185189u);r4=p;pc=t;goto out;}
L6da327:steps+=2;
{u32 x=LD(u32,4,(108u+r4),7185191u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6da33a;
L6da32d:steps+=3;
r0=LD(u32,4,(88u+r4),7185197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7185201u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7185207u,7185202u);r4=p;pc=t;goto out;}
L6da337:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6da33a:steps+=2;
{u32 x=LD(u32,4,(80u+r4),7185210u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6da34d;
L6da340:steps+=2;
r1=LD(u32,4,(60u+r4),7185216u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7185220u);r4=p;}
L6da345:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7185226u,7185221u);r4=p;pc=t;goto out;}
L6da34a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6da34d:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L6da34f:steps+=9;
r1=LD(u32,4,(120u+r4),7185231u);
ST(u32,4,(0u+X->fs),r1,7185235u);
{u32 x=LD(u32,4,r4,7185242u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7185243u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7185244u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7185245u);r4+=4;r3=x;}
r1=LD(u32,4,(96u+r4),7185246u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7185257u,7185252u);r4=p;pc=t;goto out;}
L6da369:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7185259u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7185260u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6da370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7185264u:goto L6da370;
case 7185312u:goto L6da3a0;
case 7185318u:goto L6da3a6;
case 7185328u:goto L6da3b0;
case 7185345u:goto L6da3c1;
case 7185365u:goto L6da3d5;
case 7185373u:goto L6da3dd;
case 7185378u:goto L6da3e2;
case 7185390u:goto L6da3ee;
case 7185397u:goto L6da3f5;
case 7185408u:goto L6da400;
case 7185415u:goto L6da407;
case 7185419u:goto L6da40b;
case 7185458u:goto L6da432;
case 7185460u:goto L6da434;
case 7185465u:goto L6da439;
case 7185474u:goto L6da442;
case 7185488u:goto L6da450;
case 7185495u:goto L6da457;
case 7185515u:goto L6da46b;
case 7185552u:goto L6da490;
case 7185561u:goto L6da499;
case 7185568u:goto L6da4a0;
case 7185581u:goto L6da4ad;
default:goto out_flags;}
L6da370:steps+=11;
{u32 x=r4,y=(284u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7185270u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(280u+r4),r0,7185277u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7185284u);r4=p;}
r6=LD(u32,4,(292u+r4),7185285u);
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7185296u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7185297u);r4=p;}
ST(u32,4,(12u+r4),0u,7185298u);
{u32 t=LD(u32,4,(7963720u),7185306u),p=r4-4;ST(u32,4,p,7185312u,7185306u);r4=p;pc=t;goto out;}
L6da3a0:steps+=1;
{u32 t=LD(u32,4,(7962816u),7185312u),p=r4-4;ST(u32,4,p,7185318u,7185312u);r4=p;pc=t;goto out;}
L6da3a6:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7185318u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6da457;
L6da3b0:steps+=5;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,7185328u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7185337u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7185338u);r4=p;}
{u32 t=LD(u32,4,(7963612u),7185339u),p=r4-4;ST(u32,4,p,7185345u,7185339u);r4=p;pc=t;goto out;}
L6da3c1:steps+=4;
r0=LD(u32,4,(8547524u),7185345u);
{u32 x=LD(u32,4,(516u+r0),7185350u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(512u+r0),7185357u);
if(cf)goto L6da3dd;
L6da3d5:steps+=2;
r0=LD(u32,4,(496u+r0),7185365u);
goto L6da3e2;
L6da3dd:steps+=1;
{u32 x=r0,y=(496u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6da3e2:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7185378u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7185379u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7185384u);r4=p;}
{u32 t=7566613u,p=r4-4;ST(u32,4,p,7185390u,7185385u);r4=p;pc=t;goto out;}
L6da3ee:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6da457;
L6da3f5:steps+=3;
r0=LD(u32,4,(296u+r4),7185397u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6da434;
L6da400:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7185408u);r4=p;}
{u32 t=LD(u32,4,(7963648u),7185409u),p=r4-4;ST(u32,4,p,7185415u,7185409u);r4=p;pc=t;goto out;}
L6da407:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6da457;
L6da40b:steps+=8;
ST(u32,4,(20u+r4),r0,7185419u);
ST(u32,4,(24u+r4),r0,7185423u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7185431u);r4=p;}
ST(u32,4,(12u+r4),20u,7185432u);
ST(u32,4,(16u+r4),r6,7185440u);
ST(u32,4,(20u+r4),15u,7185444u);
{u32 t=LD(u32,4,(7963732u),7185452u),p=r4-4;ST(u32,4,p,7185458u,7185452u);r4=p;pc=t;goto out;}
L6da432:steps+=1;
goto L6da457;
L6da434:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6da457;
L6da439:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7185465u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7185467u);r4=p;}
{u32 t=LD(u32,4,(7963748u),7185468u),p=r4-4;ST(u32,4,p,7185474u,7185468u);r4=p;pc=t;goto out;}
L6da442:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7185474u);r4=p;}
{u32 x=61536u,p=r4-4;ST(u32,4,p,x,7185476u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7185481u);r4=p;}
{u32 t=LD(u32,4,(7963744u),7185482u),p=r4-4;ST(u32,4,p,7185488u,7185482u);r4=p;pc=t;goto out;}
L6da450:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7185488u);r4=p;}
{u32 t=LD(u32,4,(7963728u),7185489u),p=r4-4;ST(u32,4,p,7185495u,7185489u);r4=p;pc=t;goto out;}
L6da457:steps+=5;
r1=LD(u32,4,(284u+r4),7185495u);
{u32 x=LD(u32,4,r4,7185502u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7185515u,7185510u);r4=p;pc=t;goto out;}
L6da46b:steps+=2;
{u32 x=r4,y=(284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7185521u);r4+=12;goto out;}
L6da490:steps+=2;
{u32 x=LD(u32,4,(8547524u),7185552u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6da4ad;
L6da499:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7185561u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6da4ad;
L6da4a0:steps+=3;
r0=1u;
ST(u8,1,(8547521u),((r0>>0)&255u),7185573u);
{pc=LD(u32,4,r4,7185578u);r4+=8;goto out;}
L6da4ad:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7185583u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6da4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7185600u:goto L6da4c0;
case 7185690u:goto L6da51a;
case 7185707u:goto L6da52b;
case 7185716u:goto L6da534;
case 7185725u:goto L6da53d;
case 7185732u:goto L6da544;
case 7185741u:goto L6da54d;
case 7185756u:goto L6da55c;
case 7185760u:goto L6da560;
case 7185767u:goto L6da567;
case 7185773u:goto L6da56d;
case 7185783u:goto L6da577;
case 7185786u:goto L6da57a;
case 7185810u:goto L6da592;
default:goto out_flags;}
L6da4c0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7185600u);r4=p;}
{u32 x=7815080u,p=r4-4;ST(u32,4,p,x,7185602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7185607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7185613u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7185617u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,7185624u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7185628u);r4=p;}
r0=LD(u32,4,(8474856u),7185629u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7185636u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,7185641u);
r6=r1;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7185649u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7185651u);r4=p;}
r0=(492u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7185659u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,7185664u);
ST(u32,4,(40u+r4),0u,7185672u);
ST(u8,1,(24u+r4),0u,7185680u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7185690u,7185685u);r4=p;pc=t;goto out;}
L6da51a:steps+=3;
ST(u32,4,(48u+r4),0u,7185690u);
{u32 x=LD(u8,1,(237u+r6),7185698u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6da534;
L6da52b:steps+=3;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7185707u);r4=p;}
{u32 x=8159624u,p=r4-4;ST(u32,4,p,x,7185709u);r4=p;}
goto L6da544;
L6da534:steps+=2;
{u32 x=LD(u32,4,(128u+r6),7185716u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6da54d;
L6da53d:steps+=2;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,7185725u);r4=p;}
{u32 x=8159636u,p=r4-4;ST(u32,4,p,x,7185727u);r4=p;}
L6da544:steps+=2;
r1=(16u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,7185741u,7185736u);r4=p;pc=t;goto out;}
L6da54d:steps+=4;
r0=LD(u32,4,(12u+r4),7185741u);
r6=16u;
{u32 x=LD(u32,4,(32u+r4),7185750u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6da560;
L6da55c:steps+=1;
r0=(12u+r4);
L6da560:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7185760u);r4=p;}
{u32 t=LD(u32,4,(7963092u),7185761u),p=r4-4;ST(u32,4,p,7185767u,7185761u);r4=p;pc=t;goto out;}
L6da567:steps+=2;
{u32 x=LD(u32,4,(32u+r4),7185767u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6da57a;
L6da56d:steps+=3;
r1=LD(u32,4,(12u+r4),7185773u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7185777u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7185783u,7185778u);r4=p;pc=t;goto out;}
L6da577:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6da57a:steps+=7;
r1=LD(u32,4,(40u+r4),7185786u);
ST(u32,4,(0u+X->fs),r1,7185790u);
{u32 x=LD(u32,4,r4,7185797u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7185798u);r4+=4;r6=x;}
r1=LD(u32,4,(28u+r4),7185799u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7185810u,7185805u);r4=p;pc=t;goto out;}
L6da592:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7185813u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6da5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7185824u:goto L6da5a0;
case 7185834u:goto L6da5aa;
case 7185847u:goto L6da5b7;
case 7185856u:goto L6da5c0;
case 7185863u:goto L6da5c7;
case 7185876u:goto L6da5d4;
case 7185889u:goto L6da5e1;
case 7185894u:goto L6da5e6;
case 7185917u:goto L6da5fd;
case 7185940u:goto L6da614;
case 7185965u:goto L6da62d;
case 7185976u:goto L6da638;
case 7185993u:goto L6da649;
case 7186009u:goto L6da659;
case 7186032u:goto L6da670;
case 7186041u:goto L6da679;
case 7186048u:goto L6da680;
case 7186059u:goto L6da68b;
case 7186076u:goto L6da69c;
case 7186092u:goto L6da6ac;
case 7186115u:goto L6da6c3;
case 7186124u:goto L6da6cc;
case 7186131u:goto L6da6d3;
case 7186142u:goto L6da6de;
case 7186159u:goto L6da6ef;
case 7186175u:goto L6da6ff;
case 7186195u:goto L6da713;
case 7186201u:goto L6da719;
case 7186206u:goto L6da71e;
case 7186211u:goto L6da723;
case 7186216u:goto L6da728;
case 7186233u:goto L6da739;
case 7186243u:goto L6da743;
case 7186253u:goto L6da74d;
case 7186263u:goto L6da757;
case 7186273u:goto L6da761;
case 7186283u:goto L6da76b;
case 7186287u:goto L6da76f;
case 7186300u:goto L6da77c;
default:goto out_flags;}
L6da5a0:steps+=2;
{u32 x=LD(u8,1,(91u+r3),7185824u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6da77c;
L6da5aa:steps+=2;
{u32 x=LD(u8,1,(520u+r3),7185834u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6da76f;
L6da5b7:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7185847u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7185848u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7185849u);r4=p;}
{u32 t=LD(u32,4,(7963076u),7185850u),p=r4-4;ST(u32,4,p,7185856u,7185850u);r4=p;pc=t;goto out;}
L6da5c0:steps+=2;
r1=r3;
{u32 t=7185600u,p=r4-4;ST(u32,4,p,7185863u,7185858u);r4=p;pc=t;goto out;}
L6da5c7:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7185863u);r4=p;}
{u32 x=7185264u,p=r4-4;ST(u32,4,p,x,7185865u);r4=p;}
{u32 t=LD(u32,4,(7963620u),7185870u),p=r4-4;ST(u32,4,p,7185876u,7185870u);r4=p;pc=t;goto out;}
L6da5d4:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7185876u);r4=p;}
{u32 x=7185552u,p=r4-4;ST(u32,4,p,x,7185878u);r4=p;}
{u32 t=LD(u32,4,(7963100u),7185883u),p=r4-4;ST(u32,4,p,7185889u,7185883u);r4=p;pc=t;goto out;}
L6da5e1:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7185894u,7185889u);r4=p;pc=t;goto out;}
L6da5e6:steps+=6;
r6=r0;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(548u+r3);
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7185910u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7185910u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7185917u,7185912u);r4=p;pc=t;goto out;}
L6da5fd:steps+=6;
r6=r0;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(580u+r3);
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7185933u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7185933u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7185940u,7185935u);r4=p;pc=t;goto out;}
L6da614:steps+=7;
r5=LD(u32,4,(7962760u),7185940u);
r6=r0;
r7=(612u+r3);
r1=8u;
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,7185959u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7185961u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7185961u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r5,p=r4-4;ST(u32,4,p,7185965u,7185963u);r4=p;pc=t;goto out;}
L6da62d:steps+=3;
{u32 x=16384u,p=r4-4;ST(u32,4,p,x,7185965u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7185970u);r4=p;}
{u32 t=7585402u,p=r4-4;ST(u32,4,p,7185976u,7185971u);r4=p;pc=t;goto out;}
L6da638:steps+=4;
{u32 x=8104788u,p=r4-4;ST(u32,4,p,x,7185976u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7185981u);r4=p;}
ST(u32,4,(524u+r3),r0,7185982u);
{u32 t=7585679u,p=r4-4;ST(u32,4,p,7185993u,7185988u);r4=p;pc=t;goto out;}
L6da649:steps+=4;
r6=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(528u+r3),r6,7185998u);
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7186009u,7186004u);r4=p;pc=t;goto out;}
L6da659:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7186009u);r4=p;}
r7=r0;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7186013u);r4=p;}
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=8u;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7186023u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7186025u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7186025u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7186032u,7186027u);r4=p;pc=t;goto out;}
L6da670:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186035u);r4=p;}
{u32 t=7571460u,p=r4-4;ST(u32,4,p,7186041u,7186036u);r4=p;pc=t;goto out;}
L6da679:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967284u,p=r4-4;ST(u32,4,p,x,7186044u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,7186048u,7186046u);r4=p;pc=t;goto out;}
L6da680:steps+=3;
{u32 x=16384u,p=r4-4;ST(u32,4,p,x,7186048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186053u);r4=p;}
{u32 t=7585402u,p=r4-4;ST(u32,4,p,7186059u,7186054u);r4=p;pc=t;goto out;}
L6da68b:steps+=4;
{u32 x=8104788u,p=r4-4;ST(u32,4,p,x,7186059u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186064u);r4=p;}
ST(u32,4,(532u+r3),r0,7186065u);
{u32 t=7585679u,p=r4-4;ST(u32,4,p,7186076u,7186071u);r4=p;pc=t;goto out;}
L6da69c:steps+=4;
r6=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(536u+r3),r6,7186081u);
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7186092u,7186087u);r4=p;pc=t;goto out;}
L6da6ac:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7186092u);r4=p;}
r7=r0;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7186096u);r4=p;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=8u;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7186106u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7186108u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7186108u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7186115u,7186110u);r4=p;pc=t;goto out;}
L6da6c3:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186118u);r4=p;}
{u32 t=7571460u,p=r4-4;ST(u32,4,p,7186124u,7186119u);r4=p;pc=t;goto out;}
L6da6cc:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967286u,p=r4-4;ST(u32,4,p,x,7186127u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,7186131u,7186129u);r4=p;pc=t;goto out;}
L6da6d3:steps+=3;
{u32 x=16384u,p=r4-4;ST(u32,4,p,x,7186131u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186136u);r4=p;}
{u32 t=7585402u,p=r4-4;ST(u32,4,p,7186142u,7186137u);r4=p;pc=t;goto out;}
L6da6de:steps+=4;
{u32 x=8084272u,p=r4-4;ST(u32,4,p,x,7186142u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186147u);r4=p;}
ST(u32,4,(540u+r3),r0,7186148u);
{u32 t=7585679u,p=r4-4;ST(u32,4,p,7186159u,7186154u);r4=p;pc=t;goto out;}
L6da6ef:steps+=4;
r6=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(544u+r3),r6,7186164u);
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7186175u,7186170u);r4=p;pc=t;goto out;}
L6da6ff:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7186175u);r4=p;}
r7=r0;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7186179u);r4=p;}
r1=8u;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7186186u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7186188u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7186188u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7186195u,7186190u);r4=p;pc=t;goto out;}
L6da713:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186195u);r4=p;}
{u32 t=7571460u,p=r4-4;ST(u32,4,p,7186201u,7186196u);r4=p;pc=t;goto out;}
L6da719:steps+=1;
{u32 t=7583075u,p=r4-4;ST(u32,4,p,7186206u,7186201u);r4=p;pc=t;goto out;}
L6da71e:steps+=1;
{u32 t=7583013u,p=r4-4;ST(u32,4,p,7186211u,7186206u);r4=p;pc=t;goto out;}
L6da723:steps+=1;
{u32 t=7583044u,p=r4-4;ST(u32,4,p,7186216u,7186211u);r4=p;pc=t;goto out;}
L6da728:steps+=3;
{u32 x=8159652u,p=r4-4;ST(u32,4,p,x,7186216u);r4=p;}
ST(u8,1,(520u+r3),1u,7186221u);
{u32 t=7584086u,p=r4-4;ST(u32,4,p,7186233u,7186228u);r4=p;pc=t;goto out;}
L6da739:steps+=2;
{u32 x=8159708u,p=r4-4;ST(u32,4,p,x,7186233u);r4=p;}
{u32 t=7584086u,p=r4-4;ST(u32,4,p,7186243u,7186238u);r4=p;pc=t;goto out;}
L6da743:steps+=2;
{u32 x=8159764u,p=r4-4;ST(u32,4,p,x,7186243u);r4=p;}
{u32 t=7584086u,p=r4-4;ST(u32,4,p,7186253u,7186248u);r4=p;pc=t;goto out;}
L6da74d:steps+=2;
{u32 x=8159708u,p=r4-4;ST(u32,4,p,x,7186253u);r4=p;}
{u32 t=7584086u,p=r4-4;ST(u32,4,p,7186263u,7186258u);r4=p;pc=t;goto out;}
L6da757:steps+=2;
{u32 x=8159820u,p=r4-4;ST(u32,4,p,x,7186263u);r4=p;}
{u32 t=7584086u,p=r4-4;ST(u32,4,p,7186273u,7186268u);r4=p;pc=t;goto out;}
L6da761:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r3;
{u32 t=7173920u,p=r4-4;ST(u32,4,p,7186283u,7186278u);r4=p;pc=t;goto out;}
L6da76b:steps+=4;
{u32 x=LD(u32,4,r4,7186283u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7186284u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7186285u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7186286u);r4+=4;goto out;}
L6da76f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7186287u);r4=p;}
{u32 x=7185264u,p=r4-4;ST(u32,4,p,x,7186289u);r4=p;}
{u32 t=LD(u32,4,(7963620u),7186294u),p=r4-4;ST(u32,4,p,7186300u,7186294u);r4=p;pc=t;goto out;}
L6da77c:steps+=1;
{pc=LD(u32,4,r4,7186300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6da780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7186304u:goto L6da780;
case 7186317u:goto L6da78d;
case 7186327u:goto L6da797;
case 7186339u:goto L6da7a3;
case 7186351u:goto L6da7af;
case 7186363u:goto L6da7bb;
case 7186377u:goto L6da7c9;
case 7186400u:goto L6da7e0;
case 7186417u:goto L6da7f1;
case 7186437u:goto L6da805;
case 7186443u:goto L6da80b;
case 7186452u:goto L6da814;
default:goto out_flags;}
L6da780:steps+=2;
{u32 x=LD(u8,1,(520u+r3),7186304u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6da814;
L6da78d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7186317u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7186318u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,7186319u);r4=p;}
{u32 t=LD(u32,4,(7962760u),7186321u),p=r4-4;ST(u32,4,p,7186327u,7186321u);r4=p;pc=t;goto out;}
L6da797:steps+=3;
r0=LD(u32,4,(528u+r3),7186327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186333u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,7186339u,7186334u);r4=p;pc=t;goto out;}
L6da7a3:steps+=3;
r1=LD(u32,4,(536u+r3),7186339u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7186345u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,7186351u,7186346u);r4=p;pc=t;goto out;}
L6da7af:steps+=3;
r2=LD(u32,4,(544u+r3),7186351u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7186357u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,7186363u,7186358u);r4=p;pc=t;goto out;}
L6da7bb:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(548u+r3);
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7186377u,7186372u);r4=p;pc=t;goto out;}
L6da7c9:steps+=6;
r7=r0;
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7186387u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7186387u;}LOAD_REGS;LOAD_FLAGS;
r6=(580u+r3);
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7186400u,7186395u);r4=p;pc=t;goto out;}
L6da7e0:steps+=5;
r7=r0;
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7186410u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7186410u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7186417u,7186412u);r4=p;pc=t;goto out;}
L6da7f1:steps+=5;
r7=r0;
r6=(612u+r3);
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7186430u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7186430u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7583075u,p=r4-4;ST(u32,4,p,7186437u,7186432u);r4=p;pc=t;goto out;}
L6da805:steps+=1;
{u32 t=LD(u32,4,(7963084u),7186437u),p=r4-4;ST(u32,4,p,7186443u,7186437u);r4=p;pc=t;goto out;}
L6da80b:steps+=3;
{u32 x=LD(u32,4,r4,7186443u);r4+=4;r7=x;}
ST(u8,1,(520u+r3),0u,7186444u);
{u32 x=LD(u32,4,r4,7186451u);r4+=4;r6=x;}
L6da814:steps+=1;
{pc=LD(u32,4,r4,7186452u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6da820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7186464u:goto L6da820;
case 7186492u:goto L6da83c;
case 7186497u:goto L6da841;
case 7186502u:goto L6da846;
case 7186511u:goto L6da84f;
case 7186514u:goto L6da852;
case 7186533u:goto L6da865;
case 7186545u:goto L6da871;
case 7186555u:goto L6da87b;
case 7186560u:goto L6da880;
case 7186563u:goto L6da883;
case 7186569u:goto L6da889;
case 7186574u:goto L6da88e;
case 7186584u:goto L6da898;
case 7186589u:goto L6da89d;
case 7186598u:goto L6da8a6;
case 7186606u:goto L6da8ae;
case 7186616u:goto L6da8b8;
case 7186619u:goto L6da8bb;
case 7186629u:goto L6da8c5;
case 7186634u:goto L6da8ca;
case 7186648u:goto L6da8d8;
case 7186653u:goto L6da8dd;
case 7186662u:goto L6da8e6;
case 7186674u:goto L6da8f2;
case 7186715u:goto L6da91b;
case 7186727u:goto L6da927;
case 7186734u:goto L6da92e;
case 7186744u:goto L6da938;
case 7186747u:goto L6da93b;
case 7186762u:goto L6da94a;
default:goto out_flags;}
L6da820:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7186467u);r4=p;}
r3=LD(u32,4,(7962764u),7186468u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7186474u);r4=p;}
r5=LD(u32,4,(44u+r4),7186475u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7186479u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(520u+r6),7186482u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7186489u);r4=p;}
if(zf)goto L6da852;
L6da83c:steps+=2;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6da846;
L6da841:steps+=1;
r5=7u;
L6da846:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7186502u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,7186503u);r4=p;}
{u32 t=LD(u32,4,(7962760u),7186505u),p=r4-4;ST(u32,4,p,7186511u,7186505u);r4=p;pc=t;goto out;}
L6da84f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186511u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7186514u,7186512u);r4=p;pc=t;goto out;}
L6da852:steps+=4;
{u32 x=LD(u8,1,(236u+r6),7186514u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(204u+r6),7186521u);
ST(u32,4,(52u+r4),r0,7186527u);
if(!zf)goto L6da871;
L6da865:steps+=3;
r0=LD(u32,4,(8547524u),7186533u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7186538u);r4=p;}
{u32 t=7174352u,p=r4-4;ST(u32,4,p,7186545u,7186540u);r4=p;pc=t;goto out;}
L6da871:steps+=3;
r0=LD(u32,4,(48u+r4),7186545u);
{u32 x=LD(u32,4,(24u+r0),7186549u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6da880;
L6da87b:steps+=2;
r7=LD(u32,4,(4u+r0),7186555u);
goto L6da883;
L6da880:steps+=1;
r7=(4u+r0);
L6da883:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7186563u);r4=p;}
{u32 t=7133424u,p=r4-4;ST(u32,4,p,7186569u,7186564u);r4=p;pc=t;goto out;}
L6da889:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7186574u,7186569u);r4=p;pc=t;goto out;}
L6da88e:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186577u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7186578u);r4=p;}
{u32 t=7583306u,p=r4-4;ST(u32,4,p,7186584u,7186579u);r4=p;pc=t;goto out;}
L6da898:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7186589u,7186584u);r4=p;pc=t;goto out;}
L6da89d:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186592u);r4=p;}
{u32 t=7570999u,p=r4-4;ST(u32,4,p,7186598u,7186593u);r4=p;pc=t;goto out;}
L6da8a6:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6da8bb;
L6da8ae:steps+=3;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7186606u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,7186608u);r4=p;}
{u32 t=LD(u32,4,(7962760u),7186610u),p=r4-4;ST(u32,4,p,7186616u,7186610u);r4=p;pc=t;goto out;}
L6da8b8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186616u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7186619u,7186617u);r4=p;pc=t;goto out;}
L6da8bb:steps+=2;
{u32 x=8047720u,p=r4-4;ST(u32,4,p,x,7186619u);r4=p;}
{u32 t=7133424u,p=r4-4;ST(u32,4,p,7186629u,7186624u);r4=p;pc=t;goto out;}
L6da8c5:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7186634u,7186629u);r4=p;pc=t;goto out;}
L6da8ca:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186637u);r4=p;}
{u32 x=8047720u,p=r4-4;ST(u32,4,p,x,7186638u);r4=p;}
{u32 t=7583306u,p=r4-4;ST(u32,4,p,7186648u,7186643u);r4=p;pc=t;goto out;}
L6da8d8:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7186653u,7186648u);r4=p;pc=t;goto out;}
L6da8dd:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186656u);r4=p;}
{u32 t=7570999u,p=r4-4;ST(u32,4,p,7186662u,7186657u);r4=p;pc=t;goto out;}
L6da8e6:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(236u+r6),7186665u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6da94a;
L6da8f2:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7186674u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7186676u);r4=p;}
r1=(176u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7186684u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7186689u);
ST(u32,4,(48u+r4),0u,7186697u);
ST(u8,1,(32u+r4),0u,7186705u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7186715u,7186710u);r4=p;pc=t;goto out;}
L6da91b:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7186715u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7186717u);r4=p;}
r7=(24u+r4);
{u32 t=7173728u,p=r4-4;ST(u32,4,p,7186727u,7186722u);r4=p;pc=t;goto out;}
L6da927:steps+=2;
{u32 x=LD(u32,4,(40u+r4),7186727u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6da93b;
L6da92e:steps+=3;
r2=LD(u32,4,(20u+r4),7186734u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7186738u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7186744u,7186739u);r4=p;pc=t;goto out;}
L6da938:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6da93b:steps+=3;
r0=LD(u32,4,(52u+r4),7186747u);
ST(u32,4,(204u+r6),r0,7186751u);
{u32 t=7174080u,p=r4-4;ST(u32,4,p,7186762u,7186757u);r4=p;pc=t;goto out;}
L6da94a:steps+=6;
{u32 x=LD(u32,4,r4,7186762u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7186763u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7186764u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7186765u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7186769u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6da960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7186784u:goto L6da960;
case 7186859u:goto L6da9ab;
case 7186869u:goto L6da9b5;
case 7186874u:goto L6da9ba;
case 7186888u:goto L6da9c8;
case 7186912u:goto L6da9e0;
case 7186927u:goto L6da9ef;
case 7186937u:goto L6da9f9;
case 7186940u:goto L6da9fc;
case 7186950u:goto L6daa06;
case 7186974u:goto L6daa1e;
case 7186995u:goto L6daa33;
case 7187009u:goto L6daa41;
case 7187013u:goto L6daa45;
case 7187023u:goto L6daa4f;
case 7187043u:goto L6daa63;
case 7187060u:goto L6daa74;
case 7187084u:goto L6daa8c;
case 7187088u:goto L6daa90;
case 7187098u:goto L6daa9a;
case 7187150u:goto L6daace;
case 7187163u:goto L6daadb;
case 7187189u:goto L6daaf5;
case 7187195u:goto L6daafb;
case 7187198u:goto L6daafe;
case 7187214u:goto L6dab0e;
case 7187216u:goto L6dab10;
case 7187223u:goto L6dab17;
case 7187239u:goto L6dab27;
case 7187248u:goto L6dab30;
case 7187270u:goto L6dab46;
case 7187274u:goto L6dab4a;
case 7187280u:goto L6dab50;
case 7187295u:goto L6dab5f;
case 7187302u:goto L6dab66;
case 7187315u:goto L6dab73;
case 7187323u:goto L6dab7b;
case 7187332u:goto L6dab84;
case 7187338u:goto L6dab8a;
case 7187342u:goto L6dab8e;
case 7187344u:goto L6dab90;
case 7187350u:goto L6dab96;
case 7187368u:goto L6daba8;
case 7187376u:goto L6dabb0;
case 7187388u:goto L6dabbc;
case 7187395u:goto L6dabc3;
default:goto out_flags;}
L6da960:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7186784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7186790u);r4=p;}
{u32 x=7907848u,p=r4-4;ST(u32,4,p,x,7186792u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7186797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186803u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7186807u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7186808u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7186809u);r4=p;}
r0=LD(u32,4,(8474856u),7186810u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186817u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7186822u);
r3=r1;
{u32 x=LD(u8,1,(12u+r5),7186830u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(128u+r3),7186834u);
r0=(1u+r7);
ST(u32,4,(20u+r4),r7,7186843u);
ST(u32,4,(128u+r3),r0,7186847u);
if(!zf)goto L6dab0e;
L6da9ab:steps+=2;
{u32 x=LD(u8,1,(89u+r3),7186859u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6daa90;
L6da9b5:steps+=1;
{u32 t=7185824u,p=r4-4;ST(u32,4,p,7186874u,7186869u);r4=p;pc=t;goto out;}
L6da9ba:steps+=3;
{u32 x=8159880u,p=r4-4;ST(u32,4,p,x,7186874u);r4=p;}
r1=(28u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7186888u,7186883u);r4=p;pc=t;goto out;}
L6da9c8:steps+=8;
ST(u32,4,(96u+r4),0u,7186888u);
r2=LD(u32,4,(0u+r3),7186896u);
r2=LD(u32,4,(60u+r2),7186898u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7186901u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186907u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7186912u,7186910u);r4=p;pc=t;goto out;}
L6da9e0:steps+=3;
ST(u32,4,(96u+r4),4294967295u,7186912u);
{u32 x=LD(u32,4,(48u+r4),7186920u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6da9fc;
L6da9ef:steps+=3;
r0=LD(u32,4,(28u+r4),7186927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186931u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7186937u,7186932u);r4=p;pc=t;goto out;}
L6da9f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6da9fc:steps+=2;
{u32 x=LD(u8,1,(8u+r5),7186940u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6daa90;
L6daa06:steps+=7;
r6=LD(u32,4,(120u+r3),7186950u);
r7=LD(u32,4,(8u+r6),7186953u);
{u32 x=r7,y=(LD(u32,4,(12u+r6),7186956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=7140464u,p=r4-4;ST(u32,4,p,x,7186959u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=7272992u,p=r4-4;ST(u32,4,p,7186974u,7186969u);r4=p;pc=t;goto out;}
L6daa1e:steps+=8;
r1=LD(u32,4,(120u+r3),7186974u);
r0=LD(u32,4,(8u+r1),7186977u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7186986u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7186988u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7186989u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7186995u,7186990u);r4=p;pc=t;goto out;}
L6daa33:steps+=4;
r1=LD(u32,4,(120u+r3),7186995u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7187009u,7187004u);r4=p;pc=t;goto out;}
L6daa41:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6daa74;
L6daa45:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7187013u);r4=p;}
r1=(28u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7187023u,7187018u);r4=p;pc=t;goto out;}
L6daa4f:steps+=7;
ST(u32,4,(96u+r4),1u,7187023u);
r2=LD(u32,4,(0u+r3),7187031u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7187033u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7187035u);r4=p;}
r0=LD(u32,4,(60u+r2),7187036u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,7187043u,7187041u);r4=p;pc=t;goto out;}
L6daa63:steps+=3;
r1=(24u+r4);
ST(u32,4,(96u+r4),4294967295u,7187047u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7187060u,7187055u);r4=p;pc=t;goto out;}
L6daa74:steps+=8;
r0=LD(u32,4,(120u+r3),7187060u);
r2=LD(u32,4,(8u+r0),7187063u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),7187066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7187084u,7187079u);r4=p;pc=t;goto out;}
L6daa8c:steps+=1;
r7=LD(u32,4,(20u+r4),7187084u);
L6daa90:steps+=4;
r0=LD(u32,4,(4u+r3),7187088u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(60u+r0),7187093u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dab10;
L6daa9a:steps+=12;
ST(u32,4,(52u+r4),8160884u,7187098u);
ST(u32,4,(60u+r4),r6,7187106u);
ST(u32,4,(64u+r4),r6,7187110u);
ST(u32,4,(68u+r4),r6,7187114u);
ST(u32,4,(72u+r4),r6,7187118u);
ST(u32,4,(76u+r4),r6,7187122u);
ST(u32,4,(80u+r4),r6,7187126u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7187130u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7187136u);r4=p;}
ST(u32,4,(104u+r4),2u,7187137u);
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7187150u,7187145u);r4=p;pc=t;goto out;}
L6daace:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7187150u);r4=p;}
r6=LD(u32,4,(4u+r3),7187151u);
r7=(56u+r4);
{u32 t=7313632u,p=r4-4;ST(u32,4,p,7187163u,7187158u);r4=p;pc=t;goto out;}
L6daadb:steps+=6;
ST(u32,4,(96u+r4),4294967295u,7187163u);
r0=LD(u32,4,(60u+r4),7187171u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),8160884u,7187179u);
if(zf)goto L6daafe;
L6daaf5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7187189u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7187195u,7187190u);r4=p;pc=t;goto out;}
L6daafb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6daafe:steps+=4;
r7=LD(u32,4,(20u+r4),7187198u);
ST(u32,4,(60u+r4),r6,7187202u);
ST(u32,4,(64u+r4),r6,7187206u);
ST(u32,4,(68u+r4),r6,7187210u);
L6dab0e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6dab10:steps+=2;
r1=r3;
{u32 t=7185600u,p=r4-4;ST(u32,4,p,7187223u,7187218u);r4=p;pc=t;goto out;}
L6dab17:steps+=3;
{u32 x=LD(u32,4,(128u+r3),7187223u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,7187229u);
if(((sf^of)|zf))goto L6dabbc;
L6dab27:steps+=1;
goto L6dab30;
L6dab30:steps+=6;
r6=LD(u32,4,(4u+r3),7187248u);
ST(u8,1,(8u+r3),0u,7187251u);
r2=LD(u32,4,(176u+r6),7187255u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7187261u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7187263u);r4=p;}
{u32 t=LD(u32,4,(7962808u),7187264u),p=r4-4;ST(u32,4,p,7187270u,7187264u);r4=p;pc=t;goto out;}
L6dab46:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dab50;
L6dab4a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7187274u);r4=p;}
{u32 t=7314240u,p=r4-4;ST(u32,4,p,7187280u,7187275u);r4=p;pc=t;goto out;}
L6dab50:steps+=4;
r0=LD(u32,4,(168u+r6),7187280u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7187286u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7187288u);r4=p;}
{u32 t=LD(u32,4,(7962808u),7187289u),p=r4-4;ST(u32,4,p,7187295u,7187289u);r4=p;pc=t;goto out;}
L6dab5f:steps+=2;
r1=r6;
{u32 t=7313824u,p=r4-4;ST(u32,4,p,7187302u,7187297u);r4=p;pc=t;goto out;}
L6dab66:steps+=3;
r1=LD(u32,4,(168u+r6),7187302u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7187308u);r4=p;}
{u32 t=LD(u32,4,(7963132u),7187309u),p=r4-4;ST(u32,4,p,7187315u,7187309u);r4=p;pc=t;goto out;}
L6dab73:steps+=2;
{u32 x=LD(u32,4,(128u+r3),7187315u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6dabbc;
L6dab7b:steps+=4;
r2=LD(u32,4,(0u+r3),7187323u);
r0=LD(u32,4,(84u+r2),7187325u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,7187332u,7187330u);r4=p;pc=t;goto out;}
L6dab84:steps+=2;
{u32 x=LD(u8,1,(8u+r3),7187332u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dab8e;
L6dab8a:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7187338u);r4=p;}
goto L6dab90;
L6dab8e:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7187342u);r4=p;}
L6dab90:steps+=1;
{u32 t=LD(u32,4,(7962984u),7187344u),p=r4-4;ST(u32,4,p,7187350u,7187344u);r4=p;pc=t;goto out;}
L6dab96:steps+=5;
r0=LD(u32,4,(20u+r4),7187350u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(300u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7187362u);
if((sf^of))goto L6dabb0;
L6daba8:steps+=1;
ST(u32,4,(20u+r4),0u,7187368u);
L6dabb0:steps+=2;
{u32 x=LD(u32,4,(128u+r3),7187376u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7187248u;goto out_flags;}goto L6dab30;}
L6dabbc:steps+=2;
r1=r3;
{u32 t=7185600u,p=r4-4;ST(u32,4,p,7187395u,7187390u);r4=p;pc=t;goto out;}
L6dabc3:steps+=9;
r1=LD(u32,4,(88u+r4),7187395u);
ST(u32,4,(0u+X->fs),r1,7187399u);
{u32 x=LD(u32,4,r4,7187406u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7187407u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7187408u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7187409u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7187412u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7187413u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6dabe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7187424u:goto L6dabe0;
case 7187502u:goto L6dac2e;
case 7187514u:goto L6dac3a;
case 7187566u:goto L6dac6e;
case 7187619u:goto L6daca3;
case 7187623u:goto L6daca7;
case 7187632u:goto L6dacb0;
case 7187636u:goto L6dacb4;
case 7187650u:goto L6dacc2;
case 7187674u:goto L6dacda;
case 7187683u:goto L6dace3;
case 7187690u:goto L6dacea;
case 7187697u:goto L6dacf1;
case 7187704u:goto L6dacf8;
case 7187713u:goto L6dad01;
case 7187733u:goto L6dad15;
case 7187735u:goto L6dad17;
case 7187749u:goto L6dad25;
case 7187759u:goto L6dad2f;
case 7187767u:goto L6dad37;
case 7187781u:goto L6dad45;
case 7187808u:goto L6dad60;
case 7187817u:goto L6dad69;
case 7187824u:goto L6dad70;
case 7187828u:goto L6dad74;
case 7187837u:goto L6dad7d;
case 7187858u:goto L6dad92;
case 7187885u:goto L6dadad;
case 7187903u:goto L6dadbf;
case 7187913u:goto L6dadc9;
case 7187916u:goto L6dadcc;
case 7187923u:goto L6dadd3;
case 7187937u:goto L6dade1;
case 7187956u:goto L6dadf4;
case 7187960u:goto L6dadf8;
case 7187974u:goto L6dae06;
case 7188001u:goto L6dae21;
case 7188021u:goto L6dae35;
case 7188035u:goto L6dae43;
case 7188062u:goto L6dae5e;
case 7188068u:goto L6dae64;
case 7188084u:goto L6dae74;
case 7188101u:goto L6dae85;
case 7188128u:goto L6daea0;
case 7188132u:goto L6daea4;
case 7188137u:goto L6daea9;
case 7188139u:goto L6daeab;
case 7188171u:goto L6daecb;
case 7188250u:goto L6daf1a;
default:goto out_flags;}
L6dabe0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7187424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7187430u);r4=p;}
{u32 x=7884056u,p=r4-4;ST(u32,4,p,x,7187432u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7187437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7187443u);r4=p;}
{u32 x=r4,y=(360u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7187450u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(352u+r4),r0,7187457u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7187464u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7187465u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7187466u);r4=p;}
r0=LD(u32,4,(8474856u),7187467u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7187474u);r4=p;}
r0=(376u+r4);
ST(u32,4,(0u+X->fs),r0,7187482u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(12u+r5),7187490u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(zf)goto L6dad17;
L6dac2e:steps+=3;
r0=LD(u32,4,(4u+r3),7187502u);
{u32 x=LD(u32,4,(60u+r0),7187505u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dad17;
L6dac3a:steps+=13;
r7=8160884u;
ST(u32,4,(76u+r4),r7,7187519u);
ST(u32,4,(84u+r4),r6,7187523u);
ST(u32,4,(88u+r4),r6,7187527u);
ST(u32,4,(92u+r4),r6,7187531u);
ST(u32,4,(96u+r4),r6,7187535u);
ST(u32,4,(100u+r4),r6,7187539u);
ST(u32,4,(104u+r4),r6,7187543u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7187547u);r4=p;}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7187553u);r4=p;}
ST(u32,4,(392u+r4),r6,7187554u);
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7187566u,7187561u);r4=p;pc=t;goto out;}
L6dac6e:steps+=13;
ST(u32,4,(44u+r4),r7,7187566u);
ST(u32,4,(52u+r4),r6,7187570u);
ST(u32,4,(56u+r4),r6,7187574u);
ST(u32,4,(60u+r4),r6,7187578u);
ST(u32,4,(64u+r4),r6,7187582u);
ST(u32,4,(68u+r4),r6,7187586u);
ST(u32,4,(72u+r4),r6,7187590u);
r2=(44u+r4);
ST(u8,1,(384u+r4),1u,7187598u);
r6=LD(u32,4,(4u+r3),7187606u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7187609u);r4=p;}
r7=(80u+r4);
{u32 t=7313632u,p=r4-4;ST(u32,4,p,7187619u,7187614u);r4=p;pc=t;goto out;}
L6daca3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dacf8;
L6daca7:steps+=2;
r6=(44u+r4);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7187632u,7187627u);r4=p;pc=t;goto out;}
L6dacb0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dacf8;
L6dacb4:steps+=3;
{u32 x=8159948u,p=r4-4;ST(u32,4,p,x,7187636u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7187650u,7187645u);r4=p;pc=t;goto out;}
L6dacc2:steps+=8;
ST(u8,1,(384u+r4),2u,7187650u);
r0=LD(u32,4,(0u+r3),7187658u);
r2=LD(u32,4,(60u+r0),7187660u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7187663u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7187669u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7187674u,7187672u);r4=p;pc=t;goto out;}
L6dacda:steps+=2;
r1=(16u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7187683u,7187678u);r4=p;pc=t;goto out;}
L6dace3:steps+=2;
r1=r6;
{u32 t=7276640u,p=r4-4;ST(u32,4,p,7187690u,7187685u);r4=p;pc=t;goto out;}
L6dacea:steps+=2;
r1=r7;
{u32 t=7276640u,p=r4-4;ST(u32,4,p,7187697u,7187692u);r4=p;pc=t;goto out;}
L6dacf1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L6daeab;
L6dacf8:steps+=2;
r1=(44u+r4);
{u32 t=7276640u,p=r4-4;ST(u32,4,p,7187713u,7187708u);r4=p;pc=t;goto out;}
L6dad01:steps+=3;
r1=(76u+r4);
ST(u32,4,(384u+r4),4294967295u,7187717u);
{u32 t=7276640u,p=r4-4;ST(u32,4,p,7187733u,7187728u);r4=p;pc=t;goto out;}
L6dad15:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6dad17:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),7187735u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(89u+r3),((r0>>0)&255u),7187740u);
if(!zf)goto L6dadd3;
L6dad25:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(237u+r3),7187749u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dad74;
L6dad2f:steps+=2;
{u32 x=LD(u32,4,(128u+r3),7187759u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dad70;
L6dad37:steps+=3;
{u32 x=8160008u,p=r4-4;ST(u32,4,p,x,7187767u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7187781u,7187776u);r4=p;pc=t;goto out;}
L6dad45:steps+=8;
ST(u32,4,(384u+r4),3u,7187781u);
r0=LD(u32,4,(0u+r3),7187792u);
r2=LD(u32,4,(60u+r0),7187794u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7187797u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7187803u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7187808u,7187806u);r4=p;pc=t;goto out;}
L6dad60:steps+=2;
r1=(16u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7187817u,7187812u);r4=p;pc=t;goto out;}
L6dad69:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L6daeab;
L6dad70:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dadd3;
L6dad74:steps+=4;
r0=LD(u32,4,(0u+r3),7187828u);
r2=LD(u32,4,(20u+r0),7187830u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7187837u,7187835u);r4=p;pc=t;goto out;}
L6dad7d:steps+=4;
{u32 x=8160056u,p=r4-4;ST(u32,4,p,x,7187837u);r4=p;}
r1=(20u+r4);
ST(u8,1,(237u+r3),0u,7187846u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7187858u,7187853u);r4=p;pc=t;goto out;}
L6dad92:steps+=8;
ST(u32,4,(384u+r4),4u,7187858u);
r0=LD(u32,4,(0u+r3),7187869u);
r2=LD(u32,4,(60u+r0),7187871u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7187874u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7187880u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7187885u,7187883u);r4=p;pc=t;goto out;}
L6dadad:steps+=3;
ST(u32,4,(384u+r4),4294967295u,7187885u);
{u32 x=LD(u32,4,(40u+r4),7187896u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dadcc;
L6dadbf:steps+=3;
r0=LD(u32,4,(20u+r4),7187903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7187907u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7187913u,7187908u);r4=p;pc=t;goto out;}
L6dadc9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6dadcc:steps+=2;
r1=r3;
{u32 t=7185600u,p=r4-4;ST(u32,4,p,7187923u,7187918u);r4=p;pc=t;goto out;}
L6dadd3:steps+=3;
r0=LD(u32,4,(128u+r3),7187923u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6daea9;
L6dade1:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(89u+r3),7187940u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r3),r0,7187944u);
if(!zf)goto L6daea9;
L6dadf4:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dae64;
L6dadf8:steps+=3;
{u32 x=8160128u,p=r4-4;ST(u32,4,p,x,7187960u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7187974u,7187969u);r4=p;pc=t;goto out;}
L6dae06:steps+=8;
ST(u32,4,(384u+r4),5u,7187974u);
r2=LD(u32,4,(0u+r3),7187985u);
r2=LD(u32,4,(60u+r2),7187987u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7187990u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7187996u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7188001u,7187999u);r4=p;pc=t;goto out;}
L6dae21:steps+=3;
r1=(16u+r4);
ST(u32,4,(384u+r4),4294967295u,7188005u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7188021u,7188016u);r4=p;pc=t;goto out;}
L6dae35:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7188021u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7188035u,7188030u);r4=p;pc=t;goto out;}
L6dae43:steps+=8;
ST(u32,4,(384u+r4),6u,7188035u);
r0=LD(u32,4,(0u+r3),7188046u);
r2=LD(u32,4,(60u+r0),7188048u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7188051u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7188057u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7188062u,7188060u);r4=p;pc=t;goto out;}
L6dae5e:steps+=2;
r1=(16u+r4);
goto L6daea4;
L6dae64:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7188068u);r4=p;}
r0=(112u+r4);
{u32 x=8160156u,p=r4-4;ST(u32,4,p,x,7188073u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7188078u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7188084u,7188079u);r4=p;pc=t;goto out;}
L6dae74:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(108u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7188091u);r4=p;}
r1=(48u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7188101u,7188096u);r4=p;pc=t;goto out;}
L6dae85:steps+=8;
ST(u32,4,(384u+r4),7u,7188101u);
r2=LD(u32,4,(0u+r3),7188112u);
r2=LD(u32,4,(60u+r2),7188114u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7188117u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7188123u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7188128u,7188126u);r4=p;pc=t;goto out;}
L6daea0:steps+=1;
r1=(44u+r4);
L6daea4:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7188137u,7188132u);r4=p;pc=t;goto out;}
L6daea9:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L6daeab:steps+=9;
r1=LD(u32,4,(376u+r4),7188139u);
ST(u32,4,(0u+X->fs),r1,7188146u);
{u32 x=LD(u32,4,r4,7188153u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7188154u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7188155u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7188156u);r4+=4;r3=x;}
r1=LD(u32,4,(352u+r4),7188157u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7188171u,7188166u);r4=p;pc=t;goto out;}
L6daecb:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7188173u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7188174u);r4+=12;goto out;}
L6daf1a:steps+=1;
{pc=LD(u32,4,r4,7188250u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6daf20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7188256u:goto L6daf20;
case 7188275u:goto L6daf33;
case 7188290u:goto L6daf42;
case 7188294u:goto L6daf46;
case 7188318u:goto L6daf5e;
default:goto out_flags;}
L6daf20:steps+=6;
r0=LD(u32,4,(4u+r4),7188256u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7188260u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(128u+r6),7188263u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(89u+r6),((r0>>0)&255u),7188270u);
if(((sf^of)|zf))goto L6daf5e;
L6daf33:steps+=7;
r1=LD(u32,4,(12u+r4),7188275u);
r2=LD(u32,4,(0u+r6),7188279u);
r2=LD(u32,4,(68u+r2),7188281u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7188284u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7188285u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7188290u,7188288u);r4=p;pc=t;goto out;}
L6daf42:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6daf5e;
L6daf46:steps+=4;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(132u+r6),((r0>>0)&255u),7188296u);
ST(u32,4,(136u+r6),0u,7188302u);
ST(u8,1,(133u+r6),((r0>>0)&255u),7188312u);
L6daf5e:steps+=2;
{u32 x=LD(u32,4,r4,7188318u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7188319u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6daf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7188336u:goto L6daf70;
case 7188355u:goto L6daf83;
case 7188365u:goto L6daf8d;
case 7188369u:goto L6daf91;
case 7188393u:goto L6dafa9;
default:goto out_flags;}
L6daf70:steps+=6;
r0=LD(u32,4,(4u+r4),7188336u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7188340u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(128u+r6),7188343u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(89u+r6),((r0>>0)&255u),7188350u);
if(((sf^of)|zf))goto L6dafa9;
L6daf83:steps+=5;
r2=LD(u32,4,(0u+r6),7188355u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7188357u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7188359u);r4=p;}
r0=LD(u32,4,(68u+r2),7188360u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7188365u,7188363u);r4=p;pc=t;goto out;}
L6daf8d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dafa9;
L6daf91:steps+=3;
ST(u8,1,(132u+r6),1u,7188369u);
ST(u32,4,(136u+r6),4294967295u,7188376u);
ST(u8,1,(133u+r6),0u,7188386u);
L6dafa9:steps+=2;
{u32 x=LD(u32,4,r4,7188393u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7188394u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6dafb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7188400u:goto L6dafb0;
case 7188419u:goto L6dafc3;
case 7188434u:goto L6dafd2;
case 7188438u:goto L6dafd6;
case 7188461u:goto L6dafed;
default:goto out_flags;}
L6dafb0:steps+=6;
r0=LD(u32,4,(4u+r4),7188400u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7188404u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(128u+r6),7188407u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(89u+r6),((r0>>0)&255u),7188414u);
if(((sf^of)|zf))goto L6dafed;
L6dafc3:steps+=7;
r1=LD(u32,4,(12u+r4),7188419u);
r2=LD(u32,4,(0u+r6),7188423u);
r2=LD(u32,4,(68u+r2),7188425u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7188428u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7188429u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7188434u,7188432u);r4=p;pc=t;goto out;}
L6dafd2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dafed;
L6dafd6:steps+=4;
r0=1u;
ST(u8,1,(132u+r6),((r0>>0)&255u),7188443u);
ST(u32,4,(136u+r6),r0,7188449u);
ST(u8,1,(133u+r6),((r0>>0)&255u),7188455u);
L6dafed:steps+=2;
{u32 x=LD(u32,4,r4,7188461u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7188462u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6db000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7188480u:goto L6db000;
case 7188559u:goto L6db04f;
case 7188563u:goto L6db053;
case 7188571u:goto L6db05b;
case 7188577u:goto L6db061;
case 7188584u:goto L6db068;
case 7188588u:goto L6db06c;
case 7188596u:goto L6db074;
case 7188603u:goto L6db07b;
case 7188609u:goto L6db081;
default:goto out_flags;}
L6db000:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7188480u);r4=p;}
{u32 x=7815033u,p=r4-4;ST(u32,4,p,x,7188482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7188487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7188493u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7188497u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7188498u);r4=p;}
r0=LD(u32,4,(8474856u),7188499u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7188506u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,7188511u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r4),r3,7188519u);
ST(u32,4,(24u+r6),15u,7188523u);
ST(u32,4,(20u+r6),r3,7188530u);
ST(u32,4,(16u+r4),r6,7188533u);
ST(u8,1,(4u+r6),((r3>>0)&255u),7188537u);
ST(u32,4,(28u+r4),r3,7188540u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7188544u);r4=p;}
ST(u32,4,(16u+r4),1u,7188545u);
{u32 t=LD(u32,4,(7963568u),7188553u),p=r4-4;ST(u32,4,p,7188559u,7188553u);r4=p;pc=t;goto out;}
L6db04f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6db081;
L6db053:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7188563u);r4=p;}
{u32 t=LD(u32,4,(7963604u),7188565u),p=r4-4;ST(u32,4,p,7188571u,7188565u);r4=p;pc=t;goto out;}
L6db05b:steps+=3;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6db07b;
L6db061:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7188577u);r4=p;}
{u32 t=LD(u32,4,(7962972u),7188578u),p=r4-4;ST(u32,4,p,7188584u,7188578u);r4=p;pc=t;goto out;}
L6db068:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6db07b;
L6db06c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7188588u);r4=p;}
r1=r6;
{u32 t=4214160u,p=r4-4;ST(u32,4,p,7188596u,7188591u);r4=p;pc=t;goto out;}
L6db074:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7188596u);r4=p;}
{u32 t=LD(u32,4,(7962992u),7188597u),p=r4-4;ST(u32,4,p,7188603u,7188597u);r4=p;pc=t;goto out;}
L6db07b:steps+=1;
{u32 t=LD(u32,4,(7963676u),7188603u),p=r4-4;ST(u32,4,p,7188609u,7188603u);r4=p;pc=t;goto out;}
L6db081:steps+=8;
r0=r6;
r1=LD(u32,4,(20u+r4),7188611u);
ST(u32,4,(0u+X->fs),r1,7188615u);
{u32 x=LD(u32,4,r4,7188622u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7188623u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7188624u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7188628u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6db0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7188640u:goto L6db0a0;
case 7188719u:goto L6db0ef;
case 7188739u:goto L6db103;
case 7188746u:goto L6db10a;
case 7188754u:goto L6db112;
case 7188765u:goto L6db11d;
case 7188785u:goto L6db131;
case 7188792u:goto L6db138;
case 7188800u:goto L6db140;
case 7188812u:goto L6db14c;
case 7188823u:goto L6db157;
case 7188833u:goto L6db161;
case 7188863u:goto L6db17f;
case 7188873u:goto L6db189;
case 7188878u:goto L6db18e;
case 7188891u:goto L6db19b;
case 7188912u:goto L6db1b0;
case 7188927u:goto L6db1bf;
case 7188941u:goto L6db1cd;
case 7188954u:goto L6db1da;
case 7188959u:goto L6db1df;
case 7188976u:goto L6db1f0;
case 7189004u:goto L6db20c;
case 7189027u:goto L6db223;
case 7189032u:goto L6db228;
case 7189045u:goto L6db235;
case 7189050u:goto L6db23a;
case 7189063u:goto L6db247;
case 7189068u:goto L6db24c;
case 7189074u:goto L6db252;
case 7189081u:goto L6db259;
case 7189088u:goto L6db260;
case 7189093u:goto L6db265;
case 7189107u:goto L6db273;
case 7189120u:goto L6db280;
case 7189140u:goto L6db294;
case 7189149u:goto L6db29d;
case 7189156u:goto L6db2a4;
case 7189163u:goto L6db2ab;
case 7189170u:goto L6db2b2;
case 7189177u:goto L6db2b9;
case 7189182u:goto L6db2be;
case 7189187u:goto L6db2c3;
case 7189196u:goto L6db2cc;
case 7189203u:goto L6db2d3;
case 7189208u:goto L6db2d8;
case 7189215u:goto L6db2df;
case 7189222u:goto L6db2e6;
case 7189227u:goto L6db2eb;
case 7189246u:goto L6db2fe;
case 7189264u:goto L6db310;
case 7189278u:goto L6db31e;
case 7189287u:goto L6db327;
case 7189294u:goto L6db32e;
case 7189301u:goto L6db335;
case 7189308u:goto L6db33c;
case 7189328u:goto L6db350;
case 7189335u:goto L6db357;
case 7189340u:goto L6db35c;
case 7189357u:goto L6db36d;
case 7189362u:goto L6db372;
case 7189381u:goto L6db385;
case 7189386u:goto L6db38a;
case 7189422u:goto L6db3ae;
case 7189454u:goto L6db3ce;
case 7189459u:goto L6db3d3;
case 7189479u:goto L6db3e7;
case 7189493u:goto L6db3f5;
case 7189498u:goto L6db3fa;
case 7189517u:goto L6db40d;
case 7189541u:goto L6db425;
case 7189548u:goto L6db42c;
case 7189565u:goto L6db43d;
case 7189578u:goto L6db44a;
case 7189588u:goto L6db454;
case 7189600u:goto L6db460;
case 7189617u:goto L6db471;
case 7189622u:goto L6db476;
case 7189649u:goto L6db491;
case 7189656u:goto L6db498;
case 7189673u:goto L6db4a9;
case 7189678u:goto L6db4ae;
case 7189691u:goto L6db4bb;
case 7189699u:goto L6db4c3;
case 7189710u:goto L6db4ce;
case 7189724u:goto L6db4dc;
case 7189739u:goto L6db4eb;
case 7189745u:goto L6db4f1;
case 7189752u:goto L6db4f8;
case 7189760u:goto L6db500;
case 7189771u:goto L6db50b;
case 7189779u:goto L6db513;
case 7189784u:goto L6db518;
case 7189797u:goto L6db525;
case 7189805u:goto L6db52d;
case 7189816u:goto L6db538;
case 7189830u:goto L6db546;
case 7189840u:goto L6db550;
case 7189847u:goto L6db557;
case 7189851u:goto L6db55b;
case 7189858u:goto L6db562;
case 7189863u:goto L6db567;
case 7189874u:goto L6db572;
case 7189890u:goto L6db582;
case 7189900u:goto L6db58c;
case 7189911u:goto L6db597;
case 7189920u:goto L6db5a0;
case 7189929u:goto L6db5a9;
case 7189943u:goto L6db5b7;
case 7189960u:goto L6db5c8;
case 7189969u:goto L6db5d1;
case 7189991u:goto L6db5e7;
case 7190015u:goto L6db5ff;
case 7190022u:goto L6db606;
case 7190039u:goto L6db617;
case 7190052u:goto L6db624;
case 7190062u:goto L6db62e;
case 7190074u:goto L6db63a;
case 7190091u:goto L6db64b;
case 7190097u:goto L6db651;
case 7190137u:goto L6db679;
case 7190144u:goto L6db680;
case 7190151u:goto L6db687;
case 7190168u:goto L6db698;
case 7190175u:goto L6db69f;
case 7190180u:goto L6db6a4;
case 7190184u:goto L6db6a8;
case 7190193u:goto L6db6b1;
case 7190202u:goto L6db6ba;
case 7190207u:goto L6db6bf;
case 7190214u:goto L6db6c6;
case 7190219u:goto L6db6cb;
case 7190233u:goto L6db6d9;
case 7190244u:goto L6db6e4;
case 7190256u:goto L6db6f0;
case 7190272u:goto L6db700;
case 7190284u:goto L6db70c;
case 7190302u:goto L6db71e;
case 7190335u:goto L6db73f;
case 7190342u:goto L6db746;
case 7190367u:goto L6db75f;
case 7190384u:goto L6db770;
case 7190393u:goto L6db779;
case 7190405u:goto L6db785;
case 7190462u:goto L6db7be;
case 7190464u:goto L6db7c0;
case 7190477u:goto L6db7cd;
case 7190487u:goto L6db7d7;
case 7190494u:goto L6db7de;
case 7190498u:goto L6db7e2;
case 7190517u:goto L6db7f5;
case 7190529u:goto L6db801;
case 7190536u:goto L6db808;
case 7190556u:goto L6db81c;
case 7190560u:goto L6db820;
case 7190573u:goto L6db82d;
case 7190588u:goto L6db83c;
case 7190596u:goto L6db844;
case 7190608u:goto L6db850;
case 7190616u:goto L6db858;
case 7190643u:goto L6db873;
case 7190650u:goto L6db87a;
case 7190675u:goto L6db893;
case 7190679u:goto L6db897;
case 7190690u:goto L6db8a2;
case 7190718u:goto L6db8be;
case 7190736u:goto L6db8d0;
case 7190759u:goto L6db8e7;
case 7190768u:goto L6db8f0;
case 7190786u:goto L6db902;
case 7190814u:goto L6db91e;
case 7190822u:goto L6db926;
case 7190839u:goto L6db937;
case 7190847u:goto L6db93f;
case 7190864u:goto L6db950;
case 7190872u:goto L6db958;
case 7190907u:goto L6db97b;
case 7190915u:goto L6db983;
case 7190921u:goto L6db989;
case 7190932u:goto L6db994;
case 7190948u:goto L6db9a4;
case 7190965u:goto L6db9b5;
case 7190974u:goto L6db9be;
case 7190985u:goto L6db9c9;
case 7191008u:goto L6db9e0;
case 7191015u:goto L6db9e7;
case 7191029u:goto L6db9f5;
case 7191040u:goto L6dba00;
case 7191050u:goto L6dba0a;
case 7191086u:goto L6dba2e;
case 7191093u:goto L6dba35;
case 7191115u:goto L6dba4b;
case 7191132u:goto L6dba5c;
case 7191142u:goto L6dba66;
case 7191153u:goto L6dba71;
case 7191161u:goto L6dba79;
case 7191167u:goto L6dba7f;
case 7191173u:goto L6dba85;
case 7191186u:goto L6dba92;
case 7191208u:goto L6dbaa8;
case 7191215u:goto L6dbaaf;
case 7191227u:goto L6dbabb;
case 7191245u:goto L6dbacd;
case 7191256u:goto L6dbad8;
case 7191269u:goto L6dbae5;
case 7191282u:goto L6dbaf2;
case 7191290u:goto L6dbafa;
case 7191301u:goto L6dbb05;
case 7191310u:goto L6dbb0e;
case 7191325u:goto L6dbb1d;
case 7191333u:goto L6dbb25;
case 7191339u:goto L6dbb2b;
case 7191346u:goto L6dbb32;
case 7191354u:goto L6dbb3a;
case 7191374u:goto L6dbb4e;
case 7191384u:goto L6dbb58;
case 7191400u:goto L6dbb68;
case 7191413u:goto L6dbb75;
case 7191468u:goto L6dbbac;
case 7191475u:goto L6dbbb3;
case 7191486u:goto L6dbbbe;
case 7191500u:goto L6dbbcc;
case 7191516u:goto L6dbbdc;
case 7191530u:goto L6dbbea;
case 7191535u:goto L6dbbef;
case 7191538u:goto L6dbbf2;
case 7191549u:goto L6dbbfd;
case 7191569u:goto L6dbc11;
case 7191590u:goto L6dbc26;
case 7191599u:goto L6dbc2f;
case 7191608u:goto L6dbc38;
case 7191622u:goto L6dbc46;
case 7191645u:goto L6dbc5d;
case 7191649u:goto L6dbc61;
case 7191660u:goto L6dbc6c;
case 7191675u:goto L6dbc7b;
case 7191694u:goto L6dbc8e;
case 7191711u:goto L6dbc9f;
case 7191716u:goto L6dbca4;
case 7191719u:goto L6dbca7;
case 7191740u:goto L6dbcbc;
case 7191755u:goto L6dbccb;
case 7191762u:goto L6dbcd2;
case 7191785u:goto L6dbce9;
case 7191792u:goto L6dbcf0;
case 7191814u:goto L6dbd06;
case 7191834u:goto L6dbd1a;
case 7191841u:goto L6dbd21;
case 7191849u:goto L6dbd29;
case 7191851u:goto L6dbd2b;
case 7191856u:goto L6dbd30;
case 7191858u:goto L6dbd32;
case 7191865u:goto L6dbd39;
case 7191872u:goto L6dbd40;
case 7191882u:goto L6dbd4a;
case 7191895u:goto L6dbd57;
case 7191906u:goto L6dbd62;
case 7191921u:goto L6dbd71;
case 7191934u:goto L6dbd7e;
case 7191946u:goto L6dbd8a;
case 7191978u:goto L6dbdaa;
default:goto out_flags;}
L6db0a0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7188640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7188646u);r4=p;}
{u32 x=7950182u,p=r4-4;ST(u32,4,p,x,7188648u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7188653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7188659u);r4=p;}
{u32 x=r4,y=(480u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7188666u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(472u+r4),r0,7188673u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7188680u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7188681u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7188682u);r4=p;}
r0=LD(u32,4,(8474856u),7188683u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7188690u);r4=p;}
r0=(496u+r4);
ST(u32,4,(0u+X->fs),r0,7188698u);
r3=r1;
{u32 x=LD(u8,1,(520u+r3),7188706u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dbd8a;
L6db0ef:steps+=7;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7188723u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7188724u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7188730u);r4=p;}
{u32 x=4294967286u,p=r4-4;ST(u32,4,p,x,7188731u);r4=p;}
{u32 t=LD(u32,4,(7962760u),7188733u),p=r4-4;ST(u32,4,p,7188739u,7188733u);r4=p;pc=t;goto out;}
L6db103:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7188739u);r4=p;}
{u32 t=LD(u32,4,(7963112u),7188740u),p=r4-4;ST(u32,4,p,7188746u,7188740u);r4=p;pc=t;goto out;}
L6db10a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dbd8a;
L6db112:steps+=2;
{u32 x=LD(u32,4,(28u+r4),7188754u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6dbd8a;
L6db11d:steps+=7;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7188769u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7188770u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7188776u);r4=p;}
{u32 x=4294967286u,p=r4-4;ST(u32,4,p,x,7188777u);r4=p;}
{u32 t=LD(u32,4,(7962760u),7188779u),p=r4-4;ST(u32,4,p,7188785u,7188779u);r4=p;pc=t;goto out;}
L6db131:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7188785u);r4=p;}
{u32 t=LD(u32,4,(7963080u),7188786u),p=r4-4;ST(u32,4,p,7188792u,7188786u);r4=p;pc=t;goto out;}
L6db138:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dbd8a;
L6db140:steps+=2;
{u32 x=LD(u16,2,(60u+r4),7188800u),y=(1u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dbd06;
L6db14c:steps+=2;
{u32 x=LD(u32,4,(64u+r4),7188812u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dbd06;
L6db157:steps+=2;
{u32 x=LD(u8,1,(8u+r5),7188823u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dbd06;
L6db161:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(76u+r4),7188833u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(74u+r4),7188837u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(12u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),((r1>>0)&255u),7188843u);
r1=LD(u32,4,(70u+r4),7188847u);
ST(u8,1,(23u+r4),!zf,7188851u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=((r1>>0)&65535u);
if(zf)goto L6db18e;
L6db17f:steps+=5;
r2=LD(u32,4,(0u+r3),7188863u);
r0=LD(u32,4,(112u+r2),7188865u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7188868u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,7188873u,7188871u);r4=p;pc=t;goto out;}
L6db189:steps+=1;
goto L6dbd06;
L6db18e:steps+=3;
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,7188878u);r4=p;}
ST(u8,1,(26u+r4),0u,7188880u);
{u32 t=LD(u32,4,(7962760u),7188885u),p=r4-4;ST(u32,4,p,7188891u,7188885u);r4=p;pc=t;goto out;}
L6db19b:steps+=6;
r1=(216u+r4);
r7=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7188900u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7188901u);r4=p;}
ST(u32,4,(40u+r4),r7,7188902u);
{u32 t=LD(u32,4,(7963096u),7188906u),p=r4-4;ST(u32,4,p,7188912u,7188906u);r4=p;pc=t;goto out;}
L6db1b0:steps+=4;
r0=((r6>>0)&65535u);
{u32 x=r0,y=(4294967261u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6db597;
L6db1bf:steps+=2;
r2=LD(u8,1,(7192044u+r0),7188927u);
{pc=LD(u32,4,(7191984u+(r2<<2)),7188934u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6db1cd:steps+=6;
r0=LD(u32,4,(0u+r3),7188941u);
r2=LD(u32,4,(68u+r0),7188943u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7188946u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7188948u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7188954u,7188952u);r4=p;pc=t;goto out;}
L6db1da:steps+=1;
goto L6dbd06;
L6db1df:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7188959u);r4=p;}
r1=(244u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7188976u,7188971u);r4=p;pc=t;goto out;}
L6db1f0:steps+=7;
ST(u32,4,(504u+r4),0u,7188976u);
r0=LD(u32,4,(0u+r3),7188987u);
r2=LD(u32,4,(56u+r0),7188989u);
r1=(240u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7188999u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7189004u,7189002u);r4=p;pc=t;goto out;}
L6db20c:steps+=3;
r1=(240u+r4);
ST(u32,4,(504u+r4),4294967295u,7189011u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7189027u,7189022u);r4=p;pc=t;goto out;}
L6db223:steps+=1;
goto L6dbd06;
L6db228:steps+=6;
r0=LD(u32,4,(0u+r3),7189032u);
r2=LD(u32,4,(72u+r0),7189034u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7189037u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7189039u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7189045u,7189043u);r4=p;pc=t;goto out;}
L6db235:steps+=1;
goto L6dbd06;
L6db23a:steps+=6;
r0=LD(u32,4,(0u+r3),7189050u);
r2=LD(u32,4,(76u+r0),7189052u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7189055u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7189057u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7189063u,7189061u);r4=p;pc=t;goto out;}
L6db247:steps+=1;
goto L6dbd06;
L6db24c:steps+=1;
X->fpc=7189068u;X->fault=2;goto fault;
L6db252:steps+=2;
{u32 x=LD(u8,1,(23u+r4),7189074u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6db265;
L6db259:steps+=2;
r0=r3;
{u32 t=7174272u,p=r4-4;ST(u32,4,p,7189088u,7189083u);r4=p;pc=t;goto out;}
L6db260:steps+=1;
goto L6dbd06;
L6db265:steps+=3;
{u32 x=LD(u32,4,(204u+r3),7189093u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),0u,7189100u);
if(((sf^of)|zf))goto L6db2b2;
L6db273:steps+=3;
r6=(176u+r3);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L6db280:steps+=5;
{u32 x=LD(u32,4,(204u+r3),7189120u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r3),z,7189120u);}
r0=LD(u32,4,(204u+r3),7189126u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7189132u);r4=p;}
r1=r6;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7189140u,7189135u);r4=p;pc=t;goto out;}
L6db294:steps+=3;
r0=LD(u8,1,(0u+r0),7189140u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7189143u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7189149u,7189144u);r4=p;pc=t;goto out;}
L6db29d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6db2be;
L6db2a4:steps+=2;
{u32 x=LD(u8,1,(22u+r4),7189156u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6db2c3;
L6db2ab:steps+=1;
{u32 x=LD(u32,4,(204u+r3),7189163u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r3),z,7189163u);}
L6db2b2:steps+=2;
r6=r3;
{u32 t=7174080u,p=r4-4;ST(u32,4,p,7189177u,7189172u);r4=p;pc=t;goto out;}
L6db2b9:steps+=1;
goto L6dbd06;
L6db2be:steps+=1;
ST(u8,1,(22u+r4),1u,7189182u);
L6db2c3:steps+=2;
{u32 x=LD(u32,4,(204u+r3),7189187u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7189120u;goto out_flags;}goto L6db280;}
L6db2cc:steps+=2;
r6=r3;
{u32 t=7174080u,p=r4-4;ST(u32,4,p,7189203u,7189198u);r4=p;pc=t;goto out;}
L6db2d3:steps+=1;
goto L6dbd06;
L6db2d8:steps+=2;
{u32 x=LD(u8,1,(23u+r4),7189208u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6db2eb;
L6db2df:steps+=2;
r0=r3;
{u32 t=7174304u,p=r4-4;ST(u32,4,p,7189222u,7189217u);r4=p;pc=t;goto out;}
L6db2e6:steps+=1;
goto L6dbd06;
L6db2eb:steps+=4;
r0=LD(u32,4,(196u+r3),7189227u);
{u32 x=LD(u32,4,(204u+r3),7189233u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),0u,7189239u);
if(!(sf^of))goto L6db350;
L6db2fe:steps+=3;
r6=(176u+r3);
r7=1u;
r4=(0u+r4);
L6db310:steps+=4;
r1=LD(u32,4,(204u+r3),7189264u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7189270u);r4=p;}
r1=r6;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7189278u,7189273u);r4=p;pc=t;goto out;}
L6db31e:steps+=3;
r2=LD(u8,1,(0u+r0),7189278u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7189281u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7189287u,7189282u);r4=p;pc=t;goto out;}
L6db327:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6db335;
L6db32e:steps+=2;
ST(u8,1,(23u+r4),1u,7189294u);
goto L6db33c;
L6db335:steps+=2;
{u32 x=LD(u8,1,(23u+r4),7189301u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6db350;
L6db33c:steps+=4;
{u32 x=LD(u32,4,(204u+r3),7189308u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r3),z,7189308u);}
r0=LD(u32,4,(196u+r3),7189314u);
{u32 x=LD(u32,4,(204u+r3),7189320u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7189264u;goto out_flags;}goto L6db310;}
L6db350:steps+=2;
r6=r3;
{u32 t=7174080u,p=r4-4;ST(u32,4,p,7189335u,7189330u);r4=p;pc=t;goto out;}
L6db357:steps+=1;
goto L6dbd06;
L6db35c:steps+=3;
r6=r3;
ST(u32,4,(204u+r3),0u,7189342u);
{u32 t=7174080u,p=r4-4;ST(u32,4,p,7189357u,7189352u);r4=p;pc=t;goto out;}
L6db36d:steps+=1;
goto L6dbd06;
L6db372:steps+=4;
r0=LD(u32,4,(196u+r3),7189362u);
r6=r3;
ST(u32,4,(204u+r3),r0,7189370u);
{u32 t=7174080u,p=r4-4;ST(u32,4,p,7189381u,7189376u);r4=p;pc=t;goto out;}
L6db385:steps+=1;
goto L6dbd06;
L6db38a:steps+=8;
{u32 x=LD(u8,1,(172u+r3),7189386u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7189397u);r4=p;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7189401u);r4=p;}
ST(u8,1,(172u+r3),((r0>>0)&255u),7189402u);
ST(u32,4,(92u+r4),1u,7189408u);
{u32 t=LD(u32,4,(7963108u),7189416u),p=r4-4;ST(u32,4,p,7189422u,7189416u);r4=p;pc=t;goto out;}
L6db3ae:steps+=10;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(172u+r3),7189422u)))<<0)&255u);
{u32 y=((r2>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7189434u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7189435u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(25u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(88u+r4),r2,7189444u);
{u32 t=LD(u32,4,(7963104u),7189448u),p=r4-4;ST(u32,4,p,7189454u,7189448u);r4=p;pc=t;goto out;}
L6db3ce:steps+=1;
goto L6dbd06;
L6db3d3:steps+=4;
r1=LD(u32,4,(196u+r3),7189459u);
r0=LD(u32,4,(204u+r3),7189465u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6dbd06;
L6db3e7:steps+=4;
r6=(176u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7189485u);r4=p;}
r1=r6;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7189493u,7189488u);r4=p;pc=t;goto out;}
L6db3f5:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7189493u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6db476;
L6db3fa:steps+=5;
r7=LD(u32,4,(204u+r3),7189498u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7189504u);r4=p;}
r0=r3;
ST(u32,4,(40u+r4),r7,7189508u);
{u32 t=7174352u,p=r4-4;ST(u32,4,p,7189517u,7189512u);r4=p;pc=t;goto out;}
L6db40d:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7189517u);r4=p;}
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7189525u);r4=p;}
r2=(192u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7189533u);r4=p;}
r1=r6;
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7189541u,7189536u);r4=p;pc=t;goto out;}
L6db425:steps+=2;
r1=r0;
{u32 t=5764816u,p=r4-4;ST(u32,4,p,7189548u,7189543u);r4=p;pc=t;goto out;}
L6db42c:steps+=7;
r1=LD(u32,4,(4u+r0),7189548u);
r2=LD(u32,4,(0u+r0),7189551u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7189553u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7189554u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7189559u);r4=p;}
{u32 t=5764064u,p=r4-4;ST(u32,4,p,7189565u,7189560u);r4=p;pc=t;goto out;}
L6db43d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7189565u);r4=p;}
r1=(272u+r4);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7189578u,7189573u);r4=p;pc=t;goto out;}
L6db44a:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7189578u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7189580u);r4=p;}
r7=r0;
{u32 t=7173728u,p=r4-4;ST(u32,4,p,7189588u,7189583u);r4=p;pc=t;goto out;}
L6db454:steps+=2;
r1=(268u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7189600u,7189595u);r4=p;pc=t;goto out;}
L6db460:steps+=4;
r1=LD(u32,4,(36u+r4),7189600u);
r6=r3;
ST(u32,4,(204u+r3),r1,7189606u);
{u32 t=7174080u,p=r4-4;ST(u32,4,p,7189617u,7189612u);r4=p;pc=t;goto out;}
L6db471:steps+=1;
goto L6dbd06;
L6db476:steps+=8;
r2=LD(u32,4,(204u+r3),7189622u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7189628u);r4=p;}
r0=(108u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7189633u);r4=p;}
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7189641u);r4=p;}
r1=r6;
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7189649u,7189644u);r4=p;pc=t;goto out;}
L6db491:steps+=2;
r1=r0;
{u32 t=5764816u,p=r4-4;ST(u32,4,p,7189656u,7189651u);r4=p;pc=t;goto out;}
L6db498:steps+=7;
r2=LD(u32,4,(4u+r0),7189656u);
r0=LD(u32,4,(0u+r0),7189659u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7189661u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7189662u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7189667u);r4=p;}
{u32 t=5764064u,p=r4-4;ST(u32,4,p,7189673u,7189668u);r4=p;pc=t;goto out;}
L6db4a9:steps+=1;
goto L6dbc6c;
L6db4ae:steps+=3;
r6=(208u+r3);
r1=r6;
{u32 t=4214416u,p=r4-4;ST(u32,4,p,7189691u,7189686u);r4=p;pc=t;goto out;}
L6db4bb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6dbd06;
L6db4c3:steps+=3;
r0=LD(u32,4,(228u+r3),7189699u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6db4dc;
L6db4ce:steps+=3;
r2=LD(u32,4,(224u+r3),7189710u);
ST(u32,4,(228u+r3),r2,7189716u);
goto L6db4f1;
L6db4dc:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6db4eb:steps+=1;
ST(u32,4,(228u+r3),r0,7189739u);
L6db4f1:steps+=2;
r1=r6;
{u32 t=4214416u,p=r4-4;ST(u32,4,p,7189752u,7189747u);r4=p;pc=t;goto out;}
L6db4f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6dbd06;
L6db500:steps+=2;
r7=LD(u32,4,(228u+r3),7189760u);
{u32 t=4214464u,p=r4-4;ST(u32,4,p,7189771u,7189766u);r4=p;pc=t;goto out;}
L6db50b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7189771u);r4=p;}
r6=r3;
{u32 t=7174560u,p=r4-4;ST(u32,4,p,7189779u,7189774u);r4=p;pc=t;goto out;}
L6db513:steps+=1;
goto L6dbd06;
L6db518:steps+=3;
r6=(208u+r3);
r1=r6;
{u32 t=4214416u,p=r4-4;ST(u32,4,p,7189797u,7189792u);r4=p;pc=t;goto out;}
L6db525:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6dbd06;
L6db52d:steps+=3;
r7=LD(u32,4,(228u+r3),7189805u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6db546;
L6db538:steps+=3;
r2=LD(u32,4,(224u+r3),7189816u);
ST(u32,4,(228u+r3),r2,7189822u);
{if(steps>=X->end){pc=7189745u;goto out_flags;}goto L6db4f1;}
L6db546:steps+=3;
r1=r6;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4214416u,p=r4-4;ST(u32,4,p,7189840u,7189835u);r4=p;pc=t;goto out;}
L6db550:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6db55b;
L6db557:steps+=2;
r0=r7;
{if(steps>=X->end){pc=7189739u;goto out_flags;}goto L6db4eb;}
L6db55b:steps+=2;
r1=r6;
{u32 t=4214416u,p=r4-4;ST(u32,4,p,7189858u,7189853u);r4=p;pc=t;goto out;}
L6db562:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7189739u;goto out_flags;}goto L6db4eb;}
L6db567:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(228u+r3),7189866u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6db58c;
L6db572:steps+=4;
r1=LD(u32,4,(224u+r3),7189874u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(228u+r3),r1,7189882u);
if(!zf)goto L6db58c;
L6db582:steps+=1;
ST(u32,4,(228u+r3),0u,7189890u);
L6db58c:steps+=2;
r6=(208u+r3);
{if(steps>=X->end){pc=7189745u;goto out_flags;}goto L6db4f1;}
L6db597:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(24u+r4),7189911u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6db5a9;
L6db5a0:steps+=2;
{u32 x=((r1>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6db6a8;
L6db5a9:steps+=3;
r0=LD(u32,4,(204u+r3),7189929u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6db6a8;
L6db5b7:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(176u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7189952u);r4=p;}
r1=r6;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7189960u,7189955u);r4=p;pc=t;goto out;}
L6db5c8:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7189960u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6db651;
L6db5d1:steps+=6;
r7=LD(u32,4,(204u+r3),7189969u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7189978u);r4=p;}
r0=r3;
ST(u32,4,(40u+r4),r7,7189982u);
{u32 t=7174352u,p=r4-4;ST(u32,4,p,7189991u,7189986u);r4=p;pc=t;goto out;}
L6db5e7:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7189991u);r4=p;}
r2=(172u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7189999u);r4=p;}
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7190007u);r4=p;}
r1=r6;
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7190015u,7190010u);r4=p;pc=t;goto out;}
L6db5ff:steps+=2;
r1=r0;
{u32 t=5764816u,p=r4-4;ST(u32,4,p,7190022u,7190017u);r4=p;pc=t;goto out;}
L6db606:steps+=7;
r1=LD(u32,4,(4u+r0),7190022u);
r2=LD(u32,4,(0u+r0),7190025u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7190027u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7190028u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7190033u);r4=p;}
{u32 t=5764064u,p=r4-4;ST(u32,4,p,7190039u,7190034u);r4=p;pc=t;goto out;}
L6db617:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7190039u);r4=p;}
r1=(328u+r4);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7190052u,7190047u);r4=p;pc=t;goto out;}
L6db624:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7190052u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7190054u);r4=p;}
r7=r0;
{u32 t=7173728u,p=r4-4;ST(u32,4,p,7190062u,7190057u);r4=p;pc=t;goto out;}
L6db62e:steps+=2;
r1=(324u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7190074u,7190069u);r4=p;pc=t;goto out;}
L6db63a:steps+=4;
r1=LD(u32,4,(36u+r4),7190074u);
r6=r3;
ST(u32,4,(204u+r3),r1,7190080u);
{u32 t=7174080u,p=r4-4;ST(u32,4,p,7190091u,7190086u);r4=p;pc=t;goto out;}
L6db64b:steps+=2;
r7=LD(u32,4,(32u+r4),7190091u);
goto L6db6a4;
L6db651:steps+=11;
r0=LD(u32,4,(204u+r3),7190097u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7190103u);r4=p;}
r2=(196u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7190112u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7190113u);r4=p;}
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7190121u);r4=p;}
r2=(224u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7190129u);r4=p;}
r1=r6;
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7190137u,7190132u);r4=p;pc=t;goto out;}
L6db679:steps+=2;
r1=r0;
{u32 t=5764816u,p=r4-4;ST(u32,4,p,7190144u,7190139u);r4=p;pc=t;goto out;}
L6db680:steps+=2;
r1=r0;
{u32 t=7216848u,p=r4-4;ST(u32,4,p,7190151u,7190146u);r4=p;pc=t;goto out;}
L6db687:steps+=7;
r1=LD(u32,4,(4u+r0),7190151u);
r2=LD(u32,4,(0u+r0),7190154u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7190156u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7190157u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7190162u);r4=p;}
{u32 t=5764064u,p=r4-4;ST(u32,4,p,7190168u,7190163u);r4=p;pc=t;goto out;}
L6db698:steps+=2;
r0=r3;
{u32 t=7174272u,p=r4-4;ST(u32,4,p,7190175u,7190170u);r4=p;pc=t;goto out;}
L6db69f:steps+=1;
ST(u8,1,(22u+r4),1u,7190175u);
L6db6a4:steps+=1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(24u+r4),7190180u)))<<0)&255u);
L6db6a8:steps+=2;
{u32 x=((r1>>0)&255u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6db8f0;
L6db6b1:steps+=2;
{u32 x=((r1>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6db8f0;
L6db6ba:steps+=2;
{u32 x=((r1>>0)&255u),y=(27u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6db6cb;
L6db6bf:steps+=2;
r6=r3;
{u32 t=7174528u,p=r4-4;ST(u32,4,p,7190214u,7190209u);r4=p;pc=t;goto out;}
L6db6c6:steps+=1;
goto L6dbc61;
L6db6cb:steps+=4;
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6db770;
L6db6d9:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(24u+r4),7190233u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7190238u);r4=p;}
{u32 t=7583240u,p=r4-4;ST(u32,4,p,7190244u,7190239u);r4=p;pc=t;goto out;}
L6db6e4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(172u+r3),7190247u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6db71e;
L6db6f0:steps+=4;
r1=LD(u32,4,(196u+r3),7190256u);
r0=LD(u32,4,(204u+r3),7190262u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6db71e;
L6db700:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7190272u);r4=p;}
r1=(176u+r3);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7190284u,7190279u);r4=p;pc=t;goto out;}
L6db70c:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(24u+r4),7190284u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),7190288u);
{u32 x=LD(u32,4,(204u+r3),7190290u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r3),z,7190290u);}
goto L6dbc61;
L6db71e:steps+=9;
r2=LD(u32,4,(204u+r3),7190302u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7190308u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7190313u);r4=p;}
r1=(208u+r4);
r6=(176u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7190327u);r4=p;}
r1=r6;
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7190335u,7190330u);r4=p;pc=t;goto out;}
L6db73f:steps+=2;
r1=r0;
{u32 t=5764816u,p=r4-4;ST(u32,4,p,7190342u,7190337u);r4=p;pc=t;goto out;}
L6db746:steps+=9;
r2=LD(u32,4,(4u+r0),7190342u);
r0=LD(u32,4,(0u+r0),7190345u);
r1=LD(u32,4,(24u+r4),7190347u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7190351u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7190352u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7190353u);r4=p;}
r2=(364u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7190361u);r4=p;}
{u32 t=5763888u,p=r4-4;ST(u32,4,p,7190367u,7190362u);r4=p;pc=t;goto out;}
L6db75f:steps+=3;
{u32 x=LD(u32,4,(204u+r3),7190367u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r3),z,7190367u);}
ST(u8,1,(22u+r4),1u,7190374u);
goto L6dbc61;
L6db770:steps+=2;
{u32 x=((r1>>0)&255u),y=(22u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dbc61;
L6db779:steps+=2;
r6=(432u+r4);
{u32 t=7188480u,p=r4-4;ST(u32,4,p,7190405u,7190400u);r4=p;pc=t;goto out;}
L6db785:steps+=9;
ST(u32,4,(504u+r4),3u,7190405u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(484u+r4),15u,7190418u);
ST(u32,4,(480u+r4),r0,7190429u);
ST(u8,1,(464u+r4),((r0>>0)&255u),7190436u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(504u+r4),4u,7190445u);
{u32 x=LD(u32,4,(452u+r4),7190453u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6db808;
L6db7be:steps+=1;
r7=r7;
L6db7c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7190464u);r4=p;}
r1=(436u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7190477u,7190472u);r4=p;pc=t;goto out;}
L6db7cd:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7190477u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(56u+r4),((r0>>0)&255u),7190481u);
if(!zf)goto L6db7de;
L6db7d7:steps+=2;
ST(u8,1,(56u+r4),32u,7190487u);
goto L6db7e2;
L6db7de:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6db7f5;
L6db7e2:steps+=5;
r0=LD(u32,4,(56u+r4),7190498u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7190502u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7190503u);r4=p;}
r1=(468u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7190517u,7190512u);r4=p;pc=t;goto out;}
L6db7f5:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(452u+r4),7190520u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7190464u;goto out_flags;}goto L6db7c0;}
L6db801:steps+=1;
r0=LD(u32,4,(480u+r4),7190529u);
L6db808:steps+=5;
r7=LD(u32,4,(204u+r3),7190536u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,7190546u);
if(((sf^of)|zf))goto L6db8be;
L6db81c:steps+=1;
r4=(0u+r4);
L6db820:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7190560u);r4=p;}
r1=(464u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7190573u,7190568u);r4=p;pc=t;goto out;}
L6db82d:steps+=4;
{u32 x=LD(u8,1,(172u+r3),7190573u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7190580u)))<<0)&255u);
ST(u8,1,(44u+r4),((r1>>0)&255u),7190582u);
if(zf)goto L6db858;
L6db83c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(196u+r3),7190588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6db858;
L6db844:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7190596u);r4=p;}
r1=(176u+r3);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,7190608u,7190603u);r4=p;pc=t;goto out;}
L6db850:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r4),7190608u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),7190612u);
goto L6db897;
L6db858:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7190616u);r4=p;}
r0=(180u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7190624u);r4=p;}
r1=(120u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7190629u);r4=p;}
r6=(176u+r3);
r1=r6;
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7190643u,7190638u);r4=p;pc=t;goto out;}
L6db873:steps+=2;
r1=r0;
{u32 t=5764816u,p=r4-4;ST(u32,4,p,7190650u,7190645u);r4=p;pc=t;goto out;}
L6db87a:steps+=9;
r2=LD(u32,4,(4u+r0),7190650u);
r0=LD(u32,4,(0u+r0),7190653u);
r1=LD(u32,4,(44u+r4),7190655u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7190659u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7190660u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7190661u);r4=p;}
r2=(372u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7190669u);r4=p;}
{u32 t=5763888u,p=r4-4;ST(u32,4,p,7190675u,7190670u);r4=p;pc=t;goto out;}
L6db893:steps+=1;
r6=LD(u32,4,(48u+r4),7190675u);
L6db897:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(44u+r4),7190679u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7190684u);r4=p;}
{u32 t=7583240u,p=r4-4;ST(u32,4,p,7190690u,7190685u);r4=p;pc=t;goto out;}
L6db8a2:steps+=7;
r0=LD(u32,4,(484u+r4),7190690u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,7190708u);
if((sf^of)){if(steps>=X->end){pc=7190560u;goto out_flags;}goto L6db820;}
L6db8be:steps+=3;
{u32 x=LD(u32,4,(204u+r3),7190718u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r3),z,7190718u);}
r1=(460u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7190736u,7190731u);r4=p;pc=t;goto out;}
L6db8d0:steps+=3;
r1=(432u+r4);
ST(u32,4,(504u+r4),4294967295u,7190743u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7190759u,7190754u);r4=p;pc=t;goto out;}
L6db8e7:steps+=2;
r7=LD(u32,4,(32u+r4),7190759u);
goto L6dbc6c;
L6db8f0:steps+=3;
r7=(176u+r3);
r0=(432u+r4);
{u32 t=7127424u,p=r4-4;ST(u32,4,p,7190786u,7190781u);r4=p;pc=t;goto out;}
L6db902:steps+=4;
r6=8160196u;
r1=(432u+r4);
ST(u32,4,(504u+r4),1u,7190798u);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,7190814u,7190809u);r4=p;pc=t;goto out;}
L6db91e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dbd2b;
L6db926:steps+=3;
r6=8160204u;
r1=(432u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,7190839u,7190834u);r4=p;pc=t;goto out;}
L6db937:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dbd32;
L6db93f:steps+=3;
r6=8160212u;
r1=(432u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,7190864u,7190859u);r4=p;pc=t;goto out;}
L6db950:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dbd39;
L6db958:steps+=9;
r2=LD(u32,4,(120u+r3),7190872u);
r7=LD(u32,4,(8u+r2),7190875u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),7190878u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(196u+r3),7190881u);
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=16u;
{u32 x=LD(u32,4,(200u+r3),7190895u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,7190901u);
if(cf)goto L6db983;
L6db97b:steps+=2;
r0=LD(u32,4,(180u+r3),7190907u);
goto L6db989;
L6db983:steps+=1;
r0=(180u+r3);
L6db989:steps+=3;
{u32 x=8160216u,p=r4-4;ST(u32,4,p,x,7190921u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7190926u);r4=p;}
{u32 t=7292384u,p=r4-4;ST(u32,4,p,7190932u,7190927u);r4=p;pc=t;goto out;}
L6db994:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,7190938u);
if(!zf)goto L6dba5c;
L6db9a4:steps+=5;
{u32 x=8160224u,p=r4-4;ST(u32,4,p,x,7190948u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7190953u);r4=p;}
r1=LD(u32,4,(120u+r3),7190954u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7190965u,7190960u);r4=p;pc=t;goto out;}
L6db9b5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7190968u);r4=p;}
{u32 t=7583632u,p=r4-4;ST(u32,4,p,7190974u,7190969u);r4=p;pc=t;goto out;}
L6db9be:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dba5c;
L6db9c9:steps+=5;
r0=LD(u32,4,(120u+r3),7190985u);
{u32 x=LD(u32,4,(8u+r0),7190988u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7190988u);}
r7=LD(u32,4,(7963096u),7190992u);
r6=LD(u32,4,(32u+r4),7190998u);
r3=(0u+r3);
L6db9e0:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7191008u);r4=p;}
{u32 t=7583240u,p=r4-4;ST(u32,4,p,7191015u,7191010u);r4=p;pc=t;goto out;}
L6db9e7:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(216u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7191025u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7191026u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7191029u,7191027u);r4=p;pc=t;goto out;}
L6db9f5:steps+=2;
{u32 x=LD(u16,2,(220u+r4),7191029u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7191008u;goto out_flags;}goto L6db9e0;}
L6dba00:steps+=2;
{u32 x=8158664u,p=r4-4;ST(u32,4,p,x,7191040u);r4=p;}
{u32 t=7584086u,p=r4-4;ST(u32,4,p,7191050u,7191045u);r4=p;pc=t;goto out;}
L6dba0a:steps+=10;
r2=LD(u32,4,(204u+r3),7191050u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7191059u);r4=p;}
r0=(124u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7191064u);r4=p;}
r1=(144u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7191072u);r4=p;}
r6=(176u+r3);
r1=r6;
{u32 t=4321568u,p=r4-4;ST(u32,4,p,7191086u,7191081u);r4=p;pc=t;goto out;}
L6dba2e:steps+=2;
r1=r0;
{u32 t=5764816u,p=r4-4;ST(u32,4,p,7191093u,7191088u);r4=p;pc=t;goto out;}
L6dba35:steps+=8;
r2=LD(u32,4,(4u+r0),7191093u);
r0=LD(u32,4,(0u+r0),7191096u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7191098u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7191099u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7191100u);r4=p;}
r1=(380u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7191109u);r4=p;}
{u32 t=5763888u,p=r4-4;ST(u32,4,p,7191115u,7191110u);r4=p;pc=t;goto out;}
L6dba4b:steps+=3;
{u32 x=LD(u32,4,(204u+r3),7191115u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(204u+r3),z,7191115u);}
ST(u8,1,(22u+r4),1u,7191122u);
goto L6dbc46;
L6dba5c:steps+=2;
{u32 x=8158660u,p=r4-4;ST(u32,4,p,x,7191132u);r4=p;}
{u32 t=7133424u,p=r4-4;ST(u32,4,p,7191142u,7191137u);r4=p;pc=t;goto out;}
L6dba66:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(200u+r3),7191145u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dba79;
L6dba71:steps+=2;
r0=LD(u32,4,(180u+r3),7191153u);
goto L6dba7f;
L6dba79:steps+=1;
r0=(180u+r3);
L6dba7f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7191167u);r4=p;}
{u32 t=7133424u,p=r4-4;ST(u32,4,p,7191173u,7191168u);r4=p;pc=t;goto out;}
L6dba85:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8047720u,p=r4-4;ST(u32,4,p,x,7191176u);r4=p;}
{u32 t=7133424u,p=r4-4;ST(u32,4,p,7191186u,7191181u);r4=p;pc=t;goto out;}
L6dba92:steps+=5;
r0=LD(u32,4,(196u+r3),7191186u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r3;
ST(u32,4,(204u+r3),r0,7191197u);
{u32 t=7174080u,p=r4-4;ST(u32,4,p,7191208u,7191203u);r4=p;pc=t;goto out;}
L6dbaa8:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7191208u);r4=p;}
{u32 t=7583240u,p=r4-4;ST(u32,4,p,7191215u,7191210u);r4=p;pc=t;goto out;}
L6dbaaf:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(196u+r3),7191218u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6dbacd;
L6dbabb:steps+=4;
r0=(176u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7191233u);r4=p;}
r6=(208u+r3);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,7191245u,7191240u);r4=p;pc=t;goto out;}
L6dbacd:steps+=3;
r0=LD(u32,4,(228u+r3),7191245u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dbafa;
L6dbad8:steps+=3;
r6=(208u+r3);
r7=r0;
{u32 t=4214464u,p=r4-4;ST(u32,4,p,7191269u,7191264u);r4=p;pc=t;goto out;}
L6dbae5:steps+=3;
r1=r0;
r0=(176u+r3);
{u32 t=5619824u,p=r4-4;ST(u32,4,p,7191282u,7191277u);r4=p;pc=t;goto out;}
L6dbaf2:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(36u+r4),7191284u);
if(zf)goto L6dbb0e;
L6dbafa:steps+=2;
r1=(208u+r3);
{u32 t=4214416u,p=r4-4;ST(u32,4,p,7191301u,7191296u);r4=p;pc=t;goto out;}
L6dbb05:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(228u+r3),r0,7191304u);
L6dbb0e:steps+=4;
r6=LD(u32,4,(48u+r4),7191310u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(236u+r3),1u,7191316u);
if(!zf)goto L6dbb2b;
L6dbb1d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7191325u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7191326u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7191327u);r4=p;}
{u32 t=7148096u,p=r4-4;ST(u32,4,p,7191333u,7191328u);r4=p;pc=t;goto out;}
L6dbb25:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dbb3a;
L6dbb2b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7191339u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7191340u);r4=p;}
{u32 t=7173456u,p=r4-4;ST(u32,4,p,7191346u,7191341u);r4=p;pc=t;goto out;}
L6dbb32:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dbc26;
L6dbb3a:steps+=6;
r0=LD(u32,4,(120u+r3),7191354u);
r2=LD(u32,4,(8u+r0),7191357u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),7191360u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6dbc26;
L6dbb4e:steps+=2;
{u32 x=8156708u,p=r4-4;ST(u32,4,p,x,7191374u);r4=p;}
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7191384u,7191379u);r4=p;pc=t;goto out;}
L6dbb58:steps+=4;
r6=LD(u32,4,(120u+r3),7191384u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=4294957294u;
{u32 t=7273184u,p=r4-4;ST(u32,4,p,7191400u,7191395u);r4=p;pc=t;goto out;}
L6dbb68:steps+=3;
r6=LD(u32,4,(120u+r3),7191400u);
r0=1u;
{u32 t=7270912u,p=r4-4;ST(u32,4,p,7191413u,7191408u);r4=p;pc=t;goto out;}
L6dbb75:steps+=17;
r0=LD(u32,4,(120u+r3),7191413u);
r2=LD(u32,4,(8u+r0),7191416u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),7191419u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(8u+r0),7191432u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(96u+r4),r1,7191437u);
{u32 x=r1,y=(LD(u32,4,(28u+r0),7191441u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),0u,7191444u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7191452u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7191457u);r4=p;}
{u32 x=7274752u,p=r4-4;ST(u32,4,p,x,7191458u);r4=p;}
{u32 t=7381424u,p=r4-4;ST(u32,4,p,7191468u,7191463u);r4=p;pc=t;goto out;}
L6dbbac:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dbc26;
L6dbbb3:steps+=3;
r1=LD(u32,4,(120u+r3),7191475u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7191486u,7191481u);r4=p;pc=t;goto out;}
L6dbbbe:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7191486u);r4=p;}
r0=LD(u32,4,(120u+r3),7191487u);
{u32 x=8158680u,p=r4-4;ST(u32,4,p,x,7191490u);r4=p;}
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7191500u,7191495u);r4=p;pc=t;goto out;}
L6dbbcc:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7191503u);r4=p;}
r1=(300u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7191516u,7191511u);r4=p;pc=t;goto out;}
L6dbbdc:steps+=3;
ST(u8,1,(504u+r4),2u,7191516u);
{u32 x=LD(u32,4,(24u+r0),7191524u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dbbef;
L6dbbea:steps+=2;
r0=LD(u32,4,(4u+r0),7191530u);
goto L6dbbf2;
L6dbbef:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6dbbf2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7191538u);r4=p;}
r0=8158652u;
{u32 t=7173408u,p=r4-4;ST(u32,4,p,7191549u,7191544u);r4=p;pc=t;goto out;}
L6dbbfd:steps+=3;
r1=(296u+r4);
ST(u8,1,(504u+r4),1u,7191556u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7191569u,7191564u);r4=p;pc=t;goto out;}
L6dbc11:steps+=7;
r0=LD(u32,4,(120u+r3),7191569u);
r2=LD(u32,4,(8u+r0),7191572u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),7191575u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7191590u,7191585u);r4=p;pc=t;goto out;}
L6dbc26:steps+=2;
{u32 x=LD(u8,1,(132u+r3),7191590u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6dbc46;
L6dbc2f:steps+=2;
{u32 x=LD(u8,1,(236u+r3),7191599u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dbc46;
L6dbc38:steps+=3;
r6=r3;
ST(u8,1,(236u+r3),0u,7191610u);
{u32 t=7173920u,p=r4-4;ST(u32,4,p,7191622u,7191617u);r4=p;pc=t;goto out;}
L6dbc46:steps+=3;
r1=(432u+r4);
ST(u32,4,(504u+r4),4294967295u,7191629u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7191645u,7191640u);r4=p;pc=t;goto out;}
L6dbc5d:steps+=1;
r7=LD(u32,4,(32u+r4),7191645u);
L6dbc61:steps+=2;
{u32 x=LD(u8,1,(22u+r4),7191649u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6dbd06;
L6dbc6c:steps+=4;
r0=(216u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7191667u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7191668u);r4=p;}
{u32 t=LD(u32,4,(7963096u),7191669u),p=r4-4;ST(u32,4,p,7191675u,7191669u);r4=p;pc=t;goto out;}
L6dbc7b:steps+=4;
r1=(176u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7191681u);r4=p;}
r1=(408u+r4);
{u32 t=4201104u,p=r4-4;ST(u32,4,p,7191694u,7191689u);r4=p;pc=t;goto out;}
L6dbc8e:steps+=3;
ST(u32,4,(504u+r4),5u,7191694u);
{u32 x=LD(u32,4,(24u+r0),7191705u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6dbca4;
L6dbc9f:steps+=2;
r0=LD(u32,4,(4u+r0),7191711u);
goto L6dbca7;
L6dbca4:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6dbca7:steps+=5;
r2=LD(u32,4,(204u+r3),7191719u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7191727u);r4=p;}
r1=(380u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7191740u,7191735u);r4=p;pc=t;goto out;}
L6dbcbc:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7191740u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7191742u);r4=p;}
r7=(384u+r4);
{u32 t=7173728u,p=r4-4;ST(u32,4,p,7191755u,7191750u);r4=p;pc=t;goto out;}
L6dbccb:steps+=2;
r1=r7;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7191762u,7191757u);r4=p;pc=t;goto out;}
L6dbcd2:steps+=3;
r1=(404u+r4);
ST(u32,4,(504u+r4),4294967295u,7191769u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7191785u,7191780u);r4=p;pc=t;goto out;}
L6dbce9:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7191785u);r4=p;}
{u32 t=7583240u,p=r4-4;ST(u32,4,p,7191792u,7191787u);r4=p;pc=t;goto out;}
L6dbcf0:steps+=6;
r0=LD(u32,4,(224u+r4),7191792u);
r1=LD(u32,4,(36u+r4),7191799u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7191806u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7191807u);r4=p;}
{u32 t=LD(u32,4,(7963088u),7191808u),p=r4-4;ST(u32,4,p,7191814u,7191808u);r4=p;pc=t;goto out;}
L6dbd06:steps+=7;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7191818u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7191819u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7191825u);r4=p;}
{u32 x=4294967286u,p=r4-4;ST(u32,4,p,x,7191826u);r4=p;}
{u32 t=LD(u32,4,(7962760u),7191828u),p=r4-4;ST(u32,4,p,7191834u,7191828u);r4=p;pc=t;goto out;}
L6dbd1a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7191834u);r4=p;}
{u32 t=LD(u32,4,(7963112u),7191835u),p=r4-4;ST(u32,4,p,7191841u,7191835u);r4=p;pc=t;goto out;}
L6dbd21:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7188754u;goto out_flags;}goto L6db112;}
L6dbd29:steps+=1;
goto L6dbd8a;
L6dbd2b:steps+=1;
{u32 t=7186304u,p=r4-4;ST(u32,4,p,7191856u,7191851u);r4=p;pc=t;goto out;}
L6dbd30:steps+=1;
goto L6dbd7e;
L6dbd32:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7191858u);r4=p;}
{u32 t=7561906u,p=r4-4;ST(u32,4,p,7191865u,7191860u);r4=p;pc=t;goto out;}
L6dbd39:steps+=2;
r6=r3;
{u32 t=7174528u,p=r4-4;ST(u32,4,p,7191872u,7191867u);r4=p;pc=t;goto out;}
L6dbd40:steps+=2;
{u32 x=8160212u,p=r4-4;ST(u32,4,p,x,7191872u);r4=p;}
{u32 t=7583815u,p=r4-4;ST(u32,4,p,7191882u,7191877u);r4=p;pc=t;goto out;}
L6dbd4a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8158660u,p=r4-4;ST(u32,4,p,x,7191885u);r4=p;}
{u32 t=7584086u,p=r4-4;ST(u32,4,p,7191895u,7191890u);r4=p;pc=t;goto out;}
L6dbd57:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,7191898u);r4=p;}
{u32 t=LD(u32,4,(7962760u),7191900u),p=r4-4;ST(u32,4,p,7191906u,7191900u);r4=p;pc=t;goto out;}
L6dbd62:steps+=4;
r1=(460u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7191913u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7191914u);r4=p;}
{u32 t=LD(u32,4,(7963096u),7191915u),p=r4-4;ST(u32,4,p,7191921u,7191915u);r4=p;pc=t;goto out;}
L6dbd71:steps+=2;
r2=LD(u32,4,(464u+r4),7191921u);
ST(u32,4,(232u+r3),r2,7191928u);
L6dbd7e:steps+=2;
r1=(432u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7191946u,7191941u);r4=p;pc=t;goto out;}
L6dbd8a:steps+=9;
r1=LD(u32,4,(496u+r4),7191946u);
ST(u32,4,(0u+X->fs),r1,7191953u);
{u32 x=LD(u32,4,r4,7191960u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7191961u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7191962u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7191963u);r4+=4;r3=x;}
r1=LD(u32,4,(472u+r4),7191964u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7191978u,7191973u);r4=p;pc=t;goto out;}
L6dbdaa:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7191980u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7191981u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
