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
u32 a1_f598370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5866352u:goto L598370;
case 5866436u:goto L5983c4;
case 5866444u:goto L5983cc;
case 5866457u:goto L5983d9;
case 5866483u:goto L5983f3;
case 5866530u:goto L598422;
case 5866588u:goto L59845c;
case 5866596u:goto L598464;
case 5866610u:goto L598472;
case 5866623u:goto L59847f;
case 5866632u:goto L598488;
case 5866645u:goto L598495;
case 5866654u:goto L59849e;
case 5866668u:goto L5984ac;
case 5866677u:goto L5984b5;
case 5866686u:goto L5984be;
case 5866709u:goto L5984d5;
case 5866738u:goto L5984f2;
case 5866761u:goto L598509;
case 5866789u:goto L598525;
case 5866796u:goto L59852c;
case 5866805u:goto L598535;
case 5866814u:goto L59853e;
case 5866831u:goto L59854f;
case 5866849u:goto L598561;
case 5866853u:goto L598565;
case 5866869u:goto L598575;
case 5866881u:goto L598581;
case 5866893u:goto L59858d;
case 5866900u:goto L598594;
case 5866916u:goto L5985a4;
case 5866930u:goto L5985b2;
case 5866948u:goto L5985c4;
case 5866970u:goto L5985da;
case 5866992u:goto L5985f0;
case 5867011u:goto L598603;
case 5867022u:goto L59860e;
case 5867035u:goto L59861b;
case 5867057u:goto L598631;
case 5867079u:goto L598647;
case 5867098u:goto L59865a;
case 5867105u:goto L598661;
case 5867122u:goto L598672;
case 5867139u:goto L598683;
case 5867150u:goto L59868e;
case 5867154u:goto L598692;
case 5867169u:goto L5986a1;
case 5867178u:goto L5986aa;
case 5867183u:goto L5986af;
case 5867205u:goto L5986c5;
case 5867227u:goto L5986db;
case 5867248u:goto L5986f0;
case 5867255u:goto L5986f7;
case 5867271u:goto L598707;
case 5867288u:goto L598718;
case 5867308u:goto L59872c;
case 5867330u:goto L598742;
case 5867352u:goto L598758;
case 5867373u:goto L59876d;
case 5867380u:goto L598774;
case 5867396u:goto L598784;
case 5867413u:goto L598795;
case 5867429u:goto L5987a5;
case 5867441u:goto L5987b1;
case 5867453u:goto L5987bd;
case 5867455u:goto L5987bf;
case 5867487u:goto L5987df;
default:goto out_flags;}
L598370:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5866352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5866358u);r4=p;}
{u32 x=7888481u,p=r4-4;ST(u32,4,p,x,5866360u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5866365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5866371u);r4=p;}
{u32 x=r4,y=(184u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5866378u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(176u+r4),r0,5866385u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5866392u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5866393u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5866394u);r4=p;}
r0=LD(u32,4,(8474856u),5866395u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5866402u);r4=p;}
r0=(200u+r4);
ST(u32,4,(0u+X->fs),r0,5866410u);
r6=LD(u32,4,(8u+r5),5866416u);
{u32 x=r6,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(12u+r5),5866425u);
r3=r1;
if(!cf)goto L5987bd;
L5983c4:steps+=4;
r0=LD(u32,4,(0u+r3),5866436u);
r2=LD(u32,4,(16u+r0),5866438u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5866441u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5866444u,5866442u);r4=p;pc=t;goto out;}
L5983cc:steps+=2;
{u32 x=LD(u32,4,(12436u+r3),5866444u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59858d;
L5983d9:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5866457u);r4=p;}
r0=(0u+(r6<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5866466u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5866470u);r4=p;}
r1=(1028u+r3+(r0<<2));
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5866483u,5866478u);r4=p;pc=t;goto out;}
L5983f3:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5866483u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5866485u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5866487u);r4=p;}
r1=(148u+r4);
ST(u32,4,(172u+r4),15u,5866495u);
ST(u32,4,(168u+r4),0u,5866506u);
ST(u8,1,(152u+r4),0u,5866517u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5866530u,5866525u);r4=p;pc=t;goto out;}
L598422:steps+=11;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(208u+r4),r7,5866532u);
ST(u32,4,(188u+r4),15u,5866539u);
ST(u32,4,(184u+r4),r7,5866550u);
ST(u8,1,(168u+r4),0u,5866557u);
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5866572u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5866573u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5866574u);r4=p;}
ST(u8,1,(220u+r4),1u,5866575u);
{u32 t=5869584u,p=r4-4;ST(u32,4,p,5866588u,5866583u);r4=p;pc=t;goto out;}
L59845c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L598575;
L598464:steps+=2;
{u32 x=LD(u32,4,(156u+r4),5866596u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5985c4;
L598472:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5866610u);r4=p;}
r1=(140u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5866623u,5866618u);r4=p;pc=t;goto out;}
L59847f:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5866623u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5985c4;
L598488:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5866632u);r4=p;}
r1=(140u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5866645u,5866640u);r4=p;pc=t;goto out;}
L598495:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5866645u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5985c4;
L59849e:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5866654u);r4=p;}
r1=(140u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5866668u,5866663u);r4=p;pc=t;goto out;}
L5984ac:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5866668u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5985c4;
L5984b5:steps+=2;
r6=(24u+r4);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,5866686u,5866681u);r4=p;pc=t;goto out;}
L5984be:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5866686u);r4=p;}
r7=8120016u;
r6=(112u+r4);
ST(u8,1,(212u+r4),2u,5866696u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5866709u,5866704u);r4=p;pc=t;goto out;}
L5984d5:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(136u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5866719u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5866720u);r4=p;}
r6=(88u+r4);
ST(u8,1,(216u+r4),3u,5866725u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5866738u,5866733u);r4=p;pc=t;goto out;}
L5984f2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5866738u);r4=p;}
r7=8120008u;
r6=(64u+r4);
ST(u8,1,(220u+r4),4u,5866748u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5866761u,5866756u);r4=p;pc=t;goto out;}
L598509:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5866764u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5866766u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5866768u);r4=p;}
r1=(176u+r4);
ST(u8,1,(220u+r4),5u,5866776u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5866789u,5866784u);r4=p;pc=t;goto out;}
L598525:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5866796u,5866791u);r4=p;pc=t;goto out;}
L59852c:steps+=2;
r1=(80u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5866805u,5866800u);r4=p;pc=t;goto out;}
L598535:steps+=2;
r1=(108u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5866814u,5866809u);r4=p;pc=t;goto out;}
L59853e:steps+=3;
r1=(24u+r4);
ST(u8,1,(208u+r4),1u,5866818u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5866831u,5866826u);r4=p;pc=t;goto out;}
L59854f:steps+=6;
r6=LD(u32,4,(8u+r5),5866831u);
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5866841u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5866842u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5866843u);r4=p;}
{u32 t=5863056u,p=r4-4;ST(u32,4,p,5866849u,5866844u);r4=p;pc=t;goto out;}
L598561:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L598594;
L598565:steps+=5;
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5866860u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5866861u);r4=p;}
r1=r6;
{u32 t=5868832u,p=r4-4;ST(u32,4,p,5866869u,5866864u);r4=p;pc=t;goto out;}
L598575:steps+=2;
r1=(164u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5866881u,5866876u);r4=p;pc=t;goto out;}
L598581:steps+=2;
r1=(136u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5866893u,5866888u);r4=p;pc=t;goto out;}
L59858d:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L5987bf;
L598594:steps+=3;
r0=(164u+r4);
r6=(24u+r4);
{u32 t=5695280u,p=r4-4;ST(u32,4,p,5866916u,5866911u);r4=p;pc=t;goto out;}
L5985a4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5866916u);r4=p;}
ST(u8,1,(212u+r4),6u,5866917u);
{u32 t=5694928u,p=r4-4;ST(u32,4,p,5866930u,5866925u);r4=p;pc=t;goto out;}
L5985b2:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
ST(u8,1,(208u+r4),1u,5866935u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5866948u,5866943u);r4=p;pc=t;goto out;}
L5985c4:steps+=5;
r2=(136u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5866955u);r4=p;}
r7=8120008u;
r6=(28u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5866970u,5866965u);r4=p;pc=t;goto out;}
L5985da:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5866973u);r4=p;}
r0=LD(u32,4,(8u+r5),5866974u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5866977u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5866978u);r4=p;}
ST(u8,1,(220u+r4),7u,5866979u);
{u32 t=5863056u,p=r4-4;ST(u32,4,p,5866992u,5866987u);r4=p;pc=t;goto out;}
L5985f0:steps+=4;
r1=r6;
ST(u8,1,(23u+r4),((r0>>0)&255u),5866994u);
ST(u8,1,(208u+r4),1u,5866998u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5867011u,5867006u);r4=p;pc=t;goto out;}
L598603:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5867011u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5866869u;goto out_flags;}goto L598575;}
L59860e:steps+=2;
{u32 x=LD(u8,1,(12440u+r3),5867022u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5986af;
L59861b:steps+=5;
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5867042u);r4=p;}
r7=8120024u;
r6=(28u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5867057u,5867052u);r4=p;pc=t;goto out;}
L598631:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8u+r5),5867060u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867063u);r4=p;}
r1=r3;
ST(u8,1,(212u+r4),8u,5867066u);
{u32 t=5864160u,p=r4-4;ST(u32,4,p,5867079u,5867074u);r4=p;pc=t;goto out;}
L598647:steps+=4;
r1=r6;
ST(u8,1,(23u+r4),((r0>>0)&255u),5867081u);
ST(u8,1,(208u+r4),1u,5867085u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5867098u,5867093u);r4=p;pc=t;goto out;}
L59865a:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5867098u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5986af;
L598661:steps+=5;
r1=LD(u32,4,(8u+r5),5867105u);
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867115u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5867116u);r4=p;}
{u32 t=5868832u,p=r4-4;ST(u32,4,p,5867122u,5867117u);r4=p;pc=t;goto out;}
L598672:steps+=4;
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5867129u);r4=p;}
r6=(28u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5867139u,5867134u);r4=p;pc=t;goto out;}
L598683:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(208u+r4),9u,5867142u);
L59868e:steps+=2;
r2=LD(u32,4,(8u+r5),5867150u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867153u);r4=p;}
L598692:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5867154u);r4=p;}
r2=r0;
r1=(172u+r4);
{u32 t=5867968u,p=r4-4;ST(u32,4,p,5867169u,5867164u);r4=p;pc=t;goto out;}
L5986a1:steps+=2;
r1=(24u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5867178u,5867173u);r4=p;pc=t;goto out;}
L5986aa:steps+=1;
{if(steps>=X->end){pc=5866869u;goto out_flags;}goto L598575;}
L5986af:steps+=5;
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867190u);r4=p;}
r7=8120032u;
r6=(28u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5867205u,5867200u);r4=p;pc=t;goto out;}
L5986c5:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=LD(u32,4,(8u+r5),5867208u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5867211u);r4=p;}
r1=r3;
ST(u8,1,(212u+r4),10u,5867214u);
{u32 t=5864816u,p=r4-4;ST(u32,4,p,5867227u,5867222u);r4=p;pc=t;goto out;}
L5986db:steps+=4;
r1=(24u+r4);
ST(u8,1,(23u+r4),((r0>>0)&255u),5867231u);
ST(u8,1,(208u+r4),1u,5867235u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5867248u,5867243u);r4=p;pc=t;goto out;}
L5986f0:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5867248u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59872c;
L5986f7:steps+=5;
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5867262u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5867263u);r4=p;}
r1=r6;
{u32 t=5868832u,p=r4-4;ST(u32,4,p,5867271u,5867266u);r4=p;pc=t;goto out;}
L598707:steps+=4;
r2=(136u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867278u);r4=p;}
r6=(28u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5867288u,5867283u);r4=p;pc=t;goto out;}
L598718:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),5867291u);
ST(u8,1,(208u+r4),11u,5867294u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5867302u);r4=p;}
{if(steps>=X->end){pc=5867154u;goto out_flags;}goto L598692;}
L59872c:steps+=5;
r2=(136u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5867315u);r4=p;}
r7=8120040u;
r6=(28u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5867330u,5867325u);r4=p;pc=t;goto out;}
L598742:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=LD(u32,4,(8u+r5),5867333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867336u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5867337u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5867338u);r4=p;}
ST(u8,1,(220u+r4),12u,5867339u);
{u32 t=5865264u,p=r4-4;ST(u32,4,p,5867352u,5867347u);r4=p;pc=t;goto out;}
L598758:steps+=4;
r1=(24u+r4);
ST(u8,1,(23u+r4),((r0>>0)&255u),5867356u);
ST(u8,1,(208u+r4),1u,5867360u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5867373u,5867368u);r4=p;pc=t;goto out;}
L59876d:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5867373u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5987a5;
L598774:steps+=5;
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867387u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5867388u);r4=p;}
r1=r6;
{u32 t=5868832u,p=r4-4;ST(u32,4,p,5867396u,5867391u);r4=p;pc=t;goto out;}
L598784:steps+=4;
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5867403u);r4=p;}
r6=(28u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5867413u,5867408u);r4=p;pc=t;goto out;}
L598795:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(208u+r4),13u,5867416u);
{if(steps>=X->end){pc=5867150u;goto out_flags;}goto L59868e;}
L5987a5:steps+=2;
r1=(164u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5867441u,5867436u);r4=p;pc=t;goto out;}
L5987b1:steps+=2;
r1=(136u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5867453u,5867448u);r4=p;pc=t;goto out;}
L5987bd:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L5987bf:steps+=9;
r1=LD(u32,4,(200u+r4),5867455u);
ST(u32,4,(0u+X->fs),r1,5867462u);
{u32 x=LD(u32,4,r4,5867469u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5867470u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5867471u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5867472u);r4+=4;r3=x;}
r1=LD(u32,4,(176u+r4),5867473u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5867487u,5867482u);r4=p;pc=t;goto out;}
L5987df:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5867489u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5867490u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5987f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5867504u:goto L5987f0;
case 5867522u:goto L598802;
case 5867531u:goto L59880b;
case 5867536u:goto L598810;
case 5867539u:goto L598813;
case 5867554u:goto L598822;
case 5867558u:goto L598826;
case 5867572u:goto L598834;
case 5867584u:goto L598840;
case 5867589u:goto L598845;
case 5867599u:goto L59884f;
case 5867609u:goto L598859;
case 5867618u:goto L598862;
case 5867630u:goto L59886e;
case 5867634u:goto L598872;
default:goto out_flags;}
L5987f0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5867504u);r4=p;}
r3=LD(u32,4,(8u+r4),5867505u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5867509u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5867510u);r4=p;}
r5=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867513u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(1028u+r5);
L598802:steps+=3;
{u32 x=LD(u32,4,(24u+r3),5867522u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r3),5867526u);
if(cf)goto L598810;
L59880b:steps+=2;
r0=LD(u32,4,(4u+r3),5867531u);
goto L598813;
L598810:steps+=1;
r0=(4u+r3);
L598813:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5867539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867540u);r4=p;}
r0=LD(u32,4,(20u+r6),5867541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867544u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5867545u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5867554u,5867549u);r4=p;pc=t;goto out;}
L598822:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L598859;
L598826:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5867522u;goto out_flags;}goto L598802;}
L598834:steps+=3;
r6=255u;
r0=(1024u+r5);

L598840:steps+=2;
{u32 x=LD(u32,4,(0u+r0),5867584u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L598862;
L598845:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5867584u;goto out_flags;}goto L598840;}
L59884f:steps+=6;
{u32 x=LD(u32,4,r4,5867599u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5867600u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5867601u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5867605u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5867606u);r4+=8;goto out;}
L598859:steps+=6;
r0=r7;
{u32 x=LD(u32,4,r4,5867611u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5867612u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5867613u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5867614u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5867615u);r4+=8;goto out;}
L598862:steps+=6;
r2=LD(u32,4,(0u+r5),5867618u);
r0=LD(u32,4,(12u+r2),5867621u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5867624u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5867625u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5867630u,5867628u);r4=p;pc=t;goto out;}
L59886e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5867599u;goto out_flags;}goto L59884f;}
L598872:steps+=6;
{u32 x=LD(u32,4,r4,5867634u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5867637u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5867638u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5867639u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5867640u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f598880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5867648u:goto L598880;
case 5867664u:goto L598890;
case 5867672u:goto L598898;
case 5867708u:goto L5988bc;
default:goto out_flags;}
L598880:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5867648u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867649u);r4=p;}
r7=LD(u32,4,(12u+r4),5867650u);
r6=r1;
r0=LD(u32,4,(4u+r6+(r7<<2)),5867656u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5988bc;
L598890:steps+=4;
r1=LD(u32,4,(0u+r0),5867664u);
r2=LD(u32,4,(8u+r1),5867666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5867669u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5867672u,5867670u);r4=p;pc=t;goto out;}
L598898:steps+=7;
r0=(0u+(r7<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5867679u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5867683u);r4=p;}
r1=(1028u+r6+(r0<<2));
ST(u32,4,(4u+r6+(r7<<2)),0u,5867695u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5867708u,5867703u);r4=p;pc=t;goto out;}
L5988bc:steps+=3;
{u32 x=LD(u32,4,r4,5867708u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5867709u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5867710u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5988d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5867728u:goto L5988d0;
case 5867733u:goto L5988d5;
case 5867738u:goto L5988da;
case 5867751u:goto L5988e7;
case 5867754u:goto L5988ea;
default:goto out_flags;}
L5988d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5988d5:steps+=2;
{u32 x=LD(u32,4,(0u+r1),5867733u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5988ea;
L5988da:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5867733u;goto out_flags;}goto L5988d5;}
L5988e7:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5988ea:steps+=1;
{pc=LD(u32,4,r4,5867754u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5988f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5867760u:goto L5988f0;
case 5867776u:goto L598900;
case 5867782u:goto L598906;
case 5867785u:goto L598909;
case 5867790u:goto L59890e;
case 5867793u:goto L598911;
case 5867799u:goto L598917;
case 5867802u:goto L59891a;
case 5867808u:goto L598920;
case 5867811u:goto L598923;
case 5867819u:goto L59892b;
default:goto out_flags;}
L5988f0:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=64u;
r3=(0u+r3);
L598900:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r1),5867776u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L598909;
L598906:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L598909:steps+=2;
{u32 x=LD(u32,4,(0u+r1),5867785u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L598911;
L59890e:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L598911:steps+=2;
{u32 x=LD(u32,4,(4u+r1),5867793u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59891a;
L598917:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L59891a:steps+=2;
{u32 x=LD(u32,4,(8u+r1),5867802u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L598923;
L598920:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L598923:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5867776u;goto out_flags;}goto L598900;}
L59892b:steps+=1;
{pc=LD(u32,4,r4,5867819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f598930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5867824u:goto L598930;
case 5867835u:goto L59893b;
case 5867851u:goto L59894b;
default:goto out_flags;}
L598930:steps+=3;
r0=LD(u32,4,(4u+r4),5867824u);
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59894b;
L59893b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5867835u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5867835u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5867839u;if(X->exec(X->cpu,5,211527139337224ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5867839u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5867848u);r4+=16;goto out;}
L59894b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5867853u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f598950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5867856u:goto L598950;
case 5867867u:goto L59895b;
case 5867883u:goto L59896b;
default:goto out_flags;}
L598950:steps+=3;
r0=LD(u32,4,(4u+r4),5867856u);
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59896b;
L59895b:steps+=4;
r2=LD(u32,4,(8u+r4),5867867u);
ST(u32,4,(11272u+r1+(r0<<2)),r2,5867871u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5867880u);r4+=12;goto out;}
L59896b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5867885u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f598970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5867888u:goto L598970;
case 5867901u:goto L59897d;
case 5867906u:goto L598982;
case 5867909u:goto L598985;
case 5867932u:goto L59899c;
case 5867939u:goto L5989a3;
case 5867943u:goto L5989a7;
case 5867955u:goto L5989b3;
case 5867962u:goto L5989ba;
default:goto out_flags;}
L598970:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),r0,5867890u);
ST(u32,4,(4u+r7),r0,5867892u);
{u32 x=LD(u32,4,(24u+r1),5867895u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L598982;
L59897d:steps+=2;
r1=LD(u32,4,(4u+r1),5867901u);
goto L598985;
L598982:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L598985:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5867909u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5867910u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5867912u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5867914u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5867916u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5867918u);r4=p;}
{u32 x=2147483648u,p=r4-4;ST(u32,4,p,x,5867920u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5867925u);r4=p;}
{u32 t=LD(u32,4,(7962928u),5867926u),p=r4-4;ST(u32,4,p,5867932u,5867926u);r4=p;pc=t;goto out;}
L59899c:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5989a7;
L5989a3:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5867941u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5867942u);r4+=4;goto out;}
L5989a7:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867943u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5867944u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5867946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5867948u);r4=p;}
{u32 t=LD(u32,4,(7962836u),5867949u),p=r4-4;ST(u32,4,p,5867955u,5867949u);r4=p;pc=t;goto out;}
L5989b3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5867955u);r4=p;}
{u32 t=LD(u32,4,(7962772u),5867956u),p=r4-4;ST(u32,4,p,5867962u,5867956u);r4=p;pc=t;goto out;}
L5989ba:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5867964u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5867965u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5989c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5867968u:goto L5989c0;
case 5867989u:goto L5989d5;
case 5868001u:goto L5989e1;
case 5868047u:goto L598a0f;
case 5868051u:goto L598a13;
case 5868057u:goto L598a19;
case 5868062u:goto L598a1e;
case 5868065u:goto L598a21;
case 5868076u:goto L598a2c;
case 5868085u:goto L598a35;
case 5868112u:goto L598a50;
case 5868124u:goto L598a5c;
case 5868150u:goto L598a76;
case 5868165u:goto L598a85;
case 5868180u:goto L598a94;
case 5868204u:goto L598aac;
case 5868214u:goto L598ab6;
case 5868260u:goto L598ae4;
case 5868332u:goto L598b2c;
case 5868355u:goto L598b43;
case 5868370u:goto L598b52;
case 5868385u:goto L598b61;
case 5868403u:goto L598b73;
case 5868421u:goto L598b85;
case 5868436u:goto L598b94;
case 5868451u:goto L598ba3;
case 5868466u:goto L598bb2;
case 5868490u:goto L598bca;
case 5868523u:goto L598beb;
case 5868538u:goto L598bfa;
case 5868553u:goto L598c09;
case 5868562u:goto L598c12;
case 5868567u:goto L598c17;
case 5868570u:goto L598c1a;
case 5868585u:goto L598c29;
case 5868600u:goto L598c38;
case 5868628u:goto L598c54;
case 5868643u:goto L598c63;
case 5868661u:goto L598c75;
case 5868672u:goto L598c80;
case 5868692u:goto L598c94;
case 5868707u:goto L598ca3;
case 5868722u:goto L598cb2;
case 5868740u:goto L598cc4;
case 5868746u:goto L598cca;
case 5868759u:goto L598cd7;
case 5868768u:goto L598ce0;
case 5868790u:goto L598cf6;
case 5868817u:goto L598d11;
default:goto out_flags;}
L5989c0:steps+=10;
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5867971u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5867972u);r4=p;}
r5=LD(u32,4,(80u+r4),5867973u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5867977u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(20u+r6),5867980u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5867984u);r4=p;}
r3=r2;
if(zf)goto L598a50;
L5989d5:steps+=3;
r7=LD(u32,4,(92u+r4),5867989u);
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L598a50;
L5989e1:steps+=17;
r0=LD(u32,4,(8200u+r5+(r7<<2)),5868001u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5868008u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5868010u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5868012u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868018u);r4=p;}
ST(u32,4,(52u+r4),r0,5868019u);
r0=LD(u32,4,(4u+r5+(r7<<2)),5868023u);
r1=LD(u32,4,(0u+r0),5868027u);
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868033u);r4=p;}
r2=LD(u32,4,(56u+r4),5868034u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868038u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5868039u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868041u);r4=p;}
r0=LD(u32,4,(44u+r1),5868042u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5868047u,5868045u);r4=p;pc=t;goto out;}
L598a0f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L598a50;
L598a13:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5868051u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L598a1e;
L598a19:steps+=2;
r6=LD(u32,4,(4u+r6),5868057u);
goto L598a21;
L598a1e:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L598a21:steps+=3;
{u32 x=8110000u,p=r4-4;ST(u32,4,p,x,5868065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868070u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,5868076u,5868071u);r4=p;pc=t;goto out;}
L598a2c:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L598a5c;
L598a35:steps+=11;
r2=LD(u32,4,(28u+r4),5868085u);
r5=LD(u32,4,(4u+r5+(r7<<2)),5868089u);
r0=LD(u32,4,(32u+r4),5868093u);
r1=LD(u32,4,(0u+r5),5868097u);
r1=LD(u32,4,(76u+r1),5868100u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5868103u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5868105u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868107u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868108u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5868109u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5868112u,5868110u);r4=p;pc=t;goto out;}
L598a50:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5868114u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5868115u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5868116u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5868117u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5868121u);r4+=12;goto out;}
L598a5c:steps+=8;
r2=LD(u32,4,(36u+r4),5868124u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868128u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5868129u);r4=p;}
{u32 x=r2,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868134u);r4=p;}
{u32 x=8119952u,p=r4-4;ST(u32,4,p,x,5868136u);r4=p;}
ST(u32,4,(40u+r4),r2,5868141u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868150u,5868145u);r4=p;pc=t;goto out;}
L598a76:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868150u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868151u);r4=p;}
r0=(48u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5868157u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868159u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868165u,5868160u);r4=p;pc=t;goto out;}
L598a85:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868165u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5868166u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868168u);r4=p;}
{u32 x=8119960u,p=r4-4;ST(u32,4,p,x,5868170u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868180u,5868175u);r4=p;pc=t;goto out;}
L598a94:steps+=10;
r0=LD(u32,4,(4u+r5+(r7<<2)),5868180u);
r1=LD(u32,4,(0u+r0),5868184u);
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868193u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5868194u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5868196u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868198u);r4=p;}
r0=LD(u32,4,(20u+r1),5868199u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5868204u,5868202u);r4=p;pc=t;goto out;}
L598aac:steps+=3;
r1=LD(u32,4,(44u+r4),5868204u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868208u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5868214u,5868209u);r4=p;pc=t;goto out;}
L598ab6:steps+=18;
r2=LD(u32,4,(96u+r4),5868214u);
r7=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),r0,5868222u);
ST(u32,4,(4u+r7),r0,5868224u);
ST(u32,4,(8u+r7),r0,5868227u);
ST(u32,4,(12u+r7),r0,5868230u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u16,2,(16u+r7),((r0>>0)&65535u),5868236u);
r0=LD(u32,4,(4u+r5+(r2<<2)),5868240u);
r2=LD(u32,4,(44u+r4),5868244u);
r1=LD(u32,4,(0u+r0),5868248u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5868250u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868252u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5868253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868254u);r4=p;}
r0=LD(u32,4,(20u+r1),5868255u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5868260u,5868258u);r4=p;pc=t;goto out;}
L598ae4:steps+=21;
ST(u32,4,(60u+r4),1u,5868260u);
r2=LD(u16,2,(2u+r7),5868268u);
ST(u32,4,(68u+r4),r2,5868272u);
r1=LD(u32,4,(4u+r7),5868276u);
ST(u32,4,(48u+r4),r1,5868279u);
r0=LD(u16,2,(14u+r7),5868283u);
ST(u32,4,(64u+r4),r0,5868287u);
r0=((r0>>0)&65535u);
r2=((r2>>0)&65535u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=((r0>>0)&65535u);
ST(u32,4,(56u+r4),r0,5868312u);
r0=((r0>>0)&65535u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5868322u);r4=p;}
ST(u32,4,(56u+r4),r0,5868323u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5868332u,5868327u);r4=p;pc=t;goto out;}
L598b2c:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868332u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5868333u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868335u);r4=p;}
{u32 x=8119968u,p=r4-4;ST(u32,4,p,x,5868337u);r4=p;}
ST(u32,4,(44u+r4),16u,5868342u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868355u,5868350u);r4=p;pc=t;goto out;}
L598b43:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868355u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5868356u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868358u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868364u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868370u,5868365u);r4=p;pc=t;goto out;}
L598b52:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868370u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868371u);r4=p;}
r2=(104u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5868377u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868379u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868385u,5868380u);r4=p;pc=t;goto out;}
L598b61:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868385u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868386u);r4=p;}
r0=(128u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5868395u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868397u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868403u,5868398u);r4=p;pc=t;goto out;}
L598b73:steps+=7;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868406u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868407u);r4=p;}
r1=(56u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5868413u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868415u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868421u,5868416u);r4=p;pc=t;goto out;}
L598b85:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868421u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868422u);r4=p;}
r2=(76u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5868428u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868430u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868436u,5868431u);r4=p;pc=t;goto out;}
L598b94:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868436u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868437u);r4=p;}
r0=(96u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5868443u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868445u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868451u,5868446u);r4=p;pc=t;goto out;}
L598ba3:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868451u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868452u);r4=p;}
r1=(120u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5868458u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868460u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868466u,5868461u);r4=p;pc=t;goto out;}
L598bb2:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(72u+r4);
r1=r3;
ST(u32,4,(72u+r4),r0,5868477u);
ST(u32,4,(76u+r4),r0,5868481u);
{u32 t=5867888u,p=r4-4;ST(u32,4,p,5868490u,5868485u);r4=p;pc=t;goto out;}
L598bca:steps+=10;
r0=LD(u16,2,(20u+r3),5868490u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868494u);r4=p;}
r2=((r0>>0)&65535u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5868498u);r4=p;}
{u32 x=r2,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868503u);r4=p;}
{u32 x=8119976u,p=r4-4;ST(u32,4,p,x,5868505u);r4=p;}
ST(u32,4,(56u+r4),r0,5868510u);
ST(u32,4,(40u+r4),r2,5868514u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868523u,5868518u);r4=p;pc=t;goto out;}
L598beb:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868523u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868524u);r4=p;}
r0=(48u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5868530u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868532u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868538u,5868533u);r4=p;pc=t;goto out;}
L598bfa:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868538u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868539u);r4=p;}
r1=(80u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5868545u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868547u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868553u,5868548u);r4=p;pc=t;goto out;}
L598c09:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r3),5868556u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L598c17;
L598c12:steps+=2;
r3=LD(u32,4,(4u+r3),5868562u);
goto L598c1a;
L598c17:steps+=1;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L598c1a:steps+=6;
r2=LD(u16,2,(40u+r4),5868570u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868575u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868576u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868577u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5868579u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868585u,5868580u);r4=p;pc=t;goto out;}
L598c29:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868585u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868586u);r4=p;}
r0=(96u+r4);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5868592u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868594u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868600u,5868595u);r4=p;pc=t;goto out;}
L598c38:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868600u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5868601u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868603u);r4=p;}
{u32 x=8119984u,p=r4-4;ST(u32,4,p,x,5868605u);r4=p;}
ST(u32,4,(72u+r4),1u,5868610u);
ST(u8,1,(71u+r4),247u,5868618u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868628u,5868623u);r4=p;pc=t;goto out;}
L598c54:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868628u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868629u);r4=p;}
r1=(80u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5868635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868637u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868643u,5868638u);r4=p;pc=t;goto out;}
L598c63:steps+=7;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868646u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868647u);r4=p;}
r2=(31u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868653u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868655u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868661u,5868656u);r4=p;pc=t;goto out;}
L598c75:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r4),5868666u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L598c94;
L598c80:steps+=6;
r1=LD(u32,4,(32u+r4),5868672u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(23u+r4),5868676u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r0+(r1<<0)),5868680u),y=(((r2>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0+(r1<<0)),z,5868680u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5868686u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5868672u;goto out_flags;}goto L598c80;}
L598c94:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868692u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5868693u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868695u);r4=p;}
{u32 x=8119992u,p=r4-4;ST(u32,4,p,x,5868697u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868707u,5868702u);r4=p;pc=t;goto out;}
L598ca3:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868707u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868708u);r4=p;}
r0=(60u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5868714u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868716u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868722u,5868717u);r4=p;pc=t;goto out;}
L598cb2:steps+=7;
r1=LD(u32,4,(68u+r4),5868722u);
r2=LD(u32,4,(64u+r4),5868726u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868730u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868731u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5868732u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5868734u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5868740u,5868735u);r4=p;pc=t;goto out;}
L598cc4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868740u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5868746u,5868741u);r4=p;pc=t;goto out;}
L598cca:steps+=5;
r1=LD(u32,4,(80u+r4),5868746u);
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L598cf6;
L598cd7:steps+=1;
goto L598ce0;
L598ce0:steps+=7;
r1=LD(u32,4,(32u+r4),5868768u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(23u+r4),5868772u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r0+(r1<<0)),5868776u),y=(((r2>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0+(r1<<0)),z,5868776u);}
r1=LD(u32,4,(28u+r4),5868779u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5868768u;goto out_flags;}goto L598ce0;}
L598cf6:steps+=11;
r0=LD(u32,4,(92u+r4),5868790u);
r5=LD(u32,4,(4u+r5+(r0<<2)),5868794u);
r0=LD(u32,4,(32u+r4),5868798u);
r2=LD(u32,4,(0u+r5),5868802u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5868805u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5868807u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868809u);r4=p;}
r1=LD(u32,4,(76u+r2),5868810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868813u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5868814u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5868817u,5868815u);r4=p;pc=t;goto out;}
L598d11:steps+=8;
{u32 x=LD(u32,4,r4,5868817u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5868818u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5868821u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5868825u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5868829u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f598d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5868832u:goto L598d20;
case 5868891u:goto L598d5b;
case 5868899u:goto L598d63;
case 5868917u:goto L598d75;
case 5868929u:goto L598d81;
case 5868954u:goto L598d9a;
case 5868978u:goto L598db2;
case 5869005u:goto L598dcd;
case 5869023u:goto L598ddf;
case 5869043u:goto L598df3;
case 5869051u:goto L598dfb;
case 5869086u:goto L598e1e;
case 5869094u:goto L598e26;
case 5869115u:goto L598e3b;
case 5869125u:goto L598e45;
case 5869167u:goto L598e6f;
case 5869231u:goto L598eaf;
case 5869252u:goto L598ec4;
case 5869266u:goto L598ed2;
case 5869280u:goto L598ee0;
case 5869294u:goto L598eee;
case 5869303u:goto L598ef7;
case 5869317u:goto L598f05;
case 5869330u:goto L598f12;
case 5869340u:goto L598f1c;
case 5869346u:goto L598f22;
case 5869372u:goto L598f3c;
case 5869380u:goto L598f44;
case 5869394u:goto L598f52;
case 5869425u:goto L598f71;
case 5869454u:goto L598f8e;
case 5869477u:goto L598fa5;
case 5869502u:goto L598fbe;
case 5869509u:goto L598fc5;
case 5869521u:goto L598fd1;
case 5869533u:goto L598fdd;
case 5869542u:goto L598fe6;
case 5869546u:goto L598fea;
case 5869548u:goto L598fec;
default:goto out_flags;}
L598d20:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5868832u);r4=p;}
{u32 x=7842630u,p=r4-4;ST(u32,4,p,x,5868834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5868839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868845u);r4=p;}
{u32 x=r4,y=(212u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5868852u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5868853u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5868854u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5868855u);r4=p;}
r0=LD(u32,4,(8474856u),5868856u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5868863u);r4=p;}
r0=(232u+r4);
ST(u32,4,(0u+X->fs),r0,5868871u);
r3=r1;
r5=LD(u32,4,(248u+r4),5868879u);
{u32 t=5758752u,p=r4-4;ST(u32,4,p,5868891u,5868886u);r4=p;pc=t;goto out;}
L598d5b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L598fea;
L598d63:steps+=4;
r7=LD(u32,4,(252u+r4),5868899u);
r0=LD(u32,4,(20u+r7),5868906u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L598fea;
L598d75:steps+=2;
{u32 x=r3,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L598fea;
L598d81:steps+=5;
r6=LD(u32,4,(8200u+r5+(r3<<2)),5868929u);
{u32 x=8118316u,p=r4-4;ST(u32,4,p,x,5868936u);r4=p;}
r1=(68u+r4);
ST(u32,4,(48u+r4),r6,5868945u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5868954u,5868949u);r4=p;pc=t;goto out;}
L598d9a:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5868954u);r4=p;}
r7=(180u+r4);
ST(u32,4,(244u+r4),0u,5868962u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5868978u,5868973u);r4=p;pc=t;goto out;}
L598db2:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(18u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868984u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5868989u);r4=p;}
r7=r0;
ST(u8,1,(248u+r4),1u,5868992u);
{u32 t=5759696u,p=r4-4;ST(u32,4,p,5869005u,5869000u);r4=p;pc=t;goto out;}
L598dcd:steps+=4;
r7=r0;
r1=(176u+r4);
ST(u32,4,(40u+r4),r7,5869014u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5869023u,5869018u);r4=p;pc=t;goto out;}
L598ddf:steps+=3;
r1=(64u+r4);
ST(u32,4,(240u+r4),4294967295u,5869027u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5869043u,5869038u);r4=p;pc=t;goto out;}
L598df3:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L598fea;
L598dfb:steps+=15;
r0=LD(u32,4,(4u+r5+(r3<<2)),5869051u);
r2=LD(u32,4,(0u+r0),5869055u);
r2=LD(u32,4,(44u+r2),5869057u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5869060u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5869062u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5869064u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5869070u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5869075u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5869076u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5869077u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5869079u);r4=p;}
ST(u32,4,(52u+r4),r7,5869080u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5869086u,5869084u);r4=p;pc=t;goto out;}
L598e1e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L598fea;
L598e26:steps+=9;
r0=LD(u32,4,(4u+r5+(r3<<2)),5869094u);
r1=LD(u32,4,(0u+r0),5869098u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5869104u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5869105u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5869107u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5869109u);r4=p;}
r0=LD(u32,4,(20u+r1),5869110u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5869115u,5869113u);r4=p;pc=t;goto out;}
L598e3b:steps+=3;
r1=LD(u32,4,(24u+r4),5869115u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5869119u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5869125u,5869120u);r4=p;pc=t;goto out;}
L598e45:steps+=17;
r6=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,5869129u);
ST(u32,4,(4u+r6),r0,5869131u);
ST(u32,4,(8u+r6),r0,5869134u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,5869140u);
ST(u16,2,(16u+r6),((r0>>0)&65535u),5869143u);
r1=LD(u32,4,(24u+r4),5869147u);
r0=LD(u32,4,(4u+r5+(r3<<2)),5869151u);
r2=LD(u32,4,(0u+r0),5869155u);
r2=LD(u32,4,(20u+r2),5869157u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5869160u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5869162u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5869163u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5869164u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5869167u,5869165u);r4=p;pc=t;goto out;}
L598e6f:steps+=20;
r1=LD(u16,2,(2u+r6),5869167u);
r0=LD(u16,2,(14u+r6),5869171u);
ST(u32,4,(56u+r4),r0,5869175u);
r0=((r0>>0)&65535u);
r7=LD(u32,4,(4u+r6),5869182u);
ST(u32,4,(60u+r4),r1,5869185u);
r1=((r1>>0)&65535u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=((r0>>0)&65535u);
r2=((r0>>0)&65535u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5869213u);r4=p;}
ST(u32,4,(52u+r4),r7,5869214u);
ST(u32,4,(40u+r4),r0,5869218u);
ST(u32,4,(56u+r4),r2,5869222u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5869231u,5869226u);r4=p;pc=t;goto out;}
L598eaf:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=4u;
r0=(44u+r4);
r6=(20u+r4);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5869252u,5869247u);r4=p;pc=t;goto out;}
L598ec4:steps+=3;
r7=2u;
r0=(60u+r4);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5869266u,5869261u);r4=p;pc=t;goto out;}
L598ed2:steps+=3;
r7=4u;
r0=(48u+r4);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5869280u,5869275u);r4=p;pc=t;goto out;}
L598ee0:steps+=3;
r7=2u;
r0=(56u+r4);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5869294u,5869289u);r4=p;pc=t;goto out;}
L598eee:steps+=2;
r0=(36u+r4);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5869303u,5869298u);r4=p;pc=t;goto out;}
L598ef7:steps+=3;
r7=4u;
r0=(52u+r4);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5869317u,5869312u);r4=p;pc=t;goto out;}
L598f05:steps+=3;
r7=LD(u32,4,(28u+r4),5869317u);
r0=LD(u32,4,(32u+r4),5869321u);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5869330u,5869325u);r4=p;pc=t;goto out;}
L598f12:steps+=3;
r6=LD(u32,4,(40u+r4),5869330u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5869334u);r4=p;}
{u32 t=5760288u,p=r4-4;ST(u32,4,p,5869340u,5869335u);r4=p;pc=t;goto out;}
L598f1c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5869340u);r4=p;}
{u32 t=5760048u,p=r4-4;ST(u32,4,p,5869346u,5869341u);r4=p;pc=t;goto out;}
L598f22:steps+=11;
r3=LD(u32,4,(4u+r5+(r3<<2)),5869346u);
r0=LD(u32,4,(0u+r3),5869350u);
r1=LD(u32,4,(28u+r4),5869352u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5869356u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5869358u);r4=p;}
r2=LD(u32,4,(40u+r4),5869360u);
r0=LD(u32,4,(76u+r0),5869364u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5869367u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5869368u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5869369u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5869372u,5869370u);r4=p;pc=t;goto out;}
L598f3c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L598fea;
L598f44:steps+=3;
{u32 x=8118316u,p=r4-4;ST(u32,4,p,x,5869380u);r4=p;}
r1=(96u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5869394u,5869389u);r4=p;pc=t;goto out;}
L598f52:steps+=5;
r3=LD(u32,4,(252u+r4),5869394u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5869401u);r4=p;}
r7=(208u+r4);
ST(u32,4,(244u+r4),2u,5869409u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5869425u,5869420u);r4=p;pc=t;goto out;}
L598f71:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5869428u);r4=p;}
r7=8092232u;
r6=(152u+r4);
ST(u8,1,(244u+r4),3u,5869441u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5869454u,5869449u);r4=p;pc=t;goto out;}
L598f8e:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5869459u);r4=p;}
r7=(124u+r4);
ST(u8,1,(244u+r4),4u,5869464u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5869477u,5869472u);r4=p;pc=t;goto out;}
L598fa5:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5869486u);r4=p;}
r0=r6;
ST(u8,1,(244u+r4),5u,5869489u);
{u32 t=5759584u,p=r4-4;ST(u32,4,p,5869502u,5869497u);r4=p;pc=t;goto out;}
L598fbe:steps+=2;
r1=r7;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5869509u,5869504u);r4=p;pc=t;goto out;}
L598fc5:steps+=2;
r1=(148u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5869521u,5869516u);r4=p;pc=t;goto out;}
L598fd1:steps+=2;
r1=(204u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5869533u,5869528u);r4=p;pc=t;goto out;}
L598fdd:steps+=2;
r1=(92u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5869542u,5869537u);r4=p;pc=t;goto out;}
L598fe6:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L598fec;
L598fea:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L598fec:steps+=9;
r1=LD(u32,4,(232u+r4),5869548u);
ST(u32,4,(0u+X->fs),r1,5869555u);
{u32 x=LD(u32,4,r4,5869562u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5869563u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5869564u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5869565u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5869566u);r4+=4;r3=x;}
{u32 x=r4,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5869573u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5869584u:goto L599010;
case 5869674u:goto L59906a;
case 5869701u:goto L599085;
case 5869737u:goto L5990a9;
case 5869755u:goto L5990bb;
case 5869768u:goto L5990c8;
case 5869771u:goto L5990cb;
case 5869814u:goto L5990f6;
case 5869824u:goto L599100;
case 5869827u:goto L599103;
case 5869838u:goto L59910e;
case 5869864u:goto L599128;
case 5869878u:goto L599136;
case 5869892u:goto L599144;
case 5869906u:goto L599152;
case 5869915u:goto L59915b;
case 5869929u:goto L599169;
case 5870114u:goto L599222;
case 5870118u:goto L599226;
case 5870123u:goto L59922b;
case 5870128u:goto L599230;
case 5870130u:goto L599232;
case 5870158u:goto L59924e;
case 5870188u:goto L59926c;
case 5870192u:goto L599270;
case 5870199u:goto L599277;
case 5870212u:goto L599284;
case 5870222u:goto L59928e;
case 5870248u:goto L5992a8;
default:goto out_flags;}
L599010:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5869584u);r4=p;}
{u32 x=7842528u,p=r4-4;ST(u32,4,p,x,5869586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5869591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5869597u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5869604u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5869605u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5869606u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5869607u);r4=p;}
r0=LD(u32,4,(8474856u),5869608u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5869615u);r4=p;}
r0=(156u+r4);
ST(u32,4,(0u+X->fs),r0,5869623u);
r5=LD(u32,4,(172u+r4),5869629u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5869636u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8118316u,p=r4-4;ST(u32,4,p,x,5869640u);r4=p;}
r1=(104u+r4);
ST(u32,4,(128u+r4),15u,5869649u);
ST(u32,4,(124u+r4),r6,5869660u);
ST(u8,1,(108u+r4),0u,5869664u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5869674u,5869669u);r4=p;pc=t;goto out;}
L59906a:steps+=5;
r0=LD(u32,4,(180u+r4),5869674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5869681u);r4=p;}
r7=(128u+r4);
ST(u32,4,(168u+r4),r6,5869689u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5869701u,5869696u);r4=p;pc=t;goto out;}
L599085:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5869708u);r4=p;}
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5869713u);r4=p;}
r3=1u;
r1=(52u+r4);
r2=r0;
ST(u8,1,(172u+r4),((r3>>0)&255u),5869725u);
{u32 t=5758832u,p=r4-4;ST(u32,4,p,5869737u,5869732u);r4=p;pc=t;goto out;}
L5990a9:steps+=4;
r7=16u;
{u32 x=LD(u32,4,(148u+r4),5869742u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),((r0>>0)&255u),5869749u);
if(cf)goto L5990cb;
L5990bb:steps+=3;
r0=LD(u32,4,(128u+r4),5869755u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5869762u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5869768u,5869763u);r4=p;pc=t;goto out;}
L5990c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5990cb:steps+=6;
ST(u32,4,(164u+r4),4294967295u,5869771u);
{u32 x=LD(u32,4,(120u+r4),5869782u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),15u,5869786u);
ST(u32,4,(144u+r4),r6,5869797u);
ST(u8,1,(128u+r4),0u,5869804u);
if(cf)goto L599103;
L5990f6:steps+=3;
r1=LD(u32,4,(100u+r4),5869814u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5869818u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5869824u,5869819u);r4=p;pc=t;goto out;}
L599100:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L599103:steps+=2;
{u32 x=LD(u8,1,(24u+r4),5869827u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599230;
L59910e:steps+=6;
r2=LD(u32,4,(32u+r4),5869838u);
r7=4u;
r1=(64u+r4);
r6=(28u+r4);
ST(u32,4,(28u+r4),r2,5869855u);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5869864u,5869859u);r4=p;pc=t;goto out;}
L599128:steps+=3;
r7=2u;
r1=(24u+r4);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5869878u,5869873u);r4=p;pc=t;goto out;}
L599136:steps+=3;
r7=4u;
r1=(92u+r4);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5869892u,5869887u);r4=p;pc=t;goto out;}
L599144:steps+=3;
r7=2u;
r1=(36u+r4);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5869906u,5869901u);r4=p;pc=t;goto out;}
L599152:steps+=2;
r1=(88u+r4);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5869915u,5869910u);r4=p;pc=t;goto out;}
L59915b:steps+=3;
r7=4u;
r1=(88u+r4);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5869929u,5869924u);r4=p;pc=t;goto out;}
L599169:steps+=48;
r7=LD(u32,4,(64u+r4),5869929u);
r0=LD(u32,4,(176u+r4),5869933u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(24u+r4),5869940u)))<<0)&65535u);
ST(u32,4,(8200u+r5+(r0<<2)),r7,5869945u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5869954u);
ST(u32,4,(60u+r4),r0,5869958u);
ST(u32,4,(52u+r4),r0,5869962u);
ST(u32,4,(56u+r4),r0,5869966u);
r6=LD(u32,4,(92u+r4),5869970u);
ST(u16,2,(48u+r4),((r3>>0)&65535u),5869974u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(36u+r4),5869979u)))<<0)&65535u);
ST(u16,2,(50u+r4),((r1>>0)&65535u),5869984u);
r1=((r1>>0)&65535u);
r0=((r3>>0)&65535u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(176u+r4),5869998u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=((r0>>0)&65535u);
ST(u16,2,(60u+r4),((r0>>0)&65535u),5870017u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5870027u);
ST(u32,4,(72u+r4),r0,5870031u);
ST(u32,4,(76u+r4),r0,5870035u);
ST(u32,4,(84u+r4),r0,5870039u);
ST(u32,4,(80u+r4),r0,5870043u);
r0=(48u+r4);
ST(u32,4,(84u+r4),r0,5870051u);
r0=LD(u32,4,(12436u+r5),5870055u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5870061u);r4=p;}
r5=(4u+r5+(r1<<2));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5870067u);r4=p;}
ST(u32,4,(64u+r4),r2,5870068u);
r1=(76u+r4);
ST(u32,4,(60u+r4),r6,5870076u);
ST(u16,2,(70u+r4),((r3>>0)&65535u),5870080u);
ST(u32,4,(76u+r4),20u,5870085u);
ST(u32,4,(80u+r4),33002u,5870093u);
ST(u32,4,(84u+r4),r7,5870101u);
r2=LD(u32,4,(0u+r0),5870105u);
r2=LD(u32,4,(12u+r2),5870107u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5870110u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5870111u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5870114u,5870112u);r4=p;pc=t;goto out;}
L599222:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59924e;
L599226:steps+=2;
r0=LD(u32,4,(32u+r4),5870118u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5870122u);r4=p;}
L59922b:steps+=1;
{u32 t=5759360u,p=r4-4;ST(u32,4,p,5870128u,5870123u);r4=p;pc=t;goto out;}
L599230:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L599232:steps+=9;
r1=LD(u32,4,(156u+r4),5870130u);
ST(u32,4,(0u+X->fs),r1,5870137u);
{u32 x=LD(u32,4,r4,5870144u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5870145u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5870146u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5870147u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5870148u);r4+=4;r3=x;}
{u32 x=r4,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5870155u);r4+=16;goto out;}
L59924e:steps+=14;
r0=LD(u32,4,(0u+r5),5870158u);
r1=LD(u32,4,(0u+r0),5870161u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5870163u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5870165u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5870167u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5870173u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5870178u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5870179u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5870180u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5870182u);r4=p;}
r0=LD(u32,4,(44u+r1),5870183u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5870188u,5870186u);r4=p;pc=t;goto out;}
L59926c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599277;
L599270:steps+=3;
r1=LD(u32,4,(32u+r4),5870192u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5870196u);r4=p;}
{if(steps>=X->end){pc=5870123u;goto out_flags;}goto L59922b;}
L599277:steps+=3;
r1=LD(u32,4,(40u+r4),5870199u);
r6=(28u+r4);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5870212u,5870207u);r4=p;pc=t;goto out;}
L599284:steps+=3;
r2=LD(u32,4,(32u+r4),5870212u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5870216u);r4=p;}
{u32 t=5759360u,p=r4-4;ST(u32,4,p,5870222u,5870217u);r4=p;pc=t;goto out;}
L59928e:steps+=11;
r1=LD(u32,4,(44u+r4),5870222u);
r5=LD(u32,4,(0u+r5),5870226u);
r2=LD(u32,4,(40u+r4),5870229u);
r0=LD(u32,4,(0u+r5),5870233u);
r0=LD(u32,4,(76u+r0),5870236u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5870239u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5870241u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5870243u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5870244u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5870245u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5870248u,5870246u);r4=p;pc=t;goto out;}
L5992a8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{if(steps>=X->end){pc=5870130u;goto out_flags;}goto L599232;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5992b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5870256u:goto L5992b0;
case 5870313u:goto L5992e9;
case 5870336u:goto L599300;
case 5870341u:goto L599305;
case 5870347u:goto L59930b;
case 5870356u:goto L599314;
case 5870363u:goto L59931b;
case 5870385u:goto L599331;
case 5870394u:goto L59933a;
case 5870396u:goto L59933c;
case 5870403u:goto L599343;
case 5870410u:goto L59934a;
case 5870432u:goto L599360;
case 5870443u:goto L59936b;
case 5870445u:goto L59936d;
case 5870447u:goto L59936f;
case 5870482u:goto L599392;
case 5870509u:goto L5993ad;
default:goto out_flags;}
L5992b0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5870256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5870262u);r4=p;}
{u32 x=7787942u,p=r4-4;ST(u32,4,p,x,5870264u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5870269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5870275u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5870279u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5870280u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5870281u);r4=p;}
r0=LD(u32,4,(8474856u),5870282u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5870289u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,5870294u);
r3=r1;
r7=LD(u32,4,(8u+r5),5870302u);
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L599300;
L5992e9:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(120u+r4),5870315u);
ST(u32,4,(0u+X->fs),r1,5870319u);
{u32 x=LD(u32,4,r4,5870326u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5870327u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5870328u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5870329u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5870332u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5870333u);r4+=8;goto out;}
L599300:steps+=1;
{u32 t=5862784u,p=r4-4;ST(u32,4,p,5870341u,5870336u);r4=p;pc=t;goto out;}
L599305:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5870313u;goto out_flags;}goto L5992e9;}
L59930b:steps+=2;
{u32 x=LD(u32,4,(12436u+r3),5870347u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59933c;
L599314:steps+=2;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,5870356u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5870363u,5870358u);r4=p;pc=t;goto out;}
L59931b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),r0,5870366u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),0u,5870372u);
if(zf)goto L59936d;
L599331:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5870385u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5870386u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5871440u,p=r4-4;ST(u32,4,p,5870394u,5870389u);r4=p;pc=t;goto out;}
L59933a:steps+=1;
goto L59936f;
L59933c:steps+=2;
{u32 x=LD(u32,4,(4u+r3+(r7<<2)),5870396u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5870313u;goto out_flags;}goto L5992e9;}
L599343:steps+=2;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,5870403u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5870410u,5870405u);r4=p;pc=t;goto out;}
L59934a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),r0,5870413u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),1u,5870419u);
if(zf)goto L59936d;
L599360:steps+=4;
r1=LD(u32,4,(4u+r3+(r7<<2)),5870432u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5870436u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5870437u);r4=p;}
{u32 t=5871440u,p=r4-4;ST(u32,4,p,5870443u,5870438u);r4=p;pc=t;goto out;}
L59936b:steps+=1;
goto L59936f;
L59936d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L59936f:steps+=8;
ST(u32,4,(128u+r4),4294967295u,5870447u);
ST(u32,4,(12296u+r3+(r6<<2)),r0,5870458u);
r2=LD(u32,4,(11272u+r3+(r7<<2)),5870465u);
r1=r0;
r0=LD(u32,4,(0u+r1),5870474u);
r0=LD(u32,4,(12u+r0),5870476u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5870479u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5870482u,5870480u);r4=p;pc=t;goto out;}
L599392:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5870482u;if(X->exec(X->cpu,4,242863220728840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5870482u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12296u+r3+(r6<<2)),5870489u);
r2=LD(u32,4,(0u+r1),5870496u);
r0=LD(u32,4,(8u+r2),5870498u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5870504u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5870504u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5870509u,5870507u);r4=p;pc=t;goto out;}
L5993ad:steps+=10;
r0=LD(u32,4,(12296u+r3+(r6<<2)),5870509u);
r1=LD(u32,4,(120u+r4),5870516u);
ST(u32,4,(0u+X->fs),r1,5870520u);
{u32 x=LD(u32,4,r4,5870527u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5870528u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5870529u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5870530u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5870533u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5870534u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5993d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5870544u:goto L5993d0;
case 5870560u:goto L5993e0;
case 5870566u:goto L5993e6;
case 5870574u:goto L5993ee;
case 5870580u:goto L5993f4;
case 5870588u:goto L5993fc;
default:goto out_flags;}
L5993d0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5870544u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5870545u);r4=p;}
r6=(4u+r1);
r7=256u;
r3=(0u+r3);
L5993e0:steps+=3;
r0=LD(u32,4,(0u+r6),5870560u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5993f4;
L5993e6:steps+=4;
r1=LD(u32,4,(0u+r0),5870566u);
r2=LD(u32,4,(8u+r1),5870568u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5870571u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5870574u,5870572u);r4=p;pc=t;goto out;}
L5993ee:steps+=1;
ST(u32,4,(0u+r6),0u,5870574u);
L5993f4:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5870560u;goto out_flags;}goto L5993e0;}
L5993fc:steps+=3;
{u32 x=LD(u32,4,r4,5870588u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5870589u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5870590u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5870592u:goto L599400;
case 5870608u:goto L599410;
case 5870614u:goto L599416;
case 5870622u:goto L59941e;
case 5870628u:goto L599424;
case 5870636u:goto L59942c;
default:goto out_flags;}
L599400:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5870592u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5870593u);r4=p;}
r6=(12296u+r1);
r7=32u;
r1=(0u+r1);
L599410:steps+=3;
r1=LD(u32,4,(0u+r6),5870608u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599424;
L599416:steps+=4;
r0=LD(u32,4,(0u+r1),5870614u);
r2=LD(u32,4,(0u+r0),5870616u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5870618u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5870622u,5870620u);r4=p;pc=t;goto out;}
L59941e:steps+=1;
ST(u32,4,(0u+r6),0u,5870622u);
L599424:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5870608u;goto out_flags;}goto L599410;}
L59942c:steps+=3;
{u32 x=LD(u32,4,r4,5870636u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5870637u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5870638u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5870640u:goto L599430;
case 5870656u:goto L599440;
case 5870662u:goto L599446;
case 5870669u:goto L59944d;
case 5870673u:goto L599451;
case 5870679u:goto L599457;
case 5870687u:goto L59945f;
case 5870693u:goto L599465;
case 5870701u:goto L59946d;
default:goto out_flags;}
L599430:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5870640u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5870643u);r4=p;}
{u32 x=r6,y=(12296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=32u;

L599440:steps+=3;
r1=LD(u32,4,(0u+r6),5870656u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599465;
L599446:steps+=3;
r0=LD(u32,4,(0u+r1),5870662u);
r2=LD(u32,4,(40u+r0),5870664u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5870669u,5870667u);r4=p;pc=t;goto out;}
L59944d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599465;
L599451:steps+=3;
r1=LD(u32,4,(0u+r6),5870673u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59945f;
L599457:steps+=4;
r0=LD(u32,4,(0u+r1),5870679u);
r2=LD(u32,4,(0u+r0),5870681u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5870683u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5870687u,5870685u);r4=p;pc=t;goto out;}
L59945f:steps+=1;
ST(u32,4,(0u+r6),0u,5870687u);
L599465:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5870656u;goto out_flags;}goto L599440;}
L59946d:steps+=3;
{u32 x=LD(u32,4,r4,5870701u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5870702u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5870703u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5870704u:goto L599470;
case 5870720u:goto L599480;
case 5870725u:goto L599485;
case 5870737u:goto L599491;
case 5870742u:goto L599496;
case 5870750u:goto L59949e;
default:goto out_flags;}
L599470:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5870704u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5870705u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5870706u);r4=p;}
r6=(12296u+r1);
r7=32u;
r7=r7;
L599480:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5870720u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599496;
L599485:steps+=5;
r1=LD(u32,4,(0u+r6),5870725u);
r0=LD(u32,4,(0u+r1),5870727u);
r2=LD(u32,4,(32u+r0),5870729u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r1),5870732u)))<<0)&255u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5870737u,5870735u);r4=p;pc=t;goto out;}
L599491:steps+=2;
r0=LD(u32,4,(0u+r6),5870737u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5870739u);
L599496:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5870720u;goto out_flags;}goto L599480;}
L59949e:steps+=4;
{u32 x=LD(u32,4,r4,5870750u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5870751u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5870752u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5870753u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5994b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5870768u:goto L5994b0;
case 5870813u:goto L5994dd;
case 5870831u:goto L5994ef;
case 5870899u:goto L599533;
case 5870924u:goto L59954c;
case 5870993u:goto L599591;
case 5871003u:goto L59959b;
case 5871015u:goto L5995a7;
case 5871021u:goto L5995ad;
case 5871041u:goto L5995c1;
default:goto out_flags;}
L5994b0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5870768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(432u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5870780u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(428u+r4),r0,5870787u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5870794u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5870796u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5870798u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5870800u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5870806u);r4=p;}
{u32 t=LD(u32,4,(7963848u),5870807u),p=r4-4;ST(u32,4,p,5870813u,5870807u);r4=p;pc=t;goto out;}
L5994dd:steps+=5;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5870813u);r4=p;}
r1=(228u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5870822u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5870823u);r4=p;}
{u32 t=LD(u32,4,(7963876u),5870825u),p=r4-4;ST(u32,4,p,5870831u,5870825u);r4=p;pc=t;goto out;}
L5994ef:steps+=13;
r1=LD(u32,4,(0u+r4),5870831u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5870834u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5870840u);r4=p;}
r2=(280u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5870848u);r4=p;}
ST(u32,4,(44u+r4),24u,5870849u);
ST(u32,4,(60u+r4),148u,5870857u);
ST(u32,4,(64u+r4),r2,5870865u);
ST(u32,4,(52u+r4),1342373889u,5870869u);
ST(u32,4,(68u+r4),168u,5870877u);
ST(u32,4,(92u+r4),4104u,5870885u);
{u32 t=LD(u32,4,(7963860u),5870893u),p=r4-4;ST(u32,4,p,5870899u,5870893u);r4=p;pc=t;goto out;}
L599533:steps+=8;
r1=LD(u32,4,(0u+r4),5870899u);
r2=LD(u32,4,(68u+r4),5870902u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5870906u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5870912u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5870913u);r4=p;}
ST(u32,4,(48u+r4),r2,5870914u);
{u32 t=LD(u32,4,(7963856u),5870918u),p=r4-4;ST(u32,4,p,5870924u,5870918u);r4=p;pc=t;goto out;}
L59954c:steps+=14;
r2=LD(u32,4,(276u+r4),5870924u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5870931u);r4=p;}
r1=(12u+r4);
ST(u32,4,(16u+r4),r2,5870937u);
r2=LD(u32,4,(4u+r4),5870941u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5870945u);r4=p;}
r0=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5870950u);r4=p;}
ST(u32,4,(20u+r4),24u,5870951u);
ST(u32,4,(28u+r4),1u,5870959u);
ST(u32,4,(32u+r4),0u,5870967u);
ST(u32,4,(36u+r4),4u,5870975u);
ST(u32,4,(40u+r4),r0,5870983u);
{u32 t=LD(u32,4,(7963868u),5870987u),p=r4-4;ST(u32,4,p,5870993u,5870987u);r4=p;pc=t;goto out;}
L599591:steps+=3;
r0=LD(u32,4,(0u+r4),5870993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5870996u);r4=p;}
{u32 t=LD(u32,4,(7963864u),5870997u),p=r4-4;ST(u32,4,p,5871003u,5870997u);r4=p;pc=t;goto out;}
L59959b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5871003u;if(X->exec(X->cpu,17,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5871003u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r4),5871007u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5995ad;
L5995a7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5871015u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5871015u;}LOAD_REGS;LOAD_FLAGS;
L5995ad:steps+=4;
r1=LD(u32,4,(428u+r4),5871021u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5871028u;if(X->exec(X->cpu,20,70239903327896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5871028u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5871041u,5871036u);r4=p;pc=t;goto out;}
L5995c1:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5871043u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5871044u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5995d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5871056u:goto L5995d0;
case 5871101u:goto L5995fd;
case 5871119u:goto L59960f;
case 5871188u:goto L599654;
case 5871214u:goto L59966e;
case 5871330u:goto L5996e2;
case 5871341u:goto L5996ed;
case 5871355u:goto L5996fb;
case 5871376u:goto L599710;
default:goto out_flags;}
L5995d0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5871056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(440u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5871068u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(436u+r4),r0,5871075u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5871082u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5871084u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5871086u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5871088u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5871094u);r4=p;}
{u32 t=LD(u32,4,(7963848u),5871095u),p=r4-4;ST(u32,4,p,5871101u,5871095u);r4=p;pc=t;goto out;}
L5995fd:steps+=5;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5871101u);r4=p;}
r1=(236u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5871110u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5871111u);r4=p;}
{u32 t=LD(u32,4,(7963876u),5871113u),p=r4-4;ST(u32,4,p,5871119u,5871113u);r4=p;pc=t;goto out;}
L59960f:steps+=13;
r1=LD(u32,4,(4u+r4),5871119u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5871123u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5871129u);r4=p;}
r2=(288u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5871137u);r4=p;}
ST(u32,4,(52u+r4),24u,5871138u);
ST(u32,4,(68u+r4),148u,5871146u);
ST(u32,4,(72u+r4),r2,5871154u);
ST(u32,4,(60u+r4),1342373889u,5871158u);
ST(u32,4,(76u+r4),168u,5871166u);
ST(u32,4,(100u+r4),4104u,5871174u);
{u32 t=LD(u32,4,(7963860u),5871182u),p=r4-4;ST(u32,4,p,5871188u,5871182u);r4=p;pc=t;goto out;}
L599654:steps+=8;
r1=LD(u32,4,(4u+r4),5871188u);
r2=LD(u32,4,(76u+r4),5871192u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5871196u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5871202u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5871203u);r4=p;}
ST(u32,4,(56u+r4),r2,5871204u);
{u32 t=LD(u32,4,(7963856u),5871208u),p=r4-4;ST(u32,4,p,5871214u,5871208u);r4=p;pc=t;goto out;}
L59966e:steps+=25;
SAVE_REGS;SAVE_FLAGS;*X->eip=5871214u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5871214u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5871217u;if(X->exec(X->cpu,27,70239903327896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5871217u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(284u+r4),5871223u);
r0=(8u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5871234u;if(X->exec(X->cpu,40,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5871234u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,5871238u);
r0=LD(u16,2,(2u+r4),5871242u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,5871252u);
r0=LD(u32,4,(4u+r4),5871256u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5871260u;if(X->exec(X->cpu,41,67113158967304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5871260u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r2,5871264u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5871268u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5871274u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5871275u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5871276u;if(X->exec(X->cpu,42,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5871276u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r4),5871280u);
ST(u32,4,(28u+r4),24u,5871284u);
ST(u32,4,(36u+r4),1u,5871292u);
ST(u32,4,(40u+r4),0u,5871300u);
ST(u32,4,(44u+r4),4u,5871308u);
ST(u32,4,(20u+r4),r1,5871316u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5871320u;if(X->exec(X->cpu,41,67113158967310ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5871320u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(7963872u),5871324u),p=r4-4;ST(u32,4,p,5871330u,5871324u);r4=p;pc=t;goto out;}
L5996e2:steps+=3;
r1=LD(u32,4,(4u+r4),5871330u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5871334u);r4=p;}
{u32 t=LD(u32,4,(7963864u),5871335u),p=r4-4;ST(u32,4,p,5871341u,5871335u);r4=p;pc=t;goto out;}
L5996ed:steps+=3;
r1=LD(u32,4,(436u+r4),5871341u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5871355u,5871350u);r4=p;pc=t;goto out;}
L5996fb:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5871357u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5871358u);r4+=12;goto out;}
L599710:steps+=1;
{pc=LD(u32,4,r4,5871376u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5871392u:goto L599720;
case 5871401u:goto L599729;
case 5871422u:goto L59973e;
default:goto out_flags;}
L599720:steps+=2;
{u32 x=LD(u32,4,(12436u+r1),5871392u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59973e;
L599729:steps+=8;
r0=LD(u32,4,(12436u+r1),5871401u);
r2=LD(u32,4,(4u+r4),5871407u);
r1=LD(u32,4,(0u+r0),5871411u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5871413u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5871415u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5871416u);r4=p;}
r0=LD(u32,4,(24u+r1),5871417u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5871422u,5871420u);r4=p;pc=t;goto out;}
L59973e:steps+=1;
{pc=LD(u32,4,r4,5871422u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5871440u:goto L599750;
case 5871549u:goto L5997bd;
case 5871565u:goto L5997cd;
case 5871569u:goto L5997d1;
case 5871576u:goto L5997d8;
case 5871578u:goto L5997da;
case 5871585u:goto L5997e1;
case 5871592u:goto L5997e8;
case 5871605u:goto L5997f5;
case 5871618u:goto L599802;
case 5871631u:goto L59980f;
case 5871638u:goto L599816;
case 5871645u:goto L59981d;
case 5871658u:goto L59982a;
case 5871669u:goto L599835;
case 5871676u:goto L59983c;
case 5871682u:goto L599842;
case 5871693u:goto L59984d;
case 5871700u:goto L599854;
default:goto out_flags;}
L599750:steps+=35;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5871440u);r4=p;}
{u32 x=7787880u,p=r4-4;ST(u32,4,p,x,5871442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5871447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5871453u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5871454u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5871455u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5871456u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5871457u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5871458u);r4=p;}
r0=LD(u32,4,(8474856u),5871459u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5871466u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5871471u);
r0=LD(u32,4,(44u+r4),5871477u);
r6=LD(u32,4,(40u+r4),5871481u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,5871489u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5871493u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5871493u;}LOAD_REGS;LOAD_FLAGS;
r7=(12u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=5871498u;if(X->exec(X->cpu,30,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5871498u;}LOAD_REGS;LOAD_FLAGS;
r5=(48u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=5871504u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5871504u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r6),8122896u,5871507u);
ST(u32,4,(4u+r6),r0,5871513u);
ST(u8,1,(18u+r6),((r3>>0)&255u),5871516u);
ST(u8,1,(16u+r6),((r3>>0)&255u),5871519u);
ST(u8,1,(17u+r6),((r3>>0)&255u),5871522u);
ST(u32,4,(8u+r6),r1,5871525u);
ST(u32,4,(0u+r7),r3,5871528u);
ST(u32,4,(20u+r6),r3,5871530u);
ST(u32,4,(32u+r6),r3,5871533u);
ST(u32,4,(0u+r5),44100u,5871536u);
if(zf)goto L59984d;
L5997bd:steps+=7;
r0=LD(u32,4,(12436u+r0),5871549u);
r2=LD(u32,4,(0u+r0),5871555u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5871557u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5871558u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5871559u);r4=p;}
r0=LD(u32,4,(20u+r2),5871560u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5871565u,5871563u);r4=p;pc=t;goto out;}
L5997cd:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599842;
L5997d1:steps+=2;
{u32 x=r0,y=(2289565706u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L59980f;
L5997d8:steps+=1;
if(zf)goto L599802;
L5997da:steps+=2;
{u32 x=r0,y=(2147942414u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5997f5;
L5997e1:steps+=2;
{u32 x=r0,y=(2147942487u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59983c;
L5997e8:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5871592u);r4=p;}
{u32 x=8120044u,p=r4-4;ST(u32,4,p,x,5871593u);r4=p;}
{u32 x=8120048u,p=r4-4;ST(u32,4,p,x,5871598u);r4=p;}
goto L599835;
L5997f5:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5871605u);r4=p;}
{u32 x=8120044u,p=r4-4;ST(u32,4,p,x,5871606u);r4=p;}
{u32 x=8120068u,p=r4-4;ST(u32,4,p,x,5871611u);r4=p;}
goto L599835;
L599802:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5871618u);r4=p;}
{u32 x=8120044u,p=r4-4;ST(u32,4,p,x,5871619u);r4=p;}
{u32 x=8110372u,p=r4-4;ST(u32,4,p,x,5871624u);r4=p;}
goto L599835;
L59980f:steps+=2;
{u32 x=r0,y=(2289565746u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59982a;
L599816:steps+=2;
{u32 x=r0,y=(2289565866u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59983c;
L59981d:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5871645u);r4=p;}
{u32 x=8120044u,p=r4-4;ST(u32,4,p,x,5871646u);r4=p;}
{u32 x=8110616u,p=r4-4;ST(u32,4,p,x,5871651u);r4=p;}
goto L599835;
L59982a:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5871658u);r4=p;}
{u32 x=8120044u,p=r4-4;ST(u32,4,p,x,5871659u);r4=p;}
{u32 x=8110492u,p=r4-4;ST(u32,4,p,x,5871664u);r4=p;}
L599835:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5871669u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5871670u),p=r4-4;ST(u32,4,p,5871676u,5871670u);r4=p;pc=t;goto out;}
L59983c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5871676u);r4=p;}
{u32 t=7561906u,p=r4-4;ST(u32,4,p,5871682u,5871677u);r4=p;pc=t;goto out;}
L599842:steps+=6;
r7=LD(u32,4,(0u+r7),5871682u);
r1=LD(u32,4,(0u+r7),5871684u);
r2=LD(u32,4,(32u+r1),5871686u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5871689u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5871690u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5871693u,5871691u);r4=p;pc=t;goto out;}
L59984d:steps+=2;
r0=r6;
{u32 t=5871856u,p=r4-4;ST(u32,4,p,5871700u,5871695u);r4=p;pc=t;goto out;}
L599854:steps+=10;
r0=r6;
r1=LD(u32,4,(24u+r4),5871702u);
ST(u32,4,(0u+X->fs),r1,5871706u);
{u32 x=LD(u32,4,r4,5871713u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5871714u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5871715u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5871716u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5871717u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5871721u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5871728u:goto L599870;
case 5871736u:goto L599878;
case 5871743u:goto L59987f;
case 5871749u:goto L599885;
case 5871752u:goto L599888;
default:goto out_flags;}
L599870:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5871728u);r4=p;}
r6=r1;
{u32 t=5871760u,p=r4-4;ST(u32,4,p,5871736u,5871731u);r4=p;pc=t;goto out;}
L599878:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5871736u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599888;
L59987f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5871743u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5871749u,5871744u);r4=p;pc=t;goto out;}
L599885:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L599888:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5871754u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5871755u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5871760u:goto L599890;
case 5871821u:goto L5998cd;
case 5871829u:goto L5998d5;
default:goto out_flags;}
L599890:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5871760u);r4=p;}
{u32 x=7787832u,p=r4-4;ST(u32,4,p,x,5871762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5871767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5871773u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5871774u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5871775u);r4=p;}
r0=LD(u32,4,(8474856u),5871776u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5871783u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5871788u);
r6=r1;
ST(u32,4,(8u+r4),r6,5871796u);
ST(u32,4,(0u+r6),8122896u,5871800u);
ST(u32,4,(20u+r4),0u,5871806u);
r0=LD(u32,4,(12u+r6),5871814u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5998d5;
L5998cd:steps+=4;
r1=LD(u32,4,(0u+r0),5871821u);
r2=LD(u32,4,(8u+r1),5871823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5871826u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5871829u,5871827u);r4=p;pc=t;goto out;}
L5998d5:steps+=7;
ST(u32,4,(0u+r6),8122768u,5871829u);
r1=LD(u32,4,(12u+r4),5871835u);
ST(u32,4,(0u+X->fs),r1,5871839u);
{u32 x=LD(u32,4,r4,5871846u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5871847u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5871851u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5998f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5871856u:goto L5998f0;
case 5871873u:goto L599901;
case 5871904u:goto L599920;
case 5871911u:goto L599927;
default:goto out_flags;}
L5998f0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5871856u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r0),5871865u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5871869u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5871870u);r4=p;}
if(zf)goto L599927;
L599901:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5871873u;if(X->exec(X->cpu,4,66116726554664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5871873u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(12u+r0),5871876u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5871879u;if(X->exec(X->cpu,27,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5871879u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r0),5871882u);
r7=LD(u32,4,(0u+r6),5871885u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5871890u;if(X->exec(X->cpu,27,66116726567048ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5871890u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5871896u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5871896u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5862928u,p=r4-4;ST(u32,4,p,5871904u,5871899u);r4=p;pc=t;goto out;}
L599920:steps+=4;
r1=LD(u32,4,(60u+r7),5871904u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5871907u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5871908u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5871911u,5871909u);r4=p;pc=t;goto out;}
L599927:steps+=5;
{u32 x=LD(u32,4,r4,5871911u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5871912u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5871915u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5871916u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5871920u:goto L599930;
case 5871926u:goto L599936;
case 5871945u:goto L599949;
case 5871946u:goto L59994a;
default:goto out_flags;}
L599930:steps+=2;
{u32 x=LD(u32,4,(12u+r0),5871920u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59994a;
L599936:steps+=9;
r1=LD(u32,4,(12u+r0),5871926u);
r2=LD(u32,4,(0u+r1),5871929u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5871931u);r4=p;}
r6=LD(u32,4,(32u+r0),5871932u);
{u32 x=r6,y=(LD(u32,4,(20u+r0),5871935u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(64u+r2),5871938u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5871941u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5871942u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5871945u,5871943u);r4=p;pc=t;goto out;}
L599949:steps+=1;
{u32 x=LD(u32,4,r4,5871945u);r4+=4;r6=x;}
L59994a:steps+=1;
{pc=LD(u32,4,r4,5871946u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5871952u:goto L599950;
case 5871962u:goto L59995a;
default:goto out_flags;}
L599950:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5871952u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5871955u);
r2=LD(u32,4,(32u+r0),5871957u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5871962u,5871960u);r4=p;pc=t;goto out;}
L59995a:steps+=3;
ST(u8,1,(18u+r6),1u,5871962u);
{u32 x=LD(u32,4,r4,5871966u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5871967u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5871968u:goto L599960;
case 5871982u:goto L59996e;
default:goto out_flags;}
L599960:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5871968u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5871968u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5871974u;if(X->exec(X->cpu,5,66116726554664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5871974u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5871856u,p=r4-4;ST(u32,4,p,5871982u,5871977u);r4=p;pc=t;goto out;}
L59996e:steps+=1;
{pc=LD(u32,4,r4,5871982u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5872000u:goto L599980;
case 5872014u:goto L59998e;
default:goto out_flags;}
L599980:steps+=4;
r0=r1;
r1=LD(u32,4,(4u+r4),5872002u);
ST(u32,4,(32u+r0),r1,5872006u);
{u32 t=5871920u,p=r4-4;ST(u32,4,p,5872014u,5872009u);r4=p;pc=t;goto out;}
L59998e:steps+=1;
{pc=LD(u32,4,r4,5872014u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5999a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5872032u:goto L5999a0;
case 5872046u:goto L5999ae;
default:goto out_flags;}
L5999a0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5872032u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872032u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5872038u;if(X->exec(X->cpu,5,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872038u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5871856u,p=r4-4;ST(u32,4,p,5872046u,5872041u);r4=p;pc=t;goto out;}
L5999ae:steps+=1;
{pc=LD(u32,4,r4,5872046u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5999c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5872064u:goto L5999c0;
case 5872078u:goto L5999ce;
default:goto out_flags;}
L5999c0:steps+=4;
r0=r1;
r1=LD(u32,4,(4u+r4),5872066u);
ST(u32,4,(20u+r0),r1,5872070u);
{u32 t=5871920u,p=r4-4;ST(u32,4,p,5872078u,5872073u);r4=p;pc=t;goto out;}
L5999ce:steps+=1;
{pc=LD(u32,4,r4,5872078u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5999e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5872096u:goto L5999e0;
case 5872106u:goto L5999ea;
case 5872124u:goto L5999fc;
case 5872131u:goto L599a03;
case 5872145u:goto L599a11;
case 5872149u:goto L599a15;
case 5872155u:goto L599a1b;
case 5872169u:goto L599a29;
case 5872173u:goto L599a2d;
case 5872179u:goto L599a33;
default:goto out_flags;}
L5999e0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5872096u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5872099u);
r2=LD(u32,4,(32u+r0),5872101u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5872106u,5872104u);r4=p;pc=t;goto out;}
L5999ea:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r4),5872106u)))<<0)&255u);
ST(u8,1,(17u+r6),1u,5872110u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5872114u);
r6=LD(u32,4,(12u+r6),5872117u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599a15;
L5999fc:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5872124u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599a1b;
L599a03:steps+=7;
r1=LD(u32,4,(0u+r6),5872131u);
r2=LD(u32,4,(48u+r1),5872133u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5872136u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5872138u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5872140u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5872142u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5872145u,5872143u);r4=p;pc=t;goto out;}
L599a11:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599a33;
L599a15:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5872151u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5872152u);r4+=12;goto out;}
L599a1b:steps+=7;
r0=LD(u32,4,(0u+r6),5872155u);
r1=LD(u32,4,(48u+r0),5872157u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5872160u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5872162u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5872164u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5872166u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5872169u,5872167u);r4=p;pc=t;goto out;}
L599a29:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599a33;
L599a2d:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5872175u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5872176u);r4+=12;goto out;}
L599a33:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5872181u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5872182u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5872192u:goto L599a40;
case 5872202u:goto L599a4a;
case 5872210u:goto L599a52;
case 5872223u:goto L599a5f;
case 5872227u:goto L599a63;
default:goto out_flags;}
L599a40:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5872192u);r4=p;}
r6=r1;
r0=LD(u32,4,(12u+r6),5872195u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599a63;
L599a4a:steps+=4;
r1=LD(u32,4,(0u+r0),5872202u);
r2=LD(u32,4,(72u+r1),5872204u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872207u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5872210u,5872208u);r4=p;pc=t;goto out;}
L599a52:steps+=6;
r0=LD(u32,4,(12u+r6),5872210u);
r1=LD(u32,4,(0u+r0),5872213u);
r2=LD(u32,4,(52u+r1),5872215u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5872218u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872220u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5872223u,5872221u);r4=p;pc=t;goto out;}
L599a5f:steps+=1;
ST(u8,1,(16u+r6),0u,5872223u);
L599a63:steps+=2;
{u32 x=LD(u32,4,r4,5872227u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5872228u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5872240u:goto L599a70;
case 5872258u:goto L599a82;
case 5872272u:goto L599a90;
case 5872282u:goto L599a9a;
case 5872288u:goto L599aa0;
case 5872305u:goto L599ab1;
case 5872322u:goto L599ac2;
case 5872326u:goto L599ac6;
case 5872328u:goto L599ac8;
case 5872374u:goto L599af6;
default:goto out_flags;}
L599a70:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5872240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5872249u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(12u+r6),5872252u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599af6;
L599a82:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5872258u;if(X->exec(X->cpu,4,70239903327888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872258u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5872264u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872264u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,5872272u,5872267u);r4=p;pc=t;goto out;}
L599a90:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5872272u;if(X->exec(X->cpu,17,67697274519600ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872272u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(48u+r6),5872275u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L599aa0;
L599a9a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5872282u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872282u;}LOAD_REGS;LOAD_FLAGS;
L599aa0:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5872288u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872288u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5872290u;if(X->exec(X->cpu,4,70239903327864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872290u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5872296u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872296u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5872298u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872298u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599ac2;
L599ab1:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5872305u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872305u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5872307u;if(X->exec(X->cpu,4,70239903327872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872307u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5872313u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872313u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5872315u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872315u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L599ac6;
L599ac2:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5872322u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872322u;}LOAD_REGS;LOAD_FLAGS;
goto L599ac8;
L599ac6:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5872326u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872326u;}LOAD_REGS;LOAD_FLAGS;
L599ac8:steps+=14;
r1=LD(u32,4,(12u+r6),5872328u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5872331u;if(X->exec(X->cpu,40,67113158967302ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872331u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(6u+r4),5872335u);
r2=LD(u32,4,(0u+r1),5872340u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,5872347u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5872351u;if(X->exec(X->cpu,41,67113158967304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872351u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5872355u;if(X->exec(X->cpu,42,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872355u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r4),5872359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872363u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5872364u);r4=p;}
r1=LD(u32,4,(68u+r2),5872365u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5872368u;if(X->exec(X->cpu,41,67113158967310ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872368u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r1,p=r4-4;ST(u32,4,p,5872374u,5872372u);r4=p;pc=t;goto out;}
L599af6:steps+=4;
{u32 x=LD(u32,4,r4,5872374u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5872377u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5872378u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5872384u:goto L599b00;
case 5872391u:goto L599b07;
case 5872397u:goto L599b0d;
case 5872412u:goto L599b1c;
case 5872416u:goto L599b20;
case 5872424u:goto L599b28;
default:goto out_flags;}
L599b00:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5872384u);r4=p;}
{u32 x=LD(u8,1,(17u+r1),5872385u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599b28;
L599b07:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5872391u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599b28;
L599b0d:steps+=7;
r1=LD(u32,4,(12u+r1),5872397u);
r0=LD(u32,4,(0u+r1),5872400u);
r0=LD(u32,4,(36u+r0),5872402u);
r2=(0u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5872408u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5872409u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5872412u,5872410u);r4=p;pc=t;goto out;}
L599b1c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L599b28;
L599b20:steps+=4;
r0=LD(u32,4,(0u+r4),5872416u);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5872422u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5872423u);r4+=4;goto out;}
L599b28:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5872426u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5872427u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5872432u:goto L599b30;
case 5872441u:goto L599b39;
case 5872447u:goto L599b3f;
case 5872453u:goto L599b45;
case 5872460u:goto L599b4c;
case 5872464u:goto L599b50;
case 5872473u:goto L599b59;
default:goto out_flags;}
L599b30:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5872432u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(18u+r6),5872435u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L599b59;
L599b39:steps+=2;
{u32 x=LD(u8,1,(16u+r6),5872441u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599b59;
L599b3f:steps+=2;
{u32 x=LD(u8,1,(17u+r6),5872447u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L599b59;
L599b45:steps+=3;
r0=LD(u32,4,(0u+r6),5872453u);
r2=LD(u32,4,(36u+r0),5872455u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5872460u,5872458u);r4=p;pc=t;goto out;}
L599b4c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L599b59;
L599b50:steps+=4;
r0=LD(u32,4,(0u+r6),5872464u);
r2=LD(u32,4,(4u+r0),5872466u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5872473u,5872471u);r4=p;pc=t;goto out;}
L599b59:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(18u+r6),5872473u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5872476u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5872477u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5872480u:goto L599b60;
default:goto out_flags;}
L599b60:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5872480u;if(X->exec(X->cpu,4,66391604461608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5872480u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5872483u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5872496u:goto L599b70;
case 5872533u:goto L599b95;
case 5872549u:goto L599ba5;
case 5872572u:goto L599bbc;
case 5872579u:goto L599bc3;
case 5872593u:goto L599bd1;
default:goto out_flags;}
L599b70:steps+=7;
{u32 x=r4,y=(1028u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5872502u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1024u+r4),r0,5872509u);
{u32 x=LD(u32,4,(1032u+r4),5872516u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(1036u+r4),5872524u);
if(!zf)goto L599bc3;
L599b95:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872533u);r4=p;}
r0=(4u+r4);
{u32 x=8120088u,p=r4-4;ST(u32,4,p,x,5872538u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872543u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5872549u,5872544u);r4=p;pc=t;goto out;}
L599ba5:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5872552u);r4=p;}
{u32 x=8120124u,p=r4-4;ST(u32,4,p,x,5872554u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5872563u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5872564u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5872566u),p=r4-4;ST(u32,4,p,5872572u,5872566u);r4=p;pc=t;goto out;}
L599bbc:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5872572u);r4=p;}
{u32 t=7561906u,p=r4-4;ST(u32,4,p,5872579u,5872574u);r4=p;pc=t;goto out;}
L599bc3:steps+=3;
r1=LD(u32,4,(1024u+r4),5872579u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5872593u,5872588u);r4=p;pc=t;goto out;}
L599bd1:steps+=2;
{u32 x=r4,y=(1028u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5872599u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f599be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5872608u:goto L599be0;
case 5872627u:goto L599bf3;
case 5872640u:goto L599c00;
case 5872654u:goto L599c0e;
case 5872668u:goto L599c1c;
case 5872682u:goto L599c2a;
case 5872696u:goto L599c38;
case 5872710u:goto L599c46;
case 5872724u:goto L599c54;
case 5872738u:goto L599c62;
case 5872752u:goto L599c70;
case 5872766u:goto L599c7e;
case 5872780u:goto L599c8c;
case 5872787u:goto L599c93;
case 5872792u:goto L599c98;
case 5872811u:goto L599cab;
case 5872817u:goto L599cb1;
case 5872828u:goto L599cbc;
case 5872842u:goto L599cca;
case 5872856u:goto L599cd8;
case 5872870u:goto L599ce6;
case 5872884u:goto L599cf4;
case 5872898u:goto L599d02;
case 5872912u:goto L599d10;
case 5872926u:goto L599d1e;
case 5872940u:goto L599d2c;
case 5872954u:goto L599d3a;
case 5872968u:goto L599d48;
case 5872982u:goto L599d56;
case 5872996u:goto L599d64;
case 5873010u:goto L599d72;
case 5873024u:goto L599d80;
case 5873038u:goto L599d8e;
case 5873052u:goto L599d9c;
case 5873066u:goto L599daa;
case 5873080u:goto L599db8;
case 5873094u:goto L599dc6;
case 5873108u:goto L599dd4;
case 5873122u:goto L599de2;
case 5873136u:goto L599df0;
case 5873150u:goto L599dfe;
case 5873164u:goto L599e0c;
case 5873178u:goto L599e1a;
case 5873192u:goto L599e28;
case 5873206u:goto L599e36;
case 5873220u:goto L599e44;
case 5873234u:goto L599e52;
case 5873248u:goto L599e60;
case 5873262u:goto L599e6e;
case 5873276u:goto L599e7c;
case 5873293u:goto L599e8d;
case 5873307u:goto L599e9b;
case 5873324u:goto L599eac;
case 5873338u:goto L599eba;
case 5873352u:goto L599ec8;
case 5873366u:goto L599ed6;
case 5873383u:goto L599ee7;
case 5873397u:goto L599ef5;
case 5873414u:goto L599f06;
case 5873428u:goto L599f14;
case 5873442u:goto L599f22;
case 5873456u:goto L599f30;
case 5873470u:goto L599f3e;
case 5873484u:goto L599f4c;
case 5873501u:goto L599f5d;
case 5873515u:goto L599f6b;
case 5873532u:goto L599f7c;
case 5873546u:goto L599f8a;
case 5873563u:goto L599f9b;
case 5873577u:goto L599fa9;
case 5873594u:goto L599fba;
case 5873608u:goto L599fc8;
case 5873625u:goto L599fd9;
case 5873639u:goto L599fe7;
case 5873656u:goto L599ff8;
case 5873670u:goto L59a006;
case 5873687u:goto L59a017;
case 5873701u:goto L59a025;
case 5873718u:goto L59a036;
case 5873732u:goto L59a044;
case 5873749u:goto L59a055;
case 5873763u:goto L59a063;
case 5873780u:goto L59a074;
case 5873794u:goto L59a082;
case 5873811u:goto L59a093;
case 5873825u:goto L59a0a1;
case 5873842u:goto L59a0b2;
case 5873856u:goto L59a0c0;
case 5873873u:goto L59a0d1;
case 5873887u:goto L59a0df;
case 5873904u:goto L59a0f0;
case 5873918u:goto L59a0fe;
case 5873935u:goto L59a10f;
case 5873951u:goto L59a11f;
case 5873989u:goto L59a145;
case 5874006u:goto L59a156;
case 5874020u:goto L59a164;
case 5874028u:goto L59a16c;
case 5874037u:goto L59a175;
default:goto out_flags;}
L599be0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5872608u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5872609u);r4=p;}
{u32 x=8121176u,p=r4-4;ST(u32,4,p,x,5872610u);r4=p;}
ST(u32,4,(0u+r6),8123032u,5872615u);
{u32 t=LD(u32,4,(7962948u),5872621u),p=r4-4;ST(u32,4,p,5872627u,5872621u);r4=p;pc=t;goto out;}
L599bf3:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r0,5872631u);
if(zf)goto L59a175;
L599c00:steps+=4;
r7=LD(u32,4,(7962944u),5872640u);
{u32 x=8120132u,p=r4-4;ST(u32,4,p,x,5872646u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872651u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5872654u,5872652u);r4=p;pc=t;goto out;}
L599c0e:steps+=4;
{u32 x=8120132u,p=r4-4;ST(u32,4,p,x,5872654u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872659u);r4=p;}
ST(u32,4,(16u+r6),r0,5872660u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5872668u,5872663u);r4=p;pc=t;goto out;}
L599c1c:steps+=5;
r0=LD(u32,4,(4u+r6),5872668u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120144u,p=r4-4;ST(u32,4,p,x,5872674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872679u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5872682u,5872680u);r4=p;pc=t;goto out;}
L599c2a:steps+=4;
{u32 x=8120144u,p=r4-4;ST(u32,4,p,x,5872682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872687u);r4=p;}
ST(u32,4,(24u+r6),r0,5872688u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5872696u,5872691u);r4=p;pc=t;goto out;}
L599c38:steps+=5;
r1=LD(u32,4,(4u+r6),5872696u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120156u,p=r4-4;ST(u32,4,p,x,5872702u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5872707u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5872710u,5872708u);r4=p;pc=t;goto out;}
L599c46:steps+=4;
{u32 x=8120156u,p=r4-4;ST(u32,4,p,x,5872710u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872715u);r4=p;}
ST(u32,4,(28u+r6),r0,5872716u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5872724u,5872719u);r4=p;pc=t;goto out;}
L599c54:steps+=5;
r2=LD(u32,4,(4u+r6),5872724u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120168u,p=r4-4;ST(u32,4,p,x,5872730u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5872735u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5872738u,5872736u);r4=p;pc=t;goto out;}
L599c62:steps+=4;
{u32 x=8120168u,p=r4-4;ST(u32,4,p,x,5872738u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872743u);r4=p;}
ST(u32,4,(32u+r6),r0,5872744u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5872752u,5872747u);r4=p;pc=t;goto out;}
L599c70:steps+=5;
r0=LD(u32,4,(4u+r6),5872752u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120180u,p=r4-4;ST(u32,4,p,x,5872758u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872763u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5872766u,5872764u);r4=p;pc=t;goto out;}
L599c7e:steps+=5;
r1=LD(u32,4,(4u+r6),5872766u);
{u32 x=8120204u,p=r4-4;ST(u32,4,p,x,5872769u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5872774u);r4=p;}
ST(u32,4,(36u+r6),r0,5872775u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5872780u,5872778u);r4=p;pc=t;goto out;}
L599c8c:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r6),r0,5872782u);
if(!zf)goto L599cb1;
L599c93:steps+=2;
{u32 x=LD(u32,4,(36u+r6),5872787u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L599cb1;
L599c98:steps+=5;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5872792u);r4=p;}
{u32 x=8120124u,p=r4-4;ST(u32,4,p,x,5872794u);r4=p;}
{u32 x=8120224u,p=r4-4;ST(u32,4,p,x,5872799u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5872804u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5872805u),p=r4-4;ST(u32,4,p,5872811u,5872805u);r4=p;pc=t;goto out;}
L599cab:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5872811u);r4=p;}
{u32 t=7561906u,p=r4-4;ST(u32,4,p,5872817u,5872812u);r4=p;pc=t;goto out;}
L599cb1:steps+=4;
r2=LD(u32,4,(4u+r6),5872817u);
{u32 x=8120292u,p=r4-4;ST(u32,4,p,x,5872820u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5872825u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5872828u,5872826u);r4=p;pc=t;goto out;}
L599cbc:steps+=5;
ST(u32,4,(52u+r6),r0,5872828u);
r0=LD(u32,4,(4u+r6),5872831u);
{u32 x=8120308u,p=r4-4;ST(u32,4,p,x,5872834u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872839u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5872842u,5872840u);r4=p;pc=t;goto out;}
L599cca:steps+=5;
r1=LD(u32,4,(4u+r6),5872842u);
{u32 x=8120324u,p=r4-4;ST(u32,4,p,x,5872845u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5872850u);r4=p;}
ST(u32,4,(56u+r6),r0,5872851u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5872856u,5872854u);r4=p;pc=t;goto out;}
L599cd8:steps+=4;
{u32 x=8120324u,p=r4-4;ST(u32,4,p,x,5872856u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872861u);r4=p;}
ST(u32,4,(44u+r6),r0,5872862u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5872870u,5872865u);r4=p;pc=t;goto out;}
L599ce6:steps+=5;
r2=LD(u32,4,(4u+r6),5872870u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120340u,p=r4-4;ST(u32,4,p,x,5872876u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5872881u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5872884u,5872882u);r4=p;pc=t;goto out;}
L599cf4:steps+=4;
{u32 x=8120340u,p=r4-4;ST(u32,4,p,x,5872884u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872889u);r4=p;}
ST(u32,4,(48u+r6),r0,5872890u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5872898u,5872893u);r4=p;pc=t;goto out;}
L599d02:steps+=5;
r0=LD(u32,4,(4u+r6),5872898u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120356u,p=r4-4;ST(u32,4,p,x,5872904u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872909u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5872912u,5872910u);r4=p;pc=t;goto out;}
L599d10:steps+=4;
{u32 x=8120356u,p=r4-4;ST(u32,4,p,x,5872912u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872917u);r4=p;}
ST(u32,4,(12u+r6),r0,5872918u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5872926u,5872921u);r4=p;pc=t;goto out;}
L599d1e:steps+=5;
r1=LD(u32,4,(4u+r6),5872926u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120372u,p=r4-4;ST(u32,4,p,x,5872932u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5872937u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5872940u,5872938u);r4=p;pc=t;goto out;}
L599d2c:steps+=4;
{u32 x=8120372u,p=r4-4;ST(u32,4,p,x,5872940u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872945u);r4=p;}
ST(u32,4,(60u+r6),r0,5872946u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5872954u,5872949u);r4=p;pc=t;goto out;}
L599d3a:steps+=5;
r2=LD(u32,4,(4u+r6),5872954u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120392u,p=r4-4;ST(u32,4,p,x,5872960u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5872965u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5872968u,5872966u);r4=p;pc=t;goto out;}
L599d48:steps+=4;
{u32 x=8120392u,p=r4-4;ST(u32,4,p,x,5872968u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872973u);r4=p;}
ST(u32,4,(64u+r6),r0,5872974u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5872982u,5872977u);r4=p;pc=t;goto out;}
L599d56:steps+=5;
r0=LD(u32,4,(4u+r6),5872982u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120412u,p=r4-4;ST(u32,4,p,x,5872988u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5872993u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5872996u,5872994u);r4=p;pc=t;goto out;}
L599d64:steps+=4;
{u32 x=8120412u,p=r4-4;ST(u32,4,p,x,5872996u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873001u);r4=p;}
ST(u32,4,(68u+r6),r0,5873002u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873010u,5873005u);r4=p;pc=t;goto out;}
L599d72:steps+=5;
r1=LD(u32,4,(4u+r6),5873010u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120432u,p=r4-4;ST(u32,4,p,x,5873016u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873021u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873024u,5873022u);r4=p;pc=t;goto out;}
L599d80:steps+=4;
{u32 x=8120432u,p=r4-4;ST(u32,4,p,x,5873024u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873029u);r4=p;}
ST(u32,4,(72u+r6),r0,5873030u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873038u,5873033u);r4=p;pc=t;goto out;}
L599d8e:steps+=5;
r2=LD(u32,4,(4u+r6),5873038u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120460u,p=r4-4;ST(u32,4,p,x,5873044u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873049u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873052u,5873050u);r4=p;pc=t;goto out;}
L599d9c:steps+=4;
{u32 x=8120460u,p=r4-4;ST(u32,4,p,x,5873052u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873057u);r4=p;}
ST(u32,4,(76u+r6),r0,5873058u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873066u,5873061u);r4=p;pc=t;goto out;}
L599daa:steps+=5;
r0=LD(u32,4,(4u+r6),5873066u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120488u,p=r4-4;ST(u32,4,p,x,5873072u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873077u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873080u,5873078u);r4=p;pc=t;goto out;}
L599db8:steps+=4;
{u32 x=8120488u,p=r4-4;ST(u32,4,p,x,5873080u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873085u);r4=p;}
ST(u32,4,(80u+r6),r0,5873086u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873094u,5873089u);r4=p;pc=t;goto out;}
L599dc6:steps+=5;
r1=LD(u32,4,(4u+r6),5873094u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120512u,p=r4-4;ST(u32,4,p,x,5873100u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873105u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873108u,5873106u);r4=p;pc=t;goto out;}
L599dd4:steps+=4;
{u32 x=8120512u,p=r4-4;ST(u32,4,p,x,5873108u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873113u);r4=p;}
ST(u32,4,(84u+r6),r0,5873114u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873122u,5873117u);r4=p;pc=t;goto out;}
L599de2:steps+=5;
r2=LD(u32,4,(4u+r6),5873122u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120536u,p=r4-4;ST(u32,4,p,x,5873128u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873133u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873136u,5873134u);r4=p;pc=t;goto out;}
L599df0:steps+=4;
{u32 x=8120536u,p=r4-4;ST(u32,4,p,x,5873136u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873141u);r4=p;}
ST(u32,4,(92u+r6),r0,5873142u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873150u,5873145u);r4=p;pc=t;goto out;}
L599dfe:steps+=5;
r0=LD(u32,4,(4u+r6),5873150u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120560u,p=r4-4;ST(u32,4,p,x,5873156u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873161u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873164u,5873162u);r4=p;pc=t;goto out;}
L599e0c:steps+=4;
{u32 x=8120560u,p=r4-4;ST(u32,4,p,x,5873164u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873169u);r4=p;}
ST(u32,4,(88u+r6),r0,5873170u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873178u,5873173u);r4=p;pc=t;goto out;}
L599e1a:steps+=5;
r1=LD(u32,4,(4u+r6),5873178u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120584u,p=r4-4;ST(u32,4,p,x,5873184u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873189u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873192u,5873190u);r4=p;pc=t;goto out;}
L599e28:steps+=4;
{u32 x=8120584u,p=r4-4;ST(u32,4,p,x,5873192u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873197u);r4=p;}
ST(u32,4,(96u+r6),r0,5873198u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873206u,5873201u);r4=p;pc=t;goto out;}
L599e36:steps+=5;
r2=LD(u32,4,(4u+r6),5873206u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120612u,p=r4-4;ST(u32,4,p,x,5873212u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873217u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873220u,5873218u);r4=p;pc=t;goto out;}
L599e44:steps+=4;
{u32 x=8120612u,p=r4-4;ST(u32,4,p,x,5873220u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873225u);r4=p;}
ST(u32,4,(100u+r6),r0,5873226u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873234u,5873229u);r4=p;pc=t;goto out;}
L599e52:steps+=5;
r0=LD(u32,4,(4u+r6),5873234u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120636u,p=r4-4;ST(u32,4,p,x,5873240u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873245u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873248u,5873246u);r4=p;pc=t;goto out;}
L599e60:steps+=4;
{u32 x=8120636u,p=r4-4;ST(u32,4,p,x,5873248u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873253u);r4=p;}
ST(u32,4,(104u+r6),r0,5873254u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873262u,5873257u);r4=p;pc=t;goto out;}
L599e6e:steps+=5;
r1=LD(u32,4,(4u+r6),5873262u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120660u,p=r4-4;ST(u32,4,p,x,5873268u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873273u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873276u,5873274u);r4=p;pc=t;goto out;}
L599e7c:steps+=4;
{u32 x=8120660u,p=r4-4;ST(u32,4,p,x,5873276u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873281u);r4=p;}
ST(u32,4,(128u+r6),r0,5873282u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873293u,5873288u);r4=p;pc=t;goto out;}
L599e8d:steps+=5;
r2=LD(u32,4,(4u+r6),5873293u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120680u,p=r4-4;ST(u32,4,p,x,5873299u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873304u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873307u,5873305u);r4=p;pc=t;goto out;}
L599e9b:steps+=4;
{u32 x=8120680u,p=r4-4;ST(u32,4,p,x,5873307u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873312u);r4=p;}
ST(u32,4,(132u+r6),r0,5873313u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873324u,5873319u);r4=p;pc=t;goto out;}
L599eac:steps+=5;
r0=LD(u32,4,(4u+r6),5873324u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120704u,p=r4-4;ST(u32,4,p,x,5873330u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873335u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873338u,5873336u);r4=p;pc=t;goto out;}
L599eba:steps+=4;
{u32 x=8120704u,p=r4-4;ST(u32,4,p,x,5873338u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873343u);r4=p;}
ST(u32,4,(120u+r6),r0,5873344u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873352u,5873347u);r4=p;pc=t;goto out;}
L599ec8:steps+=5;
r1=LD(u32,4,(4u+r6),5873352u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120724u,p=r4-4;ST(u32,4,p,x,5873358u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873363u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873366u,5873364u);r4=p;pc=t;goto out;}
L599ed6:steps+=4;
{u32 x=8120724u,p=r4-4;ST(u32,4,p,x,5873366u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873371u);r4=p;}
ST(u32,4,(156u+r6),r0,5873372u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873383u,5873378u);r4=p;pc=t;goto out;}
L599ee7:steps+=5;
r2=LD(u32,4,(4u+r6),5873383u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120748u,p=r4-4;ST(u32,4,p,x,5873389u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873394u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873397u,5873395u);r4=p;pc=t;goto out;}
L599ef5:steps+=4;
{u32 x=8120748u,p=r4-4;ST(u32,4,p,x,5873397u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873402u);r4=p;}
ST(u32,4,(160u+r6),r0,5873403u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873414u,5873409u);r4=p;pc=t;goto out;}
L599f06:steps+=5;
r0=LD(u32,4,(4u+r6),5873414u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120772u,p=r4-4;ST(u32,4,p,x,5873420u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873425u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873428u,5873426u);r4=p;pc=t;goto out;}
L599f14:steps+=4;
{u32 x=8120772u,p=r4-4;ST(u32,4,p,x,5873428u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873433u);r4=p;}
ST(u32,4,(108u+r6),r0,5873434u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873442u,5873437u);r4=p;pc=t;goto out;}
L599f22:steps+=5;
r1=LD(u32,4,(4u+r6),5873442u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120792u,p=r4-4;ST(u32,4,p,x,5873448u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873453u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873456u,5873454u);r4=p;pc=t;goto out;}
L599f30:steps+=4;
{u32 x=8120792u,p=r4-4;ST(u32,4,p,x,5873456u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873461u);r4=p;}
ST(u32,4,(112u+r6),r0,5873462u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873470u,5873465u);r4=p;pc=t;goto out;}
L599f3e:steps+=5;
r2=LD(u32,4,(4u+r6),5873470u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120816u,p=r4-4;ST(u32,4,p,x,5873476u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873481u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873484u,5873482u);r4=p;pc=t;goto out;}
L599f4c:steps+=4;
{u32 x=8120816u,p=r4-4;ST(u32,4,p,x,5873484u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873489u);r4=p;}
ST(u32,4,(136u+r6),r0,5873490u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873501u,5873496u);r4=p;pc=t;goto out;}
L599f5d:steps+=5;
r0=LD(u32,4,(4u+r6),5873501u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120832u,p=r4-4;ST(u32,4,p,x,5873507u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873512u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873515u,5873513u);r4=p;pc=t;goto out;}
L599f6b:steps+=4;
{u32 x=8120832u,p=r4-4;ST(u32,4,p,x,5873515u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873520u);r4=p;}
ST(u32,4,(144u+r6),r0,5873521u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873532u,5873527u);r4=p;pc=t;goto out;}
L599f7c:steps+=5;
r1=LD(u32,4,(4u+r6),5873532u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120848u,p=r4-4;ST(u32,4,p,x,5873538u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873543u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873546u,5873544u);r4=p;pc=t;goto out;}
L599f8a:steps+=4;
{u32 x=8120848u,p=r4-4;ST(u32,4,p,x,5873546u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873551u);r4=p;}
ST(u32,4,(164u+r6),r0,5873552u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873563u,5873558u);r4=p;pc=t;goto out;}
L599f9b:steps+=5;
r2=LD(u32,4,(4u+r6),5873563u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120872u,p=r4-4;ST(u32,4,p,x,5873569u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873574u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873577u,5873575u);r4=p;pc=t;goto out;}
L599fa9:steps+=4;
{u32 x=8120872u,p=r4-4;ST(u32,4,p,x,5873577u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873582u);r4=p;}
ST(u32,4,(168u+r6),r0,5873583u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873594u,5873589u);r4=p;pc=t;goto out;}
L599fba:steps+=5;
r0=LD(u32,4,(4u+r6),5873594u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120896u,p=r4-4;ST(u32,4,p,x,5873600u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873605u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873608u,5873606u);r4=p;pc=t;goto out;}
L599fc8:steps+=4;
{u32 x=8120896u,p=r4-4;ST(u32,4,p,x,5873608u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873613u);r4=p;}
ST(u32,4,(148u+r6),r0,5873614u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873625u,5873620u);r4=p;pc=t;goto out;}
L599fd9:steps+=5;
r1=LD(u32,4,(4u+r6),5873625u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120920u,p=r4-4;ST(u32,4,p,x,5873631u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873636u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873639u,5873637u);r4=p;pc=t;goto out;}
L599fe7:steps+=4;
{u32 x=8120920u,p=r4-4;ST(u32,4,p,x,5873639u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873644u);r4=p;}
ST(u32,4,(152u+r6),r0,5873645u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873656u,5873651u);r4=p;pc=t;goto out;}
L599ff8:steps+=5;
r2=LD(u32,4,(4u+r6),5873656u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120936u,p=r4-4;ST(u32,4,p,x,5873662u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873667u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873670u,5873668u);r4=p;pc=t;goto out;}
L59a006:steps+=4;
{u32 x=8120936u,p=r4-4;ST(u32,4,p,x,5873670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873675u);r4=p;}
ST(u32,4,(172u+r6),r0,5873676u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873687u,5873682u);r4=p;pc=t;goto out;}
L59a017:steps+=5;
r0=LD(u32,4,(4u+r6),5873687u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120956u,p=r4-4;ST(u32,4,p,x,5873693u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873698u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873701u,5873699u);r4=p;pc=t;goto out;}
L59a025:steps+=4;
{u32 x=8120956u,p=r4-4;ST(u32,4,p,x,5873701u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873706u);r4=p;}
ST(u32,4,(176u+r6),r0,5873707u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873718u,5873713u);r4=p;pc=t;goto out;}
L59a036:steps+=5;
r1=LD(u32,4,(4u+r6),5873718u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8120984u,p=r4-4;ST(u32,4,p,x,5873724u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873729u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873732u,5873730u);r4=p;pc=t;goto out;}
L59a044:steps+=4;
{u32 x=8120984u,p=r4-4;ST(u32,4,p,x,5873732u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873737u);r4=p;}
ST(u32,4,(184u+r6),r0,5873738u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873749u,5873744u);r4=p;pc=t;goto out;}
L59a055:steps+=5;
r2=LD(u32,4,(4u+r6),5873749u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121000u,p=r4-4;ST(u32,4,p,x,5873755u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873760u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873763u,5873761u);r4=p;pc=t;goto out;}
L59a063:steps+=4;
{u32 x=8121000u,p=r4-4;ST(u32,4,p,x,5873763u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873768u);r4=p;}
ST(u32,4,(188u+r6),r0,5873769u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873780u,5873775u);r4=p;pc=t;goto out;}
L59a074:steps+=5;
r0=LD(u32,4,(4u+r6),5873780u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121016u,p=r4-4;ST(u32,4,p,x,5873786u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873791u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873794u,5873792u);r4=p;pc=t;goto out;}
L59a082:steps+=4;
{u32 x=8121016u,p=r4-4;ST(u32,4,p,x,5873794u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873799u);r4=p;}
ST(u32,4,(192u+r6),r0,5873800u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873811u,5873806u);r4=p;pc=t;goto out;}
L59a093:steps+=5;
r1=LD(u32,4,(4u+r6),5873811u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121036u,p=r4-4;ST(u32,4,p,x,5873817u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873822u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873825u,5873823u);r4=p;pc=t;goto out;}
L59a0a1:steps+=4;
{u32 x=8121036u,p=r4-4;ST(u32,4,p,x,5873825u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873830u);r4=p;}
ST(u32,4,(196u+r6),r0,5873831u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873842u,5873837u);r4=p;pc=t;goto out;}
L59a0b2:steps+=5;
r2=LD(u32,4,(4u+r6),5873842u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121056u,p=r4-4;ST(u32,4,p,x,5873848u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873853u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873856u,5873854u);r4=p;pc=t;goto out;}
L59a0c0:steps+=4;
{u32 x=8121056u,p=r4-4;ST(u32,4,p,x,5873856u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873861u);r4=p;}
ST(u32,4,(200u+r6),r0,5873862u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873873u,5873868u);r4=p;pc=t;goto out;}
L59a0d1:steps+=5;
r0=LD(u32,4,(4u+r6),5873873u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121080u,p=r4-4;ST(u32,4,p,x,5873879u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873884u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873887u,5873885u);r4=p;pc=t;goto out;}
L59a0df:steps+=4;
{u32 x=8121080u,p=r4-4;ST(u32,4,p,x,5873887u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873892u);r4=p;}
ST(u32,4,(204u+r6),r0,5873893u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873904u,5873899u);r4=p;pc=t;goto out;}
L59a0f0:steps+=5;
r1=LD(u32,4,(4u+r6),5873904u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121096u,p=r4-4;ST(u32,4,p,x,5873910u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873915u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5873918u,5873916u);r4=p;pc=t;goto out;}
L59a0fe:steps+=4;
{u32 x=8121096u,p=r4-4;ST(u32,4,p,x,5873918u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5873923u);r4=p;}
ST(u32,4,(208u+r6),r0,5873924u);
{u32 t=5872496u,p=r4-4;ST(u32,4,p,5873935u,5873930u);r4=p;pc=t;goto out;}
L59a10f:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(52u+r6),5873938u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r6),((r0>>0)&255u),5873946u);
if(zf)goto L59a16c;
L59a11f:steps+=10;
r2=LD(u32,4,(16u+r6),5873951u);
r0=LD(u32,4,(136u+r6),5873954u);
r1=LD(u32,4,(4u+r6),5873960u);
{u32 x=8121116u,p=r4-4;ST(u32,4,p,x,5873963u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5873968u);r4=p;}
ST(u32,4,(20u+r6),r2,5873969u);
ST(u32,4,(16u+r6),r3,5873972u);
ST(u32,4,(140u+r6),r0,5873975u);
ST(u32,4,(136u+r6),r3,5873981u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5873989u,5873987u);r4=p;pc=t;goto out;}
L59a145:steps+=5;
r2=LD(u32,4,(4u+r6),5873989u);
{u32 x=8121132u,p=r4-4;ST(u32,4,p,x,5873992u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5873997u);r4=p;}
ST(u32,4,(180u+r6),r0,5873998u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5874006u,5874004u);r4=p;pc=t;goto out;}
L59a156:steps+=5;
ST(u32,4,(116u+r6),r0,5874006u);
r0=LD(u32,4,(4u+r6),5874009u);
{u32 x=8121156u,p=r4-4;ST(u32,4,p,x,5874012u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874017u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5874020u,5874018u);r4=p;pc=t;goto out;}
L59a164:steps+=5;
{u32 x=LD(u32,4,r4,5874020u);r4+=4;r7=x;}
ST(u32,4,(124u+r6),r0,5874021u);
r0=r6;
{u32 x=LD(u32,4,r4,5874026u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5874027u);r4+=4;goto out;}
L59a16c:steps+=2;
ST(u32,4,(180u+r6),r3,5874028u);
ST(u32,4,(124u+r6),r3,5874034u);
L59a175:steps+=4;
{u32 x=LD(u32,4,r4,5874037u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5874040u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5874041u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59a180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5874048u:goto L59a180;
case 5874056u:goto L59a188;
case 5874063u:goto L59a18f;
case 5874069u:goto L59a195;
case 5874072u:goto L59a198;
default:goto out_flags;}
L59a180:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5874048u);r4=p;}
r6=r1;
{u32 t=5874080u,p=r4-4;ST(u32,4,p,5874056u,5874051u);r4=p;pc=t;goto out;}
L59a188:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5874056u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59a198;
L59a18f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5874063u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5874069u,5874064u);r4=p;pc=t;goto out;}
L59a195:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59a198:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5874074u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5874075u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59a1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5874080u:goto L59a1a0;
case 5874093u:goto L59a1ad;
case 5874100u:goto L59a1b4;
default:goto out_flags;}
L59a1a0:steps+=4;
ST(u32,4,(0u+r1),8123032u,5874080u);
r1=LD(u32,4,(4u+r1),5874086u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59a1b4;
L59a1ad:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874093u);r4=p;}
{u32 t=LD(u32,4,(7962932u),5874094u),p=r4-4;ST(u32,4,p,5874100u,5874094u);r4=p;pc=t;goto out;}
L59a1b4:steps+=1;
{pc=LD(u32,4,r4,5874100u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59a1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5874112u:goto L59a1c0;
case 5874130u:goto L59a1d2;
default:goto out_flags;}
L59a1c0:steps+=6;
r2=LD(u32,4,(8546924u),5874112u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874118u);r4=p;}
r0=LD(u32,4,(168u+r2),5874119u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5874125u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874127u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5874130u,5874128u);r4=p;pc=t;goto out;}
L59a1d2:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5874135u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59a1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5874144u:goto L59a1e0;
case 5874157u:goto L59a1ed;
default:goto out_flags;}
L59a1e0:steps+=5;
r0=LD(u32,4,(8546924u),5874144u);
r2=LD(u32,4,(64u+r0),5874149u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5874152u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874154u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5874157u,5874155u);r4=p;pc=t;goto out;}
L59a1ed:steps+=1;
{pc=LD(u32,4,r4,5874157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59a1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5874160u:goto L59a1f0;
case 5874173u:goto L59a1fd;
case 5874192u:goto L59a210;
case 5874203u:goto L59a21b;
case 5874211u:goto L59a223;
default:goto out_flags;}
L59a1f0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5874160u);r4=p;}
r6=LD(u32,4,(8546924u),5874161u);
r0=LD(u32,4,(60u+r6),5874167u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5874170u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5874173u,5874171u);r4=p;pc=t;goto out;}
L59a1fd:steps+=8;
r0=LD(u16,2,(8u+r4),5874173u);
r1=LD(u32,4,(80u+r6),5874178u);
{u32 x=r0,y=(2147483648u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874187u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874188u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5874189u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5874192u,5874190u);r4=p;pc=t;goto out;}
L59a210:steps+=5;
r2=LD(u32,4,(12u+r4),5874192u);
r0=LD(u32,4,(88u+r6),5874196u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874199u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5874200u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5874203u,5874201u);r4=p;pc=t;goto out;}
L59a21b:steps+=4;
r1=LD(u32,4,(64u+r6),5874203u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5874206u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5874208u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5874211u,5874209u);r4=p;pc=t;goto out;}
L59a223:steps+=2;
{u32 x=LD(u32,4,r4,5874211u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5874212u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59a230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5874224u:goto L59a230;
case 5874237u:goto L59a23d;
default:goto out_flags;}
L59a230:steps+=5;
r0=LD(u32,4,(8546924u),5874224u);
r2=LD(u32,4,(64u+r0),5874229u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5874232u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874234u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5874237u,5874235u);r4=p;pc=t;goto out;}
L59a23d:steps+=1;
{pc=LD(u32,4,r4,5874237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59a240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5874240u:goto L59a240;
case 5874254u:goto L59a24e;
case 5874265u:goto L59a259;
default:goto out_flags;}
L59a240:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5874240u);r4=p;}
r6=LD(u32,4,(8546924u),5874241u);
r1=LD(u32,4,(88u+r6),5874247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874250u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5874251u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5874254u,5874252u);r4=p;pc=t;goto out;}
L59a24e:steps+=5;
r2=LD(u32,4,(8u+r4),5874254u);
r0=LD(u32,4,(64u+r6),5874258u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874261u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5874262u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5874265u,5874263u);r4=p;pc=t;goto out;}
L59a259:steps+=2;
{u32 x=LD(u32,4,r4,5874265u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5874266u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59a260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5874272u:goto L59a260;
case 5874283u:goto L59a26b;
case 5874292u:goto L59a274;
case 5874302u:goto L59a27e;
case 5874309u:goto L59a285;
case 5874317u:goto L59a28d;
case 5874320u:goto L59a290;
case 5874322u:goto L59a292;
case 5874333u:goto L59a29d;
case 5874353u:goto L59a2b1;
case 5874360u:goto L59a2b8;
default:goto out_flags;}
L59a260:steps+=2;
{u32 x=8546928u,p=r4-4;ST(u32,4,p,x,5874272u);r4=p;}
{u32 t=LD(u32,4,(7963064u),5874277u),p=r4-4;ST(u32,4,p,5874283u,5874277u);r4=p;pc=t;goto out;}
L59a26b:steps+=2;
{u32 x=LD(u32,4,(8546924u),5874283u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59a2b8;
L59a274:steps+=2;
{u32 x=212u,p=r4-4;ST(u32,4,p,x,5874292u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5874302u,5874297u);r4=p;pc=t;goto out;}
L59a27e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59a290;
L59a285:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5874309u);r4=p;}
r6=r0;
{u32 t=5872608u,p=r4-4;ST(u32,4,p,5874317u,5874312u);r4=p;pc=t;goto out;}
L59a28d:steps+=2;
{u32 x=LD(u32,4,r4,5874317u);r4+=4;r6=x;}
goto L59a292;
L59a290:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L59a292:steps+=3;
{u32 x=LD(u32,4,(4u+r0),5874322u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546924u),r0,5874326u);
if(!zf)goto L59a2b8;
L59a29d:steps+=5;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5874333u);r4=p;}
{u32 x=8120124u,p=r4-4;ST(u32,4,p,x,5874335u);r4=p;}
{u32 x=8121188u,p=r4-4;ST(u32,4,p,x,5874340u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5874345u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5874347u),p=r4-4;ST(u32,4,p,5874353u,5874347u);r4=p;pc=t;goto out;}
L59a2b1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5874353u);r4=p;}
{u32 t=7561906u,p=r4-4;ST(u32,4,p,5874360u,5874355u);r4=p;pc=t;goto out;}
L59a2b8:steps+=1;
{pc=LD(u32,4,r4,5874360u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59a2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5874368u:goto L59a2c0;
case 5874377u:goto L59a2c9;
case 5874388u:goto L59a2d4;
case 5874392u:goto L59a2d8;
case 5874402u:goto L59a2e2;
case 5874410u:goto L59a2ea;
case 5874420u:goto L59a2f4;
case 5874441u:goto L59a309;
default:goto out_flags;}
L59a2c0:steps+=2;
{u32 x=LD(u32,4,(8546924u),5874368u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59a2f4;
L59a2c9:steps+=2;
{u32 x=8546928u,p=r4-4;ST(u32,4,p,x,5874377u);r4=p;}
{u32 t=LD(u32,4,(7962968u),5874382u),p=r4-4;ST(u32,4,p,5874388u,5874382u);r4=p;pc=t;goto out;}
L59a2d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L59a2f4;
L59a2d8:steps+=3;
r1=LD(u32,4,(8546924u),5874392u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59a2ea;
L59a2e2:steps+=4;
r0=LD(u32,4,(0u+r1),5874402u);
r2=LD(u32,4,(0u+r0),5874404u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5874406u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5874410u,5874408u);r4=p;pc=t;goto out;}
L59a2ea:steps+=1;
ST(u32,4,(8546924u),0u,5874410u);
L59a2f4:steps+=1;
{pc=LD(u32,4,r4,5874420u);r4+=4;goto out;}
L59a309:steps+=1;
{pc=LD(u32,4,r4,5874441u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59a310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5874448u:goto L59a310;
default:goto out_flags;}
L59a310:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5874448u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5874448u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5874452u;if(X->exec(X->cpu,30,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5874452u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(32u+r0),((r1>>0)&255u),5874455u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5874458u;if(X->exec(X->cpu,5,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5874458u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),r1,5874461u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5874463u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5874463u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r0),r1,5874465u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5874468u;if(X->exec(X->cpu,5,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5874468u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5874471u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59a330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5874480u:goto L59a330;
case 5874546u:goto L59a372;
case 5874568u:goto L59a388;
case 5874612u:goto L59a3b4;
case 5874631u:goto L59a3c7;
case 5874649u:goto L59a3d9;
case 5874718u:goto L59a41e;
case 5874744u:goto L59a438;
case 5874813u:goto L59a47d;
case 5874824u:goto L59a488;
case 5874841u:goto L59a499;
case 5874859u:goto L59a4ab;
case 5874861u:goto L59a4ad;
case 5874876u:goto L59a4bc;
case 5874894u:goto L59a4ce;
case 5874904u:goto L59a4d8;
case 5874915u:goto L59a4e3;
case 5874977u:goto L59a521;
default:goto out_flags;}
L59a330:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5874480u);r4=p;}
{u32 x=7842457u,p=r4-4;ST(u32,4,p,x,5874482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5874487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874493u);r4=p;}
{u32 x=r4,y=(428u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5874500u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(424u+r4),r0,5874507u);
r0=LD(u32,4,(8474856u),5874514u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874521u);r4=p;}
r0=(432u+r4);
ST(u32,4,(0u+X->fs),r0,5874529u);
r0=r6;
ST(u32,4,(60u+r4),r6,5874537u);
{u32 t=5885952u,p=r4-4;ST(u32,4,p,5874546u,5874541u);r4=p;pc=t;goto out;}
L59a372:steps+=3;
ST(u32,4,(440u+r4),0u,5874546u);
ST(u32,4,(0u+r6),8123132u,5874557u);
{u32 t=5891904u,p=r4-4;ST(u32,4,p,5874568u,5874563u);r4=p;pc=t;goto out;}
L59a388:steps+=11;
ST(u32,4,(8u+r6),r0,5874568u);
ST(u8,1,(65u+r0),1u,5874571u);
r0=LD(u32,4,(8u+r6),5874575u);
ST(u32,4,(4u+r0),r0,5874578u);
r0=LD(u32,4,(8u+r6),5874581u);
ST(u32,4,(0u+r0),r0,5874584u);
r0=LD(u32,4,(8u+r6),5874586u);
ST(u32,4,(8u+r0),r0,5874589u);
ST(u32,4,(12u+r6),0u,5874592u);
ST(u8,1,(440u+r4),1u,5874599u);
{u32 t=5874272u,p=r4-4;ST(u32,4,p,5874612u,5874607u);r4=p;pc=t;goto out;}
L59a3b4:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5874612u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5874614u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5874616u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5874618u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874624u);r4=p;}
{u32 t=LD(u32,4,(7963848u),5874625u),p=r4-4;ST(u32,4,p,5874631u,5874625u);r4=p;pc=t;goto out;}
L59a3c7:steps+=5;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5874631u);r4=p;}
r1=(236u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874640u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5874641u);r4=p;}
{u32 t=LD(u32,4,(7963876u),5874643u),p=r4-4;ST(u32,4,p,5874649u,5874643u);r4=p;pc=t;goto out;}
L59a3d9:steps+=13;
r1=LD(u32,4,(4u+r4),5874649u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5874653u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874659u);r4=p;}
r2=(288u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874667u);r4=p;}
ST(u32,4,(44u+r4),24u,5874668u);
ST(u32,4,(60u+r4),148u,5874676u);
ST(u32,4,(64u+r4),r2,5874684u);
ST(u32,4,(52u+r4),1342373889u,5874688u);
ST(u32,4,(76u+r4),168u,5874696u);
ST(u32,4,(100u+r4),4104u,5874704u);
{u32 t=LD(u32,4,(7963860u),5874712u),p=r4-4;ST(u32,4,p,5874718u,5874712u);r4=p;pc=t;goto out;}
L59a41e:steps+=8;
r1=LD(u32,4,(4u+r4),5874718u);
r2=LD(u32,4,(76u+r4),5874722u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5874726u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5874732u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874733u);r4=p;}
ST(u32,4,(48u+r4),r2,5874734u);
{u32 t=LD(u32,4,(7963856u),5874738u),p=r4-4;ST(u32,4,p,5874744u,5874738u);r4=p;pc=t;goto out;}
L59a438:steps+=14;
r2=LD(u32,4,(284u+r4),5874744u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5874751u);r4=p;}
r1=(12u+r4);
ST(u32,4,(16u+r4),r2,5874757u);
r2=LD(u32,4,(8u+r4),5874761u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874765u);r4=p;}
r0=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874770u);r4=p;}
ST(u32,4,(20u+r4),24u,5874771u);
ST(u32,4,(28u+r4),1u,5874779u);
ST(u32,4,(32u+r4),0u,5874787u);
ST(u32,4,(36u+r4),4u,5874795u);
ST(u32,4,(40u+r4),r0,5874803u);
{u32 t=LD(u32,4,(7963868u),5874807u),p=r4-4;ST(u32,4,p,5874813u,5874807u);r4=p;pc=t;goto out;}
L59a47d:steps+=3;
r0=LD(u32,4,(8546924u),5874813u);
{u32 x=LD(u8,1,(8u+r0),5874818u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59a4ad;
L59a488:steps+=7;
r0=LD(u32,4,(20u+r0),5874824u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5874827u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5874829u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5874830u);r4=p;}
{u32 x=44100u,p=r4-4;ST(u32,4,p,x,5874832u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5874837u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5874841u,5874839u);r4=p;pc=t;goto out;}
L59a499:steps+=5;
r1=LD(u32,4,(8546924u),5874841u);
r2=LD(u32,4,(52u+r1),5874847u);
{u32 x=2000u,p=r4-4;ST(u32,4,p,x,5874850u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5874855u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5874859u,5874857u);r4=p;pc=t;goto out;}
L59a4ab:steps+=1;
goto L59a4bc;
L59a4ad:steps+=6;
r0=LD(u32,4,(16u+r0),5874861u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5874864u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5874865u);r4=p;}
{u32 x=44100u,p=r4-4;ST(u32,4,p,x,5874867u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5874872u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5874876u,5874874u);r4=p;pc=t;goto out;}
L59a4bc:steps+=6;
r2=LD(u32,4,(4u+r4),5874876u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5874880u);r4=p;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5874886u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874887u);r4=p;}
{u32 t=LD(u32,4,(7963872u),5874888u),p=r4-4;ST(u32,4,p,5874894u,5874888u);r4=p;pc=t;goto out;}
L59a4ce:steps+=3;
r0=LD(u32,4,(8546924u),5874894u);
r1=LD(u32,4,(32u+r0),5874899u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5874904u,5874902u);r4=p;pc=t;goto out;}
L59a4d8:steps+=3;
r2=LD(u32,4,(4u+r4),5874904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5874908u);r4=p;}
{u32 t=LD(u32,4,(7963864u),5874909u),p=r4-4;ST(u32,4,p,5874915u,5874909u);r4=p;pc=t;goto out;}
L59a4e3:steps+=15;
r0=LD(u32,4,(8546924u),5874915u);
ST(u32,4,(16u+r6),40u,5874920u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r0),5874927u)))<<0)&255u);
{u32 y=((r1>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r0=r6;
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r6),r1,5874945u);
r1=LD(u32,4,(432u+r4),5874948u);
ST(u32,4,(0u+X->fs),r1,5874955u);
{u32 x=LD(u32,4,r4,5874962u);r4+=4;r1=x;}
r1=LD(u32,4,(424u+r4),5874963u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5874977u,5874972u);r4=p;pc=t;goto out;}
L59a521:steps+=2;
{u32 x=r4,y=(440u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5874983u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59a530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5874992u:goto L59a530;
case 5875000u:goto L59a538;
case 5875007u:goto L59a53f;
case 5875013u:goto L59a545;
case 5875016u:goto L59a548;
default:goto out_flags;}
L59a530:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5874992u);r4=p;}
r6=r1;
{u32 t=5875040u,p=r4-4;ST(u32,4,p,5875000u,5874995u);r4=p;pc=t;goto out;}
L59a538:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5875000u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59a548;
L59a53f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5875007u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5875013u,5875008u);r4=p;pc=t;goto out;}
L59a545:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59a548:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5875018u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5875019u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59a550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5875024u:goto L59a550;
default:goto out_flags;}
L59a550:steps+=1;
{pc=5889152u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59a560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5875040u:goto L59a560;
case 5875104u:goto L59a5a0;
case 5875115u:goto L59a5ab;
case 5875120u:goto L59a5b0;
case 5875133u:goto L59a5bd;
case 5875140u:goto L59a5c4;
default:goto out_flags;}
L59a560:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5875040u);r4=p;}
{u32 x=7855507u,p=r4-4;ST(u32,4,p,x,5875042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5875047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5875053u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5875054u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5875055u);r4=p;}
r0=LD(u32,4,(8474856u),5875056u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5875063u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5875068u);
r6=r1;
ST(u32,4,(8u+r4),r6,5875076u);
ST(u32,4,(0u+r6),8123132u,5875080u);
ST(u32,4,(20u+r4),1u,5875086u);
r0=LD(u32,4,(8546924u),5875094u);
r1=LD(u32,4,(28u+r0),5875099u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5875104u,5875102u);r4=p;pc=t;goto out;}
L59a5a0:steps+=3;
r2=LD(u32,4,(8546924u),5875104u);
r0=LD(u32,4,(24u+r2),5875110u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5875115u,5875113u);r4=p;pc=t;goto out;}
L59a5ab:steps+=1;
{u32 t=5874368u,p=r4-4;ST(u32,4,p,5875120u,5875115u);r4=p;pc=t;goto out;}
L59a5b0:steps+=3;
r0=(4u+r6);
ST(u8,1,(20u+r4),0u,5875123u);
{u32 t=5889152u,p=r4-4;ST(u32,4,p,5875133u,5875128u);r4=p;pc=t;goto out;}
L59a5bd:steps+=2;
r1=r6;
{u32 t=5886000u,p=r4-4;ST(u32,4,p,5875140u,5875135u);r4=p;pc=t;goto out;}
L59a5c4:steps+=6;
r1=LD(u32,4,(12u+r4),5875140u);
ST(u32,4,(0u+X->fs),r1,5875144u);
{u32 x=LD(u32,4,r4,5875151u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5875152u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5875156u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59a5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5875168u:goto L59a5e0;
case 5875300u:goto L59a664;
case 5875309u:goto L59a66d;
case 5875325u:goto L59a67d;
case 5875344u:goto L59a690;
case 5875370u:goto L59a6aa;
case 5875381u:goto L59a6b5;
case 5875391u:goto L59a6bf;
case 5875394u:goto L59a6c2;
case 5875423u:goto L59a6df;
case 5875433u:goto L59a6e9;
case 5875436u:goto L59a6ec;
case 5875444u:goto L59a6f4;
case 5875449u:goto L59a6f9;
case 5875477u:goto L59a715;
case 5875485u:goto L59a71d;
case 5875513u:goto L59a739;
case 5875521u:goto L59a741;
case 5875549u:goto L59a75d;
case 5875557u:goto L59a765;
case 5875562u:goto L59a76a;
case 5875567u:goto L59a76f;
case 5875570u:goto L59a772;
case 5875575u:goto L59a777;
case 5875581u:goto L59a77d;
case 5875593u:goto L59a789;
case 5875600u:goto L59a790;
case 5875612u:goto L59a79c;
case 5875618u:goto L59a7a2;
case 5875632u:goto L59a7b0;
case 5875642u:goto L59a7ba;
case 5875657u:goto L59a7c9;
case 5875663u:goto L59a7cf;
case 5875684u:goto L59a7e4;
case 5875702u:goto L59a7f6;
case 5875704u:goto L59a7f8;
case 5875720u:goto L59a808;
case 5875730u:goto L59a812;
case 5875740u:goto L59a81c;
case 5875747u:goto L59a823;
case 5875752u:goto L59a828;
case 5875757u:goto L59a82d;
case 5875760u:goto L59a830;
case 5875779u:goto L59a843;
case 5875785u:goto L59a849;
case 5875794u:goto L59a852;
case 5875807u:goto L59a85f;
case 5875810u:goto L59a862;
case 5875814u:goto L59a866;
case 5875818u:goto L59a86a;
case 5875827u:goto L59a873;
case 5875884u:goto L59a8ac;
case 5875894u:goto L59a8b6;
case 5875907u:goto L59a8c3;
case 5875910u:goto L59a8c6;
case 5875912u:goto L59a8c8;
case 5875944u:goto L59a8e8;
default:goto out_flags;}
L59a5e0:steps+=33;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5875168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5875174u);r4=p;}
{u32 x=7819099u,p=r4-4;ST(u32,4,p,x,5875176u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5875181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5875187u);r4=p;}
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5875194u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(152u+r4),r0,5875201u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5875208u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5875209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5875210u);r4=p;}
r0=LD(u32,4,(8474856u),5875211u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5875218u);r4=p;}
r0=(176u+r4);
ST(u32,4,(0u+X->fs),r0,5875226u);
r7=LD(u32,4,(12u+r5),5875232u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r1,5875237u);
ST(u32,4,(24u+r4),r7,5875241u);
ST(u32,4,(20u+r4),r3,5875245u);
ST(u32,4,(32u+r4),r3,5875249u);
ST(u32,4,(164u+r4),15u,5875253u);
ST(u32,4,(160u+r4),r3,5875264u);
ST(u8,1,(144u+r4),((r3>>0)&255u),5875271u);
r0=(16u+r4);
ST(u32,4,(184u+r4),r3,5875282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5875289u);r4=p;}
ST(u8,1,(20u+r4),46u,5875290u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5875300u,5875295u);r4=p;pc=t;goto out;}
L59a664:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59a6f4;
L59a66d:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5875309u);r4=p;}
r1=(1u+r0);
r6=(88u+r4);
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5875325u,5875320u);r4=p;pc=t;goto out;}
L59a67d:steps+=4;
r3=r0;
r7=(36u+r4);
ST(u8,1,(184u+r4),1u,5875331u);
{u32 t=5689360u,p=r4-4;ST(u32,4,p,5875344u,5875339u);r4=p;pc=t;goto out;}
L59a690:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5875344u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5875348u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5875349u);r4=p;}
r1=(152u+r4);
ST(u8,1,(196u+r4),2u,5875357u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5875370u,5875365u);r4=p;pc=t;goto out;}
L59a6aa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(60u+r4),5875375u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59a6c2;
L59a6b5:steps+=3;
r1=LD(u32,4,(40u+r4),5875381u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5875385u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5875391u,5875386u);r4=p;pc=t;goto out;}
L59a6bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59a6c2:steps+=6;
ST(u8,1,(184u+r4),((r3>>0)&255u),5875394u);
{u32 x=LD(u32,4,(108u+r4),5875401u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),15u,5875405u);
ST(u32,4,(56u+r4),r3,5875413u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5875417u);
if(cf)goto L59a6ec;
L59a6df:steps+=3;
r2=LD(u32,4,(88u+r4),5875423u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5875427u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5875433u,5875428u);r4=p;pc=t;goto out;}
L59a6e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59a6ec:steps+=3;
r7=LD(u32,4,(24u+r4),5875436u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L59a6f9;
L59a6f4:steps+=1;
r6=16u;
L59a6f9:steps+=7;
r0=LD(u32,4,(160u+r4),5875449u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5875456u);r4=p;}
{u32 x=8121212u,p=r4-4;ST(u32,4,p,x,5875458u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5875463u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5875464u);r4=p;}
r1=(156u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5875477u,5875472u);r4=p;pc=t;goto out;}
L59a715:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59a823;
L59a71d:steps+=7;
r1=LD(u32,4,(160u+r4),5875485u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5875492u);r4=p;}
{u32 x=8121216u,p=r4-4;ST(u32,4,p,x,5875494u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5875499u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5875500u);r4=p;}
r1=(156u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5875513u,5875508u);r4=p;pc=t;goto out;}
L59a739:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59a823;
L59a741:steps+=7;
r2=LD(u32,4,(160u+r4),5875521u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5875528u);r4=p;}
{u32 x=8121220u,p=r4-4;ST(u32,4,p,x,5875530u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5875535u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5875536u);r4=p;}
r1=(156u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5875549u,5875544u);r4=p;pc=t;goto out;}
L59a75d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59a823;
L59a765:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5875557u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59a76f;
L59a76a:steps+=2;
r0=LD(u32,4,(4u+r7),5875562u);
goto L59a772;
L59a76f:steps+=1;
r0=(4u+r7);
L59a772:steps+=1;
{u32 t=5861488u,p=r4-4;ST(u32,4,p,5875575u,5875570u);r4=p;pc=t;goto out;}
L59a777:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59a790;
L59a77d:steps+=2;
r1=(140u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5875593u,5875588u);r4=p;pc=t;goto out;}
L59a789:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L59a8c8;
L59a790:steps+=3;
r6=2u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5861648u,p=r4-4;ST(u32,4,p,5875612u,5875607u);r4=p;pc=t;goto out;}
L59a79c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5875612u);r4=p;}
{u32 t=5861696u,p=r4-4;ST(u32,4,p,5875618u,5875613u);r4=p;pc=t;goto out;}
L59a7a2:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r0,5875623u);
{u32 t=5861648u,p=r4-4;ST(u32,4,p,5875632u,5875627u);r4=p;pc=t;goto out;}
L59a7b0:steps+=3;
r7=LD(u32,4,(24u+r4),5875632u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5875636u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5875642u,5875637u);r4=p;pc=t;goto out;}
L59a7ba:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5875645u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5875646u);r4=p;}
r6=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5875649u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5875651u);r4=p;}
{u32 t=5861744u,p=r4-4;ST(u32,4,p,5875657u,5875652u);r4=p;pc=t;goto out;}
L59a7c9:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5875657u);r4=p;}
{u32 t=5861584u,p=r4-4;ST(u32,4,p,5875663u,5875658u);r4=p;pc=t;goto out;}
L59a7cf:steps+=6;
r0=LD(u32,4,(8546924u),5875663u);
r1=LD(u32,4,(48u+r4),5875668u);
r2=LD(u32,4,(20u+r1),5875672u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r0),5875678u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59a7f8;
L59a7e4:steps+=8;
r0=LD(u32,4,(140u+r0),5875684u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5875690u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5875692u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5875693u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5875695u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5875697u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5875698u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5875702u,5875700u);r4=p;pc=t;goto out;}
L59a7f6:steps+=1;
goto L59a808;
L59a7f8:steps+=7;
r0=LD(u32,4,(136u+r0),5875704u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5875710u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5875711u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5875713u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5875715u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5875716u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5875720u,5875718u);r4=p;pc=t;goto out;}
L59a808:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5875720u);r4=p;}
ST(u32,4,(24u+r4),r0,5875721u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5875730u,5875725u);r4=p;pc=t;goto out;}
L59a812:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r4),5875733u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59a866;
L59a81c:steps+=2;
r6=16u;
goto L59a849;
L59a823:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5875747u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59a82d;
L59a828:steps+=2;
r7=LD(u32,4,(4u+r7),5875752u);
goto L59a830;
L59a82d:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L59a830:steps+=8;
r1=LD(u32,4,(8546924u),5875760u);
r2=LD(u32,4,(148u+r1),5875766u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5875772u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5875773u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5875774u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5875775u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5875776u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5875779u,5875777u);r4=p;pc=t;goto out;}
L59a843:steps+=3;
r2=r0;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59a86a;
L59a849:steps+=2;
{u32 x=LD(u32,4,(164u+r4),5875785u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59a862;
L59a852:steps+=3;
r0=LD(u32,4,(144u+r4),5875794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5875801u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5875807u,5875802u);r4=p;pc=t;goto out;}
L59a85f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59a862:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L59a8c8;
L59a866:steps+=1;
r2=LD(u32,4,(32u+r4),5875814u);
L59a86a:steps+=2;
r0=(84u+r4);
{u32 t=5874448u,p=r4-4;ST(u32,4,p,5875827u,5875822u);r4=p;pc=t;goto out;}
L59a873:steps+=16;
r1=LD(u32,4,(20u+r4),5875827u);
r3=LD(u32,4,(28u+r4),5875831u);
ST(u32,4,(84u+r4),r1,5875835u);
ST(u32,4,(88u+r4),r2,5875839u);
r2=LD(u32,4,(8u+r5),5875843u);
r6=r0;
ST(u32,4,(36u+r4),r2,5875848u);
r1=10u;
r7=(44u+r4);
r0=(36u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5875865u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5875865u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5875867u);r4=p;}
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5875875u);r4=p;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5886432u,p=r4-4;ST(u32,4,p,5875884u,5875879u);r4=p;pc=t;goto out;}
L59a8ac:steps+=2;
{u32 x=LD(u32,4,(164u+r4),5875884u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59a8c6;
L59a8b6:steps+=3;
r2=LD(u32,4,(144u+r4),5875894u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5875901u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5875907u,5875902u);r4=p;pc=t;goto out;}
L59a8c3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59a8c6:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L59a8c8:steps+=9;
r1=LD(u32,4,(176u+r4),5875912u);
ST(u32,4,(0u+X->fs),r1,5875919u);
{u32 x=LD(u32,4,r4,5875926u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5875927u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5875928u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5875929u);r4+=4;r3=x;}
r1=LD(u32,4,(152u+r4),5875930u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5875944u,5875939u);r4=p;pc=t;goto out;}
L59a8e8:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5875946u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5875947u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59a8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5875952u:goto L59a8f0;
case 5875979u:goto L59a90b;
case 5875990u:goto L59a916;
case 5875994u:goto L59a91a;
case 5875999u:goto L59a91f;
case 5876011u:goto L59a92b;
case 5876015u:goto L59a92f;
case 5876020u:goto L59a934;
case 5876025u:goto L59a939;
case 5876030u:goto L59a93e;
case 5876056u:goto L59a958;
case 5876059u:goto L59a95b;
case 5876072u:goto L59a968;
case 5876086u:goto L59a976;
case 5876093u:goto L59a97d;
case 5876096u:goto L59a980;
case 5876108u:goto L59a98c;
case 5876115u:goto L59a993;
case 5876127u:goto L59a99f;
case 5876153u:goto L59a9b9;
case 5876162u:goto L59a9c2;
case 5876182u:goto L59a9d6;
case 5876191u:goto L59a9df;
case 5876221u:goto L59a9fd;
case 5876228u:goto L59aa04;
case 5876245u:goto L59aa15;
default:goto out_flags;}
L59a8f0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5875952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5875961u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5875962u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5875963u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887408u,p=r4-4;ST(u32,4,p,5875979u,5875974u);r4=p;pc=t;goto out;}
L59a90b:steps+=4;
r7=LD(u32,4,(16u+r4),5875979u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5875985u);
if(zf)goto L59a91a;
L59a916:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59a91f;
L59a91a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5875999u,5875994u);r4=p;pc=t;goto out;}
L59a91f:steps+=3;
r6=LD(u32,4,(20u+r4),5875999u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59aa15;
L59a92b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59a934;
L59a92f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5876020u,5876015u);r4=p;pc=t;goto out;}
L59a934:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5876020u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59a93e;
L59a939:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5876030u,5876025u);r4=p;pc=t;goto out;}
L59a93e:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5876030u;if(X->exec(X->cpu,4,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5876030u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r6),5876033u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5876038u;if(X->exec(X->cpu,30,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5876038u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5876041u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5876041u;}LOAD_REGS;LOAD_FLAGS;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r5),5876043u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5876046u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5876046u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r6),((r3>>0)&255u),5876049u);
r7=r0;
if(!zf)goto L59a95b;
L59a958:steps+=1;
r7=LD(u32,4,(28u+r6),5876056u);
L59a95b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5876059u;if(X->exec(X->cpu,27,70239903327864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5876059u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967195u,p=r4-4;ST(u32,4,p,x,5876065u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5876072u,5876067u);r4=p;pc=t;goto out;}
L59a968:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5876072u);r4=p;}
r0=LD(u32,4,(8546924u),5876073u);
r1=LD(u32,4,(72u+r0),5876078u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5876081u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5876083u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5876086u,5876084u);r4=p;pc=t;goto out;}
L59a976:steps+=3;
r0=LD(u32,4,(24u+r6),5876086u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59a980;
L59a97d:steps+=1;
r0=LD(u32,4,(28u+r6),5876093u);
L59a980:steps+=4;
r2=LD(u32,4,(8546924u),5876096u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5876102u);r4=p;}
r0=LD(u32,4,(60u+r2),5876103u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5876108u,5876106u);r4=p;pc=t;goto out;}
L59a98c:steps+=3;
r7=LD(u32,4,(24u+r6),5876108u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59a9df;
L59a993:steps+=3;
r1=LD(u32,4,(8546924u),5876115u);
{u32 x=LD(u8,1,(8u+r1),5876121u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59a9c2;
L59a99f:steps+=9;
r2=LD(u32,4,(12u+r5),5876127u);
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(33280u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5876146u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5876147u);r4=p;}
{u32 t=5874160u,p=r4-4;ST(u32,4,p,5876153u,5876148u);r4=p;pc=t;goto out;}
L59a9b9:steps+=6;
{u32 x=LD(u32,4,r4,5876153u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5876154u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5876155u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5876158u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5876159u);r4+=16;goto out;}
L59a9c2:steps+=8;
r0=LD(u32,4,(12u+r5),5876162u);
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5876175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5876176u);r4=p;}
{u32 t=5874160u,p=r4-4;ST(u32,4,p,5876182u,5876177u);r4=p;pc=t;goto out;}
L59a9d6:steps+=6;
{u32 x=LD(u32,4,r4,5876182u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5876183u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5876184u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5876187u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5876188u);r4+=16;goto out;}
L59a9df:steps+=11;
r7=LD(u32,4,(28u+r6),5876191u);
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(12u+r5),5876206u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5876215u);r4=p;}
{u32 t=5874240u,p=r4-4;ST(u32,4,p,5876221u,5876216u);r4=p;pc=t;goto out;}
L59a9fd:steps+=3;
r0=LD(u32,4,(12u+r5),5876221u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59aa15;
L59aa04:steps+=8;
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5876229u);r4=p;}
r2=LD(u32,4,(28u+r6),5876230u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5876233u);r4=p;}
r0=LD(u32,4,(8546924u),5876234u);
r1=LD(u32,4,(80u+r0),5876239u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5876242u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5876245u,5876243u);r4=p;pc=t;goto out;}
L59aa15:steps+=6;
{u32 x=LD(u32,4,r4,5876245u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5876246u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5876247u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5876250u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5876251u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59aa20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5876256u:goto L59aa20;
case 5876283u:goto L59aa3b;
case 5876294u:goto L59aa46;
case 5876298u:goto L59aa4a;
case 5876303u:goto L59aa4f;
case 5876311u:goto L59aa57;
case 5876315u:goto L59aa5b;
case 5876320u:goto L59aa60;
case 5876325u:goto L59aa65;
case 5876330u:goto L59aa6a;
case 5876342u:goto L59aa76;
case 5876345u:goto L59aa79;
case 5876356u:goto L59aa84;
default:goto out_flags;}
L59aa20:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5876256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5876265u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5876266u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5876267u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887408u,p=r4-4;ST(u32,4,p,5876283u,5876278u);r4=p;pc=t;goto out;}
L59aa3b:steps+=4;
r7=LD(u32,4,(16u+r4),5876283u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5876289u);
if(zf)goto L59aa4a;
L59aa46:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59aa4f;
L59aa4a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5876303u,5876298u);r4=p;pc=t;goto out;}
L59aa4f:steps+=3;
r6=LD(u32,4,(20u+r4),5876303u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59aa84;
L59aa57:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59aa60;
L59aa5b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5876320u,5876315u);r4=p;pc=t;goto out;}
L59aa60:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5876320u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59aa6a;
L59aa65:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5876330u,5876325u);r4=p;pc=t;goto out;}
L59aa6a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5876330u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5876330u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r6),5876332u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5876337u;if(X->exec(X->cpu,5,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5876337u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L59aa79;
L59aa76:steps+=1;
r0=LD(u32,4,(28u+r6),5876342u);
L59aa79:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5876345u);r4=p;}
r0=LD(u32,4,(8546924u),5876346u);
r1=LD(u32,4,(60u+r0),5876351u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5876356u,5876354u);r4=p;pc=t;goto out;}
L59aa84:steps+=6;
{u32 x=LD(u32,4,r4,5876356u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5876357u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5876358u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5876361u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5876362u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59aa90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5876368u:goto L59aa90;
case 5876400u:goto L59aab0;
case 5876407u:goto L59aab7;
case 5876411u:goto L59aabb;
case 5876416u:goto L59aac0;
case 5876420u:goto L59aac4;
case 5876424u:goto L59aac8;
case 5876429u:goto L59aacd;
case 5876434u:goto L59aad2;
case 5876439u:goto L59aad7;
case 5876451u:goto L59aae3;
case 5876454u:goto L59aae6;
case 5876466u:goto L59aaf2;
case 5876475u:goto L59aafb;
case 5876485u:goto L59ab05;
default:goto out_flags;}
L59aa90:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5876368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5876377u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5876380u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5876381u);r4=p;}
r5=(4u+r1);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5876385u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5876386u);r4=p;}
r7=LD(u32,4,(0u+r0),5876387u);
r6=r5;
ST(u32,4,(20u+r4),r7,5876391u);
ST(u32,4,(16u+r4),r6,5876395u);

L59aab0:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r5),5876402u);
if(zf)goto L59aabb;
L59aab7:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59aac0;
L59aabb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5876416u,5876411u);r4=p;pc=t;goto out;}
L59aac0:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ab05;
L59aac4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59aacd;
L59aac8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5876429u,5876424u);r4=p;pc=t;goto out;}
L59aacd:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5876429u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59aad7;
L59aad2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5876439u,5876434u);r4=p;pc=t;goto out;}
L59aad7:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5876439u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5876439u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r7),5876441u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5876446u;if(X->exec(X->cpu,5,68040871903264ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5876446u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L59aae6;
L59aae3:steps+=1;
r0=LD(u32,4,(28u+r7),5876451u);
L59aae6:steps+=4;
r1=LD(u32,4,(8546924u),5876454u);
r2=LD(u32,4,(60u+r1),5876460u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5876463u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5876466u,5876464u);r4=p;pc=t;goto out;}
L59aaf2:steps+=2;
r6=(16u+r4);
{u32 t=5890896u,p=r4-4;ST(u32,4,p,5876475u,5876470u);r4=p;pc=t;goto out;}
L59aafb:steps+=3;
r7=LD(u32,4,(20u+r4),5876475u);
r6=LD(u32,4,(16u+r4),5876479u);
{if(steps>=X->end){pc=5876400u;goto out_flags;}goto L59aab0;}
L59ab05:steps+=7;
{u32 x=LD(u32,4,r4,5876485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5876486u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5876487u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5876488u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5876491u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5876492u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59ab10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5876496u:goto L59ab10;
case 5876523u:goto L59ab2b;
case 5876538u:goto L59ab3a;
case 5876553u:goto L59ab49;
case 5876557u:goto L59ab4d;
case 5876562u:goto L59ab52;
case 5876572u:goto L59ab5c;
case 5876576u:goto L59ab60;
case 5876581u:goto L59ab65;
case 5876586u:goto L59ab6a;
case 5876591u:goto L59ab6f;
case 5876598u:goto L59ab76;
case 5876613u:goto L59ab85;
case 5876615u:goto L59ab87;
case 5876622u:goto L59ab8e;
case 5876636u:goto L59ab9c;
case 5876649u:goto L59aba9;
default:goto out_flags;}
L59ab10:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5876496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5876505u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5876506u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r5),5876509u);
r0=LD(u32,4,(0u+r6),5876512u);
r2=LD(u32,4,(12u+r0),5876514u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5876517u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5876518u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5876523u,5876521u);r4=p;pc=t;goto out;}
L59ab2b:steps+=4;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887408u,p=r4-4;ST(u32,4,p,5876538u,5876533u);r4=p;pc=t;goto out;}
L59ab3a:steps+=5;
r3=LD(u32,4,(16u+r4),5876538u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5876544u);
ST(u32,4,(28u+r4),r0,5876547u);
if(zf)goto L59ab4d;
L59ab49:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ab52;
L59ab4d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5876562u,5876557u);r4=p;pc=t;goto out;}
L59ab52:steps+=3;
r7=LD(u32,4,(20u+r4),5876562u);
{u32 x=r7,y=(LD(u32,4,(28u+r4),5876566u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59aba9;
L59ab5c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ab65;
L59ab60:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5876581u,5876576u);r4=p;pc=t;goto out;}
L59ab65:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5876581u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ab6f;
L59ab6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5876591u,5876586u);r4=p;pc=t;goto out;}
L59ab6f:steps+=3;
r0=LD(u32,4,(28u+r7),5876591u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ab87;
L59ab76:steps+=4;
r1=LD(u32,4,(8546924u),5876598u);
r2=LD(u32,4,(152u+r1),5876604u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5876610u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5876613u,5876611u);r4=p;pc=t;goto out;}
L59ab85:steps+=1;
goto L59ab9c;
L59ab87:steps+=3;
r0=LD(u32,4,(24u+r7),5876615u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ab9c;
L59ab8e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5876622u);r4=p;}
r0=LD(u32,4,(8546924u),5876623u);
r1=LD(u32,4,(144u+r0),5876628u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5876636u,5876634u);r4=p;pc=t;goto out;}
L59ab9c:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5876636u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5876637u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5876642u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5876643u);r4=p;}
{u32 t=5886656u,p=r4-4;ST(u32,4,p,5876649u,5876644u);r4=p;pc=t;goto out;}
L59aba9:steps+=6;
{u32 x=LD(u32,4,r4,5876649u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5876650u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5876651u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5876654u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5876655u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59abc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5876672u:goto L59abc0;
case 5876694u:goto L59abd6;
case 5876712u:goto L59abe8;
case 5876719u:goto L59abef;
case 5876723u:goto L59abf3;
case 5876728u:goto L59abf8;
case 5876732u:goto L59abfc;
case 5876736u:goto L59ac00;
case 5876741u:goto L59ac05;
case 5876746u:goto L59ac0a;
case 5876751u:goto L59ac0f;
case 5876758u:goto L59ac16;
case 5876773u:goto L59ac25;
case 5876782u:goto L59ac2e;
case 5876792u:goto L59ac38;
case 5876799u:goto L59ac3f;
case 5876813u:goto L59ac4d;
case 5876822u:goto L59ac56;
case 5876832u:goto L59ac60;
case 5876846u:goto L59ac6e;
case 5876848u:goto L59ac70;
case 5876859u:goto L59ac7b;
case 5876867u:goto L59ac83;
case 5876878u:goto L59ac8e;
default:goto out_flags;}
L59abc0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5876672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5876681u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5876682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5876683u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5876686u);
r2=LD(u32,4,(24u+r0),5876688u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5876691u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5876694u,5876692u);r4=p;pc=t;goto out;}
L59abd6:steps+=6;
r0=LD(u32,4,(8u+r6),5876694u);
r3=LD(u32,4,(0u+r0),5876697u);
r7=(4u+r6);
r6=r7;
ST(u32,4,(20u+r4),r3,5876704u);
ST(u32,4,(16u+r4),r6,5876708u);
L59abe8:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),5876714u);
if(zf)goto L59abf3;
L59abef:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59abf8;
L59abf3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5876728u,5876723u);r4=p;pc=t;goto out;}
L59abf8:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ac60;
L59abfc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ac05;
L59ac00:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5876741u,5876736u);r4=p;pc=t;goto out;}
L59ac05:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5876741u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ac0f;
L59ac0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5876751u,5876746u);r4=p;pc=t;goto out;}
L59ac0f:steps+=3;
r0=LD(u32,4,(28u+r3),5876751u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ac38;
L59ac16:steps+=4;
r1=LD(u32,4,(8546924u),5876758u);
r2=LD(u32,4,(152u+r1),5876764u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5876770u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5876773u,5876771u);r4=p;pc=t;goto out;}
L59ac25:steps+=2;
r6=(16u+r4);
{u32 t=5890896u,p=r4-4;ST(u32,4,p,5876782u,5876777u);r4=p;pc=t;goto out;}
L59ac2e:steps+=3;
r3=LD(u32,4,(20u+r4),5876782u);
r6=LD(u32,4,(16u+r4),5876786u);
{if(steps>=X->end){pc=5876712u;goto out_flags;}goto L59abe8;}
L59ac38:steps+=3;
r3=LD(u32,4,(24u+r3),5876792u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ac4d;
L59ac3f:steps+=4;
r0=LD(u32,4,(8546924u),5876799u);
r1=LD(u32,4,(144u+r0),5876804u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5876810u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5876813u,5876811u);r4=p;pc=t;goto out;}
L59ac4d:steps+=2;
r6=(16u+r4);
{u32 t=5890896u,p=r4-4;ST(u32,4,p,5876822u,5876817u);r4=p;pc=t;goto out;}
L59ac56:steps+=3;
r3=LD(u32,4,(20u+r4),5876822u);
r6=LD(u32,4,(16u+r4),5876826u);
{if(steps>=X->end){pc=5876712u;goto out_flags;}goto L59abe8;}
L59ac60:steps+=5;
r2=LD(u32,4,(4u+r7),5876832u);
r3=LD(u32,4,(4u+r2),5876835u);
{u32 x=LD(u8,1,(65u+r3),5876838u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(!zf)goto L59ac8e;
L59ac6e:steps+=1;
r7=r7;
L59ac70:steps+=4;
r0=LD(u32,4,(8u+r6),5876848u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5876851u);r4=p;}
r1=r7;
{u32 t=5888368u,p=r4-4;ST(u32,4,p,5876859u,5876854u);r4=p;pc=t;goto out;}
L59ac7b:steps+=3;
r6=LD(u32,4,(0u+r6),5876859u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5876861u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5876867u,5876862u);r4=p;pc=t;goto out;}
L59ac83:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(65u+r6),5876870u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r6;
if(zf){if(steps>=X->end){pc=5876848u;goto out_flags;}goto L59ac70;}
L59ac8e:steps+=14;
r0=LD(u32,4,(4u+r7),5876878u);
ST(u32,4,(4u+r0),r0,5876881u);
r0=LD(u32,4,(4u+r7),5876884u);
ST(u32,4,(8u+r7),0u,5876887u);
ST(u32,4,(0u+r0),r0,5876894u);
r7=LD(u32,4,(4u+r7),5876896u);
ST(u32,4,(8u+r7),r7,5876899u);
{u32 x=LD(u32,4,r4,5876902u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5876903u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5876904u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5876905u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5876908u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5876909u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59acb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5876912u:goto L59acb0;
case 5876939u:goto L59accb;
case 5876950u:goto L59acd6;
case 5876954u:goto L59acda;
case 5876959u:goto L59acdf;
case 5876967u:goto L59ace7;
case 5876971u:goto L59aceb;
case 5876976u:goto L59acf0;
case 5876981u:goto L59acf5;
case 5876986u:goto L59acfa;
case 5876993u:goto L59ad01;
case 5876996u:goto L59ad04;
case 5877007u:goto L59ad0f;
default:goto out_flags;}
L59acb0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5876912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5876921u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5876922u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5876923u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887408u,p=r4-4;ST(u32,4,p,5876939u,5876934u);r4=p;pc=t;goto out;}
L59accb:steps+=4;
r7=LD(u32,4,(16u+r4),5876939u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5876945u);
if(zf)goto L59acda;
L59acd6:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59acdf;
L59acda:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5876959u,5876954u);r4=p;pc=t;goto out;}
L59acdf:steps+=3;
r6=LD(u32,4,(20u+r4),5876959u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ad0f;
L59ace7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59acf0;
L59aceb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5876976u,5876971u);r4=p;pc=t;goto out;}
L59acf0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5876976u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59acfa;
L59acf5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5876986u,5876981u);r4=p;pc=t;goto out;}
L59acfa:steps+=3;
r0=LD(u32,4,(24u+r6),5876986u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ad04;
L59ad01:steps+=1;
r0=LD(u32,4,(28u+r6),5876993u);
L59ad04:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5876996u);r4=p;}
r0=LD(u32,4,(8546924u),5876997u);
r1=LD(u32,4,(68u+r0),5877002u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5877007u,5877005u);r4=p;pc=t;goto out;}
L59ad0f:steps+=6;
{u32 x=LD(u32,4,r4,5877007u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5877008u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5877009u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5877012u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5877013u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59ad20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5877024u:goto L59ad20;
case 5877056u:goto L59ad40;
case 5877063u:goto L59ad47;
case 5877067u:goto L59ad4b;
case 5877072u:goto L59ad50;
case 5877076u:goto L59ad54;
case 5877080u:goto L59ad58;
case 5877085u:goto L59ad5d;
case 5877090u:goto L59ad62;
case 5877095u:goto L59ad67;
case 5877102u:goto L59ad6e;
case 5877105u:goto L59ad71;
case 5877117u:goto L59ad7d;
case 5877122u:goto L59ad82;
case 5877129u:goto L59ad89;
case 5877132u:goto L59ad8c;
case 5877143u:goto L59ad97;
case 5877152u:goto L59ada0;
case 5877162u:goto L59adaa;
default:goto out_flags;}
L59ad20:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5877024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5877033u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5877036u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5877037u);r4=p;}
r5=(4u+r1);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5877041u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5877042u);r4=p;}
r7=LD(u32,4,(0u+r0),5877043u);
r6=r5;
ST(u32,4,(20u+r4),r7,5877047u);
ST(u32,4,(16u+r4),r6,5877051u);

L59ad40:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r5),5877058u);
if(zf)goto L59ad4b;
L59ad47:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ad50;
L59ad4b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5877072u,5877067u);r4=p;pc=t;goto out;}
L59ad50:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59adaa;
L59ad54:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ad5d;
L59ad58:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5877085u,5877080u);r4=p;pc=t;goto out;}
L59ad5d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5877085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ad67;
L59ad62:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5877095u,5877090u);r4=p;pc=t;goto out;}
L59ad67:steps+=3;
r0=LD(u32,4,(24u+r7),5877095u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ad71;
L59ad6e:steps+=1;
r0=LD(u32,4,(28u+r7),5877102u);
L59ad71:steps+=4;
r1=LD(u32,4,(8546924u),5877105u);
r2=LD(u32,4,(92u+r1),5877111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5877114u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5877117u,5877115u);r4=p;pc=t;goto out;}
L59ad7d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ad97;
L59ad82:steps+=3;
r0=LD(u32,4,(24u+r7),5877122u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ad8c;
L59ad89:steps+=1;
r0=LD(u32,4,(28u+r7),5877129u);
L59ad8c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5877132u);r4=p;}
r0=LD(u32,4,(8546924u),5877133u);
r1=LD(u32,4,(68u+r0),5877138u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5877143u,5877141u);r4=p;pc=t;goto out;}
L59ad97:steps+=2;
r6=(16u+r4);
{u32 t=5890896u,p=r4-4;ST(u32,4,p,5877152u,5877147u);r4=p;pc=t;goto out;}
L59ada0:steps+=3;
r7=LD(u32,4,(20u+r4),5877152u);
r6=LD(u32,4,(16u+r4),5877156u);
{if(steps>=X->end){pc=5877056u;goto out_flags;}goto L59ad40;}
L59adaa:steps+=7;
{u32 x=LD(u32,4,r4,5877162u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5877163u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5877164u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5877165u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5877168u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5877169u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59adc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5877184u:goto L59adc0;
case 5877216u:goto L59ade0;
case 5877223u:goto L59ade7;
case 5877227u:goto L59adeb;
case 5877232u:goto L59adf0;
case 5877236u:goto L59adf4;
case 5877240u:goto L59adf8;
case 5877245u:goto L59adfd;
case 5877250u:goto L59ae02;
case 5877255u:goto L59ae07;
case 5877262u:goto L59ae0e;
case 5877265u:goto L59ae11;
case 5877277u:goto L59ae1d;
case 5877282u:goto L59ae22;
case 5877289u:goto L59ae29;
case 5877292u:goto L59ae2c;
case 5877299u:goto L59ae33;
case 5877308u:goto L59ae3c;
case 5877318u:goto L59ae46;
default:goto out_flags;}
L59adc0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5877184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5877193u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5877196u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5877197u);r4=p;}
r5=(4u+r1);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5877201u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5877202u);r4=p;}
r7=LD(u32,4,(0u+r0),5877203u);
r6=r5;
ST(u32,4,(20u+r4),r7,5877207u);
ST(u32,4,(16u+r4),r6,5877211u);

L59ade0:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r5),5877218u);
if(zf)goto L59adeb;
L59ade7:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59adf0;
L59adeb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5877232u,5877227u);r4=p;pc=t;goto out;}
L59adf0:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ae46;
L59adf4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59adfd;
L59adf8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5877245u,5877240u);r4=p;pc=t;goto out;}
L59adfd:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5877245u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ae07;
L59ae02:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5877255u,5877250u);r4=p;pc=t;goto out;}
L59ae07:steps+=3;
r0=LD(u32,4,(24u+r7),5877255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ae11;
L59ae0e:steps+=1;
r0=LD(u32,4,(28u+r7),5877262u);
L59ae11:steps+=4;
r1=LD(u32,4,(8546924u),5877265u);
r2=LD(u32,4,(92u+r1),5877271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5877274u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5877277u,5877275u);r4=p;pc=t;goto out;}
L59ae1d:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ae33;
L59ae22:steps+=3;
r0=LD(u32,4,(24u+r7),5877282u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ae2c;
L59ae29:steps+=1;
r0=LD(u32,4,(28u+r7),5877289u);
L59ae2c:steps+=2;
r1=r0;
{u32 t=5874224u,p=r4-4;ST(u32,4,p,5877299u,5877294u);r4=p;pc=t;goto out;}
L59ae33:steps+=2;
r6=(16u+r4);
{u32 t=5890896u,p=r4-4;ST(u32,4,p,5877308u,5877303u);r4=p;pc=t;goto out;}
L59ae3c:steps+=3;
r7=LD(u32,4,(20u+r4),5877308u);
r6=LD(u32,4,(16u+r4),5877312u);
{if(steps>=X->end){pc=5877216u;goto out_flags;}goto L59ade0;}
L59ae46:steps+=7;
{u32 x=LD(u32,4,r4,5877318u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5877319u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5877320u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5877321u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5877324u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5877325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59ae50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5877328u:goto L59ae50;
case 5877355u:goto L59ae6b;
case 5877366u:goto L59ae76;
case 5877370u:goto L59ae7a;
case 5877375u:goto L59ae7f;
case 5877383u:goto L59ae87;
case 5877387u:goto L59ae8b;
case 5877392u:goto L59ae90;
case 5877397u:goto L59ae95;
case 5877402u:goto L59ae9a;
case 5877409u:goto L59aea1;
case 5877412u:goto L59aea4;
case 5877419u:goto L59aeab;
default:goto out_flags;}
L59ae50:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5877328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5877337u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5877338u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5877339u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887408u,p=r4-4;ST(u32,4,p,5877355u,5877350u);r4=p;pc=t;goto out;}
L59ae6b:steps+=4;
r7=LD(u32,4,(16u+r4),5877355u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5877361u);
if(zf)goto L59ae7a;
L59ae76:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ae7f;
L59ae7a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5877375u,5877370u);r4=p;pc=t;goto out;}
L59ae7f:steps+=3;
r6=LD(u32,4,(20u+r4),5877375u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59aeab;
L59ae87:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ae90;
L59ae8b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5877392u,5877387u);r4=p;pc=t;goto out;}
L59ae90:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5877392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59ae9a;
L59ae95:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5877402u,5877397u);r4=p;pc=t;goto out;}
L59ae9a:steps+=3;
r0=LD(u32,4,(24u+r6),5877402u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59aea4;
L59aea1:steps+=1;
r0=LD(u32,4,(28u+r6),5877409u);
L59aea4:steps+=2;
r1=r0;
{u32 t=5874224u,p=r4-4;ST(u32,4,p,5877419u,5877414u);r4=p;pc=t;goto out;}
L59aeab:steps+=6;
{u32 x=LD(u32,4,r4,5877419u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5877420u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5877421u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5877424u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5877425u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59aec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5877440u:goto L59aec0;
case 5877467u:goto L59aedb;
case 5877478u:goto L59aee6;
case 5877482u:goto L59aeea;
case 5877487u:goto L59aeef;
case 5877499u:goto L59aefb;
case 5877503u:goto L59aeff;
case 5877508u:goto L59af04;
case 5877513u:goto L59af09;
case 5877518u:goto L59af0e;
case 5877537u:goto L59af21;
case 5877540u:goto L59af24;
case 5877551u:goto L59af2f;
case 5877560u:goto L59af38;
case 5877563u:goto L59af3b;
case 5877579u:goto L59af4b;
case 5877594u:goto L59af5a;
case 5877601u:goto L59af61;
case 5877609u:goto L59af69;
case 5877616u:goto L59af70;
case 5877625u:goto L59af79;
case 5877637u:goto L59af85;
case 5877660u:goto L59af9c;
case 5877669u:goto L59afa5;
case 5877686u:goto L59afb6;
case 5877695u:goto L59afbf;
case 5877725u:goto L59afdd;
case 5877732u:goto L59afe4;
case 5877750u:goto L59aff6;
default:goto out_flags;}
L59aec0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5877440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5877449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5877450u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5877451u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887408u,p=r4-4;ST(u32,4,p,5877467u,5877462u);r4=p;pc=t;goto out;}
L59aedb:steps+=4;
r7=LD(u32,4,(16u+r4),5877467u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5877473u);
if(zf)goto L59aeea;
L59aee6:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59aeef;
L59aeea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5877487u,5877482u);r4=p;pc=t;goto out;}
L59aeef:steps+=3;
r6=LD(u32,4,(20u+r4),5877487u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59aff6;
L59aefb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59af04;
L59aeff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5877508u,5877503u);r4=p;pc=t;goto out;}
L59af04:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5877508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59af0e;
L59af09:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5877518u,5877513u);r4=p;pc=t;goto out;}
L59af0e:steps+=7;
r0=LD(u32,4,(24u+r6),5877518u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5877521u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5877521u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5877526u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5877526u;}LOAD_REGS;LOAD_FLAGS;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(24u+r5),5877529u)))<<0)&255u);
ST(u8,1,(56u+r6),((r3>>0)&255u),5877532u);
if(!zf)goto L59af24;
L59af21:steps+=1;
r0=LD(u32,4,(28u+r6),5877537u);
L59af24:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5877540u);r4=p;}
r0=LD(u32,4,(8546924u),5877541u);
r1=LD(u32,4,(60u+r0),5877546u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5877551u,5877549u);r4=p;pc=t;goto out;}
L59af2f:steps+=4;
r0=LD(u32,4,(24u+r6),5877551u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(!zf)goto L59af3b;
L59af38:steps+=1;
r7=LD(u32,4,(28u+r6),5877560u);
L59af3b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5877563u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5877563u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967195u,p=r4-4;ST(u32,4,p,x,5877566u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5877568u;if(X->exec(X->cpu,27,70239903327864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5877568u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5877579u,5877574u);r4=p;pc=t;goto out;}
L59af4b:steps+=6;
r2=LD(u32,4,(8546924u),5877579u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5877585u);r4=p;}
r0=LD(u32,4,(72u+r2),5877586u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5877589u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5877591u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5877594u,5877592u);r4=p;pc=t;goto out;}
L59af5a:steps+=3;
r7=LD(u32,4,(24u+r6),5877594u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59afbf;
L59af61:steps+=3;
r0=LD(u32,4,(12u+r5),5877601u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59af79;
L59af69:steps+=2;
r1=r7;
{u32 t=5874144u,p=r4-4;ST(u32,4,p,5877616u,5877611u);r4=p;pc=t;goto out;}
L59af70:steps+=6;
{u32 x=LD(u32,4,r4,5877616u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5877617u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5877618u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5877621u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5877622u);r4+=24;goto out;}
L59af79:steps+=3;
r1=LD(u32,4,(8546924u),5877625u);
{u32 x=LD(u8,1,(8u+r1),5877631u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59afa5;
L59af85:steps+=8;
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5877653u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5877654u);r4=p;}
{u32 t=5874160u,p=r4-4;ST(u32,4,p,5877660u,5877655u);r4=p;pc=t;goto out;}
L59af9c:steps+=6;
{u32 x=LD(u32,4,r4,5877660u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5877661u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5877662u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5877665u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5877666u);r4+=24;goto out;}
L59afa5:steps+=7;
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5877679u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5877680u);r4=p;}
{u32 t=5874160u,p=r4-4;ST(u32,4,p,5877686u,5877681u);r4=p;pc=t;goto out;}
L59afb6:steps+=6;
{u32 x=LD(u32,4,r4,5877686u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5877687u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5877688u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5877691u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5877692u);r4+=24;goto out;}
L59afbf:steps+=11;
r7=LD(u32,4,(28u+r6),5877695u);
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(12u+r5),5877710u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5877719u);r4=p;}
{u32 t=5874240u,p=r4-4;ST(u32,4,p,5877725u,5877720u);r4=p;pc=t;goto out;}
L59afdd:steps+=3;
r0=LD(u32,4,(12u+r5),5877725u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L59aff6;
L59afe4:steps+=8;
r1=LD(u32,4,(8546924u),5877732u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5877739u);r4=p;}
r2=LD(u32,4,(80u+r1),5877740u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5877743u);r4=p;}
r0=LD(u32,4,(28u+r6),5877744u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5877747u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5877750u,5877748u);r4=p;pc=t;goto out;}
L59aff6:steps+=6;
{u32 x=LD(u32,4,r4,5877750u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5877751u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5877752u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5877755u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5877756u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59b000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5877760u:goto L59b000;
case 5877787u:goto L59b01b;
case 5877798u:goto L59b026;
case 5877802u:goto L59b02a;
case 5877807u:goto L59b02f;
case 5877815u:goto L59b037;
case 5877819u:goto L59b03b;
case 5877824u:goto L59b040;
case 5877829u:goto L59b045;
case 5877834u:goto L59b04a;
case 5877846u:goto L59b056;
case 5877854u:goto L59b05e;
case 5877860u:goto L59b064;
default:goto out_flags;}
L59b000:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5877760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5877769u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5877770u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5877771u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887408u,p=r4-4;ST(u32,4,p,5877787u,5877782u);r4=p;pc=t;goto out;}
L59b01b:steps+=4;
r7=LD(u32,4,(16u+r4),5877787u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5877793u);
if(zf)goto L59b02a;
L59b026:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b02f;
L59b02a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5877807u,5877802u);r4=p;pc=t;goto out;}
L59b02f:steps+=3;
r6=LD(u32,4,(20u+r4),5877807u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b064;
L59b037:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b040;
L59b03b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5877824u,5877819u);r4=p;pc=t;goto out;}
L59b040:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5877824u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b04a;
L59b045:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5877834u,5877829u);r4=p;pc=t;goto out;}
L59b04a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5877834u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5877834u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5877836u;if(X->exec(X->cpu,24,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5877836u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5877839u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5877839u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L59b05e;
L59b056:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5877846u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5877846u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5877849u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5877849u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5877851u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5877851u;}LOAD_REGS;LOAD_FLAGS;
L59b05e:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),5877854u)))<<0)&255u);
ST(u8,1,(56u+r6),((r0>>0)&255u),5877857u);
L59b064:steps+=6;
{u32 x=LD(u32,4,r4,5877860u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5877861u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5877862u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5877865u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5877866u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59b070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5877872u:goto L59b070;
case 5877904u:goto L59b090;
case 5877915u:goto L59b09b;
case 5877919u:goto L59b09f;
case 5877924u:goto L59b0a4;
case 5877930u:goto L59b0aa;
case 5877934u:goto L59b0ae;
case 5877939u:goto L59b0b3;
case 5877944u:goto L59b0b8;
case 5877949u:goto L59b0bd;
case 5877972u:goto L59b0d4;
case 5877982u:goto L59b0de;
default:goto out_flags;}
L59b070:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5877872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5877881u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5877884u);r4=p;}
r3=(4u+r1);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5877888u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5877889u);r4=p;}
r7=LD(u32,4,(0u+r0),5877890u);
r6=r3;
ST(u32,4,(20u+r4),r7,5877894u);
ST(u32,4,(16u+r4),r6,5877898u);
r7=r7;
L59b090:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5877906u);
ST(u32,4,(28u+r4),r1,5877909u);
if(zf)goto L59b09f;
L59b09b:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b0a4;
L59b09f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5877924u,5877919u);r4=p;pc=t;goto out;}
L59b0a4:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5877924u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b0de;
L59b0aa:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b0b3;
L59b0ae:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5877939u,5877934u);r4=p;pc=t;goto out;}
L59b0b3:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5877939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b0bd;
L59b0b8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5877949u,5877944u);r4=p;pc=t;goto out;}
L59b0bd:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5877949u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5877949u;}LOAD_REGS;LOAD_FLAGS;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8u+r5),5877952u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5877955u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5877955u;}LOAD_REGS;LOAD_FLAGS;
r6=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5877961u;if(X->exec(X->cpu,5,68040871903272ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5877961u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r7),((r2>>0)&255u),5877964u);
{u32 t=5890896u,p=r4-4;ST(u32,4,p,5877972u,5877967u);r4=p;pc=t;goto out;}
L59b0d4:steps+=3;
r7=LD(u32,4,(20u+r4),5877972u);
r6=LD(u32,4,(16u+r4),5877976u);
{if(steps>=X->end){pc=5877904u;goto out_flags;}goto L59b090;}
L59b0de:steps+=6;
{u32 x=LD(u32,4,r4,5877982u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5877983u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5877984u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5877987u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5877988u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59b0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5878000u:goto L59b0f0;
case 5878019u:goto L59b103;
case 5878031u:goto L59b10f;
case 5878080u:goto L59b140;
case 5878094u:goto L59b14e;
case 5878101u:goto L59b155;
case 5878111u:goto L59b15f;
default:goto out_flags;}
L59b0f0:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878000u;if(X->exec(X->cpu,17,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878000u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5878006u;if(X->exec(X->cpu,4,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878006u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878010u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5878010u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878012u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5878012u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5878019u,5878014u);r4=p;pc=t;goto out;}
L59b103:steps+=3;
r1=LD(u32,4,(8546924u),5878019u);
{u32 x=LD(u8,1,(8u+r1),5878025u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b155;
L59b10f:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878031u;if(X->exec(X->cpu,27,70239903327864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878031u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5878037u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5878038u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878038u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),5878042u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,5878052u);
r0=LD(u32,4,(52u+r1),5878056u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5878059u;if(X->exec(X->cpu,41,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878063u;if(X->exec(X->cpu,42,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878063u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(4u+r4),5878067u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5878071u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5878072u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5878074u;if(X->exec(X->cpu,41,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878074u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5878080u,5878078u);r4=p;pc=t;goto out;}
L59b140:steps+=5;
r1=LD(u32,4,(8546924u),5878080u);
r2=LD(u32,4,(52u+r1),5878086u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5878089u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5878090u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5878094u,5878092u);r4=p;pc=t;goto out;}
L59b14e:steps+=3;
{u32 x=LD(u32,4,r4,5878094u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5878098u);r4+=12;goto out;}
L59b155:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5878101u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5878102u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878102u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5878104u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5878105u);r4=p;}
r0=LD(u32,4,(36u+r1),5878106u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5878111u,5878109u);r4=p;pc=t;goto out;}
L59b15f:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5878114u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59b170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5878128u:goto L59b170;
case 5878155u:goto L59b18b;
case 5878166u:goto L59b196;
case 5878170u:goto L59b19a;
case 5878175u:goto L59b19f;
case 5878183u:goto L59b1a7;
case 5878187u:goto L59b1ab;
case 5878192u:goto L59b1b0;
case 5878197u:goto L59b1b5;
case 5878202u:goto L59b1ba;
case 5878215u:goto L59b1c7;
case 5878219u:goto L59b1cb;
case 5878222u:goto L59b1ce;
case 5878235u:goto L59b1db;
case 5878249u:goto L59b1e9;
default:goto out_flags;}
L59b170:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5878128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5878137u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5878138u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5878139u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887408u,p=r4-4;ST(u32,4,p,5878155u,5878150u);r4=p;pc=t;goto out;}
L59b18b:steps+=4;
r7=LD(u32,4,(16u+r4),5878155u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5878161u);
if(zf)goto L59b19a;
L59b196:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b19f;
L59b19a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5878175u,5878170u);r4=p;pc=t;goto out;}
L59b19f:steps+=3;
r6=LD(u32,4,(20u+r4),5878175u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b1e9;
L59b1a7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b1b0;
L59b1ab:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5878192u,5878187u);r4=p;pc=t;goto out;}
L59b1b0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5878192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b1ba;
L59b1b5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5878202u,5878197u);r4=p;pc=t;goto out;}
L59b1ba:steps+=5;
r0=LD(u32,4,(24u+r6),5878202u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5878205u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878205u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5878210u;if(X->exec(X->cpu,30,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878210u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L59b1cb;
L59b1c7:steps+=2;
r6=r0;
goto L59b1ce;
L59b1cb:steps+=1;
r6=LD(u32,4,(28u+r6),5878219u);
L59b1ce:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878222u;if(X->exec(X->cpu,27,70239903327864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878222u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967195u,p=r4-4;ST(u32,4,p,x,5878228u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5878235u,5878230u);r4=p;pc=t;goto out;}
L59b1db:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5878235u);r4=p;}
r0=LD(u32,4,(8546924u),5878236u);
r1=LD(u32,4,(72u+r0),5878241u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5878244u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5878246u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5878249u,5878247u);r4=p;pc=t;goto out;}
L59b1e9:steps+=6;
{u32 x=LD(u32,4,r4,5878249u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5878250u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5878251u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5878254u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5878255u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59b200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5878272u:goto L59b200;
case 5878299u:goto L59b21b;
case 5878310u:goto L59b226;
case 5878314u:goto L59b22a;
case 5878319u:goto L59b22f;
case 5878327u:goto L59b237;
case 5878331u:goto L59b23b;
case 5878336u:goto L59b240;
case 5878341u:goto L59b245;
case 5878346u:goto L59b24a;
case 5878362u:goto L59b25a;
case 5878367u:goto L59b25f;
case 5878377u:goto L59b269;
case 5878381u:goto L59b26d;
case 5878384u:goto L59b270;
case 5878397u:goto L59b27d;
case 5878411u:goto L59b28b;
default:goto out_flags;}
L59b200:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5878272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5878281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5878282u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5878283u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887408u,p=r4-4;ST(u32,4,p,5878299u,5878294u);r4=p;pc=t;goto out;}
L59b21b:steps+=4;
r7=LD(u32,4,(16u+r4),5878299u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5878305u);
if(zf)goto L59b22a;
L59b226:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b22f;
L59b22a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5878319u,5878314u);r4=p;pc=t;goto out;}
L59b22f:steps+=3;
r6=LD(u32,4,(20u+r4),5878319u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b28b;
L59b237:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b240;
L59b23b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5878336u,5878331u);r4=p;pc=t;goto out;}
L59b240:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5878336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b24a;
L59b245:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5878346u,5878341u);r4=p;pc=t;goto out;}
L59b24a:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878346u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878346u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878349u;if(X->exec(X->cpu,30,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878349u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878352u;if(X->exec(X->cpu,36,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878352u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878355u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878355u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b25f;
L59b25a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878362u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878362u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878364u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878364u;}LOAD_REGS;LOAD_FLAGS;
L59b25f:steps+=4;
r0=LD(u32,4,(24u+r6),5878367u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5878370u;if(X->exec(X->cpu,30,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878370u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b26d;
L59b269:steps+=2;
r6=r0;
goto L59b270;
L59b26d:steps+=1;
r6=LD(u32,4,(28u+r6),5878381u);
L59b270:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878384u;if(X->exec(X->cpu,27,70239903327864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878384u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967195u,p=r4-4;ST(u32,4,p,x,5878390u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5878397u,5878392u);r4=p;pc=t;goto out;}
L59b27d:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5878397u);r4=p;}
r0=LD(u32,4,(8546924u),5878398u);
r1=LD(u32,4,(72u+r0),5878403u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5878406u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5878408u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5878411u,5878409u);r4=p;pc=t;goto out;}
L59b28b:steps+=6;
{u32 x=LD(u32,4,r4,5878411u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5878412u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5878413u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5878416u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5878417u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59b2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5878432u:goto L59b2a0;
case 5878459u:goto L59b2bb;
case 5878470u:goto L59b2c6;
case 5878474u:goto L59b2ca;
case 5878479u:goto L59b2cf;
case 5878487u:goto L59b2d7;
case 5878491u:goto L59b2db;
case 5878496u:goto L59b2e0;
case 5878501u:goto L59b2e5;
case 5878506u:goto L59b2ea;
case 5878513u:goto L59b2f1;
case 5878516u:goto L59b2f4;
case 5878527u:goto L59b2ff;
case 5878546u:goto L59b312;
default:goto out_flags;}
L59b2a0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5878432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5878441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5878442u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5878443u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887408u,p=r4-4;ST(u32,4,p,5878459u,5878454u);r4=p;pc=t;goto out;}
L59b2bb:steps+=4;
r7=LD(u32,4,(16u+r4),5878459u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5878465u);
if(zf)goto L59b2ca;
L59b2c6:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b2cf;
L59b2ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5878479u,5878474u);r4=p;pc=t;goto out;}
L59b2cf:steps+=3;
r6=LD(u32,4,(20u+r4),5878479u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b312;
L59b2d7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b2e0;
L59b2db:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5878496u,5878491u);r4=p;pc=t;goto out;}
L59b2e0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5878496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b2ea;
L59b2e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5878506u,5878501u);r4=p;pc=t;goto out;}
L59b2ea:steps+=3;
r0=LD(u32,4,(24u+r6),5878506u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b2f4;
L59b2f1:steps+=1;
r0=LD(u32,4,(28u+r6),5878513u);
L59b2f4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5878516u);r4=p;}
r0=LD(u32,4,(8546924u),5878517u);
r1=LD(u32,4,(92u+r0),5878522u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5878527u,5878525u);r4=p;pc=t;goto out;}
L59b2ff:steps+=10;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5878537u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5878538u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5878539u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5878542u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5878543u);r4+=8;goto out;}
L59b312:steps+=7;
{u32 x=LD(u32,4,r4,5878546u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5878547u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5878550u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5878553u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5878554u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59b320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5878560u:goto L59b320;
case 5878587u:goto L59b33b;
case 5878598u:goto L59b346;
case 5878602u:goto L59b34a;
case 5878607u:goto L59b34f;
case 5878615u:goto L59b357;
case 5878619u:goto L59b35b;
case 5878624u:goto L59b360;
case 5878629u:goto L59b365;
case 5878634u:goto L59b36a;
case 5878643u:goto L59b373;
case 5878646u:goto L59b376;
case 5878694u:goto L59b3a6;
default:goto out_flags;}
L59b320:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5878560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5878569u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5878570u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5878571u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=5887408u,p=r4-4;ST(u32,4,p,5878587u,5878582u);r4=p;pc=t;goto out;}
L59b33b:steps+=4;
r7=LD(u32,4,(16u+r4),5878587u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5878593u);
if(zf)goto L59b34a;
L59b346:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b34f;
L59b34a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5878607u,5878602u);r4=p;pc=t;goto out;}
L59b34f:steps+=3;
r6=LD(u32,4,(20u+r4),5878607u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b3a6;
L59b357:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b360;
L59b35b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5878624u,5878619u);r4=p;pc=t;goto out;}
L59b360:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5878624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b36a;
L59b365:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5878634u,5878629u);r4=p;pc=t;goto out;}
L59b36a:steps+=4;
r0=LD(u32,4,(24u+r6),5878634u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!zf)goto L59b376;
L59b373:steps+=1;
r1=LD(u32,4,(28u+r6),5878643u);
L59b376:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878646u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878646u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878649u;if(X->exec(X->cpu,27,70239903327864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878649u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878655u;if(X->exec(X->cpu,40,67113158967310ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878655u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(14u+r4),5878659u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5878669u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5878673u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878673u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878677u;if(X->exec(X->cpu,42,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878677u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r4),5878681u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5878685u;if(X->exec(X->cpu,41,67113158967310ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878685u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5874112u,p=r4-4;ST(u32,4,p,5878694u,5878689u);r4=p;pc=t;goto out;}
L59b3a6:steps+=6;
{u32 x=LD(u32,4,r4,5878694u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5878695u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5878696u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5878699u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5878700u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59b3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5878704u:goto L59b3b0;
case 5878735u:goto L59b3cf;
case 5878744u:goto L59b3d8;
case 5878748u:goto L59b3dc;
case 5878755u:goto L59b3e3;
case 5878757u:goto L59b3e5;
case 5878765u:goto L59b3ed;
case 5878769u:goto L59b3f1;
case 5878776u:goto L59b3f8;
case 5878778u:goto L59b3fa;
case 5878783u:goto L59b3ff;
case 5878790u:goto L59b406;
case 5878792u:goto L59b408;
case 5878806u:goto L59b416;
case 5878825u:goto L59b429;
case 5878838u:goto L59b436;
case 5878847u:goto L59b43f;
case 5878859u:goto L59b44b;
case 5878866u:goto L59b452;
case 5878869u:goto L59b455;
case 5878881u:goto L59b461;
case 5878883u:goto L59b463;
case 5878885u:goto L59b465;
case 5878892u:goto L59b46c;
case 5878895u:goto L59b46f;
case 5878911u:goto L59b47f;
case 5878925u:goto L59b48d;
case 5878934u:goto L59b496;
case 5878947u:goto L59b4a3;
case 5878958u:goto L59b4ae;
case 5878971u:goto L59b4bb;
default:goto out_flags;}
L59b3b0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5878704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5878713u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5878716u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5878717u);r4=p;}
r5=(4u+r1);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5878721u);r4=p;}
r6=LD(u32,4,(0u+r0),5878722u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5878724u);r4=p;}
r7=r5;
ST(u32,4,(20u+r4),r6,5878727u);
ST(u32,4,(16u+r4),r7,5878731u);
L59b3cf:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5878737u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878737u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(4u+r5),5878739u);
if(zf)goto L59b3dc;
L59b3d8:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b3e5;
L59b3dc:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878748u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878748u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5878755u,5878750u);r4=p;pc=t;goto out;}
L59b3e3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878755u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878755u;}LOAD_REGS;LOAD_FLAGS;
L59b3e5:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b4bb;
L59b3ed:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b3fa;
L59b3f1:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878769u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878769u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5878776u,5878771u);r4=p;pc=t;goto out;}
L59b3f8:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878776u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878776u;}LOAD_REGS;LOAD_FLAGS;
L59b3fa:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5878778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b408;
L59b3ff:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878783u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878783u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5878790u,5878785u);r4=p;pc=t;goto out;}
L59b406:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878790u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878790u;}LOAD_REGS;LOAD_FLAGS;
L59b408:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878792u;if(X->exec(X->cpu,36,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878792u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878795u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878795u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L59b4a3;
L59b416:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878806u;if(X->exec(X->cpu,4,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878806u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878809u;if(X->exec(X->cpu,18,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878809u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878812u;if(X->exec(X->cpu,30,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878812u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878815u;if(X->exec(X->cpu,36,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878815u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878818u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878818u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b436;
L59b429:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878825u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878825u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878827u;if(X->exec(X->cpu,4,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878827u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878830u;if(X->exec(X->cpu,5,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878830u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878833u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878833u;}LOAD_REGS;LOAD_FLAGS;
goto L59b465;
L59b436:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878838u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878838u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878840u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878840u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L59b463;
L59b43f:steps+=4;
{u32 x=LD(u8,1,(56u+r6),5878847u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5878851u;if(X->exec(X->cpu,30,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878851u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878854u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878854u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L59b465;
L59b44b:steps+=3;
r0=LD(u32,4,(24u+r6),5878859u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b455;
L59b452:steps+=1;
r0=LD(u32,4,(28u+r6),5878866u);
L59b455:steps+=4;
r1=LD(u32,4,(8546924u),5878869u);
r2=LD(u32,4,(60u+r1),5878875u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5878878u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5878881u,5878879u);r4=p;pc=t;goto out;}
L59b461:steps+=1;
goto L59b465;
L59b463:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878883u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878883u;}LOAD_REGS;LOAD_FLAGS;
L59b465:steps+=3;
r7=LD(u32,4,(24u+r6),5878885u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b46f;
L59b46c:steps+=1;
r7=LD(u32,4,(28u+r6),5878892u);
L59b46f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5878895u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878895u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967195u,p=r4-4;ST(u32,4,p,x,5878898u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5878900u;if(X->exec(X->cpu,27,70239903327864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878900u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5878911u,5878906u);r4=p;pc=t;goto out;}
L59b47f:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5878911u);r4=p;}
r0=LD(u32,4,(8546924u),5878912u);
r1=LD(u32,4,(72u+r0),5878917u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5878920u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5878922u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5878925u,5878923u);r4=p;pc=t;goto out;}
L59b48d:steps+=2;
r6=(16u+r4);
{u32 t=5890896u,p=r4-4;ST(u32,4,p,5878934u,5878929u);r4=p;pc=t;goto out;}
L59b496:steps+=3;
r6=LD(u32,4,(20u+r4),5878934u);
r7=LD(u32,4,(16u+r4),5878938u);
{if(steps>=X->end){pc=5878735u;goto out_flags;}goto L59b3cf;}
L59b4a3:steps+=3;
r6=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5878951u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878951u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5890896u,p=r4-4;ST(u32,4,p,5878958u,5878953u);r4=p;pc=t;goto out;}
L59b4ae:steps+=3;
r6=LD(u32,4,(20u+r4),5878958u);
r7=LD(u32,4,(16u+r4),5878962u);
{if(steps>=X->end){pc=5878735u;goto out_flags;}goto L59b3cf;}
L59b4bb:steps+=8;
{u32 x=LD(u32,4,r4,5878971u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5878972u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5878972u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5878974u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5878975u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5878976u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5878979u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5878980u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59b4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5878992u:goto L59b4d0;
case 5879016u:goto L59b4e8;
case 5879027u:goto L59b4f3;
case 5879031u:goto L59b4f7;
case 5879036u:goto L59b4fc;
case 5879044u:goto L59b504;
case 5879048u:goto L59b508;
case 5879053u:goto L59b50d;
case 5879058u:goto L59b512;
case 5879063u:goto L59b517;
case 5879070u:goto L59b51e;
case 5879073u:goto L59b521;
case 5879096u:goto L59b538;
default:goto out_flags;}
L59b4d0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5878995u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5878996u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5878999u);r4=p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(24u+r4);
r0=(12u+r4);
{u32 t=5887408u,p=r4-4;ST(u32,4,p,5879016u,5879011u);r4=p;pc=t;goto out;}
L59b4e8:steps+=4;
r7=LD(u32,4,(12u+r4),5879016u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5879022u);
if(zf)goto L59b4f7;
L59b4f3:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b4fc;
L59b4f7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5879036u,5879031u);r4=p;pc=t;goto out;}
L59b4fc:steps+=3;
r6=LD(u32,4,(16u+r4),5879036u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b538;
L59b504:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b50d;
L59b508:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5879053u,5879048u);r4=p;pc=t;goto out;}
L59b50d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5879053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b517;
L59b512:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5879063u,5879058u);r4=p;pc=t;goto out;}
L59b517:steps+=3;
r0=LD(u32,4,(24u+r6),5879063u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b521;
L59b51e:steps+=1;
r0=LD(u32,4,(28u+r6),5879070u);
L59b521:steps+=8;
{u32 x=LD(u32,4,r4,5879073u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5879074u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5879075u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r4),r0,5879079u);
r0=LD(u32,4,(8546924u),5879083u);
r1=LD(u32,4,(176u+r0),5879088u);
{pc=r1;if(steps>=X->end)goto out_flags;goto dispatch;}
L59b538:steps+=6;
{u32 x=LD(u32,4,r4,5879096u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5879097u);r4+=4;r6=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5879101u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5879105u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59b550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5879120u:goto L59b550;
case 5879157u:goto L59b575;
case 5879173u:goto L59b585;
case 5879196u:goto L59b59c;
case 5879203u:goto L59b5a3;
case 5879217u:goto L59b5b1;
default:goto out_flags;}
L59b550:steps+=7;
{u32 x=r4,y=(1028u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5879126u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1024u+r4),r0,5879133u);
{u32 x=LD(u32,4,(1032u+r4),5879140u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(1036u+r4),5879148u);
if(!zf)goto L59b5a3;
L59b575:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879157u);r4=p;}
r0=(4u+r4);
{u32 x=8121224u,p=r4-4;ST(u32,4,p,x,5879162u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879167u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5879173u,5879168u);r4=p;pc=t;goto out;}
L59b585:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5879176u);r4=p;}
{u32 x=8120124u,p=r4-4;ST(u32,4,p,x,5879178u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5879187u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5879188u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5879190u),p=r4-4;ST(u32,4,p,5879196u,5879190u);r4=p;pc=t;goto out;}
L59b59c:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5879196u);r4=p;}
{u32 t=7561906u,p=r4-4;ST(u32,4,p,5879203u,5879198u);r4=p;pc=t;goto out;}
L59b5a3:steps+=3;
r1=LD(u32,4,(1024u+r4),5879203u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5879217u,5879212u);r4=p;pc=t;goto out;}
L59b5b1:steps+=2;
{u32 x=r4,y=(1028u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5879223u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59b5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5879232u:goto L59b5c0;
case 5879249u:goto L59b5d1;
case 5879260u:goto L59b5dc;
case 5879275u:goto L59b5eb;
case 5879289u:goto L59b5f9;
case 5879303u:goto L59b607;
case 5879317u:goto L59b615;
case 5879331u:goto L59b623;
case 5879345u:goto L59b631;
case 5879359u:goto L59b63f;
case 5879373u:goto L59b64d;
case 5879387u:goto L59b65b;
case 5879401u:goto L59b669;
case 5879415u:goto L59b677;
case 5879429u:goto L59b685;
case 5879443u:goto L59b693;
case 5879457u:goto L59b6a1;
case 5879471u:goto L59b6af;
case 5879485u:goto L59b6bd;
case 5879499u:goto L59b6cb;
case 5879513u:goto L59b6d9;
case 5879527u:goto L59b6e7;
case 5879541u:goto L59b6f5;
case 5879555u:goto L59b703;
case 5879569u:goto L59b711;
case 5879583u:goto L59b71f;
case 5879597u:goto L59b72d;
case 5879611u:goto L59b73b;
case 5879625u:goto L59b749;
case 5879639u:goto L59b757;
case 5879653u:goto L59b765;
case 5879667u:goto L59b773;
case 5879681u:goto L59b781;
case 5879695u:goto L59b78f;
case 5879709u:goto L59b79d;
case 5879723u:goto L59b7ab;
case 5879737u:goto L59b7b9;
case 5879751u:goto L59b7c7;
case 5879765u:goto L59b7d5;
case 5879779u:goto L59b7e3;
case 5879793u:goto L59b7f1;
case 5879807u:goto L59b7ff;
case 5879821u:goto L59b80d;
case 5879835u:goto L59b81b;
case 5879849u:goto L59b829;
case 5879863u:goto L59b837;
case 5879877u:goto L59b845;
case 5879891u:goto L59b853;
case 5879905u:goto L59b861;
case 5879919u:goto L59b86f;
case 5879933u:goto L59b87d;
case 5879947u:goto L59b88b;
case 5879961u:goto L59b899;
case 5879975u:goto L59b8a7;
case 5879989u:goto L59b8b5;
case 5880003u:goto L59b8c3;
case 5880017u:goto L59b8d1;
case 5880031u:goto L59b8df;
case 5880045u:goto L59b8ed;
case 5880059u:goto L59b8fb;
case 5880073u:goto L59b909;
case 5880087u:goto L59b917;
case 5880101u:goto L59b925;
case 5880105u:goto L59b929;
default:goto out_flags;}
L59b5c0:steps+=3;
{u32 x=8122728u,p=r4-4;ST(u32,4,p,x,5879232u);r4=p;}
ST(u32,4,(0u+r6),8123024u,5879237u);
{u32 t=LD(u32,4,(7962948u),5879243u),p=r4-4;ST(u32,4,p,5879249u,5879243u);r4=p;pc=t;goto out;}
L59b5d1:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r0,5879251u);
if(zf)goto L59b929;
L59b5dc:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5879260u);r4=p;}
r7=LD(u32,4,(7962944u),5879261u);
{u32 x=8121288u,p=r4-4;ST(u32,4,p,x,5879267u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879272u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879275u,5879273u);r4=p;pc=t;goto out;}
L59b5eb:steps+=4;
{u32 x=8121260u,p=r4-4;ST(u32,4,p,x,5879275u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879280u);r4=p;}
ST(u32,4,(8u+r6),r0,5879281u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879289u,5879284u);r4=p;pc=t;goto out;}
L59b5f9:steps+=5;
r0=LD(u32,4,(4u+r6),5879289u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121332u,p=r4-4;ST(u32,4,p,x,5879295u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879300u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879303u,5879301u);r4=p;pc=t;goto out;}
L59b607:steps+=4;
{u32 x=8121312u,p=r4-4;ST(u32,4,p,x,5879303u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879308u);r4=p;}
ST(u32,4,(12u+r6),r0,5879309u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879317u,5879312u);r4=p;pc=t;goto out;}
L59b615:steps+=5;
r1=LD(u32,4,(4u+r6),5879317u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121372u,p=r4-4;ST(u32,4,p,x,5879323u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5879328u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879331u,5879329u);r4=p;pc=t;goto out;}
L59b623:steps+=4;
{u32 x=8121352u,p=r4-4;ST(u32,4,p,x,5879331u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879336u);r4=p;}
ST(u32,4,(16u+r6),r0,5879337u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879345u,5879340u);r4=p;pc=t;goto out;}
L59b631:steps+=5;
r2=LD(u32,4,(4u+r6),5879345u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121408u,p=r4-4;ST(u32,4,p,x,5879351u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5879356u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879359u,5879357u);r4=p;pc=t;goto out;}
L59b63f:steps+=4;
{u32 x=8121388u,p=r4-4;ST(u32,4,p,x,5879359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879364u);r4=p;}
ST(u32,4,(20u+r6),r0,5879365u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879373u,5879368u);r4=p;pc=t;goto out;}
L59b64d:steps+=5;
r0=LD(u32,4,(4u+r6),5879373u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121452u,p=r4-4;ST(u32,4,p,x,5879379u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879384u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879387u,5879385u);r4=p;pc=t;goto out;}
L59b65b:steps+=4;
{u32 x=8121424u,p=r4-4;ST(u32,4,p,x,5879387u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879392u);r4=p;}
ST(u32,4,(24u+r6),r0,5879393u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879401u,5879396u);r4=p;pc=t;goto out;}
L59b669:steps+=5;
r1=LD(u32,4,(4u+r6),5879401u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121504u,p=r4-4;ST(u32,4,p,x,5879407u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5879412u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879415u,5879413u);r4=p;pc=t;goto out;}
L59b677:steps+=4;
{u32 x=8121476u,p=r4-4;ST(u32,4,p,x,5879415u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879420u);r4=p;}
ST(u32,4,(28u+r6),r0,5879421u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879429u,5879424u);r4=p;pc=t;goto out;}
L59b685:steps+=5;
r2=LD(u32,4,(4u+r6),5879429u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121552u,p=r4-4;ST(u32,4,p,x,5879435u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5879440u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879443u,5879441u);r4=p;pc=t;goto out;}
L59b693:steps+=4;
{u32 x=8121528u,p=r4-4;ST(u32,4,p,x,5879443u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879448u);r4=p;}
ST(u32,4,(32u+r6),r0,5879449u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879457u,5879452u);r4=p;pc=t;goto out;}
L59b6a1:steps+=5;
r0=LD(u32,4,(4u+r6),5879457u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121604u,p=r4-4;ST(u32,4,p,x,5879463u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879468u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879471u,5879469u);r4=p;pc=t;goto out;}
L59b6af:steps+=4;
{u32 x=8121576u,p=r4-4;ST(u32,4,p,x,5879471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879476u);r4=p;}
ST(u32,4,(36u+r6),r0,5879477u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879485u,5879480u);r4=p;pc=t;goto out;}
L59b6bd:steps+=5;
r1=LD(u32,4,(4u+r6),5879485u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121656u,p=r4-4;ST(u32,4,p,x,5879491u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5879496u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879499u,5879497u);r4=p;pc=t;goto out;}
L59b6cb:steps+=4;
{u32 x=8121628u,p=r4-4;ST(u32,4,p,x,5879499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879504u);r4=p;}
ST(u32,4,(40u+r6),r0,5879505u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879513u,5879508u);r4=p;pc=t;goto out;}
L59b6d9:steps+=5;
r2=LD(u32,4,(4u+r6),5879513u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121720u,p=r4-4;ST(u32,4,p,x,5879519u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5879524u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879527u,5879525u);r4=p;pc=t;goto out;}
L59b6e7:steps+=4;
{u32 x=8121684u,p=r4-4;ST(u32,4,p,x,5879527u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879532u);r4=p;}
ST(u32,4,(44u+r6),r0,5879533u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879541u,5879536u);r4=p;pc=t;goto out;}
L59b6f5:steps+=5;
r0=LD(u32,4,(4u+r6),5879541u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121784u,p=r4-4;ST(u32,4,p,x,5879547u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879552u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879555u,5879553u);r4=p;pc=t;goto out;}
L59b703:steps+=4;
{u32 x=8121752u,p=r4-4;ST(u32,4,p,x,5879555u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879560u);r4=p;}
ST(u32,4,(48u+r6),r0,5879561u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879569u,5879564u);r4=p;pc=t;goto out;}
L59b711:steps+=5;
r1=LD(u32,4,(4u+r6),5879569u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121844u,p=r4-4;ST(u32,4,p,x,5879575u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5879580u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879583u,5879581u);r4=p;pc=t;goto out;}
L59b71f:steps+=4;
{u32 x=8121812u,p=r4-4;ST(u32,4,p,x,5879583u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879588u);r4=p;}
ST(u32,4,(52u+r6),r0,5879589u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879597u,5879592u);r4=p;pc=t;goto out;}
L59b72d:steps+=5;
r2=LD(u32,4,(4u+r6),5879597u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121904u,p=r4-4;ST(u32,4,p,x,5879603u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5879608u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879611u,5879609u);r4=p;pc=t;goto out;}
L59b73b:steps+=4;
{u32 x=8121876u,p=r4-4;ST(u32,4,p,x,5879611u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879616u);r4=p;}
ST(u32,4,(56u+r6),r0,5879617u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879625u,5879620u);r4=p;pc=t;goto out;}
L59b749:steps+=5;
r0=LD(u32,4,(4u+r6),5879625u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8121956u,p=r4-4;ST(u32,4,p,x,5879631u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879636u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879639u,5879637u);r4=p;pc=t;goto out;}
L59b757:steps+=4;
{u32 x=8121932u,p=r4-4;ST(u32,4,p,x,5879639u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879644u);r4=p;}
ST(u32,4,(60u+r6),r0,5879645u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879653u,5879648u);r4=p;pc=t;goto out;}
L59b765:steps+=5;
r1=LD(u32,4,(4u+r6),5879653u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8122000u,p=r4-4;ST(u32,4,p,x,5879659u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5879664u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879667u,5879665u);r4=p;pc=t;goto out;}
L59b773:steps+=4;
{u32 x=8121976u,p=r4-4;ST(u32,4,p,x,5879667u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879672u);r4=p;}
ST(u32,4,(64u+r6),r0,5879673u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879681u,5879676u);r4=p;pc=t;goto out;}
L59b781:steps+=5;
r2=LD(u32,4,(4u+r6),5879681u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8122044u,p=r4-4;ST(u32,4,p,x,5879687u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5879692u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879695u,5879693u);r4=p;pc=t;goto out;}
L59b78f:steps+=4;
{u32 x=8122020u,p=r4-4;ST(u32,4,p,x,5879695u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879700u);r4=p;}
ST(u32,4,(68u+r6),r0,5879701u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879709u,5879704u);r4=p;pc=t;goto out;}
L59b79d:steps+=5;
r0=LD(u32,4,(4u+r6),5879709u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8122088u,p=r4-4;ST(u32,4,p,x,5879715u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879720u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879723u,5879721u);r4=p;pc=t;goto out;}
L59b7ab:steps+=4;
{u32 x=8122064u,p=r4-4;ST(u32,4,p,x,5879723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879728u);r4=p;}
ST(u32,4,(72u+r6),r0,5879729u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879737u,5879732u);r4=p;pc=t;goto out;}
L59b7b9:steps+=5;
r1=LD(u32,4,(4u+r6),5879737u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8122132u,p=r4-4;ST(u32,4,p,x,5879743u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5879748u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879751u,5879749u);r4=p;pc=t;goto out;}
L59b7c7:steps+=4;
{u32 x=8122108u,p=r4-4;ST(u32,4,p,x,5879751u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879756u);r4=p;}
ST(u32,4,(76u+r6),r0,5879757u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879765u,5879760u);r4=p;pc=t;goto out;}
L59b7d5:steps+=5;
r2=LD(u32,4,(4u+r6),5879765u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8122180u,p=r4-4;ST(u32,4,p,x,5879771u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5879776u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879779u,5879777u);r4=p;pc=t;goto out;}
L59b7e3:steps+=4;
{u32 x=8122156u,p=r4-4;ST(u32,4,p,x,5879779u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879784u);r4=p;}
ST(u32,4,(80u+r6),r0,5879785u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879793u,5879788u);r4=p;pc=t;goto out;}
L59b7f1:steps+=5;
r0=LD(u32,4,(4u+r6),5879793u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8122232u,p=r4-4;ST(u32,4,p,x,5879799u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879804u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879807u,5879805u);r4=p;pc=t;goto out;}
L59b7ff:steps+=4;
{u32 x=8122200u,p=r4-4;ST(u32,4,p,x,5879807u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879812u);r4=p;}
ST(u32,4,(84u+r6),r0,5879813u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879821u,5879816u);r4=p;pc=t;goto out;}
L59b80d:steps+=5;
r1=LD(u32,4,(4u+r6),5879821u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8122288u,p=r4-4;ST(u32,4,p,x,5879827u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5879832u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879835u,5879833u);r4=p;pc=t;goto out;}
L59b81b:steps+=4;
{u32 x=8122260u,p=r4-4;ST(u32,4,p,x,5879835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879840u);r4=p;}
ST(u32,4,(88u+r6),r0,5879841u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879849u,5879844u);r4=p;pc=t;goto out;}
L59b829:steps+=5;
r2=LD(u32,4,(4u+r6),5879849u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8122336u,p=r4-4;ST(u32,4,p,x,5879855u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5879860u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879863u,5879861u);r4=p;pc=t;goto out;}
L59b837:steps+=4;
{u32 x=8122312u,p=r4-4;ST(u32,4,p,x,5879863u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879868u);r4=p;}
ST(u32,4,(92u+r6),r0,5879869u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879877u,5879872u);r4=p;pc=t;goto out;}
L59b845:steps+=5;
r0=LD(u32,4,(4u+r6),5879877u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8122384u,p=r4-4;ST(u32,4,p,x,5879883u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879888u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879891u,5879889u);r4=p;pc=t;goto out;}
L59b853:steps+=4;
{u32 x=8122360u,p=r4-4;ST(u32,4,p,x,5879891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879896u);r4=p;}
ST(u32,4,(96u+r6),r0,5879897u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879905u,5879900u);r4=p;pc=t;goto out;}
L59b861:steps+=5;
r1=LD(u32,4,(4u+r6),5879905u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8122428u,p=r4-4;ST(u32,4,p,x,5879911u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5879916u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879919u,5879917u);r4=p;pc=t;goto out;}
L59b86f:steps+=4;
{u32 x=8122404u,p=r4-4;ST(u32,4,p,x,5879919u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879924u);r4=p;}
ST(u32,4,(100u+r6),r0,5879925u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879933u,5879928u);r4=p;pc=t;goto out;}
L59b87d:steps+=5;
r2=LD(u32,4,(4u+r6),5879933u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8122472u,p=r4-4;ST(u32,4,p,x,5879939u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5879944u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879947u,5879945u);r4=p;pc=t;goto out;}
L59b88b:steps+=4;
{u32 x=8122448u,p=r4-4;ST(u32,4,p,x,5879947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879952u);r4=p;}
ST(u32,4,(104u+r6),r0,5879953u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879961u,5879956u);r4=p;pc=t;goto out;}
L59b899:steps+=5;
r0=LD(u32,4,(4u+r6),5879961u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8122516u,p=r4-4;ST(u32,4,p,x,5879967u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879972u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5879975u,5879973u);r4=p;pc=t;goto out;}
L59b8a7:steps+=4;
{u32 x=8122492u,p=r4-4;ST(u32,4,p,x,5879975u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5879980u);r4=p;}
ST(u32,4,(108u+r6),r0,5879981u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5879989u,5879984u);r4=p;pc=t;goto out;}
L59b8b5:steps+=5;
r1=LD(u32,4,(4u+r6),5879989u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8122564u,p=r4-4;ST(u32,4,p,x,5879995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5880000u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5880003u,5880001u);r4=p;pc=t;goto out;}
L59b8c3:steps+=4;
{u32 x=8122540u,p=r4-4;ST(u32,4,p,x,5880003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5880008u);r4=p;}
ST(u32,4,(112u+r6),r0,5880009u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5880017u,5880012u);r4=p;pc=t;goto out;}
L59b8d1:steps+=5;
r2=LD(u32,4,(4u+r6),5880017u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8122608u,p=r4-4;ST(u32,4,p,x,5880023u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5880028u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5880031u,5880029u);r4=p;pc=t;goto out;}
L59b8df:steps+=4;
{u32 x=8122584u,p=r4-4;ST(u32,4,p,x,5880031u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5880036u);r4=p;}
ST(u32,4,(116u+r6),r0,5880037u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5880045u,5880040u);r4=p;pc=t;goto out;}
L59b8ed:steps+=5;
r0=LD(u32,4,(4u+r6),5880045u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8122656u,p=r4-4;ST(u32,4,p,x,5880051u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5880056u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5880059u,5880057u);r4=p;pc=t;goto out;}
L59b8fb:steps+=4;
{u32 x=8122628u,p=r4-4;ST(u32,4,p,x,5880059u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5880064u);r4=p;}
ST(u32,4,(120u+r6),r0,5880065u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5880073u,5880068u);r4=p;pc=t;goto out;}
L59b909:steps+=5;
r1=LD(u32,4,(4u+r6),5880073u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8122708u,p=r4-4;ST(u32,4,p,x,5880079u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5880084u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5880087u,5880085u);r4=p;pc=t;goto out;}
L59b917:steps+=4;
{u32 x=8122684u,p=r4-4;ST(u32,4,p,x,5880087u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5880092u);r4=p;}
ST(u32,4,(124u+r6),r0,5880093u);
{u32 t=5879120u,p=r4-4;ST(u32,4,p,5880101u,5880096u);r4=p;pc=t;goto out;}
L59b925:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5880104u);r4+=4;r7=x;}
L59b929:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5880107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59b930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5880112u:goto L59b930;
case 5880120u:goto L59b938;
case 5880127u:goto L59b93f;
case 5880133u:goto L59b945;
case 5880136u:goto L59b948;
default:goto out_flags;}
L59b930:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5880112u);r4=p;}
r6=r1;
{u32 t=5880144u,p=r4-4;ST(u32,4,p,5880120u,5880115u);r4=p;pc=t;goto out;}
L59b938:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5880120u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b948;
L59b93f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5880127u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5880133u,5880128u);r4=p;pc=t;goto out;}
L59b945:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59b948:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5880138u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5880139u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59b950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5880144u:goto L59b950;
case 5880157u:goto L59b95d;
case 5880164u:goto L59b964;
default:goto out_flags;}
L59b950:steps+=4;
ST(u32,4,(0u+r1),8123024u,5880144u);
r1=LD(u32,4,(4u+r1),5880150u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b964;
L59b95d:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5880157u);r4=p;}
{u32 t=LD(u32,4,(7962932u),5880158u),p=r4-4;ST(u32,4,p,5880164u,5880158u);r4=p;pc=t;goto out;}
L59b964:steps+=1;
{pc=LD(u32,4,r4,5880164u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59b970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5880176u:goto L59b970;
case 5880187u:goto L59b97b;
case 5880196u:goto L59b984;
case 5880206u:goto L59b98e;
case 5880213u:goto L59b995;
case 5880221u:goto L59b99d;
case 5880224u:goto L59b9a0;
case 5880226u:goto L59b9a2;
case 5880237u:goto L59b9ad;
case 5880257u:goto L59b9c1;
case 5880264u:goto L59b9c8;
default:goto out_flags;}
L59b970:steps+=2;
{u32 x=8546936u,p=r4-4;ST(u32,4,p,x,5880176u);r4=p;}
{u32 t=LD(u32,4,(7963064u),5880181u),p=r4-4;ST(u32,4,p,5880187u,5880181u);r4=p;pc=t;goto out;}
L59b97b:steps+=2;
{u32 x=LD(u32,4,(8546932u),5880187u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59b9c8;
L59b984:steps+=2;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,5880196u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5880206u,5880201u);r4=p;pc=t;goto out;}
L59b98e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b9a0;
L59b995:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5880213u);r4=p;}
r6=r0;
{u32 t=5879232u,p=r4-4;ST(u32,4,p,5880221u,5880216u);r4=p;pc=t;goto out;}
L59b99d:steps+=2;
{u32 x=LD(u32,4,r4,5880221u);r4+=4;r6=x;}
goto L59b9a2;
L59b9a0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L59b9a2:steps+=3;
{u32 x=LD(u32,4,(4u+r0),5880226u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546932u),r0,5880230u);
if(!zf)goto L59b9c8;
L59b9ad:steps+=5;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5880237u);r4=p;}
{u32 x=8120124u,p=r4-4;ST(u32,4,p,x,5880239u);r4=p;}
{u32 x=8122740u,p=r4-4;ST(u32,4,p,x,5880244u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5880249u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5880251u),p=r4-4;ST(u32,4,p,5880257u,5880251u);r4=p;pc=t;goto out;}
L59b9c1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5880257u);r4=p;}
{u32 t=7561906u,p=r4-4;ST(u32,4,p,5880264u,5880259u);r4=p;pc=t;goto out;}
L59b9c8:steps+=1;
{pc=LD(u32,4,r4,5880264u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59b9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5880272u:goto L59b9d0;
case 5880281u:goto L59b9d9;
case 5880292u:goto L59b9e4;
case 5880296u:goto L59b9e8;
case 5880306u:goto L59b9f2;
case 5880314u:goto L59b9fa;
case 5880324u:goto L59ba04;
default:goto out_flags;}
L59b9d0:steps+=2;
{u32 x=LD(u32,4,(8546932u),5880272u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59ba04;
L59b9d9:steps+=2;
{u32 x=8546936u,p=r4-4;ST(u32,4,p,x,5880281u);r4=p;}
{u32 t=LD(u32,4,(7962968u),5880286u),p=r4-4;ST(u32,4,p,5880292u,5880286u);r4=p;pc=t;goto out;}
L59b9e4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L59ba04;
L59b9e8:steps+=3;
r1=LD(u32,4,(8546932u),5880296u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59b9fa;
L59b9f2:steps+=4;
r0=LD(u32,4,(0u+r1),5880306u);
r2=LD(u32,4,(0u+r0),5880308u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5880310u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5880314u,5880312u);r4=p;pc=t;goto out;}
L59b9fa:steps+=1;
ST(u32,4,(8546932u),0u,5880314u);
L59ba04:steps+=1;
{pc=LD(u32,4,r4,5880324u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59ba10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5880336u:goto L59ba10;
default:goto out_flags;}
L59ba10:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5880336u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5880336u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5880340u;if(X->exec(X->cpu,30,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5880340u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),r1,5880343u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5880345u;if(X->exec(X->cpu,5,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5880345u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r0),r1,5880348u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5880351u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5880351u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(32u+r0),((r1>>0)&255u),5880353u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5880356u;if(X->exec(X->cpu,5,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5880356u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(33u+r0),((r1>>0)&255u),5880359u);
{pc=LD(u32,4,r4,5880362u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59ba30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5880368u:goto L59ba30;
case 5880412u:goto L59ba5c;
case 5880431u:goto L59ba6f;
case 5880472u:goto L59ba98;
default:goto out_flags;}
L59ba30:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5880368u);r4=p;}
{u32 x=7819043u,p=r4-4;ST(u32,4,p,x,5880370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5880375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5880381u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5880382u);r4=p;}
r0=LD(u32,4,(8474856u),5880383u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5880390u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5880395u);
r6=LD(u32,4,(24u+r4),5880401u);
r0=r6;
{u32 t=5885952u,p=r4-4;ST(u32,4,p,5880412u,5880407u);r4=p;pc=t;goto out;}
L59ba5c:steps+=3;
ST(u32,4,(16u+r4),0u,5880412u);
ST(u32,4,(0u+r6),8123220u,5880420u);
{u32 t=5892960u,p=r4-4;ST(u32,4,p,5880431u,5880426u);r4=p;pc=t;goto out;}
L59ba6f:steps+=12;
ST(u32,4,(8u+r6),r0,5880431u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(65u+r0),((r1>>0)&255u),5880436u);
r0=LD(u32,4,(8u+r6),5880439u);
ST(u32,4,(4u+r0),r0,5880442u);
r0=LD(u32,4,(8u+r6),5880445u);
ST(u32,4,(0u+r0),r0,5880448u);
r0=LD(u32,4,(8u+r6),5880450u);
ST(u32,4,(8u+r0),r0,5880453u);
ST(u32,4,(12u+r6),0u,5880456u);
ST(u8,1,(16u+r4),((r1>>0)&255u),5880463u);
{u32 t=5880176u,p=r4-4;ST(u32,4,p,5880472u,5880467u);r4=p;pc=t;goto out;}
L59ba98:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5880472u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5880472u;}LOAD_REGS;LOAD_FLAGS;
r0=100u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5880479u;if(X->exec(X->cpu,5,67765993996304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5880479u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r6),r0,5880482u);
ST(u32,4,(28u+r6),r0,5880485u);
r0=r6;
r1=LD(u32,4,(8u+r4),5880490u);
ST(u32,4,(0u+X->fs),r1,5880494u);
{u32 x=LD(u32,4,r4,5880501u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5880502u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5880506u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59bac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5880512u:goto L59bac0;
case 5880520u:goto L59bac8;
case 5880527u:goto L59bacf;
case 5880533u:goto L59bad5;
case 5880536u:goto L59bad8;
default:goto out_flags;}
L59bac0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5880512u);r4=p;}
r6=r1;
{u32 t=5880560u,p=r4-4;ST(u32,4,p,5880520u,5880515u);r4=p;pc=t;goto out;}
L59bac8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5880520u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59bad8;
L59bacf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5880527u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5880533u,5880528u);r4=p;pc=t;goto out;}
L59bad5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59bad8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5880538u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5880539u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59bae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5880544u:goto L59bae0;
default:goto out_flags;}
L59bae0:steps+=1;
{pc=5890096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59baf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5880560u:goto L59baf0;
case 5880619u:goto L59bb2b;
case 5880632u:goto L59bb38;
case 5880639u:goto L59bb3f;
default:goto out_flags;}
L59baf0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5880560u);r4=p;}
{u32 x=7842403u,p=r4-4;ST(u32,4,p,x,5880562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5880567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5880573u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5880574u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5880575u);r4=p;}
r0=LD(u32,4,(8474856u),5880576u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5880583u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5880588u);
r6=r1;
ST(u32,4,(8u+r4),r6,5880596u);
ST(u32,4,(0u+r6),8123220u,5880600u);
ST(u32,4,(20u+r4),1u,5880606u);
{u32 t=5880272u,p=r4-4;ST(u32,4,p,5880619u,5880614u);r4=p;pc=t;goto out;}
L59bb2b:steps+=3;
r0=(4u+r6);
ST(u8,1,(20u+r4),0u,5880622u);
{u32 t=5890096u,p=r4-4;ST(u32,4,p,5880632u,5880627u);r4=p;pc=t;goto out;}
L59bb38:steps+=2;
r1=r6;
{u32 t=5886000u,p=r4-4;ST(u32,4,p,5880639u,5880634u);r4=p;pc=t;goto out;}
L59bb3f:steps+=6;
r1=LD(u32,4,(12u+r4),5880639u);
ST(u32,4,(0u+X->fs),r1,5880643u);
{u32 x=LD(u32,4,r4,5880650u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5880651u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5880655u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59bb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5880656u:goto L59bb50;
case 5880765u:goto L59bbbd;
case 5880786u:goto L59bbd2;
case 5880810u:goto L59bbea;
case 5880833u:goto L59bc01;
case 5880859u:goto L59bc1b;
case 5880885u:goto L59bc35;
case 5880902u:goto L59bc46;
case 5880915u:goto L59bc53;
case 5880918u:goto L59bc56;
case 5880950u:goto L59bc76;
case 5880960u:goto L59bc80;
case 5880963u:goto L59bc83;
case 5880984u:goto L59bc98;
case 5880997u:goto L59bca5;
case 5881000u:goto L59bca8;
case 5881038u:goto L59bcce;
case 5881051u:goto L59bcdb;
case 5881054u:goto L59bcde;
case 5881091u:goto L59bd03;
case 5881105u:goto L59bd11;
case 5881122u:goto L59bd22;
case 5881132u:goto L59bd2c;
case 5881135u:goto L59bd2f;
case 5881167u:goto L59bd4f;
case 5881174u:goto L59bd56;
case 5881190u:goto L59bd66;
case 5881200u:goto L59bd70;
case 5881215u:goto L59bd7f;
case 5881236u:goto L59bd94;
case 5881241u:goto L59bd99;
case 5881244u:goto L59bd9c;
case 5881259u:goto L59bdab;
case 5881275u:goto L59bdbb;
case 5881285u:goto L59bdc5;
case 5881288u:goto L59bdc8;
case 5881312u:goto L59bde0;
case 5881323u:goto L59bdeb;
case 5881348u:goto L59be04;
case 5881450u:goto L59be6a;
case 5881503u:goto L59be9f;
case 5881511u:goto L59bea7;
case 5881532u:goto L59bebc;
case 5881539u:goto L59bec3;
case 5881550u:goto L59bece;
case 5881563u:goto L59bedb;
case 5881578u:goto L59beea;
case 5881593u:goto L59bef9;
case 5881608u:goto L59bf08;
case 5881627u:goto L59bf1b;
case 5881645u:goto L59bf2d;
case 5881660u:goto L59bf3c;
case 5881675u:goto L59bf4b;
case 5881690u:goto L59bf5a;
case 5881708u:goto L59bf6c;
case 5881723u:goto L59bf7b;
case 5881738u:goto L59bf8a;
case 5881753u:goto L59bf99;
case 5881771u:goto L59bfab;
case 5881789u:goto L59bfbd;
case 5881795u:goto L59bfc3;
case 5881798u:goto L59bfc6;
case 5881830u:goto L59bfe6;
case 5881844u:goto L59bff4;
case 5881857u:goto L59c001;
case 5881860u:goto L59c004;
case 5881894u:goto L59c026;
case 5881907u:goto L59c033;
case 5881910u:goto L59c036;
case 5881945u:goto L59c059;
default:goto out_flags;}
L59bb50:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5880656u);r4=p;}
{u32 x=7842332u,p=r4-4;ST(u32,4,p,x,5880658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5880663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5880669u);r4=p;}
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5880676u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(248u+r4),r0,5880683u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5880690u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5880691u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5880692u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5880693u);r4=p;}
r0=LD(u32,4,(8474856u),5880694u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5880701u);r4=p;}
r0=(272u+r4);
ST(u32,4,(0u+X->fs),r0,5880709u);
r5=LD(u32,4,(288u+r4),5880715u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5880724u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5880726u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5880727u);r4=p;}
r1=(252u+r4);
ST(u32,4,(276u+r4),15u,5880735u);
ST(u32,4,(272u+r4),r3,5880746u);
ST(u8,1,(256u+r4),((r3>>0)&255u),5880753u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5880765u,5880760u);r4=p;pc=t;goto out;}
L59bbbd:steps+=4;
r0=r5;
r6=(184u+r4);
ST(u32,4,(280u+r4),r3,5880774u);
{u32 t=5695216u,p=r4-4;ST(u32,4,p,5880786u,5880781u);r4=p;pc=t;goto out;}
L59bbd2:steps+=4;
ST(u32,4,(20u+r4),r0,5880786u);
r6=(128u+r4);
ST(u8,1,(280u+r4),1u,5880797u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,5880810u,5880805u);r4=p;pc=t;goto out;}
L59bbea:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5880810u);r4=p;}
r7=8120016u;
r6=(104u+r4);
ST(u8,1,(284u+r4),2u,5880820u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5880833u,5880828u);r4=p;pc=t;goto out;}
L59bc01:steps+=6;
ST(u8,1,(284u+r4),3u,5880833u);
r1=LD(u32,4,(24u+r4),5880841u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5880845u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5880846u);r4=p;}
r6=(168u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5880859u,5880854u);r4=p;pc=t;goto out;}
L59bc1b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5880859u);r4=p;}
r7=8120008u;
r6=(228u+r4);
ST(u8,1,(296u+r4),4u,5880872u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5880885u,5880880u);r4=p;pc=t;goto out;}
L59bc35:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
{u32 x=LD(u32,4,(180u+r4),5880893u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59bc56;
L59bc46:steps+=3;
r2=LD(u32,4,(160u+r4),5880902u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5880909u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5880915u,5880910u);r4=p;pc=t;goto out;}
L59bc53:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59bc56:steps+=6;
r6=15u;
ST(u32,4,(180u+r4),r6,5880923u);
ST(u32,4,(176u+r4),r3,5880930u);
ST(u8,1,(160u+r4),((r3>>0)&255u),5880937u);
{u32 x=LD(u32,4,(124u+r4),5880944u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59bc83;
L59bc76:steps+=3;
r0=LD(u32,4,(104u+r4),5880950u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5880954u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5880960u,5880955u);r4=p;pc=t;goto out;}
L59bc80:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59bc83:steps+=5;
ST(u32,4,(124u+r4),r6,5880963u);
ST(u32,4,(120u+r4),r3,5880967u);
ST(u8,1,(104u+r4),((r3>>0)&255u),5880971u);
{u32 x=LD(u32,4,(152u+r4),5880975u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59bca8;
L59bc98:steps+=3;
r1=LD(u32,4,(132u+r4),5880984u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5880991u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5880997u,5880992u);r4=p;pc=t;goto out;}
L59bca5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59bca8:steps+=6;
ST(u32,4,(152u+r4),r6,5881000u);
ST(u32,4,(148u+r4),r3,5881007u);
ST(u8,1,(132u+r4),((r3>>0)&255u),5881014u);
ST(u8,1,(280u+r4),9u,5881021u);
{u32 x=LD(u32,4,(208u+r4),5881029u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59bcde;
L59bcce:steps+=3;
r2=LD(u32,4,(188u+r4),5881038u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881045u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5881051u,5881046u);r4=p;pc=t;goto out;}
L59bcdb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59bcde:steps+=6;
ST(u32,4,(208u+r4),r6,5881054u);
r0=(212u+r4);
r6=(72u+r4);
ST(u32,4,(204u+r4),r3,5881072u);
ST(u8,1,(188u+r4),((r3>>0)&255u),5881079u);
{u32 t=5695280u,p=r4-4;ST(u32,4,p,5881091u,5881086u);r4=p;pc=t;goto out;}
L59bd03:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881091u);r4=p;}
ST(u8,1,(284u+r4),10u,5881092u);
{u32 t=5694928u,p=r4-4;ST(u32,4,p,5881105u,5881100u);r4=p;pc=t;goto out;}
L59bd11:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(280u+r4),9u,5881108u);
{u32 x=LD(u32,4,(96u+r4),5881116u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59bd2f;
L59bd22:steps+=3;
r0=LD(u32,4,(76u+r4),5881122u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881126u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5881132u,5881127u);r4=p;pc=t;goto out;}
L59bd2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59bd2f:steps+=6;
{u32 x=LD(u32,4,(236u+r4),5881135u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(216u+r4),5881142u);
ST(u32,4,(96u+r4),15u,5881149u);
ST(u32,4,(92u+r4),r3,5881157u);
ST(u8,1,(76u+r4),((r3>>0)&255u),5881161u);
if(!cf)goto L59bd56;
L59bd4f:steps+=1;
r0=(216u+r4);
L59bd56:steps+=7;
r1=LD(u32,4,(8546932u),5881174u);
r2=LD(u32,4,(24u+r1),5881180u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5881183u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5881184u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881185u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5881186u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5881190u,5881188u);r4=p;pc=t;goto out;}
L59bd66:steps+=3;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59bfe6;
L59bd70:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5881200u);r4=p;}
r7=8120032u;
r6=(76u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5881215u,5881210u);r4=p;pc=t;goto out;}
L59bd7f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
ST(u8,1,(280u+r4),11u,5881223u);
{u32 x=LD(u32,4,(24u+r0),5881231u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59bd99;
L59bd94:steps+=2;
r0=LD(u32,4,(4u+r0),5881236u);
goto L59bd9c;
L59bd99:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L59bd9c:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5881244u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5881245u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881246u);r4=p;}
r0=LD(u32,4,(8546932u),5881247u);
r1=LD(u32,4,(24u+r0),5881252u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5881255u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5881259u,5881257u);r4=p;pc=t;goto out;}
L59bdab:steps+=4;
ST(u8,1,(280u+r4),9u,5881259u);
{u32 x=LD(u32,4,(96u+r4),5881267u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L59bdc8;
L59bdbb:steps+=3;
r2=LD(u32,4,(76u+r4),5881275u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881279u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5881285u,5881280u);r4=p;pc=t;goto out;}
L59bdc5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59bdc8:steps+=5;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,5881290u);
ST(u32,4,(92u+r4),r3,5881298u);
ST(u8,1,(76u+r4),((r3>>0)&255u),5881302u);
if(zf)goto L59bfe6;
L59bde0:steps+=4;
r0=LD(u32,4,(8546932u),5881312u);
r1=LD(u32,4,(56u+r0),5881317u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5881320u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5881323u,5881321u);r4=p;pc=t;goto out;}
L59bdeb:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5881323u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5881324u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5881325u);r4=p;}
r2=(48u+r4);
r6=r0;
r0=LD(u32,4,(8546932u),5881332u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881337u);r4=p;}
ST(u32,4,(52u+r4),r3,5881338u);
r1=LD(u32,4,(52u+r0),5881342u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5881345u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5881348u,5881346u);r4=p;pc=t;goto out;}
L59be04:steps+=34;
r2=r6;
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r2>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
r0=r6;
r5=LD(u32,4,(36u+r4),5881357u);
ST(u32,4,(64u+r4),1u,5881361u);
ST(u32,4,(56u+r4),r5,5881369u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5881373u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=((r2>>0)&65535u);
ST(u32,4,(52u+r4),r1,5881386u);
r1=((r1>>0)&65535u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=((r0>>0)&65535u);
ST(u32,4,(44u+r4),r0,5881404u);
r0=((r0>>0)&65535u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=((r0>>0)&65535u);
r2=((r0>>0)&65535u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(32u+r4),r0,5881432u);
r0=LD(u32,4,(8546932u),5881436u);
ST(u32,4,(72u+r4),r2,5881441u);
r1=LD(u32,4,(48u+r0),5881445u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5881450u,5881448u);r4=p;pc=t;goto out;}
L59be6a:steps+=19;
r2=LD(u16,2,(28u+r4),5881450u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=(36u+r0);
ST(u32,4,(24u+r4),r1,5881461u);
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881469u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881474u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881479u);r4=p;}
r2=LD(u32,4,(8546932u),5881480u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881490u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881491u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5881492u);r4=p;}
ST(u32,4,(56u+r4),r0,5881493u);
r0=LD(u32,4,(36u+r2),5881497u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5881500u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5881503u,5881501u);r4=p;pc=t;goto out;}
L59be9f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59bfe6;
L59bea7:steps+=4;
r0=LD(u32,4,(216u+r4),5881511u);
r5=16u;
{u32 x=LD(u32,4,(236u+r4),5881523u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L59bec3;
L59bebc:steps+=1;
r0=(216u+r4);
L59bec3:steps+=3;
{u32 x=8110000u,p=r4-4;ST(u32,4,p,x,5881539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881544u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,5881550u,5881545u);r4=p;pc=t;goto out;}
L59bece:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59bfc6;
L59bedb:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881563u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5881564u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5881566u);r4=p;}
{u32 x=8119952u,p=r4-4;ST(u32,4,p,x,5881568u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5881578u,5881573u);r4=p;pc=t;goto out;}
L59beea:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881578u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5881579u);r4=p;}
r1=(48u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5881585u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881587u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5881593u,5881588u);r4=p;pc=t;goto out;}
L59bef9:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881593u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5881594u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5881596u);r4=p;}
{u32 x=8119960u,p=r4-4;ST(u32,4,p,x,5881598u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5881608u,5881603u);r4=p;pc=t;goto out;}
L59bf08:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881608u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5881609u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5881611u);r4=p;}
{u32 x=8119968u,p=r4-4;ST(u32,4,p,x,5881613u);r4=p;}
ST(u32,4,(88u+r4),r5,5881618u);
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5881627u,5881622u);r4=p;pc=t;goto out;}
L59bf1b:steps+=7;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881630u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5881631u);r4=p;}
r2=(32u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5881637u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881639u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5881645u,5881640u);r4=p;pc=t;goto out;}
L59bf2d:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881645u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5881646u);r4=p;}
r0=(88u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5881652u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881654u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5881660u,5881655u);r4=p;pc=t;goto out;}
L59bf3c:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881660u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5881661u);r4=p;}
r1=(88u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5881667u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881669u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5881675u,5881670u);r4=p;pc=t;goto out;}
L59bf4b:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881675u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5881676u);r4=p;}
r2=(112u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5881682u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881684u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5881690u,5881685u);r4=p;pc=t;goto out;}
L59bf5a:steps+=7;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881693u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5881694u);r4=p;}
r0=(76u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5881700u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881702u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5881708u,5881703u);r4=p;pc=t;goto out;}
L59bf6c:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881708u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5881709u);r4=p;}
r1=(52u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5881715u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881717u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5881723u,5881718u);r4=p;pc=t;goto out;}
L59bf7b:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881723u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5881724u);r4=p;}
r2=(80u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5881730u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881732u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5881738u,5881733u);r4=p;pc=t;goto out;}
L59bf8a:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881738u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5881739u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5881741u);r4=p;}
{u32 x=8119992u,p=r4-4;ST(u32,4,p,x,5881743u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5881753u,5881748u);r4=p;pc=t;goto out;}
L59bf99:steps+=7;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881756u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5881757u);r4=p;}
r0=(40u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5881763u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881765u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5881771u,5881766u);r4=p;pc=t;goto out;}
L59bfab:steps+=7;
r1=LD(u32,4,(48u+r4),5881771u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881775u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881776u);r4=p;}
r2=LD(u32,4,(44u+r4),5881777u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5881781u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881783u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5881789u,5881784u);r4=p;pc=t;goto out;}
L59bfbd:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881789u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5881795u,5881790u);r4=p;pc=t;goto out;}
L59bfc3:steps+=1;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59bfc6:steps+=12;
r0=LD(u32,4,(52u+r4),5881798u);
r1=LD(u32,4,(60u+r4),5881802u);
r2=LD(u32,4,(44u+r4),5881806u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881810u);r4=p;}
r0=LD(u32,4,(24u+r4),5881811u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881815u);r4=p;}
r1=LD(u32,4,(8546932u),5881816u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5881822u);r4=p;}
r2=LD(u32,4,(40u+r1),5881823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881826u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5881827u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5881830u,5881828u);r4=p;pc=t;goto out;}
L59bfe6:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(236u+r4),5881835u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59c004;
L59bff4:steps+=3;
r0=LD(u32,4,(216u+r4),5881844u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881851u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5881857u,5881852u);r4=p;pc=t;goto out;}
L59c001:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59c004:steps+=5;
{u32 x=LD(u32,4,(264u+r4),5881860u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(236u+r4),15u,5881867u);
ST(u32,4,(232u+r4),r3,5881878u);
ST(u8,1,(216u+r4),((r3>>0)&255u),5881885u);
if(cf)goto L59c036;
L59c026:steps+=3;
r1=LD(u32,4,(244u+r4),5881894u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5881901u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5881907u,5881902u);r4=p;pc=t;goto out;}
L59c033:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59c036:steps+=11;
r0=r7;
r1=LD(u32,4,(272u+r4),5881912u);
ST(u32,4,(0u+X->fs),r1,5881919u);
{u32 x=LD(u32,4,r4,5881926u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5881927u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5881928u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5881929u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5881930u);r4+=4;r3=x;}
r1=LD(u32,4,(248u+r4),5881931u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5881945u,5881940u);r4=p;pc=t;goto out;}
L59c059:steps+=2;
{u32 x=r4,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5881951u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59c070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5881968u:goto L59c070;
case 5882032u:goto L59c0b0;
case 5882037u:goto L59c0b5;
case 5882040u:goto L59c0b8;
case 5882064u:goto L59c0d0;
case 5882073u:goto L59c0d9;
case 5882086u:goto L59c0e6;
case 5882103u:goto L59c0f7;
case 5882122u:goto L59c10a;
case 5882132u:goto L59c114;
case 5882135u:goto L59c117;
case 5882139u:goto L59c11b;
case 5882165u:goto L59c135;
case 5882174u:goto L59c13e;
case 5882229u:goto L59c175;
default:goto out_flags;}
L59c070:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5881968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5881974u);r4=p;}
{u32 x=7855448u,p=r4-4;ST(u32,4,p,x,5881976u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5881981u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5881987u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5881991u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5881992u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5881993u);r4=p;}
r0=LD(u32,4,(8474856u),5881994u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882001u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,5882009u);
ST(u32,4,(20u+r4),r1,5882015u);
r0=LD(u32,4,(12u+r5),5882019u);
r7=16u;
{u32 x=LD(u32,4,(24u+r0),5882027u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59c0b5;
L59c0b0:steps+=2;
r2=LD(u32,4,(4u+r0),5882032u);
goto L59c0b8;
L59c0b5:steps+=1;
r2=(4u+r0);
L59c0b8:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r2;
ST(u32,4,(60u+r4),15u,5882044u);
ST(u32,4,(56u+r4),r3,5882052u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5882056u);
r6=(1u+r0);

L59c0d0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5882064u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5882064u;goto out_flags;}goto L59c0d0;}
L59c0d9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882075u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5882076u);r4=p;}
r1=(44u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5882086u,5882081u);r4=p;pc=t;goto out;}
L59c0e6:steps+=4;
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882090u);r4=p;}
ST(u32,4,(140u+r4),r3,5882091u);
{u32 t=5880656u,p=r4-4;ST(u32,4,p,5882103u,5882098u);r4=p;pc=t;goto out;}
L59c0f7:steps+=4;
ST(u32,4,(136u+r4),4294967295u,5882103u);
{u32 x=LD(u32,4,(60u+r4),5882114u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L59c117;
L59c10a:steps+=3;
r1=LD(u32,4,(40u+r4),5882122u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882126u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5882132u,5882127u);r4=p;pc=t;goto out;}
L59c114:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59c117:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59c135;
L59c11b:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(128u+r4),5882141u);
ST(u32,4,(0u+X->fs),r1,5882148u);
{u32 x=LD(u32,4,r4,5882155u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5882156u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5882157u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5882158u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5882161u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5882162u);r4+=16;goto out;}
L59c135:steps+=2;
r0=(36u+r4);
{u32 t=5880336u,p=r4-4;ST(u32,4,p,5882174u,5882169u);r4=p;pc=t;goto out;}
L59c13e:steps+=16;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r5),5882174u)))<<0)&255u);
r0=LD(u32,4,(8u+r5),5882177u);
r3=LD(u32,4,(20u+r4),5882180u);
ST(u32,4,(36u+r4),r6,5882184u);
ST(u8,1,(69u+r4),((r2>>0)&255u),5882188u);
ST(u32,4,(76u+r4),r0,5882192u);
r1=10u;
r6=(36u+r4);
r7=(84u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5882209u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5882209u;}LOAD_REGS;LOAD_FLAGS;
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882215u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5882220u);r4=p;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5887728u,p=r4-4;ST(u32,4,p,5882229u,5882224u);r4=p;pc=t;goto out;}
L59c175:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(128u+r4),5882231u);
ST(u32,4,(0u+X->fs),r1,5882238u);
{u32 x=LD(u32,4,r4,5882245u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5882246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5882247u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5882248u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5882251u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5882252u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f59c190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5882256u:goto L59c190;
case 5882323u:goto L59c1d3;
case 5882328u:goto L59c1d8;
case 5882331u:goto L59c1db;
case 5882368u:goto L59c200;
case 5882377u:goto L59c209;
case 5882390u:goto L59c216;
case 5882407u:goto L59c227;
case 5882433u:goto L59c241;
case 5882443u:goto L59c24b;
case 5882446u:goto L59c24e;
case 5882478u:goto L59c26e;
case 5882483u:goto L59c273;
case 5882486u:goto L59c276;
case 5882504u:goto L59c288;
case 5882513u:goto L59c291;
case 5882526u:goto L59c29e;
case 5882547u:goto L59c2b3;
case 5882567u:goto L59c2c7;
case 5882577u:goto L59c2d1;
case 5882580u:goto L59c2d4;
case 5882605u:goto L59c2ed;
case 5882613u:goto L59c2f5;
case 5882633u:goto L59c309;
case 5882645u:goto L59c315;
case 5882658u:goto L59c322;
case 5882686u:goto L59c33e;
case 5882698u:goto L59c34a;
case 5882714u:goto L59c35a;
case 5882732u:goto L59c36c;
case 5882742u:goto L59c376;
case 5882777u:goto L59c399;
case 5882847u:goto L59c3df;
case 5882855u:goto L59c3e7;
case 5882901u:goto L59c415;
case 5882905u:goto L59c419;
case 5882925u:goto L59c42d;
case 5882964u:goto L59c454;
case 5883003u:goto L59c47b;
case 5883007u:goto L59c47f;
case 5883029u:goto L59c495;
case 5883064u:goto L59c4b8;
case 5883100u:goto L59c4dc;
case 5883102u:goto L59c4de;
case 5883106u:goto L59c4e2;
case 5883122u:goto L59c4f2;
case 5883134u:goto L59c4fe;
case 5883156u:goto L59c514;
case 5883165u:goto L59c51d;
case 5883221u:goto L59c555;
case 5883247u:goto L59c56f;
default:goto out_flags;}
L59c190:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5882256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5882262u);r4=p;}
{u32 x=7855392u,p=r4-4;ST(u32,4,p,x,5882264u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5882269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882275u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5882282u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5882283u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5882284u);r4=p;}
r0=LD(u32,4,(8474856u),5882285u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882292u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,5882300u);
ST(u32,4,(60u+r4),r1,5882306u);
r0=LD(u32,4,(12u+r5),5882310u);
r3=16u;
{u32 x=LD(u32,4,(24u+r0),5882318u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L59c1d8;
L59c1d3:steps+=2;
r1=LD(u32,4,(4u+r0),5882323u);
goto L59c1db;
L59c1d8:steps+=1;
r1=(4u+r0);
L59c1db:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r1;
ST(u32,4,(140u+r4),15u,5882335u);
ST(u32,4,(136u+r4),r7,5882346u);
ST(u8,1,(120u+r4),0u,5882353u);
r6=(1u+r0);
r4=(0u+r4);
L59c200:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5882368u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5882368u;goto out_flags;}goto L59c200;}
L59c209:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882379u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882380u);r4=p;}
r1=(124u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5882390u,5882385u);r4=p;pc=t;goto out;}
L59c216:steps+=4;
r0=(116u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882394u);r4=p;}
ST(u32,4,(196u+r4),r7,5882395u);
{u32 t=5880656u,p=r4-4;ST(u32,4,p,5882407u,5882402u);r4=p;pc=t;goto out;}
L59c227:steps+=5;
r6=r0;
ST(u32,4,(192u+r4),4294967295u,5882409u);
{u32 x=LD(u32,4,(140u+r4),5882420u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,5882427u);
if(cf)goto L59c24e;
L59c241:steps+=3;
r1=LD(u32,4,(120u+r4),5882433u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882437u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5882443u,5882438u);r4=p;pc=t;goto out;}
L59c24b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59c24e:steps+=7;
r0=LD(u32,4,(16u+r5),5882446u);
{u32 x=LD(u32,4,(24u+r0),5882449u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=15u;
ST(u32,4,(140u+r4),r2,5882457u);
ST(u32,4,(136u+r4),r7,5882464u);
ST(u8,1,(120u+r4),0u,5882471u);
if(cf)goto L59c273;
L59c26e:steps+=2;
r1=LD(u32,4,(4u+r0),5882478u);
goto L59c276;
L59c273:steps+=1;
r1=(4u+r0);
L59c276:steps+=5;
r0=r1;
ST(u32,4,(100u+r4),r2,5882488u);
ST(u32,4,(96u+r4),r7,5882492u);
ST(u8,1,(80u+r4),0u,5882496u);
r3=(1u+r0);
L59c288:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5882504u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5882504u;goto out_flags;}goto L59c288;}
L59c291:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882515u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882516u);r4=p;}
r1=(84u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5882526u,5882521u);r4=p;pc=t;goto out;}
L59c29e:steps+=4;
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5882530u);r4=p;}
ST(u32,4,(196u+r4),1u,5882531u);
{u32 t=5880656u,p=r4-4;ST(u32,4,p,5882547u,5882542u);r4=p;pc=t;goto out;}
L59c2b3:steps+=4;
ST(u32,4,(192u+r4),4294967295u,5882547u);
{u32 x=LD(u32,4,(100u+r4),5882558u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(cf)goto L59c2d4;
L59c2c7:steps+=3;
r0=LD(u32,4,(80u+r4),5882567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882571u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5882577u,5882572u);r4=p;pc=t;goto out;}
L59c2d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L59c2d4:steps+=5;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),15u,5882582u);
ST(u32,4,(96u+r4),r7,5882590u);
ST(u8,1,(80u+r4),0u,5882594u);
if(zf)goto L59c56f;
L59c2ed:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59c56f;
L59c2f5:steps+=9;
r2=LD(u32,4,(8546932u),5882613u);
r0=LD(u32,4,(52u+r2),5882619u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5882622u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5882623u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5882624u);r4=p;}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882629u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5882630u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5882633u,5882631u);r4=p;pc=t;goto out;}
L59c309:steps+=4;
r1=LD(u32,4,(8546932u),5882633u);
r2=LD(u32,4,(56u+r1),5882639u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5882642u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5882645u,5882643u);r4=p;pc=t;goto out;}
L59c315:steps+=5;
r7=r0;
r0=LD(u32,4,(8546932u),5882647u);
r1=LD(u32,4,(48u+r0),5882652u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5882655u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5882658u,5882656u);r4=p;pc=t;goto out;}
L59c322:steps+=11;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5882658u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5882660u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5882662u);r4=p;}
r6=r0;
r0=LD(u32,4,(8546932u),5882666u);
r1=LD(u32,4,(52u+r0),5882671u);
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5882678u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5882679u);r4=p;}
ST(u32,4,(64u+r4),r6,5882680u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5882686u,5882684u);r4=p;pc=t;goto out;}
L59c33e:steps+=4;
r2=LD(u32,4,(8546932u),5882686u);
r0=LD(u32,4,(56u+r2),5882692u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5882695u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5882698u,5882696u);r4=p;pc=t;goto out;}
L59c34a:steps+=5;
r1=LD(u32,4,(8546932u),5882698u);
r2=LD(u32,4,(48u+r1),5882704u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5882707u);r4=p;}
ST(u32,4,(28u+r4),r0,5882708u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5882714u,5882712u);r4=p;pc=t;goto out;}
L59c35a:steps+=4;
r1=LD(u32,4,(68u+r4),5882714u);
{u32 x=r1,y=(LD(u32,4,(72u+r4),5882718u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5882722u);
if(!zf)goto L59c56f;
L59c36c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(24u+r4),5882732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L59c56f;
L59c376:steps+=13;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5882742u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,5882744u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5882751u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882756u);r4=p;}
r1=LD(u32,4,(8546932u),5882757u);
r2=LD(u32,4,(28u+r1),5882763u);
r0=r7;
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882771u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5882772u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5882773u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5882777u,5882775u);r4=p;pc=t;goto out;}
L59c399:steps+=28;
r1=r7;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r1>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r2=r7;
ST(u32,4,(24u+r4),r0,5882786u);
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=((r2>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=r1;
r1=(64u+r4);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882817u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5882822u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882827u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5882832u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5882833u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5882834u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882836u);r4=p;}
r0=LD(u32,4,(8546932u),5882837u);
r1=LD(u32,4,(36u+r0),5882842u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5882847u,5882845u);r4=p;pc=t;goto out;}
L59c3df:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59c4de;
L59c3e7:steps+=17;
r6=r7;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(44u+r4),5882857u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5882866u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882871u);r4=p;}
r0=LD(u32,4,(40u+r4),5882872u);
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882880u);r4=p;}
r1=LD(u32,4,(8546932u),5882881u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5882891u);r4=p;}
r2=LD(u32,4,(36u+r1),5882892u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5882895u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5882896u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882898u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5882901u,5882899u);r4=p;pc=t;goto out;}
L59c415:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59c454;
L59c419:steps+=7;
r0=LD(u32,4,(20u+r4),5882905u);
r1=LD(u32,4,(16u+r4),5882909u);
r2=LD(u32,4,(36u+r4),5882913u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882917u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882918u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5882919u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5882925u,5882920u);r4=p;pc=t;goto out;}
L59c42d:steps+=14;
r0=LD(u32,4,(52u+r4),5882925u);
r1=LD(u32,4,(32u+r4),5882929u);
r2=LD(u32,4,(40u+r4),5882933u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882940u);r4=p;}
r0=LD(u32,4,(20u+r4),5882941u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882945u);r4=p;}
r1=LD(u32,4,(40u+r4),5882946u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5882950u);r4=p;}
r2=LD(u32,4,(8546932u),5882951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882957u);r4=p;}
r0=LD(u32,4,(40u+r2),5882958u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882961u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5882964u,5882962u);r4=p;pc=t;goto out;}
L59c454:steps+=15;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(48u+r4),5882964u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882973u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5882978u);r4=p;}
r2=LD(u32,4,(8546932u),5882979u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5882989u);r4=p;}
r0=LD(u32,4,(36u+r2),5882990u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5882997u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5882998u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5882999u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5883000u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5883003u,5883001u);r4=p;pc=t;goto out;}
L59c47b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L59c4b8;
L59c47f:steps+=8;
r1=LD(u32,4,(20u+r4),5883007u);
r2=LD(u32,4,(16u+r4),5883011u);
r0=LD(u32,4,(36u+r4),5883015u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5883019u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5883020u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5883023u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5883029u,5883024u);r4=p;pc=t;goto out;}
L59c495:steps+=13;
r1=LD(u32,4,(52u+r4),5883029u);
r2=LD(u32,4,(32u+r4),5883033u);
r0=LD(u32,4,(40u+r4),5883037u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5883044u);r4=p;}
r1=LD(u32,4,(20u+r4),5883045u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5883049u);r4=p;}
r2=LD(u32,4,(8546932u),5883050u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883056u);r4=p;}
r0=LD(u32,4,(40u+r2),5883057u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5883060u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5883061u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5883064u,5883062u);r4=p;pc=t;goto out;}
L59c4b8:steps+=13;
r1=LD(u32,4,(64u+r4),5883064u);
r2=LD(u32,4,(52u+r4),5883068u);
r0=LD(u32,4,(56u+r4),5883072u);
r6=LD(u32,4,(24u+r4),5883076u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5883080u);r4=p;}
r1=LD(u32,4,(40u+r4),5883081u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5883085u);r4=p;}
r2=LD(u32,4,(8546932u),5883086u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883092u);r4=p;}
r0=LD(u32,4,(40u+r2),5883093u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5883096u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5883097u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5883100u,5883098u);r4=p;pc=t;goto out;}
L59c4dc:steps+=1;
goto L59c4e2;
L59c4de:steps+=1;
r6=LD(u32,4,(24u+r4),5883102u);
L59c4e2:steps+=5;
r1=LD(u32,4,(32u+r4),5883106u);
r2=LD(u32,4,(8546932u),5883110u);
r0=LD(u32,4,(32u+r2),5883116u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5883119u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5883122u,5883120u);r4=p;pc=t;goto out;}
L59c4f2:steps+=4;
r1=LD(u32,4,(8546932u),5883122u);
r2=LD(u32,4,(32u+r1),5883128u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5883131u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5883134u,5883132u);r4=p;pc=t;goto out;}
L59c4fe:steps+=8;
r0=LD(u32,4,(48u+r4),5883134u);
r1=LD(u32,4,(44u+r4),5883138u);
r2=LD(u32,4,(8546932u),5883142u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883148u);r4=p;}
r0=LD(u32,4,(44u+r2),5883149u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5883152u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5883153u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5883156u,5883154u);r4=p;pc=t;goto out;}
L59c514:steps+=2;
r0=(76u+r4);
{u32 t=5880336u,p=r4-4;ST(u32,4,p,5883165u,5883160u);r4=p;pc=t;goto out;}
L59c51d:steps+=16;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(20u+r5),5883165u)))<<0)&255u);
r2=LD(u32,4,(8u+r5),5883168u);
r3=LD(u32,4,(60u+r4),5883171u);
ST(u8,1,(109u+r4),((r1>>0)&255u),5883175u);
ST(u32,4,(76u+r4),r6,5883179u);
r6=r0;
ST(u32,4,(116u+r4),r2,5883185u);
r1=10u;
r7=(124u+r4);
r0=(116u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5883202u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5883202u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5883204u);r4=p;}
r1=(172u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5883212u);r4=p;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5887728u,p=r4-4;ST(u32,4,p,5883221u,5883216u);r4=p;pc=t;goto out;}
L59c555:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(184u+r4),5883223u);
ST(u32,4,(0u+X->fs),r1,5883230u);
{u32 x=LD(u32,4,r4,5883237u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5883238u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5883239u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5883240u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5883243u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5883244u);r4+=20;goto out;}
L59c56f:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(184u+r4),5883249u);
ST(u32,4,(0u+X->fs),r1,5883256u);
{u32 x=LD(u32,4,r4,5883263u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5883264u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5883265u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5883266u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5883269u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5883270u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
