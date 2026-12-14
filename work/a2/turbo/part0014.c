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
u32 a2_f43c480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4441216u:goto L43c480;
case 4441281u:goto L43c4c1;
case 4441288u:goto L43c4c8;
case 4441299u:goto L43c4d3;
case 4441337u:goto L43c4f9;
case 4441362u:goto L43c512;
case 4441383u:goto L43c527;
case 4441393u:goto L43c531;
case 4441396u:goto L43c534;
case 4441409u:goto L43c541;
case 4441413u:goto L43c545;
case 4441424u:goto L43c550;
case 4441443u:goto L43c563;
case 4441456u:goto L43c570;
case 4441469u:goto L43c57d;
case 4441473u:goto L43c581;
case 4441486u:goto L43c58e;
case 4441494u:goto L43c596;
case 4441499u:goto L43c59b;
case 4441507u:goto L43c5a3;
case 4441520u:goto L43c5b0;
case 4441534u:goto L43c5be;
case 4441569u:goto L43c5e1;
case 4441579u:goto L43c5eb;
case 4441610u:goto L43c60a;
case 4441615u:goto L43c60f;
case 4441664u:goto L43c640;
case 4441693u:goto L43c65d;
case 4441706u:goto L43c66a;
case 4441710u:goto L43c66e;
case 4441712u:goto L43c670;
case 4441727u:goto L43c67f;
case 4441740u:goto L43c68c;
case 4441753u:goto L43c699;
case 4441757u:goto L43c69d;
case 4441768u:goto L43c6a8;
case 4441772u:goto L43c6ac;
case 4441792u:goto L43c6c0;
case 4441803u:goto L43c6cb;
case 4441817u:goto L43c6d9;
case 4441827u:goto L43c6e3;
case 4441835u:goto L43c6eb;
case 4441843u:goto L43c6f3;
case 4441863u:goto L43c707;
case 4441872u:goto L43c710;
case 4441877u:goto L43c715;
case 4441884u:goto L43c71c;
case 4441908u:goto L43c734;
case 4441919u:goto L43c73f;
case 4441923u:goto L43c743;
case 4441925u:goto L43c745;
case 4441974u:goto L43c776;
case 4442019u:goto L43c7a3;
case 4442047u:goto L43c7bf;
case 4442069u:goto L43c7d5;
case 4442079u:goto L43c7df;
case 4442082u:goto L43c7e2;
case 4442114u:goto L43c802;
case 4442124u:goto L43c80c;
case 4442127u:goto L43c80f;
case 4442137u:goto L43c819;
case 4442155u:goto L43c82b;
case 4442181u:goto L43c845;
case 4442206u:goto L43c85e;
case 4442217u:goto L43c869;
case 4442227u:goto L43c873;
case 4442230u:goto L43c876;
case 4442252u:goto L43c88c;
case 4442262u:goto L43c896;
case 4442265u:goto L43c899;
case 4442271u:goto L43c89f;
case 4442292u:goto L43c8b4;
case 4442300u:goto L43c8bc;
case 4442316u:goto L43c8cc;
case 4442320u:goto L43c8d0;
case 4442350u:goto L43c8ee;
default:goto out_flags;}
L43c480:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4441216u);r4=p;}
{u32 x=7164302u,p=r4-4;ST(u32,4,p,x,4441218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4441223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4441229u);r4=p;}
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4441233u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,4441240u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4441244u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4441245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4441246u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4441247u);r4=p;}
r0=LD(u32,4,(7721152u),4441248u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4441255u);r4=p;}
r0=(144u+r4);
ST(u32,4,(0u+X->fs),r0,4441263u);
r5=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(2168u+r5),4441273u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43c4d3;
L43c4c1:steps+=2;
r3=r5;
{u32 t=4476000u,p=r4-4;ST(u32,4,p,4441288u,4441283u);r4=p;pc=t;goto out;}
L43c4c8:steps+=2;
ST(u8,1,(2472u+r5),((r0>>0)&255u),4441288u);
goto L43c8d0;
L43c4d3:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4441299u);r4=p;}
{u32 x=7318392u,p=r4-4;ST(u32,4,p,x,4441301u);r4=p;}
r1=(120u+r4);
ST(u32,4,(144u+r4),15u,4441310u);
ST(u32,4,(140u+r4),r3,4441321u);
ST(u8,1,(124u+r4),((r3>>0)&255u),4441328u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4441337u,4441332u);r4=p;pc=t;goto out;}
L43c4f9:steps+=7;
ST(u32,4,(152u+r4),r3,4441337u);
r1=LD(u32,4,(1588u+r5),4441344u);
r0=LD(u32,4,(0u+r1),4441350u);
r0=LD(u32,4,(56u+r0),4441352u);
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4441359u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4441362u,4441360u);r4=p;pc=t;goto out;}
L43c512:steps+=3;
ST(u32,4,(152u+r4),4294967295u,4441362u);
{u32 x=LD(u32,4,(136u+r4),4441373u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43c534;
L43c527:steps+=3;
r1=LD(u32,4,(116u+r4),4441383u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4441387u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4441393u,4441388u);r4=p;pc=t;goto out;}
L43c531:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c534:steps+=4;
r1=LD(u32,4,(1588u+r5),4441396u);
r2=LD(u32,4,(0u+r1),4441402u);
r0=LD(u32,4,(48u+r2),4441404u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4441409u,4441407u);r4=p;pc=t;goto out;}
L43c541:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43c581;
L43c545:steps+=1;
goto L43c550;
L43c550:steps+=3;
{u32 x=LD(u32,4,(1292u+r5),4441424u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1292u+r5),z,4441424u);}
{u32 x=LD(u8,1,(833u+r5),4441431u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43c8d0;
L43c563:steps+=4;
r1=LD(u32,4,(2032u+r5),4441443u);
r2=LD(u32,4,(0u+r1),4441449u);
r0=LD(u32,4,(68u+r2),4441451u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4441456u,4441454u);r4=p;pc=t;goto out;}
L43c570:steps+=4;
r1=LD(u32,4,(1588u+r5),4441456u);
r2=LD(u32,4,(0u+r1),4441462u);
r0=LD(u32,4,(48u+r2),4441464u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4441469u,4441467u);r4=p;pc=t;goto out;}
L43c57d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4441424u;goto out_flags;}goto L43c550;}
L43c581:steps+=3;
r1=LD(u32,4,(1588u+r5),4441473u);
r0=r1;
{u32 t=5466656u,p=r4-4;ST(u32,4,p,4441486u,4441481u);r4=p;pc=t;goto out;}
L43c58e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43c8b4;
L43c596:steps+=1;
{u32 t=4785408u,p=r4-4;ST(u32,4,p,4441499u,4441494u);r4=p;pc=t;goto out;}
L43c59b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43c8b4;
L43c5a3:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L43c5b0;
L43c5b0:steps+=3;
r0=LD(u32,4,(2400u+r5),4441520u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43c715;
L43c5be:steps+=11;
r1=LD(u32,4,(2404u+r5),4441534u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4441547u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4441547u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43c715;
L43c5e1:steps+=3;
r0=LD(u32,4,(2400u+r5),4441569u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43c60a;
L43c5eb:steps+=11;
r1=LD(u32,4,(2404u+r5),4441579u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4441592u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4441592u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43c60f;
L43c60a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4441615u,4441610u);r4=p;pc=t;goto out;}
L43c60f:steps+=11;
r0=LD(u32,4,(2400u+r5),4441615u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4441621u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4441628u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4441629u);r4=p;}
r1=(124u+r4);
ST(u32,4,(148u+r4),15u,4441634u);
ST(u32,4,(144u+r4),r3,4441645u);
ST(u8,1,(128u+r4),((r3>>0)&255u),4441652u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4441664u,4441659u);r4=p;pc=t;goto out;}
L43c640:steps+=7;
ST(u32,4,(152u+r4),1u,4441664u);
r1=LD(u32,4,(1588u+r5),4441675u);
r2=LD(u32,4,(0u+r1),4441681u);
r2=LD(u32,4,(56u+r2),4441683u);
r0=(112u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4441690u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4441693u,4441691u);r4=p;pc=t;goto out;}
L43c65d:steps+=4;
r1=LD(u32,4,(1588u+r5),4441693u);
r0=LD(u32,4,(0u+r1),4441699u);
r2=LD(u32,4,(48u+r0),4441701u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4441706u,4441704u);r4=p;pc=t;goto out;}
L43c66a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43c69d;
L43c66e:steps+=1;
r7=r7;
L43c670:steps+=3;
{u32 x=LD(u32,4,(1292u+r5),4441712u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1292u+r5),z,4441712u);}
{u32 x=LD(u8,1,(833u+r5),4441719u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43c6cb;
L43c67f:steps+=4;
r1=LD(u32,4,(2032u+r5),4441727u);
r0=LD(u32,4,(0u+r1),4441733u);
r2=LD(u32,4,(68u+r0),4441735u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4441740u,4441738u);r4=p;pc=t;goto out;}
L43c68c:steps+=4;
r1=LD(u32,4,(1588u+r5),4441740u);
r0=LD(u32,4,(0u+r1),4441746u);
r2=LD(u32,4,(48u+r0),4441748u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4441753u,4441751u);r4=p;pc=t;goto out;}
L43c699:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4441712u;goto out_flags;}goto L43c670;}
L43c69d:steps+=2;
r0=LD(u32,4,(1588u+r5),4441757u);
{u32 t=5466656u,p=r4-4;ST(u32,4,p,4441768u,4441763u);r4=p;pc=t;goto out;}
L43c6a8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43c6eb;
L43c6ac:steps+=3;
r1=(112u+r4);
ST(u32,4,(152u+r4),4294967295u,4441776u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4441792u,4441787u);r4=p;pc=t;goto out;}
L43c6c0:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4441520u;goto out_flags;}goto L43c5b0;}
L43c6cb:steps+=2;
{u32 x=LD(u32,4,(136u+r4),4441803u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43c8d0;
L43c6d9:steps+=3;
r0=LD(u32,4,(116u+r4),4441817u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4441821u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4441827u,4441822u);r4=p;pc=t;goto out;}
L43c6e3:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L43c8d0;
L43c6eb:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4441835u);r4=p;}
r1=r5;
{u32 t=5602656u,p=r4-4;ST(u32,4,p,4441843u,4441838u);r4=p;pc=t;goto out;}
L43c6f3:steps+=5;
r2=LD(u32,4,(0u+r5),4441843u);
r0=LD(u32,4,(168u+r2),4441846u);
r1=r5;
ST(u8,1,(1277u+r5),1u,4441854u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4441863u,4441861u);r4=p;pc=t;goto out;}
L43c707:steps+=2;
r1=(112u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4441872u,4441867u);r4=p;pc=t;goto out;}
L43c710:steps+=1;
goto L43c8d0;
L43c715:steps+=2;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,4441877u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4441884u,4441879u);r4=p;pc=t;goto out;}
L43c71c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4441889u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),2u,4441895u);
if(zf)goto L43c743;
L43c734:steps+=4;
r1=(23u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4441912u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4441913u);r4=p;}
{u32 t=4842544u,p=r4-4;ST(u32,4,p,4441919u,4441914u);r4=p;pc=t;goto out;}
L43c73f:steps+=2;
r0=r6;
goto L43c745;
L43c743:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43c745:steps+=11;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4441925u);r4=p;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(156u+r4),r7,4441930u);
r6=15u;
{u32 x=7318804u,p=r4-4;ST(u32,4,p,x,4441942u);r4=p;}
r1=(36u+r4);
ST(u32,4,(2428u+r5),r0,4441951u);
ST(u32,4,(60u+r4),r6,4441957u);
ST(u32,4,(56u+r4),r3,4441961u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4441965u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4441974u,4441969u);r4=p;pc=t;goto out;}
L43c776:steps+=8;
ST(u32,4,(152u+r4),3u,4441974u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4441985u);r4=p;}
{u32 x=7318832u,p=r4-4;ST(u32,4,p,x,4441987u);r4=p;}
r1=(120u+r4);
ST(u32,4,(144u+r4),r6,4441996u);
ST(u32,4,(140u+r4),r3,4442003u);
ST(u8,1,(124u+r4),((r3>>0)&255u),4442010u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4442019u,4442014u);r4=p;pc=t;goto out;}
L43c7a3:steps+=6;
ST(u8,1,(152u+r4),4u,4442019u);
r0=LD(u32,4,(2428u+r5),4442027u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4442033u);r4=p;}
r2=(32u+r4);
r1=(116u+r4);
{u32 t=4839360u,p=r4-4;ST(u32,4,p,4442047u,4442042u);r4=p;pc=t;goto out;}
L43c7bf:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),zf,4442054u);
{u32 x=LD(u32,4,(136u+r4),4442059u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43c7e2;
L43c7d5:steps+=3;
r2=LD(u32,4,(116u+r4),4442069u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4442073u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4442079u,4442074u);r4=p;pc=t;goto out;}
L43c7df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c7e2:steps+=6;
ST(u32,4,(152u+r4),r7,4442082u);
{u32 x=LD(u32,4,(52u+r4),4442089u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r6,4442094u);
ST(u32,4,(132u+r4),r3,4442101u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4442108u);
if(cf)goto L43c80f;
L43c802:steps+=3;
r0=LD(u32,4,(32u+r4),4442114u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4442118u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4442124u,4442119u);r4=p;pc=t;goto out;}
L43c80c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c80f:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4442127u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43c89f;
L43c819:steps+=5;
r1=(68u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4442140u);r4=p;}
r7=7318940u;
r6=(88u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,4442155u,4442150u);r4=p;pc=t;goto out;}
L43c82b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4442155u);r4=p;}
r7=7318856u;
r6=(64u+r4);
ST(u32,4,(160u+r4),5u,4442165u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4442181u,4442176u);r4=p;pc=t;goto out;}
L43c845:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(152u+r4),6u,4442184u);
r2=LD(u32,4,(0u+r5),4442192u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4442195u);r4=p;}
r0=LD(u32,4,(128u+r2),4442196u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4442206u,4442204u);r4=p;pc=t;goto out;}
L43c85e:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(80u+r4),4442211u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43c876;
L43c869:steps+=3;
r1=LD(u32,4,(60u+r4),4442217u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4442221u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4442227u,4442222u);r4=p;pc=t;goto out;}
L43c873:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c876:steps+=5;
{u32 x=LD(u32,4,(108u+r4),4442230u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),15u,4442234u);
ST(u32,4,(76u+r4),r3,4442242u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4442246u);
if(cf)goto L43c899;
L43c88c:steps+=3;
r2=LD(u32,4,(88u+r4),4442252u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4442256u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4442262u,4442257u);r4=p;pc=t;goto out;}
L43c896:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c899:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4442265u);r4=p;}
{u32 t=6900821u,p=r4-4;ST(u32,4,p,4442271u,4442266u);r4=p;pc=t;goto out;}
L43c89f:steps+=5;
{u32 x=LD(u32,4,(1292u+r5),4442271u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1292u+r5),z,4442271u);}
r5=LD(u32,4,(2032u+r5),4442278u);
r0=LD(u32,4,(0u+r5),4442284u);
r2=LD(u32,4,(68u+r0),4442287u);
goto L43c8cc;
L43c8b4:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4442292u);r4=p;}
r1=r5;
{u32 t=5602656u,p=r4-4;ST(u32,4,p,4442300u,4442295u);r4=p;pc=t;goto out;}
L43c8bc:steps+=3;
r0=LD(u32,4,(0u+r5),4442300u);
r2=LD(u32,4,(168u+r0),4442303u);
ST(u8,1,(1277u+r5),1u,4442309u);
L43c8cc:steps+=2;
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4442320u,4442318u);r4=p;pc=t;goto out;}
L43c8d0:steps+=10;
r1=LD(u32,4,(144u+r4),4442320u);
ST(u32,4,(0u+X->fs),r1,4442327u);
{u32 x=LD(u32,4,r4,4442334u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4442335u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4442336u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4442337u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4442338u);r4+=4;r3=x;}
r1=LD(u32,4,(120u+r4),4442339u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4442350u,4442345u);r4=p;pc=t;goto out;}
L43c8ee:steps+=2;
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4442356u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43c900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4442368u:goto L43c900;
case 4442392u:goto L43c918;
case 4442517u:goto L43c995;
case 4442546u:goto L43c9b2;
case 4442571u:goto L43c9cb;
case 4442584u:goto L43c9d8;
case 4442587u:goto L43c9db;
case 4442627u:goto L43ca03;
case 4442647u:goto L43ca17;
case 4442678u:goto L43ca36;
case 4442691u:goto L43ca43;
case 4442703u:goto L43ca4f;
case 4442716u:goto L43ca5c;
case 4442719u:goto L43ca5f;
case 4442757u:goto L43ca85;
case 4442770u:goto L43ca92;
case 4442773u:goto L43ca95;
case 4442804u:goto L43cab4;
case 4442808u:goto L43cab8;
case 4442835u:goto L43cad3;
case 4442844u:goto L43cadc;
case 4442854u:goto L43cae6;
case 4442867u:goto L43caf3;
case 4442870u:goto L43caf6;
case 4442877u:goto L43cafd;
case 4442885u:goto L43cb05;
case 4442901u:goto L43cb15;
case 4442934u:goto L43cb36;
case 4442956u:goto L43cb4c;
case 4442968u:goto L43cb58;
case 4442997u:goto L43cb75;
case 4443002u:goto L43cb7a;
case 4443006u:goto L43cb7e;
case 4443028u:goto L43cb94;
case 4443053u:goto L43cbad;
case 4443060u:goto L43cbb4;
case 4443090u:goto L43cbd2;
case 4443094u:goto L43cbd6;
case 4443099u:goto L43cbdb;
case 4443106u:goto L43cbe2;
case 4443127u:goto L43cbf7;
case 4443169u:goto L43cc21;
case 4443174u:goto L43cc26;
case 4443176u:goto L43cc28;
case 4443178u:goto L43cc2a;
case 4443198u:goto L43cc3e;
case 4443208u:goto L43cc48;
case 4443259u:goto L43cc7b;
case 4443282u:goto L43cc92;
case 4443308u:goto L43ccac;
case 4443322u:goto L43ccba;
case 4443349u:goto L43ccd5;
case 4443362u:goto L43cce2;
case 4443385u:goto L43ccf9;
case 4443399u:goto L43cd07;
case 4443404u:goto L43cd0c;
case 4443407u:goto L43cd0f;
case 4443413u:goto L43cd15;
case 4443418u:goto L43cd1a;
case 4443421u:goto L43cd1d;
case 4443437u:goto L43cd2d;
case 4443459u:goto L43cd43;
case 4443470u:goto L43cd4e;
case 4443480u:goto L43cd58;
case 4443483u:goto L43cd5b;
case 4443506u:goto L43cd72;
case 4443516u:goto L43cd7c;
case 4443519u:goto L43cd7f;
case 4443548u:goto L43cd9c;
case 4443558u:goto L43cda6;
case 4443561u:goto L43cda9;
case 4443575u:goto L43cdb7;
case 4443595u:goto L43cdcb;
case 4443602u:goto L43cdd2;
case 4443620u:goto L43cde4;
case 4443637u:goto L43cdf5;
case 4443661u:goto L43ce0d;
case 4443668u:goto L43ce14;
case 4443689u:goto L43ce29;
case 4443713u:goto L43ce41;
case 4443723u:goto L43ce4b;
case 4443726u:goto L43ce4e;
case 4443732u:goto L43ce54;
case 4443750u:goto L43ce66;
case 4443782u:goto L43ce86;
case 4443804u:goto L43ce9c;
case 4443818u:goto L43ceaa;
case 4443828u:goto L43ceb4;
case 4443831u:goto L43ceb7;
case 4443847u:goto L43cec7;
case 4443854u:goto L43cece;
case 4443869u:goto L43cedd;
case 4443888u:goto L43cef0;
case 4443907u:goto L43cf03;
case 4443919u:goto L43cf0f;
case 4443925u:goto L43cf15;
case 4443935u:goto L43cf1f;
case 4443938u:goto L43cf22;
case 4443961u:goto L43cf39;
case 4443971u:goto L43cf43;
case 4443974u:goto L43cf46;
case 4444003u:goto L43cf63;
case 4444013u:goto L43cf6d;
case 4444016u:goto L43cf70;
case 4444032u:goto L43cf80;
case 4444039u:goto L43cf87;
case 4444054u:goto L43cf96;
case 4444073u:goto L43cfa9;
case 4444092u:goto L43cfbc;
case 4444106u:goto L43cfca;
case 4444119u:goto L43cfd7;
case 4444129u:goto L43cfe1;
case 4444132u:goto L43cfe4;
case 4444155u:goto L43cffb;
case 4444165u:goto L43d005;
case 4444168u:goto L43d008;
case 4444197u:goto L43d025;
case 4444207u:goto L43d02f;
case 4444210u:goto L43d032;
case 4444216u:goto L43d038;
case 4444222u:goto L43d03e;
case 4444250u:goto L43d05a;
case 4444278u:goto L43d076;
case 4444295u:goto L43d087;
case 4444318u:goto L43d09e;
case 4444328u:goto L43d0a8;
case 4444334u:goto L43d0ae;
case 4444344u:goto L43d0b8;
case 4444347u:goto L43d0bb;
case 4444373u:goto L43d0d5;
case 4444383u:goto L43d0df;
case 4444386u:goto L43d0e2;
case 4444410u:goto L43d0fa;
case 4444420u:goto L43d104;
case 4444423u:goto L43d107;
case 4444435u:goto L43d113;
case 4444452u:goto L43d124;
case 4444465u:goto L43d131;
case 4444468u:goto L43d134;
case 4444476u:goto L43d13c;
case 4444482u:goto L43d142;
case 4444488u:goto L43d148;
case 4444491u:goto L43d14b;
case 4444509u:goto L43d15d;
case 4444522u:goto L43d16a;
case 4444525u:goto L43d16d;
case 4444550u:goto L43d186;
case 4444556u:goto L43d18c;
case 4444588u:goto L43d1ac;
case 4444610u:goto L43d1c2;
case 4444617u:goto L43d1c9;
case 4444627u:goto L43d1d3;
case 4444630u:goto L43d1d6;
case 4444634u:goto L43d1da;
case 4444640u:goto L43d1e0;
case 4444651u:goto L43d1eb;
case 4444655u:goto L43d1ef;
case 4444659u:goto L43d1f3;
case 4444680u:goto L43d208;
case 4444693u:goto L43d215;
case 4444696u:goto L43d218;
case 4444718u:goto L43d22e;
case 4444731u:goto L43d23b;
case 4444734u:goto L43d23e;
case 4444738u:goto L43d242;
case 4444771u:goto L43d263;
default:goto out_flags;}
L43c900:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4442368u);r4=p;}
{u32 x=7171642u,p=r4-4;ST(u32,4,p,x,4442370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4442375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4442381u);r4=p;}
r0=8572u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4442392u,4442387u);r4=p;pc=t;goto out;}
L43c918:steps+=28;
r0=LD(u32,4,(7721152u),4442392u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8568u+r4),r0,4442399u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4442406u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4442407u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4442408u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4442409u);r4=p;}
r0=LD(u32,4,(7721152u),4442410u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4442417u);r4=p;}
r0=(8592u+r4);
ST(u32,4,(0u+X->fs),r0,4442425u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r1;
r5=15u;
ST(u32,4,(32u+r4),r7,4442440u);
ST(u8,1,(25u+r4),1u,4442444u);
ST(u32,4,(336u+r4),r5,4442449u);
ST(u32,4,(332u+r4),r3,4442456u);
ST(u8,1,(316u+r4),((r3>>0)&255u),4442463u);
ST(u32,4,(8600u+r4),r3,4442470u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4442477u);r4=p;}
{u32 x=7318948u,p=r4-4;ST(u32,4,p,x,4442479u);r4=p;}
r1=(348u+r4);
ST(u32,4,(372u+r4),r5,4442491u);
ST(u32,4,(368u+r4),r3,4442498u);
ST(u8,1,(352u+r4),((r3>>0)&255u),4442505u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4442517u,4442512u);r4=p;pc=t;goto out;}
L43c995:steps+=5;
r6=(312u+r4);
r1=(340u+r4);
r2=r7;
ST(u8,1,(8600u+r4),1u,4442533u);
{u32 t=5567936u,p=r4-4;ST(u32,4,p,4442546u,4442541u);r4=p;pc=t;goto out;}
L43c9b2:steps+=5;
r7=16u;
ST(u8,1,(8600u+r4),((r3>>0)&255u),4442551u);
{u32 x=LD(u32,4,(364u+r4),4442558u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(26u+r4),((r0>>0)&255u),4442565u);
if(cf)goto L43c9db;
L43c9cb:steps+=3;
r0=LD(u32,4,(344u+r4),4442571u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4442578u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4442584u,4442579u);r4=p;pc=t;goto out;}
L43c9d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c9db:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4442587u);r4=p;}
{u32 x=7316796u,p=r4-4;ST(u32,4,p,x,4442589u);r4=p;}
r1=(156u+r4);
ST(u32,4,(180u+r4),r5,4442601u);
ST(u32,4,(176u+r4),r3,4442608u);
ST(u8,1,(160u+r4),((r3>>0)&255u),4442615u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4442627u,4442622u);r4=p;pc=t;goto out;}
L43ca03:steps+=3;
r6=(176u+r4);
ST(u8,1,(8600u+r4),2u,4442634u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,4442647u,4442642u);r4=p;pc=t;goto out;}
L43ca17:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
r1=(176u+r4);
ST(u32,4,(92u+r4),r4,4442659u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4442663u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4442664u);r4=p;}
ST(u8,1,(8636u+r4),3u,4442665u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4442678u,4442673u);r4=p;pc=t;goto out;}
L43ca36:steps+=4;
r2=(104u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4442685u);r4=p;}
{u32 t=4899888u,p=r4-4;ST(u32,4,p,4442691u,4442686u);r4=p;pc=t;goto out;}
L43ca43:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(200u+r4),4442694u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43ca5f;
L43ca4f:steps+=3;
r0=LD(u32,4,(180u+r4),4442703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4442710u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4442716u,4442711u);r4=p;pc=t;goto out;}
L43ca5c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43ca5f:steps+=6;
ST(u32,4,(200u+r4),r5,4442719u);
ST(u32,4,(196u+r4),r3,4442726u);
ST(u8,1,(180u+r4),((r3>>0)&255u),4442733u);
ST(u8,1,(8600u+r4),6u,4442740u);
{u32 x=LD(u32,4,(172u+r4),4442748u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43ca95;
L43ca85:steps+=3;
r1=LD(u32,4,(152u+r4),4442757u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4442764u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4442770u,4442765u);r4=p;pc=t;goto out;}
L43ca92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43ca95:steps+=6;
{u32 x=LD(u8,1,(26u+r4),4442773u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(72u+r4),4442777u);
ST(u32,4,(172u+r4),r5,4442781u);
ST(u32,4,(168u+r4),r3,4442788u);
ST(u8,1,(152u+r4),((r3>>0)&255u),4442795u);
if(!zf)goto L43cafd;
L43cab4:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43cad3;
L43cab8:steps+=10;
r1=LD(u32,4,(76u+r4),4442808u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4442819u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4442819u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L43cafd;
L43cad3:steps+=2;
r1=(68u+r4);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,4442844u,4442839u);r4=p;pc=t;goto out;}
L43cadc:steps+=2;
{u32 x=LD(u32,4,(336u+r4),4442844u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43caf6;
L43cae6:steps+=3;
r1=LD(u32,4,(316u+r4),4442854u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4442861u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4442867u,4442862u);r4=p;pc=t;goto out;}
L43caf3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43caf6:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L43d242;
L43cafd:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(26u+r4),((r3>>0)&255u),4442879u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L43cb05:steps+=4;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r5,4442887u);
ST(u32,4,(112u+r4),r6,4442891u);
if(zf)goto L43d186;
L43cb15:steps+=11;
r1=LD(u32,4,(76u+r4),4442901u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4442912u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4442912u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43d186;
L43cb36:steps+=7;
r2=LD(u32,4,(72u+r4),4442934u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4442938u);r4=p;}
r0=(0u+r2+(r5<<0));
{u32 x=7316808u,p=r4-4;ST(u32,4,p,x,4442943u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4442948u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,4442956u,4442951u);r4=p;pc=t;goto out;}
L43cb4c:steps+=4;
r7=LD(u32,4,(72u+r4),4442956u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4442962u);
if(zf)goto L43cb75;
L43cb58:steps+=11;
r1=LD(u32,4,(76u+r4),4442968u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4442979u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4442979u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43cb7e;
L43cb75:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4443002u,4442997u);r4=p;pc=t;goto out;}
L43cb7a:steps+=1;
r7=LD(u32,4,(72u+r4),4443002u);
L43cb7e:steps+=6;
r0=LD(u32,4,(28u+r4),4443006u);
r2=(0u+r7+(r5<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443013u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(372u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4443028u,4443023u);r4=p;pc=t;goto out;}
L43cb94:steps+=4;
ST(u8,1,(8600u+r4),7u,4443028u);
{u32 x=LD(u32,4,(336u+r4),4443036u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(316u+r4),4443044u);
if(!cf)goto L43cbb4;
L43cbad:steps+=1;
r0=(316u+r4);
L43cbb4:steps+=8;
r1=LD(u32,4,(332u+r4),4443060u);
r2=LD(u32,4,(388u+r4),4443067u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4443074u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443075u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4443076u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4443077u);r4=p;}
r1=(384u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4443090u,4443085u);r4=p;pc=t;goto out;}
L43cbd2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43cbdb;
L43cbd6:steps+=1;
ST(u8,1,(26u+r4),1u,4443094u);
L43cbdb:steps+=2;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4443099u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4443106u,4443101u);r4=p;pc=t;goto out;}
L43cbe2:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r7,4443111u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8600u+r4),8u,4443117u);
if(zf)goto L43cc28;
L43cbf7:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4443127u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(176u+r4),r4,4443133u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4443140u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4443142u);r4=p;}
r0=(408u+r4);
ST(u32,4,(24u+r1),15u,4443150u);
ST(u32,4,(20u+r1),r3,4443157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443160u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4443161u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4443169u,4443164u);r4=p;pc=t;goto out;}
L43cc21:steps+=1;
{u32 t=4683280u,p=r4-4;ST(u32,4,p,4443174u,4443169u);r4=p;pc=t;goto out;}
L43cc26:steps+=1;
goto L43cc2a;
L43cc28:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43cc2a:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4443178u);r4=p;}
r3=r0;
ST(u32,4,(32u+r4),r0,4443181u);
ST(u8,1,(8604u+r4),7u,4443185u);
{u32 t=4693760u,p=r4-4;ST(u32,4,p,4443198u,4443193u);r4=p;pc=t;goto out;}
L43cc3e:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43d134;
L43cc48:steps+=10;
r7=LD(u32,4,(32u+r4),4443208u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4443212u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4443214u);r4=p;}
{u32 x=r7,y=(2308u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4443221u);r4=p;}
r1=(352u+r4);
ST(u32,4,(376u+r4),15u,4443229u);
ST(u32,4,(372u+r4),r3,4443240u);
ST(u8,1,(356u+r4),((r3>>0)&255u),4443247u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4443259u,4443254u);r4=p;pc=t;goto out;}
L43cc7b:steps+=5;
r1=(204u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4443266u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(8604u+r4),9u,4443269u);
{u32 t=5137232u,p=r4-4;ST(u32,4,p,4443282u,4443277u);r4=p;pc=t;goto out;}
L43cc92:steps+=4;
ST(u8,1,(8600u+r4),10u,4443282u);
r1=LD(u32,4,(7786972u),4443290u);
r0=(204u+r4);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4443308u,4443303u);r4=p;pc=t;goto out;}
L43ccac:steps+=5;
r1=LD(u32,4,(7786972u),4443308u);
r2=LD(u32,4,(0u+r1),4443314u);
r0=LD(u32,4,(24u+r2),4443316u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4443319u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4443322u,4443320u);r4=p;pc=t;goto out;}
L43ccba:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443322u);r4=p;}
r1=(348u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4443330u);r4=p;}
{u32 x=548u,p=r4-4;ST(u32,4,p,x,4443331u);r4=p;}
r2=(220u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4443343u);r4=p;}
{u32 t=5148880u,p=r4-4;ST(u32,4,p,4443349u,4443344u);r4=p;pc=t;goto out;}
L43ccd5:steps+=3;
r0=LD(u32,4,(28u+r4),4443349u);
r6=(116u+r4);
{u32 t=4424368u,p=r4-4;ST(u32,4,p,4443362u,4443357u);r4=p;pc=t;goto out;}
L43cce2:steps+=5;
r5=r0;
ST(u8,1,(8600u+r4),11u,4443364u);
r0=LD(u32,4,(28u+r4),4443372u);
r6=(84u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4443385u,4443380u);r4=p;pc=t;goto out;}
L43ccf9:steps+=3;
ST(u8,1,(8600u+r4),12u,4443385u);
{u32 x=LD(u32,4,(24u+r5),4443393u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43cd0c;
L43cd07:steps+=2;
r5=LD(u32,4,(4u+r5),4443399u);
goto L43cd0f;
L43cd0c:steps+=1;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L43cd0f:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4443407u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43cd1a;
L43cd15:steps+=2;
r0=LD(u32,4,(4u+r0),4443413u);
goto L43cd1d;
L43cd1a:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43cd1d:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4443421u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443422u);r4=p;}
{u32 x=7318960u,p=r4-4;ST(u32,4,p,x,4443423u);r4=p;}
r6=(48u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4443437u,4443432u);r4=p;pc=t;goto out;}
L43cd2d:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4443440u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4443442u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443443u);r4=p;}
r1=r7;
ST(u8,1,(8612u+r4),13u,4443446u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,4443459u,4443454u);r4=p;pc=t;goto out;}
L43cd43:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(60u+r4),4443464u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43cd5b;
L43cd4e:steps+=3;
r0=LD(u32,4,(40u+r4),4443470u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443474u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4443480u,4443475u);r4=p;pc=t;goto out;}
L43cd58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43cd5b:steps+=6;
{u32 x=LD(u32,4,(108u+r4),4443483u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(60u+r4),r6,4443492u);
ST(u32,4,(56u+r4),r3,4443496u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4443500u);
if(cf)goto L43cd7f;
L43cd72:steps+=3;
r1=LD(u32,4,(88u+r4),4443506u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4443510u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4443516u,4443511u);r4=p;pc=t;goto out;}
L43cd7c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43cd7f:steps+=6;
ST(u8,1,(8600u+r4),10u,4443519u);
{u32 x=LD(u32,4,(140u+r4),4443527u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r6,4443534u);
ST(u32,4,(104u+r4),r3,4443538u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4443542u);
if(cf)goto L43cda9;
L43cd9c:steps+=3;
r2=LD(u32,4,(120u+r4),4443548u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4443552u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4443558u,4443553u);r4=p;pc=t;goto out;}
L43cda6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43cda9:steps+=5;
r1=LD(u32,4,(7786972u),4443561u);
r0=LD(u32,4,(0u+r1),4443567u);
r2=LD(u32,4,(24u+r0),4443569u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4443572u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4443575u,4443573u);r4=p;pc=t;goto out;}
L43cdb7:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443575u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4443576u);r4=p;}
{u32 x=548u,p=r4-4;ST(u32,4,p,x,4443577u);r4=p;}
r0=(220u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443589u);r4=p;}
{u32 t=5148880u,p=r4-4;ST(u32,4,p,4443595u,4443590u);r4=p;pc=t;goto out;}
L43cdcb:steps+=2;
{u32 x=r0,y=(400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L43cde4;
L43cdd2:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4443602u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4443604u);r4=p;}
r1=(348u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4443612u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4443620u,4443615u);r4=p;pc=t;goto out;}
L43cde4:steps+=4;
r0=LD(u32,4,(28u+r4),4443620u);
r6=(116u+r4);
ST(u8,1,(25u+r4),((r3>>0)&255u),4443628u);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4443637u,4443632u);r4=p;pc=t;goto out;}
L43cdf5:steps+=4;
ST(u8,1,(8600u+r4),14u,4443637u);
{u32 x=LD(u32,4,(336u+r4),4443645u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(316u+r4),4443652u);
if(!cf)goto L43ce14;
L43ce0d:steps+=1;
r1=(316u+r4);
L43ce14:steps+=8;
r2=LD(u32,4,(332u+r4),4443668u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4443675u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4443676u);r4=p;}
r1=LD(u32,4,(20u+r0),4443677u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4443680u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4443681u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4443689u,4443684u);r4=p;pc=t;goto out;}
L43ce29:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),zf,4443691u);
ST(u8,1,(8600u+r4),10u,4443696u);
{u32 x=LD(u32,4,(140u+r4),4443704u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43ce4e;
L43ce41:steps+=3;
r2=LD(u32,4,(120u+r4),4443713u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4443717u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4443723u,4443718u);r4=p;pc=t;goto out;}
L43ce4b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43ce4e:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4443726u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ceb7;
L43ce54:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4443732u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4443733u);r4=p;}
r1=(320u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4443750u,4443745u);r4=p;pc=t;goto out;}
L43ce66:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4443750u);r4=p;}
{u32 x=7318948u,p=r4-4;ST(u32,4,p,x,4443752u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4443761u);
ST(u32,4,(64u+r4),r3,4443769u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4443773u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4443782u,4443777u);r4=p;pc=t;goto out;}
L43ce86:steps+=5;
r1=LD(u32,4,(32u+r4),4443782u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443790u);r4=p;}
ST(u8,1,(8604u+r4),15u,4443791u);
{u32 t=5564976u,p=r4-4;ST(u32,4,p,4443804u,4443799u);r4=p;pc=t;goto out;}
L43ce9c:steps+=3;
ST(u8,1,(8600u+r4),10u,4443804u);
{u32 x=LD(u32,4,(60u+r4),4443812u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43ceb7;
L43ceaa:steps+=3;
r1=LD(u32,4,(40u+r4),4443818u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4443822u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4443828u,4443823u);r4=p;pc=t;goto out;}
L43ceb4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43ceb7:steps+=3;
{u32 x=LD(u32,4,(392u+r4),4443831u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(372u+r4),4443838u);
if(!cf)goto L43cece;
L43cec7:steps+=1;
r0=(372u+r4);
L43cece:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443854u);r4=p;}
{u32 x=7319000u,p=r4-4;ST(u32,4,p,x,4443855u);r4=p;}
r6=(124u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4443869u,4443864u);r4=p;pc=t;goto out;}
L43cedd:steps+=4;
r7=r0;
r6=(44u+r4);
ST(u8,1,(8608u+r4),16u,4443875u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,4443888u,4443883u);r4=p;pc=t;goto out;}
L43cef0:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4443888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443889u);r4=p;}
r6=(100u+r4);
ST(u8,1,(8616u+r4),17u,4443894u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4443907u,4443902u);r4=p;pc=t;goto out;}
L43cf03:steps+=3;
r1=LD(u32,4,(48u+r4),4443907u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5571776u,p=r4-4;ST(u32,4,p,4443919u,4443914u);r4=p;pc=t;goto out;}
L43cf0f:steps+=2;
{u32 x=LD(u32,4,(108u+r4),4443919u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43cf22;
L43cf15:steps+=3;
r2=LD(u32,4,(88u+r4),4443925u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4443929u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4443935u,4443930u);r4=p;pc=t;goto out;}
L43cf1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43cf22:steps+=6;
{u32 x=LD(u32,4,(60u+r4),4443938u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(108u+r4),r6,4443947u);
ST(u32,4,(104u+r4),r3,4443951u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4443955u);
if(cf)goto L43cf46;
L43cf39:steps+=3;
r0=LD(u32,4,(40u+r4),4443961u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443965u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4443971u,4443966u);r4=p;pc=t;goto out;}
L43cf43:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43cf46:steps+=6;
ST(u8,1,(8600u+r4),10u,4443974u);
{u32 x=LD(u32,4,(140u+r4),4443982u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,4443989u);
ST(u32,4,(56u+r4),r3,4443993u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4443997u);
if(cf)goto L43cf70;
L43cf63:steps+=3;
r1=LD(u32,4,(120u+r4),4444003u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4444007u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4444013u,4444008u);r4=p;pc=t;goto out;}
L43cf6d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43cf70:steps+=3;
{u32 x=LD(u32,4,(392u+r4),4444016u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(372u+r4),4444023u);
if(!cf)goto L43cf87;
L43cf80:steps+=1;
r0=(372u+r4);
L43cf87:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4444039u);r4=p;}
{u32 x=7316844u,p=r4-4;ST(u32,4,p,x,4444040u);r4=p;}
r6=(124u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4444054u,4444049u);r4=p;pc=t;goto out;}
L43cf96:steps+=4;
r7=r0;
r6=(44u+r4);
ST(u8,1,(8608u+r4),18u,4444060u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,4444073u,4444068u);r4=p;pc=t;goto out;}
L43cfa9:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4444073u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4444074u);r4=p;}
r6=(100u+r4);
ST(u8,1,(8616u+r4),19u,4444079u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4444092u,4444087u);r4=p;pc=t;goto out;}
L43cfbc:steps+=4;
r7=LD(u32,4,(48u+r4),4444092u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=5571776u,p=r4-4;ST(u32,4,p,4444106u,4444101u);r4=p;pc=t;goto out;}
L43cfca:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),zf,4444108u);
{u32 x=LD(u32,4,(108u+r4),4444113u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43cfe4;
L43cfd7:steps+=3;
r2=LD(u32,4,(88u+r4),4444119u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4444123u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4444129u,4444124u);r4=p;pc=t;goto out;}
L43cfe1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43cfe4:steps+=6;
{u32 x=LD(u32,4,(60u+r4),4444132u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(108u+r4),r6,4444141u);
ST(u32,4,(104u+r4),r3,4444145u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4444149u);
if(cf)goto L43d008;
L43cffb:steps+=3;
r0=LD(u32,4,(40u+r4),4444155u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4444159u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4444165u,4444160u);r4=p;pc=t;goto out;}
L43d005:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d008:steps+=6;
ST(u8,1,(8600u+r4),10u,4444168u);
{u32 x=LD(u32,4,(140u+r4),4444176u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,4444183u);
ST(u32,4,(56u+r4),r3,4444187u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4444191u);
if(cf)goto L43d032;
L43d025:steps+=3;
r1=LD(u32,4,(120u+r4),4444197u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4444201u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4444207u,4444202u);r4=p;pc=t;goto out;}
L43d02f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d032:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4444210u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43d05a;
L43d038:steps+=1;
{u32 t=LD(u32,4,(7229648u),4444216u),p=r4-4;ST(u32,4,p,4444222u,4444216u);r4=p;pc=t;goto out;}
L43d03e:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4444222u);r4=p;}
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,4444223u);r4=p;}
r2=(404u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4444235u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4444236u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4444237u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4444238u);r4=p;}
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,4444239u);r4=p;}
{u32 t=LD(u32,4,(7229636u),4444244u),p=r4-4;ST(u32,4,p,4444250u,4444244u);r4=p;pc=t;goto out;}
L43d05a:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4444250u);r4=p;}
{u32 x=7319016u,p=r4-4;ST(u32,4,p,x,4444252u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r6,4444261u);
ST(u32,4,(64u+r4),r3,4444265u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4444269u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4444278u,4444273u);r4=p;pc=t;goto out;}
L43d076:steps+=3;
r6=(116u+r4);
ST(u8,1,(8600u+r4),20u,4444282u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,4444295u,4444290u);r4=p;pc=t;goto out;}
L43d087:steps+=6;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4444299u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4444300u);r4=p;}
r6=(92u+r4);
ST(u8,1,(8608u+r4),21u,4444305u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4444318u,4444313u);r4=p;pc=t;goto out;}
L43d09e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=5571776u,p=r4-4;ST(u32,4,p,4444328u,4444323u);r4=p;pc=t;goto out;}
L43d0a8:steps+=2;
{u32 x=LD(u32,4,(108u+r4),4444328u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43d0bb;
L43d0ae:steps+=3;
r2=LD(u32,4,(88u+r4),4444334u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4444338u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4444344u,4444339u);r4=p;pc=t;goto out;}
L43d0b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d0bb:steps+=6;
{u32 x=LD(u32,4,(140u+r4),4444347u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(108u+r4),r6,4444359u);
ST(u32,4,(104u+r4),r3,4444363u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4444367u);
if(cf)goto L43d0e2;
L43d0d5:steps+=3;
r0=LD(u32,4,(120u+r4),4444373u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4444377u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4444383u,4444378u);r4=p;pc=t;goto out;}
L43d0df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d0e2:steps+=5;
{u32 x=LD(u32,4,(60u+r4),4444386u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r6,4444390u);
ST(u32,4,(136u+r4),r3,4444397u);
ST(u8,1,(120u+r4),((r3>>0)&255u),4444404u);
if(cf)goto L43d107;
L43d0fa:steps+=3;
r1=LD(u32,4,(40u+r4),4444410u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4444414u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4444420u,4444415u);r4=p;pc=t;goto out;}
L43d104:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d107:steps+=2;
r1=(204u+r4);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,4444435u,4444430u);r4=p;pc=t;goto out;}
L43d113:steps+=3;
ST(u8,1,(8600u+r4),7u,4444435u);
{u32 x=LD(u32,4,(364u+r4),4444443u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43d134;
L43d124:steps+=3;
r2=LD(u32,4,(344u+r4),4444452u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4444459u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4444465u,4444460u);r4=p;pc=t;goto out;}
L43d131:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d134:steps+=3;
r6=LD(u32,4,(28u+r4),4444468u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43d14b;
L43d13c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4444476u);r4=p;}
{u32 t=4686560u,p=r4-4;ST(u32,4,p,4444482u,4444477u);r4=p;pc=t;goto out;}
L43d142:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4444482u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4444488u,4444483u);r4=p;pc=t;goto out;}
L43d148:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d14b:steps+=3;
ST(u8,1,(8600u+r4),6u,4444491u);
{u32 x=LD(u32,4,(392u+r4),4444499u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43d16d;
L43d15d:steps+=3;
r0=LD(u32,4,(372u+r4),4444509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4444516u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4444522u,4444517u);r4=p;pc=t;goto out;}
L43d16a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d16d:steps+=7;
r6=LD(u32,4,(112u+r4),4444525u);
r5=LD(u32,4,(64u+r4),4444529u);
r7=LD(u32,4,(72u+r4),4444533u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4442885u;goto out_flags;}goto L43cb05;}
L43d186:steps+=2;
{u32 x=LD(u8,1,(26u+r4),4444550u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43d1da;
L43d18c:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4444556u);r4=p;}
{u32 x=7318948u,p=r4-4;ST(u32,4,p,x,4444558u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4444567u);
ST(u32,4,(64u+r4),r3,4444575u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4444579u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4444588u,4444583u);r4=p;pc=t;goto out;}
L43d1ac:steps+=5;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4444592u);r4=p;}
r1=LD(u32,4,(36u+r4),4444593u);
ST(u8,1,(8604u+r4),22u,4444597u);
{u32 t=5564976u,p=r4-4;ST(u32,4,p,4444610u,4444605u);r4=p;pc=t;goto out;}
L43d1c2:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4444610u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43d1d6;
L43d1c9:steps+=3;
r2=LD(u32,4,(40u+r4),4444617u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4444621u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4444627u,4444622u);r4=p;pc=t;goto out;}
L43d1d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d1d6:steps+=1;
r7=LD(u32,4,(72u+r4),4444630u);
L43d1da:steps+=2;
{u32 x=LD(u8,1,(25u+r4),4444634u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43d1eb;
L43d1e0:steps+=3;
{u32 x=LD(u8,1,(26u+r4),4444640u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(25u+r4),1u,4444644u);
if(!zf)goto L43d1ef;
L43d1eb:steps+=1;
ST(u8,1,(25u+r4),((r3>>0)&255u),4444651u);
L43d1ef:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43d218;
L43d1f3:steps+=5;
r0=LD(u32,4,(144u+r4),4444659u);
r7=LD(u32,4,(76u+r4),4444666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4444670u);r4=p;}
r0=LD(u32,4,(76u+r4),4444671u);
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4444680u,4444675u);r4=p;pc=t;goto out;}
L43d208:steps+=4;
r1=LD(u32,4,(76u+r4),4444680u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4444687u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4444693u,4444688u);r4=p;pc=t;goto out;}
L43d215:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d218:steps+=5;
{u32 x=LD(u32,4,(336u+r4),4444696u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r3,4444704u);
ST(u32,4,(76u+r4),r3,4444708u);
ST(u32,4,(80u+r4),r3,4444712u);
if(cf)goto L43d23e;
L43d22e:steps+=3;
r2=LD(u32,4,(316u+r4),4444718u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4444725u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4444731u,4444726u);r4=p;pc=t;goto out;}
L43d23b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d23e:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(25u+r4),4444734u)))<<0)&255u);
L43d242:steps+=10;
r1=LD(u32,4,(8592u+r4),4444738u);
ST(u32,4,(0u+X->fs),r1,4444745u);
{u32 x=LD(u32,4,r4,4444752u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4444753u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4444754u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4444755u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4444756u);r4+=4;r3=x;}
r1=LD(u32,4,(8568u+r4),4444757u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4444771u,4444766u);r4=p;pc=t;goto out;}
L43d263:steps+=2;
{u32 x=r4,y=(8584u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4444777u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43d270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4444784u:goto L43d270;
case 4444871u:goto L43d2c7;
case 4444883u:goto L43d2d3;
case 4444894u:goto L43d2de;
case 4444905u:goto L43d2e9;
case 4444938u:goto L43d30a;
case 4444965u:goto L43d325;
case 4444983u:goto L43d337;
case 4444993u:goto L43d341;
case 4444996u:goto L43d344;
case 4445024u:goto L43d360;
case 4445076u:goto L43d394;
case 4445087u:goto L43d39f;
case 4445105u:goto L43d3b1;
case 4445115u:goto L43d3bb;
case 4445118u:goto L43d3be;
case 4445130u:goto L43d3ca;
case 4445143u:goto L43d3d7;
case 4445163u:goto L43d3eb;
case 4445171u:goto L43d3f3;
case 4445215u:goto L43d41f;
case 4445229u:goto L43d42d;
case 4445251u:goto L43d443;
case 4445268u:goto L43d454;
case 4445276u:goto L43d45c;
case 4445282u:goto L43d462;
case 4445297u:goto L43d471;
case 4445325u:goto L43d48d;
case 4445332u:goto L43d494;
case 4445341u:goto L43d49d;
case 4445358u:goto L43d4ae;
case 4445375u:goto L43d4bf;
case 4445426u:goto L43d4f2;
case 4445433u:goto L43d4f9;
case 4445454u:goto L43d50e;
case 4445467u:goto L43d51b;
case 4445470u:goto L43d51e;
case 4445484u:goto L43d52c;
case 4445496u:goto L43d538;
case 4445504u:goto L43d540;
case 4445516u:goto L43d54c;
case 4445530u:goto L43d55a;
case 4445555u:goto L43d573;
case 4445580u:goto L43d58c;
case 4445617u:goto L43d5b1;
case 4445629u:goto L43d5bd;
case 4445638u:goto L43d5c6;
case 4445658u:goto L43d5da;
case 4445674u:goto L43d5ea;
case 4445707u:goto L43d60b;
case 4445721u:goto L43d619;
case 4445737u:goto L43d629;
case 4445746u:goto L43d632;
case 4445774u:goto L43d64e;
case 4445803u:goto L43d66b;
case 4445810u:goto L43d672;
case 4445820u:goto L43d67c;
case 4445823u:goto L43d67f;
case 4445885u:goto L43d6bd;
case 4445911u:goto L43d6d7;
case 4445933u:goto L43d6ed;
case 4445943u:goto L43d6f7;
case 4445946u:goto L43d6fa;
case 4445956u:goto L43d704;
case 4445973u:goto L43d715;
case 4445994u:goto L43d72a;
case 4446022u:goto L43d746;
case 4446035u:goto L43d753;
case 4446045u:goto L43d75d;
case 4446055u:goto L43d767;
case 4446058u:goto L43d76a;
case 4446093u:goto L43d78d;
case 4446106u:goto L43d79a;
case 4446109u:goto L43d79d;
case 4446138u:goto L43d7ba;
case 4446165u:goto L43d7d5;
case 4446177u:goto L43d7e1;
case 4446188u:goto L43d7ec;
case 4446194u:goto L43d7f2;
case 4446207u:goto L43d7ff;
case 4446231u:goto L43d817;
case 4446238u:goto L43d81e;
case 4446242u:goto L43d822;
case 4446259u:goto L43d833;
case 4446268u:goto L43d83c;
case 4446282u:goto L43d84a;
case 4446290u:goto L43d852;
case 4446304u:goto L43d860;
case 4446313u:goto L43d869;
case 4446323u:goto L43d873;
case 4446342u:goto L43d886;
case 4446348u:goto L43d88c;
case 4446350u:goto L43d88e;
case 4446352u:goto L43d890;
case 4446380u:goto L43d8ac;
case 4446412u:goto L43d8cc;
case 4446430u:goto L43d8de;
case 4446444u:goto L43d8ec;
case 4446454u:goto L43d8f6;
case 4446473u:goto L43d909;
case 4446480u:goto L43d910;
case 4446482u:goto L43d912;
case 4446484u:goto L43d914;
case 4446512u:goto L43d930;
case 4446544u:goto L43d950;
case 4446568u:goto L43d968;
case 4446578u:goto L43d972;
case 4446591u:goto L43d97f;
case 4446594u:goto L43d982;
case 4446626u:goto L43d9a2;
default:goto out_flags;}
L43d270:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4444784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4444790u);r4=p;}
{u32 x=7216304u,p=r4-4;ST(u32,4,p,x,4444792u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4444797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4444803u);r4=p;}
{u32 x=r4,y=(304u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4444810u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(296u+r4),r0,4444817u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4444824u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4444825u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4444826u);r4=p;}
r0=LD(u32,4,(7721152u),4444827u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4444834u);r4=p;}
r0=(320u+r4);
ST(u32,4,(0u+X->fs),r0,4444842u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(2383u+r7),4444852u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,4444858u);
ST(u8,1,(2389u+r7),1u,4444862u);
if(zf)goto L43d2de;
L43d2c7:steps+=2;
{u32 x=LD(u32,4,(2168u+r7),4444871u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43d982;
L43d2d3:steps+=2;
ST(u8,1,(2383u+r7),((r3>>0)&255u),4444883u);
goto L43d982;
L43d2de:steps+=2;
r0=LD(u32,4,(1588u+r7),4444894u);
{u32 t=6402128u,p=r4-4;ST(u32,4,p,4444905u,4444900u);r4=p;pc=t;goto out;}
L43d2e9:steps+=8;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4444905u);r4=p;}
r6=15u;
{u32 x=7319036u,p=r4-4;ST(u32,4,p,x,4444912u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r6,4444921u);
ST(u32,4,(52u+r4),r3,4444925u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4444929u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4444938u,4444933u);r4=p;pc=t;goto out;}
L43d30a:steps+=9;
ST(u32,4,(328u+r4),r3,4444938u);
r1=LD(u32,4,(2440u+r7),4444945u);
r0=LD(u32,4,(0u+r1),4444951u);
r0=LD(u32,4,(32u+r0),4444953u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4444956u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4444957u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4444962u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4444965u,4444963u);r4=p;pc=t;goto out;}
L43d325:steps+=3;
ST(u32,4,(328u+r4),4294967295u,4444965u);
{u32 x=LD(u32,4,(48u+r4),4444976u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43d344;
L43d337:steps+=3;
r1=LD(u32,4,(28u+r4),4444983u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4444987u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4444993u,4444988u);r4=p;pc=t;goto out;}
L43d341:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d344:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4444996u);r4=p;}
{u32 x=7319064u,p=r4-4;ST(u32,4,p,x,4444998u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r6,4445007u);
ST(u32,4,(52u+r4),r3,4445011u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4445015u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4445024u,4445019u);r4=p;pc=t;goto out;}
L43d360:steps+=14;
ST(u32,4,(328u+r4),1u,4445024u);
r1=LD(u32,4,(7893980u),4445035u);
r0=LD(u32,4,(120u+r1),4445041u);
r2=LD(u32,4,(8u+r0),4445044u);
ST(u32,4,(0u+r2),1u,4445047u);
ST(u32,4,(8u+r2),r3,4445053u);
{u32 x=LD(u32,4,(8u+r0),4445056u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4445056u);}
r2=LD(u32,4,(0u+r1),4445060u);
r2=LD(u32,4,(32u+r2),4445062u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4445065u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4445067u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4445073u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4445076u,4445074u);r4=p;pc=t;goto out;}
L43d394:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4445076u);r4=p;}
r0=(120u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4445081u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4445087u,4445082u);r4=p;pc=t;goto out;}
L43d39f:steps+=3;
ST(u32,4,(328u+r4),4294967295u,4445087u);
{u32 x=LD(u32,4,(48u+r4),4445098u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43d3be;
L43d3b1:steps+=3;
r1=LD(u32,4,(28u+r4),4445105u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4445109u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4445115u,4445110u);r4=p;pc=t;goto out;}
L43d3bb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d3be:steps+=2;
{u32 x=LD(u8,1,(1277u+r7),4445118u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43d982;
L43d3ca:steps+=4;
r1=LD(u32,4,(2032u+r7),4445130u);
r2=LD(u32,4,(0u+r1),4445136u);
r0=LD(u32,4,(68u+r2),4445138u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4445143u,4445141u);r4=p;pc=t;goto out;}
L43d3d7:steps+=4;
r0=LD(u32,4,(2032u+r7),4445143u);
r1=r7;
ST(u8,1,(336u+r0),1u,4445151u);
{u32 t=4442368u,p=r4-4;ST(u32,4,p,4445163u,4445158u);r4=p;pc=t;goto out;}
L43d3eb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43d51e;
L43d3f3:steps+=6;
ST(u32,4,(280u+r4),r6,4445171u);
ST(u32,4,(276u+r4),r3,4445178u);
ST(u8,1,(260u+r4),((r3>>0)&255u),4445185u);
ST(u32,4,(328u+r4),2u,4445192u);
{u32 x=LD(u32,4,(2328u+r7),4445203u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43d4f9;
L43d41f:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4445215u);r4=p;}
r1=(28u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4445229u,4445224u);r4=p;pc=t;goto out;}
L43d42d:steps+=4;
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,4445229u);r4=p;}
r1=(64u+r4);
ST(u8,1,(332u+r4),3u,4445238u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4445251u,4445246u);r4=p;pc=t;goto out;}
L43d443:steps+=3;
ST(u8,1,(328u+r4),4u,4445251u);
{u32 x=LD(u32,4,(2332u+r7),4445259u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43d45c;
L43d454:steps+=2;
r0=LD(u32,4,(2312u+r7),4445268u);
goto L43d462;
L43d45c:steps+=1;
r0=(2312u+r7);
L43d462:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4445282u);r4=p;}
{u32 x=7319088u,p=r4-4;ST(u32,4,p,x,4445283u);r4=p;}
r6=(96u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4445297u,4445292u);r4=p;pc=t;goto out;}
L43d471:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4445300u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4445305u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4445306u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4445311u);r4=p;}
ST(u8,1,(344u+r4),5u,4445312u);
{u32 t=4427296u,p=r4-4;ST(u32,4,p,4445325u,4445320u);r4=p;pc=t;goto out;}
L43d48d:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4445332u,4445327u);r4=p;pc=t;goto out;}
L43d494:steps+=2;
r1=(60u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4445341u,4445336u);r4=p;pc=t;goto out;}
L43d49d:steps+=3;
r1=(24u+r4);
ST(u8,1,(328u+r4),2u,4445345u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4445358u,4445353u);r4=p;pc=t;goto out;}
L43d4ae:steps+=6;
r6=LD(u32,4,(20u+r4),4445358u);
r0=LD(u32,4,(0u+r6),4445362u);
r2=LD(u32,4,(292u+r0),4445364u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4445370u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4445375u,4445373u);r4=p;pc=t;goto out;}
L43d4bf:steps+=17;
r1=r0;
r7=LD(u32,4,(0u+r1),4445377u);
ST(u32,4,(56u+r1),600u,4445379u);
r0=LD(u32,4,(196u+r6),4445386u);
{u32 x=r0,y=(LD(u32,4,(60u+r1),4445392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4445400u);r4=p;}
r0=LD(u32,4,(192u+r6),4445401u);
{u32 x=r0,y=(600u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4445417u);r4=p;}
r0=LD(u32,4,(164u+r7),4445418u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4445426u,4445424u);r4=p;pc=t;goto out;}
L43d4f2:steps+=2;
r7=r6;
r6=15u;
L43d4f9:steps+=3;
ST(u32,4,(328u+r4),4294967295u,4445433u);
{u32 x=LD(u32,4,(280u+r4),4445444u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43d51e;
L43d50e:steps+=3;
r1=LD(u32,4,(260u+r4),4445454u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4445461u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4445467u,4445462u);r4=p;pc=t;goto out;}
L43d51b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d51e:steps+=3;
r0=LD(u32,4,(812u+r7),4445470u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43d632;
L43d52c:steps+=4;
r2=LD(u32,4,(0u+r7),4445484u);
r0=LD(u32,4,(396u+r2),4445486u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4445496u,4445494u);r4=p;pc=t;goto out;}
L43d538:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43d632;
L43d540:steps+=4;
r2=LD(u32,4,(0u+r7),4445504u);
r0=LD(u32,4,(400u+r2),4445506u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4445516u,4445514u);r4=p;pc=t;goto out;}
L43d54c:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4445516u);r4=p;}
r1=(28u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4445530u,4445525u);r4=p;pc=t;goto out;}
L43d55a:steps+=4;
{u32 x=7319184u,p=r4-4;ST(u32,4,p,x,4445530u);r4=p;}
r1=(64u+r4);
ST(u32,4,(332u+r4),6u,4445539u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4445555u,4445550u);r4=p;pc=t;goto out;}
L43d573:steps+=4;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4445555u);r4=p;}
r1=(260u+r4);
ST(u8,1,(332u+r4),7u,4445567u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4445580u,4445575u);r4=p;pc=t;goto out;}
L43d58c:steps+=10;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4445584u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4445585u);r4=p;}
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4445590u);r4=p;}
r0=(268u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4445598u);r4=p;}
r1=24u;
ST(u8,1,(344u+r4),8u,4445604u);
{u32 t=4430272u,p=r4-4;ST(u32,4,p,4445617u,4445612u);r4=p;pc=t;goto out;}
L43d5b1:steps+=2;
r1=(256u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4445629u,4445624u);r4=p;pc=t;goto out;}
L43d5bd:steps+=2;
r1=(60u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4445638u,4445633u);r4=p;pc=t;goto out;}
L43d5c6:steps+=3;
r1=(24u+r4);
ST(u32,4,(328u+r4),4294967295u,4445642u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4445658u,4445653u);r4=p;pc=t;goto out;}
L43d5da:steps+=5;
r1=LD(u32,4,(20u+r4),4445658u);
r2=LD(u32,4,(0u+r1),4445662u);
r0=LD(u32,4,(292u+r2),4445664u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4445670u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4445674u,4445672u);r4=p;pc=t;goto out;}
L43d5ea:steps+=14;
r6=r0;
r0=LD(u32,4,(60u+r6),4445676u);
r1=LD(u32,4,(56u+r6),4445679u);
r2=LD(u32,4,(0u+r6),4445682u);
r2=LD(u32,4,(160u+r2),4445684u);
{u32 x=r0,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4445693u);r4=p;}
r0=LD(u32,4,(52u+r6),4445694u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4445697u);r4=p;}
r1=LD(u32,4,(48u+r6),4445698u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4445701u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4445702u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4445707u,4445705u);r4=p;pc=t;goto out;}
L43d60b:steps+=6;
r0=LD(u32,4,(0u+r6),4445707u);
r2=LD(u32,4,(328u+r0),4445709u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4445715u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4445716u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4445721u,4445719u);r4=p;pc=t;goto out;}
L43d619:steps+=3;
{u32 x=7319344u,p=r4-4;ST(u32,4,p,x,4445721u);r4=p;}
r1=(160u+r6);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,4445737u,4445732u);r4=p;pc=t;goto out;}
L43d629:steps+=2;
r7=LD(u32,4,(20u+r4),4445737u);
r6=15u;
L43d632:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4445746u);r4=p;}
{u32 x=7318620u,p=r4-4;ST(u32,4,p,x,4445748u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r6,4445757u);
ST(u32,4,(52u+r4),r3,4445761u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4445765u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4445774u,4445769u);r4=p;pc=t;goto out;}
L43d64e:steps+=6;
ST(u32,4,(328u+r4),9u,4445774u);
r0=LD(u32,4,(2356u+r7),4445785u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4445791u);r4=p;}
r3=(28u+r4);
r1=r7;
{u32 t=5563280u,p=r4-4;ST(u32,4,p,4445803u,4445798u);r4=p;pc=t;goto out;}
L43d66b:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4445803u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43d67f;
L43d672:steps+=3;
r1=LD(u32,4,(28u+r4),4445810u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4445814u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4445820u,4445815u);r4=p;pc=t;goto out;}
L43d67c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d67f:steps+=12;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(308u+r4),r6,4445825u);
ST(u32,4,(304u+r4),r3,4445832u);
ST(u8,1,(288u+r4),((r3>>0)&255u),4445839u);
ST(u32,4,(328u+r4),10u,4445846u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4445857u);r4=p;}
{u32 x=7318948u,p=r4-4;ST(u32,4,p,x,4445859u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r6,4445868u);
ST(u32,4,(52u+r4),r3,4445872u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4445876u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4445885u,4445880u);r4=p;pc=t;goto out;}
L43d6bd:steps+=5;
r6=(284u+r4);
r1=(24u+r4);
r2=r7;
ST(u8,1,(328u+r4),11u,4445898u);
{u32 t=5567936u,p=r4-4;ST(u32,4,p,4445911u,4445906u);r4=p;pc=t;goto out;}
L43d6d7:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),zf,4445913u);
ST(u8,1,(328u+r4),10u,4445918u);
{u32 x=LD(u32,4,(48u+r4),4445926u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43d6fa;
L43d6ed:steps+=3;
r2=LD(u32,4,(28u+r4),4445933u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4445937u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4445943u,4445938u);r4=p;pc=t;goto out;}
L43d6f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d6fa:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4445946u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43d833;
L43d704:steps+=3;
{u32 x=7316796u,p=r4-4;ST(u32,4,p,x,4445956u);r4=p;}
r1=(260u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4445973u,4445968u);r4=p;pc=t;goto out;}
L43d715:steps+=4;
ST(u32,4,(56u+r4),r0,4445973u);
r6=(60u+r4);
ST(u8,1,(328u+r4),12u,4445981u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,4445994u,4445989u);r4=p;pc=t;goto out;}
L43d72a:steps+=8;
r1=LD(u32,4,(56u+r4),4445994u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(356u+r4),13u,4446001u);
r6=r4;
ST(u32,4,(80u+r4),r4,4446011u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446015u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446016u);r4=p;}
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4446022u,4446017u);r4=p;pc=t;goto out;}
L43d746:steps+=4;
r2=(60u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4446029u);r4=p;}
{u32 t=4899888u,p=r4-4;ST(u32,4,p,4446035u,4446030u);r4=p;pc=t;goto out;}
L43d753:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r4),4446038u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43d76a;
L43d75d:steps+=3;
r0=LD(u32,4,(64u+r4),4446045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446049u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4446055u,4446050u);r4=p;pc=t;goto out;}
L43d767:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d76a:steps+=7;
r6=15u;
ST(u32,4,(84u+r4),r6,4446063u);
ST(u32,4,(80u+r4),r3,4446067u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4446071u);
ST(u8,1,(328u+r4),16u,4446075u);
{u32 x=LD(u32,4,(280u+r4),4446083u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43d79d;
L43d78d:steps+=3;
r1=LD(u32,4,(260u+r4),4446093u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446100u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4446106u,4446101u);r4=p;pc=t;goto out;}
L43d79a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d79d:steps+=6;
r0=LD(u32,4,(28u+r4),4446109u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(280u+r4),r6,4446115u);
ST(u32,4,(276u+r4),r3,4446122u);
ST(u8,1,(260u+r4),((r3>>0)&255u),4446129u);
if(zf)goto L43d822;
L43d7ba:steps+=10;
r1=LD(u32,4,(32u+r4),4446138u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4446149u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4446149u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L43d822;
L43d7d5:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4446165u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(28u+r4);
{u32 t=4212336u,p=r4-4;ST(u32,4,p,4446177u,4446172u);r4=p;pc=t;goto out;}
L43d7e1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446177u);r4=p;}
r2=7316808u;
{u32 t=4372624u,p=r4-4;ST(u32,4,p,4446188u,4446183u);r4=p;pc=t;goto out;}
L43d7ec:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446188u);r4=p;}
{u32 t=4212336u,p=r4-4;ST(u32,4,p,4446194u,4446189u);r4=p;pc=t;goto out;}
L43d7f2:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(92u+r4);
r2=r0;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4446207u,4446202u);r4=p;pc=t;goto out;}
L43d7ff:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4446207u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4446209u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446210u);r4=p;}
r1=(296u+r4);
ST(u8,1,(340u+r4),17u,4446218u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4446231u,4446226u);r4=p;pc=t;goto out;}
L43d817:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4446238u,4446233u);r4=p;pc=t;goto out;}
L43d81e:steps+=1;
r7=LD(u32,4,(20u+r4),4446238u);
L43d822:steps+=3;
r1=(24u+r4);
ST(u8,1,(328u+r4),10u,4446246u);
{u32 t=4212224u,p=r4-4;ST(u32,4,p,4446259u,4446254u);r4=p;pc=t;goto out;}
L43d833:steps+=2;
{u32 x=LD(u32,4,(304u+r4),4446259u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43d869;
L43d83c:steps+=4;
r1=(284u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446275u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4446276u);r4=p;}
{u32 t=4446640u,p=r4-4;ST(u32,4,p,4446282u,4446277u);r4=p;pc=t;goto out;}
L43d84a:steps+=2;
{u32 x=LD(u32,4,(2444u+r7),4446282u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43d869;
L43d852:steps+=3;
{u32 x=7316828u,p=r4-4;ST(u32,4,p,x,4446290u);r4=p;}
r1=(92u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4446304u,4446299u);r4=p;pc=t;goto out;}
L43d860:steps+=2;
r1=(88u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4446313u,4446308u);r4=p;pc=t;goto out;}
L43d869:steps+=2;
{u32 x=536u,p=r4-4;ST(u32,4,p,x,4446313u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4446323u,4446318u);r4=p;pc=t;goto out;}
L43d873:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),r0,4446326u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(328u+r4),18u,4446332u);
if(zf)goto L43d88e;
L43d886:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446342u);r4=p;}
{u32 t=4356464u,p=r4-4;ST(u32,4,p,4446348u,4446343u);r4=p;pc=t;goto out;}
L43d88c:steps+=1;
goto L43d890;
L43d88e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43d890:steps+=7;
ST(u8,1,(328u+r4),10u,4446352u);
r1=LD(u32,4,(800u+r7),4446360u);
ST(u32,4,(2432u+r7),r0,4446366u);
r2=LD(u32,4,(0u+r1),4446372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446374u);r4=p;}
r0=LD(u32,4,(12u+r2),4446375u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4446380u,4446378u);r4=p;pc=t;goto out;}
L43d8ac:steps+=10;
r0=LD(u32,4,(196u+r7),4446380u);
r1=LD(u32,4,(2432u+r7),4446386u);
r2=LD(u32,4,(0u+r1),4446392u);
r2=LD(u32,4,(160u+r2),4446394u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446400u);r4=p;}
r0=LD(u32,4,(192u+r7),4446401u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446407u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4446408u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4446409u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4446412u,4446410u);r4=p;pc=t;goto out;}
L43d8cc:steps+=5;
r1=LD(u32,4,(2432u+r7),4446412u);
r0=LD(u32,4,(0u+r1),4446418u);
r2=LD(u32,4,(148u+r0),4446420u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4446426u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4446430u,4446428u);r4=p;pc=t;goto out;}
L43d8de:steps+=5;
r1=LD(u32,4,(2432u+r7),4446430u);
r0=LD(u32,4,(0u+r1),4446436u);
r2=LD(u32,4,(124u+r0),4446438u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4446441u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4446444u,4446442u);r4=p;pc=t;goto out;}
L43d8ec:steps+=2;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,4446444u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4446454u,4446449u);r4=p;pc=t;goto out;}
L43d8f6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),r0,4446457u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(328u+r4),19u,4446463u);
if(zf)goto L43d912;
L43d909:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4446473u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446474u);r4=p;}
{u32 t=4226256u,p=r4-4;ST(u32,4,p,4446480u,4446475u);r4=p;pc=t;goto out;}
L43d910:steps+=1;
goto L43d914;
L43d912:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43d914:steps+=7;
ST(u8,1,(328u+r4),10u,4446484u);
r1=LD(u32,4,(800u+r7),4446492u);
ST(u32,4,(2464u+r7),r0,4446498u);
r2=LD(u32,4,(0u+r1),4446504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446506u);r4=p;}
r0=LD(u32,4,(12u+r2),4446507u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4446512u,4446510u);r4=p;pc=t;goto out;}
L43d930:steps+=10;
r0=LD(u32,4,(196u+r7),4446512u);
r1=LD(u32,4,(2464u+r7),4446518u);
r2=LD(u32,4,(0u+r1),4446524u);
r2=LD(u32,4,(160u+r2),4446526u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446532u);r4=p;}
r0=LD(u32,4,(192u+r7),4446533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446539u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4446540u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4446541u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4446544u,4446542u);r4=p;pc=t;goto out;}
L43d950:steps+=6;
r7=LD(u32,4,(2464u+r7),4446544u);
r0=LD(u32,4,(136u+r7),4446550u);
r2=LD(u32,4,(12u+r0),4446556u);
r1=(136u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4446565u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4446568u,4446566u);r4=p;pc=t;goto out;}
L43d968:steps+=2;
{u32 x=LD(u32,4,(308u+r4),4446568u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43d982;
L43d972:steps+=3;
r0=LD(u32,4,(288u+r4),4446578u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446585u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4446591u,4446586u);r4=p;pc=t;goto out;}
L43d97f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43d982:steps+=9;
r1=LD(u32,4,(320u+r4),4446594u);
ST(u32,4,(0u+X->fs),r1,4446601u);
{u32 x=LD(u32,4,r4,4446608u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4446609u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4446610u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4446611u);r4+=4;r3=x;}
r1=LD(u32,4,(296u+r4),4446612u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4446626u,4446621u);r4=p;pc=t;goto out;}
L43d9a2:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4446628u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4446629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43d9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446640u:goto L43d9b0;
case 4446708u:goto L43d9f4;
case 4446714u:goto L43d9fa;
case 4446720u:goto L43da00;
case 4446723u:goto L43da03;
case 4446730u:goto L43da0a;
case 4446750u:goto L43da1e;
case 4446792u:goto L43da48;
case 4446797u:goto L43da4d;
case 4446799u:goto L43da4f;
case 4446801u:goto L43da51;
case 4446826u:goto L43da6a;
case 4446836u:goto L43da74;
case 4446851u:goto L43da83;
case 4446869u:goto L43da95;
case 4446873u:goto L43da99;
case 4446885u:goto L43daa5;
case 4446896u:goto L43dab0;
case 4446906u:goto L43daba;
case 4446909u:goto L43dabd;
case 4446919u:goto L43dac7;
case 4446929u:goto L43dad1;
case 4446935u:goto L43dad7;
case 4446941u:goto L43dadd;
case 4446944u:goto L43dae0;
case 4446983u:goto L43db07;
case 4447006u:goto L43db1e;
case 4447023u:goto L43db2f;
case 4447033u:goto L43db39;
case 4447036u:goto L43db3c;
case 4447063u:goto L43db57;
case 4447102u:goto L43db7e;
case 4447122u:goto L43db92;
case 4447127u:goto L43db97;
case 4447130u:goto L43db9a;
case 4447145u:goto L43dba9;
case 4447175u:goto L43dbc7;
case 4447186u:goto L43dbd2;
case 4447196u:goto L43dbdc;
case 4447199u:goto L43dbdf;
case 4447222u:goto L43dbf6;
case 4447232u:goto L43dc00;
case 4447235u:goto L43dc03;
case 4447253u:goto L43dc15;
case 4447263u:goto L43dc1f;
case 4447266u:goto L43dc22;
case 4447273u:goto L43dc29;
case 4447279u:goto L43dc2f;
case 4447294u:goto L43dc3e;
case 4447309u:goto L43dc4d;
case 4447313u:goto L43dc51;
case 4447320u:goto L43dc58;
case 4447326u:goto L43dc5e;
case 4447336u:goto L43dc68;
case 4447339u:goto L43dc6b;
case 4447349u:goto L43dc75;
case 4447381u:goto L43dc95;
case 4447407u:goto L43dcaf;
case 4447420u:goto L43dcbc;
case 4447425u:goto L43dcc1;
case 4447428u:goto L43dcc4;
case 4447443u:goto L43dcd3;
case 4447471u:goto L43dcef;
case 4447477u:goto L43dcf5;
case 4447487u:goto L43dcff;
case 4447490u:goto L43dd02;
case 4447518u:goto L43dd1e;
case 4447528u:goto L43dd28;
case 4447531u:goto L43dd2b;
case 4447560u:goto L43dd48;
case 4447570u:goto L43dd52;
case 4447573u:goto L43dd55;
case 4447583u:goto L43dd5f;
case 4447589u:goto L43dd65;
case 4447595u:goto L43dd6b;
case 4447598u:goto L43dd6e;
case 4447632u:goto L43dd90;
case 4447655u:goto L43dda7;
case 4447666u:goto L43ddb2;
case 4447676u:goto L43ddbc;
case 4447686u:goto L43ddc6;
case 4447730u:goto L43ddf2;
case 4447759u:goto L43de0f;
case 4447780u:goto L43de24;
case 4447794u:goto L43de32;
case 4447807u:goto L43de3f;
case 4447810u:goto L43de42;
case 4447846u:goto L43de66;
case 4447859u:goto L43de73;
case 4447862u:goto L43de76;
case 4447882u:goto L43de8a;
default:goto out_flags;}
L43d9b0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4446640u);r4=p;}
{u32 x=7171373u,p=r4-4;ST(u32,4,p,x,4446642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4446647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446653u);r4=p;}
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4446660u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4446661u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4446662u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4446663u);r4=p;}
r0=LD(u32,4,(7721152u),4446664u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446671u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4446679u);
r5=LD(u32,4,(200u+r4),4446685u);
r6=LD(u32,4,(2444u+r5),4446692u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,4446702u);
if(zf)goto L43da03;
L43d9f4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4446708u);r4=p;}
{u32 t=4686560u,p=r4-4;ST(u32,4,p,4446714u,4446709u);r4=p;pc=t;goto out;}
L43d9fa:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4446714u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4446720u,4446715u);r4=p;pc=t;goto out;}
L43da00:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43da03:steps+=2;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4446723u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4446730u,4446725u);r4=p;pc=t;goto out;}
L43da0a:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(124u+r4),r7,4446735u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),r3,4446741u);
if(zf)goto L43da4f;
L43da1e:steps+=12;
r0=LD(u32,4,(204u+r4),4446750u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4446757u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(152u+r4),r4,4446763u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4446770u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4446772u);r4=p;}
ST(u32,4,(24u+r1),15u,4446773u);
ST(u32,4,(20u+r1),r3,4446780u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446783u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4446784u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4446792u,4446787u);r4=p;pc=t;goto out;}
L43da48:steps+=1;
{u32 t=4683280u,p=r4-4;ST(u32,4,p,4446797u,4446792u);r4=p;pc=t;goto out;}
L43da4d:steps+=1;
goto L43da51;
L43da4f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43da51:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4446801u);r4=p;}
ST(u32,4,(196u+r4),4294967295u,4446802u);
r3=r0;
ST(u32,4,(2444u+r5),r0,4446815u);
{u32 t=4693760u,p=r4-4;ST(u32,4,p,4446826u,4446821u);r4=p;pc=t;goto out;}
L43da6a:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(35u+r4),((r0>>0)&255u),4446830u);
if(!zf)goto L43da95;
L43da74:steps+=3;
r0=LD(u32,4,(2444u+r5),4446836u);
r6=(92u+r4);
{u32 t=4424368u,p=r4-4;ST(u32,4,p,4446851u,4446846u);r4=p;pc=t;goto out;}
L43da83:steps+=4;
{u32 x=LD(u32,4,(20u+r0),4446851u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),1u,4446854u);
ST(u8,1,(27u+r4),1u,4446862u);
if(zf)goto L43da99;
L43da95:steps+=1;
ST(u8,1,(27u+r4),((r3>>0)&255u),4446869u);
L43da99:steps+=3;
{u32 x=LD(u8,1,(28u+r4),4446873u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=16u;
if(zf)goto L43dabd;
L43daa5:steps+=3;
{u32 x=LD(u32,4,(28u+r4),4446885u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4446885u);}
{u32 x=LD(u32,4,(116u+r4),4446890u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43dabd;
L43dab0:steps+=3;
r1=LD(u32,4,(96u+r4),4446896u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446900u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4446906u,4446901u);r4=p;pc=t;goto out;}
L43daba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43dabd:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4446909u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43dc29;
L43dac7:steps+=3;
r6=LD(u32,4,(2444u+r5),4446919u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43dae0;
L43dad1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4446929u);r4=p;}
{u32 t=4686560u,p=r4-4;ST(u32,4,p,4446935u,4446930u);r4=p;pc=t;goto out;}
L43dad7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4446935u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4446941u,4446936u);r4=p;pc=t;goto out;}
L43dadd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43dae0:steps+=9;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4446944u);r4=p;}
r6=15u;
{u32 x=7318948u,p=r4-4;ST(u32,4,p,x,4446951u);r4=p;}
r1=(44u+r4);
ST(u32,4,(2444u+r5),r3,4446960u);
ST(u32,4,(68u+r4),r6,4446966u);
ST(u32,4,(64u+r4),r3,4446970u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4446974u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4446983u,4446978u);r4=p;pc=t;goto out;}
L43db07:steps+=5;
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4446987u);r4=p;}
r1=r5;
ST(u32,4,(196u+r4),1u,4446990u);
{u32 t=5564976u,p=r4-4;ST(u32,4,p,4447006u,4447001u);r4=p;pc=t;goto out;}
L43db1e:steps+=3;
ST(u32,4,(192u+r4),4294967295u,4447006u);
{u32 x=LD(u32,4,(60u+r4),4447017u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43db3c;
L43db2f:steps+=3;
r0=LD(u32,4,(40u+r4),4447023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447027u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4447033u,4447028u);r4=p;pc=t;goto out;}
L43db39:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43db3c:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4447036u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4447037u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),r6,4447046u);
ST(u32,4,(92u+r4),r3,4447050u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4447054u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4447063u,4447058u);r4=p;pc=t;goto out;}
L43db57:steps+=8;
ST(u32,4,(192u+r4),2u,4447063u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4447074u);r4=p;}
{u32 x=7303196u,p=r4-4;ST(u32,4,p,x,4447076u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r6,4447085u);
ST(u32,4,(64u+r4),r3,4447089u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4447093u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4447102u,4447097u);r4=p;pc=t;goto out;}
L43db7e:steps+=4;
r0=LD(u32,4,(204u+r4),4447102u);
ST(u8,1,(192u+r4),3u,4447109u);
{u32 x=LD(u32,4,(24u+r0),4447117u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43db97;
L43db92:steps+=2;
r0=LD(u32,4,(4u+r0),4447122u);
goto L43db9a;
L43db97:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43db9a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447130u);r4=p;}
{u32 x=7319352u,p=r4-4;ST(u32,4,p,x,4447131u);r4=p;}
r6=(100u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4447145u,4447140u);r4=p;pc=t;goto out;}
L43dba9:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4447148u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447153u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447154u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4447159u);r4=p;}
r7=r5;
ST(u8,1,(208u+r4),4u,4447162u);
{u32 t=4427296u,p=r4-4;ST(u32,4,p,4447175u,4447170u);r4=p;pc=t;goto out;}
L43dbc7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(116u+r4),4447180u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43dbdf;
L43dbd2:steps+=3;
r0=LD(u32,4,(96u+r4),4447186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447190u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4447196u,4447191u);r4=p;pc=t;goto out;}
L43dbdc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43dbdf:steps+=6;
{u32 x=LD(u32,4,(60u+r4),4447199u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(116u+r4),r7,4447208u);
ST(u32,4,(112u+r4),r3,4447212u);
ST(u8,1,(96u+r4),((r3>>0)&255u),4447216u);
if(cf)goto L43dc03;
L43dbf6:steps+=3;
r1=LD(u32,4,(40u+r4),4447222u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447226u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4447232u,4447227u);r4=p;pc=t;goto out;}
L43dc00:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43dc03:steps+=5;
{u32 x=LD(u32,4,(88u+r4),4447235u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r7,4447239u);
ST(u32,4,(56u+r4),r3,4447243u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4447247u);
if(cf)goto L43dc22;
L43dc15:steps+=3;
r2=LD(u32,4,(68u+r4),4447253u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4447257u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4447263u,4447258u);r4=p;pc=t;goto out;}
L43dc1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43dc22:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L43de8a;
L43dc29:steps+=2;
{u32 x=LD(u8,1,(35u+r4),4447273u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43dc4d;
L43dc2f:steps+=3;
r0=LD(u32,4,(2444u+r5),4447279u);
r6=(92u+r4);
{u32 t=4424368u,p=r4-4;ST(u32,4,p,4447294u,4447289u);r4=p;pc=t;goto out;}
L43dc3e:steps+=4;
{u32 x=LD(u32,4,(28u+r4),4447294u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4447294u);}
{u32 x=LD(u32,4,(20u+r0),4447299u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),1u,4447302u);
if(!zf)goto L43dc51;
L43dc4d:steps+=1;
ST(u8,1,(27u+r4),((r3>>0)&255u),4447309u);
L43dc51:steps+=2;
{u32 x=LD(u8,1,(28u+r4),4447313u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43dc6b;
L43dc58:steps+=2;
{u32 x=LD(u32,4,(116u+r4),4447320u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43dc6b;
L43dc5e:steps+=3;
r0=LD(u32,4,(96u+r4),4447326u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447330u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4447336u,4447331u);r4=p;pc=t;goto out;}
L43dc68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43dc6b:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4447339u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ddc6;
L43dc75:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4447349u);r4=p;}
{u32 x=7319396u,p=r4-4;ST(u32,4,p,x,4447351u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),15u,4447360u);
ST(u32,4,(92u+r4),r3,4447368u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4447372u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4447381u,4447376u);r4=p;pc=t;goto out;}
L43dc95:steps+=4;
ST(u32,4,(192u+r4),5u,4447381u);
r0=LD(u32,4,(2444u+r5),4447392u);
r6=(36u+r4);
{u32 t=4424368u,p=r4-4;ST(u32,4,p,4447407u,4447402u);r4=p;pc=t;goto out;}
L43dcaf:steps+=3;
ST(u8,1,(192u+r4),6u,4447407u);
{u32 x=LD(u32,4,(24u+r0),4447415u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43dcc1;
L43dcbc:steps+=2;
r0=LD(u32,4,(4u+r0),4447420u);
goto L43dcc4;
L43dcc1:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43dcc4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447428u);r4=p;}
{u32 x=7319416u,p=r4-4;ST(u32,4,p,x,4447429u);r4=p;}
r6=(100u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4447443u,4447438u);r4=p;pc=t;goto out;}
L43dcd3:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4447446u);r4=p;}
ST(u8,1,(196u+r4),7u,4447447u);
r2=LD(u32,4,(0u+r5),4447455u);
r2=LD(u32,4,(120u+r2),4447458u);
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447465u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447466u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4447471u,4447469u);r4=p;pc=t;goto out;}
L43dcef:steps+=2;
{u32 x=LD(u32,4,(116u+r4),4447471u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43dd02;
L43dcf5:steps+=3;
r0=LD(u32,4,(96u+r4),4447477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447481u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4447487u,4447482u);r4=p;pc=t;goto out;}
L43dcff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43dd02:steps+=7;
r6=16u;
{u32 x=LD(u32,4,(60u+r4),4447495u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(116u+r4),r7,4447504u);
ST(u32,4,(112u+r4),r3,4447508u);
ST(u8,1,(96u+r4),((r3>>0)&255u),4447512u);
if(cf)goto L43dd2b;
L43dd1e:steps+=3;
r1=LD(u32,4,(40u+r4),4447518u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447522u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4447528u,4447523u);r4=p;pc=t;goto out;}
L43dd28:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43dd2b:steps+=6;
ST(u32,4,(192u+r4),4294967295u,4447531u);
{u32 x=LD(u32,4,(88u+r4),4447542u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r7,4447546u);
ST(u32,4,(56u+r4),r3,4447550u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4447554u);
if(cf)goto L43dd55;
L43dd48:steps+=3;
r2=LD(u32,4,(68u+r4),4447560u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4447564u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4447570u,4447565u);r4=p;pc=t;goto out;}
L43dd52:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43dd55:steps+=3;
r6=LD(u32,4,(2444u+r5),4447573u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43dd6e;
L43dd5f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4447583u);r4=p;}
{u32 t=4686560u,p=r4-4;ST(u32,4,p,4447589u,4447584u);r4=p;pc=t;goto out;}
L43dd65:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4447589u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4447595u,4447590u);r4=p;pc=t;goto out;}
L43dd6b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43dd6e:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4447598u);r4=p;}
{u32 x=7318948u,p=r4-4;ST(u32,4,p,x,4447600u);r4=p;}
r1=(72u+r4);
ST(u32,4,(2444u+r5),r3,4447609u);
ST(u32,4,(96u+r4),r7,4447615u);
ST(u32,4,(92u+r4),r3,4447619u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4447623u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4447632u,4447627u);r4=p;pc=t;goto out;}
L43dd90:steps+=5;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447636u);r4=p;}
r1=r5;
ST(u32,4,(196u+r4),8u,4447639u);
{u32 t=5564976u,p=r4-4;ST(u32,4,p,4447655u,4447650u);r4=p;pc=t;goto out;}
L43dda7:steps+=2;
{u32 x=LD(u32,4,(88u+r4),4447655u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4447266u;goto out_flags;}goto L43dc22;}
L43ddb2:steps+=3;
r1=LD(u32,4,(68u+r4),4447666u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447670u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4447676u,4447671u);r4=p;pc=t;goto out;}
L43ddbc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L43de8a;
L43ddc6:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4447686u);r4=p;}
{u32 x=7318948u,p=r4-4;ST(u32,4,p,x,4447688u);r4=p;}
r1=(136u+r4);
ST(u32,4,(160u+r4),15u,4447700u);
ST(u32,4,(156u+r4),r3,4447711u);
ST(u8,1,(140u+r4),((r3>>0)&255u),4447718u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4447730u,4447725u);r4=p;pc=t;goto out;}
L43ddf2:steps+=4;
ST(u32,4,(192u+r4),9u,4447730u);
r0=LD(u32,4,(2444u+r5),4447741u);
r6=(156u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4447759u,4447754u);r4=p;pc=t;goto out;}
L43de0f:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4447759u);r4=p;}
r3=(132u+r4);
ST(u8,1,(196u+r4),10u,4447767u);
{u32 t=5563216u,p=r4-4;ST(u32,4,p,4447780u,4447775u);r4=p;pc=t;goto out;}
L43de24:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(180u+r4),4447785u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43de42;
L43de32:steps+=3;
r2=LD(u32,4,(160u+r4),4447794u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4447801u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4447807u,4447802u);r4=p;pc=t;goto out;}
L43de3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43de42:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(152u+r4),4447812u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(180u+r4),15u,4447819u);
ST(u32,4,(176u+r4),r3,4447830u);
ST(u8,1,(160u+r4),((r3>>0)&255u),4447837u);
if(cf)goto L43de76;
L43de66:steps+=3;
r0=LD(u32,4,(132u+r4),4447846u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447853u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4447859u,4447854u);r4=p;pc=t;goto out;}
L43de73:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43de76:steps+=4;
ST(u32,4,(2488u+r5),r3,4447862u);
ST(u32,4,(2480u+r5),r3,4447868u);
ST(u32,4,(2484u+r5),r3,4447874u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L43de8a:steps+=9;
r1=LD(u32,4,(184u+r4),4447882u);
ST(u32,4,(0u+X->fs),r1,4447889u);
{u32 x=LD(u32,4,r4,4447896u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4447897u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4447898u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4447899u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4447900u);r4+=4;r3=x;}
{u32 x=r4,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4447907u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43deb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4447920u:goto L43deb0;
case 4447970u:goto L43dee2;
case 4447974u:goto L43dee6;
case 4448000u:goto L43df00;
case 4448041u:goto L43df29;
case 4448064u:goto L43df40;
case 4448086u:goto L43df56;
case 4448096u:goto L43df60;
case 4448099u:goto L43df63;
case 4448121u:goto L43df79;
case 4448123u:goto L43df7b;
case 4448127u:goto L43df7f;
case 4448129u:goto L43df81;
case 4448136u:goto L43df88;
case 4448144u:goto L43df90;
case 4448171u:goto L43dfab;
case 4448190u:goto L43dfbe;
case 4448206u:goto L43dfce;
case 4448226u:goto L43dfe2;
case 4448284u:goto L43e01c;
case 4448306u:goto L43e032;
case 4448325u:goto L43e045;
case 4448331u:goto L43e04b;
default:goto out_flags;}
L43deb0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4447920u);r4=p;}
{u32 x=7216072u,p=r4-4;ST(u32,4,p,x,4447922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4447927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447933u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4447937u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4447938u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4447939u);r4=p;}
r0=LD(u32,4,(7721152u),4447940u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447947u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4447952u);
r6=r1;
r0=LD(u32,4,(0u+r6),4447960u);
r2=LD(u32,4,(316u+r0),4447962u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4447970u,4447968u);r4=p;pc=t;goto out;}
L43dee2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L43df00;
L43dee6:steps+=9;
ST(u8,1,(2385u+r6),1u,4447974u);
r1=LD(u32,4,(48u+r4),4447981u);
ST(u32,4,(0u+X->fs),r1,4447985u);
{u32 x=LD(u32,4,r4,4447992u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4447993u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4447994u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4447995u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4447999u);r4+=4;goto out;}
L43df00:steps+=9;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4448000u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7316756u,p=r4-4;ST(u32,4,p,x,4448004u);r4=p;}
r1=(28u+r4);
ST(u8,1,(2384u+r6),1u,4448013u);
ST(u32,4,(52u+r4),15u,4448020u);
ST(u32,4,(48u+r4),r3,4448028u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4448032u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4448041u,4448036u);r4=p;pc=t;goto out;}
L43df29:steps+=7;
r7=(2364u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4448047u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4448052u);r4=p;}
r2=r6;
ST(u32,4,(64u+r4),r3,4448055u);
{u32 t=5568080u,p=r4-4;ST(u32,4,p,4448064u,4448059u);r4=p;pc=t;goto out;}
L43df40:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),zf,4448066u);
ST(u32,4,(56u+r4),4294967295u,4448071u);
{u32 x=LD(u32,4,(44u+r4),4448079u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43df63;
L43df56:steps+=3;
r1=LD(u32,4,(24u+r4),4448086u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4448090u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4448096u,4448091u);r4=p;pc=t;goto out;}
L43df60:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43df63:steps+=5;
{u32 x=LD(u8,1,(19u+r4),4448099u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4448103u);
ST(u32,4,(40u+r4),r3,4448111u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4448115u);
if(zf)goto L43df7b;
L43df79:steps+=1;
ST(u32,4,(0u+r7),r3,4448121u);
L43df7b:steps+=2;
{u32 x=LD(u32,4,(0u+r7),4448123u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L43df81;
L43df7f:steps+=1;
ST(u32,4,(0u+r7),r3,4448127u);
L43df81:steps+=2;
r1=r6;
{u32 t=4448352u,p=r4-4;ST(u32,4,p,4448136u,4448131u);r4=p;pc=t;goto out;}
L43df88:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e045;
L43df90:steps+=7;
r1=LD(u32,4,(800u+r6),4448144u);
r0=LD(u32,4,(2032u+r6),4448150u);
ST(u8,1,(2391u+r6),1u,4448156u);
r2=LD(u32,4,(0u+r1),4448163u);
r2=LD(u32,4,(16u+r2),4448165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4448168u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4448171u,4448169u);r4=p;pc=t;goto out;}
L43dfab:steps+=6;
r1=LD(u32,4,(2032u+r6),4448171u);
r0=LD(u32,4,(0u+r6),4448177u);
r2=LD(u32,4,(136u+r0),4448179u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4448185u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4448190u,4448188u);r4=p;pc=t;goto out;}
L43dfbe:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448190u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4448191u);r4=p;}
r1=r6;
ST(u32,4,(2032u+r6),r3,4448195u);
{u32 t=4449536u,p=r4-4;ST(u32,4,p,4448206u,4448201u);r4=p;pc=t;goto out;}
L43dfce:steps+=6;
r1=LD(u32,4,(800u+r6),4448206u);
r0=LD(u32,4,(0u+r1),4448212u);
r2=LD(u32,4,(2148u+r6),4448214u);
r0=LD(u32,4,(44u+r0),4448220u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4448223u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4448226u,4448224u);r4=p;pc=t;goto out;}
L43dfe2:steps+=10;
ST(u32,4,(2344u+r6),2u,4448226u);
r6=LD(u32,4,(2148u+r6),4448236u);
r1=LD(u32,4,(200u+r6),4448242u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448248u);r4=p;}
ST(u8,1,(148u+r6),((r3>>0)&255u),4448249u);
ST(u8,1,(149u+r6),((r3>>0)&255u),4448255u);
ST(u32,4,(136u+r6),r3,4448261u);
ST(u8,1,(150u+r6),((r3>>0)&255u),4448267u);
ST(u8,1,(151u+r6),((r3>>0)&255u),4448273u);
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4448284u,4448279u);r4=p;pc=t;goto out;}
L43e01c:steps+=6;
r1=LD(u32,4,(200u+r6),4448284u);
r2=LD(u32,4,(0u+r1),4448290u);
r0=LD(u32,4,(7785688u),4448292u);
r2=LD(u32,4,(216u+r2),4448297u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4448303u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4448306u,4448304u);r4=p;pc=t;goto out;}
L43e032:steps+=8;
r1=LD(u32,4,(48u+r4),4448306u);
ST(u32,4,(0u+X->fs),r1,4448310u);
{u32 x=LD(u32,4,r4,4448317u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4448318u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4448319u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4448320u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4448324u);r4+=4;goto out;}
L43e045:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448325u);r4=p;}
{u32 t=4448576u,p=r4-4;ST(u32,4,p,4448331u,4448326u);r4=p;pc=t;goto out;}
L43e04b:steps+=8;
r1=LD(u32,4,(48u+r4),4448331u);
ST(u32,4,(0u+X->fs),r1,4448335u);
{u32 x=LD(u32,4,r4,4448342u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4448343u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4448344u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4448345u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4448349u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43e060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4448352u:goto L43e060;
case 4448368u:goto L43e070;
case 4448376u:goto L43e078;
case 4448385u:goto L43e081;
case 4448393u:goto L43e089;
case 4448414u:goto L43e09e;
case 4448428u:goto L43e0ac;
case 4448453u:goto L43e0c5;
case 4448464u:goto L43e0d0;
case 4448489u:goto L43e0e9;
case 4448500u:goto L43e0f4;
case 4448525u:goto L43e10d;
case 4448536u:goto L43e118;
case 4448540u:goto L43e11c;
case 4448545u:goto L43e121;
case 4448550u:goto L43e126;
case 4448555u:goto L43e12b;
case 4448563u:goto L43e133;
default:goto out_flags;}
L43e060:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4448352u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448353u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4448354u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4448355u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(2444u+r6),4448358u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4448365u);r4=p;}
if(!zf)goto L43e078;
L43e070:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4448370u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4448371u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4448372u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4448373u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4448374u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4448375u);r4+=4;goto out;}
L43e078:steps+=2;
{u32 x=LD(u8,1,(2474u+r6),4448376u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e089;
L43e081:steps+=7;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4448387u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4448388u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4448389u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4448390u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4448391u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4448392u);r4+=4;goto out;}
L43e089:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4448398u);
{u32 x=7319504u,p=r4-4;ST(u32,4,p,x,4448402u);r4=p;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4448414u,4448409u);r4=p;pc=t;goto out;}
L43e09e:steps+=4;
r0=LD(u32,4,(2444u+r6),4448414u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4448420u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4448428u,4448423u);r4=p;pc=t;goto out;}
L43e0ac:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4448428u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4448430u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4448437u);
{u32 x=7319524u,p=r4-4;ST(u32,4,p,x,4448441u);r4=p;}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4448453u,4448448u);r4=p;pc=t;goto out;}
L43e0c5:steps+=2;
r1=LD(u32,4,(2444u+r6),4448453u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4448464u,4448459u);r4=p;pc=t;goto out;}
L43e0d0:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4448464u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4448466u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4448473u);
{u32 x=7319540u,p=r4-4;ST(u32,4,p,x,4448477u);r4=p;}
r7=r0;
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4448489u,4448484u);r4=p;pc=t;goto out;}
L43e0e9:steps+=2;
r1=LD(u32,4,(2444u+r6),4448489u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4448500u,4448495u);r4=p;pc=t;goto out;}
L43e0f4:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4448500u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4448502u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4448509u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4448513u);r4=p;}
r5=r0;
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4448525u,4448520u);r4=p;pc=t;goto out;}
L43e10d:steps+=2;
r1=LD(u32,4,(2444u+r6),4448525u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4448536u,4448531u);r4=p;pc=t;goto out;}
L43e118:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e133;
L43e11c:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L43e133;
L43e121:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L43e133;
L43e126:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L43e133;
L43e12b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4448557u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4448558u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4448559u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4448560u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4448561u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4448562u);r4+=4;goto out;}
L43e133:steps+=7;
{u32 x=LD(u32,4,r4,4448563u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4448564u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4448565u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,4448571u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4448572u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4448573u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43e140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4448576u:goto L43e140;
case 4448632u:goto L43e178;
case 4448640u:goto L43e180;
case 4448647u:goto L43e187;
case 4448667u:goto L43e19b;
case 4448688u:goto L43e1b0;
case 4448693u:goto L43e1b5;
case 4448695u:goto L43e1b7;
case 4448697u:goto L43e1b9;
case 4448721u:goto L43e1d1;
case 4448725u:goto L43e1d5;
case 4448732u:goto L43e1dc;
case 4448754u:goto L43e1f2;
case 4448761u:goto L43e1f9;
case 4448767u:goto L43e1ff;
case 4448774u:goto L43e206;
case 4448792u:goto L43e218;
case 4448796u:goto L43e21c;
case 4448823u:goto L43e237;
case 4448843u:goto L43e24b;
case 4448881u:goto L43e271;
case 4448922u:goto L43e29a;
case 4448963u:goto L43e2c3;
case 4448981u:goto L43e2d5;
case 4448991u:goto L43e2df;
case 4449005u:goto L43e2ed;
default:goto out_flags;}
L43e140:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4448576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4448582u);r4=p;}
{u32 x=7216020u,p=r4-4;ST(u32,4,p,x,4448584u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4448589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4448595u);r4=p;}
{u32 x=r4,y=(236u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448602u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4448603u);r4=p;}
r0=LD(u32,4,(7721152u),4448604u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4448611u);r4=p;}
r0=(248u+r4);
ST(u32,4,(0u+X->fs),r0,4448619u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(8u+r5),4448627u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43e1d1;
L43e178:steps+=2;
{u32 x=LD(u32,4,(2444u+r6),4448632u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43e1d1;
L43e180:steps+=2;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4448640u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4448647u,4448642u);r4=p;pc=t;goto out;}
L43e187:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),r7,4448652u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(256u+r4),r3,4448658u);
if(zf)goto L43e1b7;
L43e19b:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4448667u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(80u+r4),r4,4448674u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4448678u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4448688u,4448683u);r4=p;pc=t;goto out;}
L43e1b0:steps+=1;
{u32 t=4683280u,p=r4-4;ST(u32,4,p,4448693u,4448688u);r4=p;pc=t;goto out;}
L43e1b5:steps+=1;
goto L43e1b9;
L43e1b7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43e1b9:steps+=4;
ST(u32,4,(256u+r4),4294967295u,4448697u);
ST(u32,4,(2444u+r6),r0,4448708u);
ST(u8,1,(47u+r4),1u,4448714u);
goto L43e1d5;
L43e1d1:steps+=1;
ST(u8,1,(47u+r4),((r3>>0)&255u),4448721u);
L43e1d5:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448725u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4448726u);r4=p;}
{u32 t=4451808u,p=r4-4;ST(u32,4,p,4448732u,4448727u);r4=p;pc=t;goto out;}
L43e1dc:steps+=5;
r1=LD(u32,4,(2036u+r6),4448732u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448738u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(64u+r4);
{u32 t=4511136u,p=r4-4;ST(u32,4,p,4448754u,4448749u);r4=p;pc=t;goto out;}
L43e1f2:steps+=2;
r1=r6;
{u32 t=4453664u,p=r4-4;ST(u32,4,p,4448761u,4448756u);r4=p;pc=t;goto out;}
L43e1f9:steps+=2;
{u32 x=LD(u8,1,(47u+r4),4448761u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e206;
L43e1ff:steps+=1;
ST(u8,1,(2382u+r6),1u,4448767u);
L43e206:steps+=5;
r1=LD(u32,4,(884u+r6),4448774u);
r0=LD(u32,4,(0u+r1),4448780u);
r2=LD(u32,4,(64u+r0),4448782u);
{u32 x=140u,p=r4-4;ST(u32,4,p,x,4448785u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4448792u,4448790u);r4=p;pc=t;goto out;}
L43e218:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43e24b;
L43e21c:steps+=8;
r1=LD(u32,4,(884u+r6),4448796u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4448802u;if(X->exec(X->cpu,3,70239902587792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4448802u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4448808u);
r2=LD(u32,4,(52u+r0),4448810u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4448816u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4448816u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4448819u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4448823u,4448821u);r4=p;pc=t;goto out;}
L43e237:steps+=7;
r1=LD(u32,4,(884u+r6),4448823u);
r0=LD(u32,4,(0u+r1),4448829u);
r2=LD(u32,4,(8u+r0),4448831u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448834u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448835u);r4=p;}
{u32 x=140u,p=r4-4;ST(u32,4,p,x,4448836u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4448843u,4448841u);r4=p;pc=t;goto out;}
L43e24b:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448843u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4448844u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(84u+r4),r4,4448851u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4448855u);r4=p;}
r7=15u;
ST(u32,4,(24u+r1),r7,4448862u);
ST(u32,4,(20u+r1),r3,4448865u);
{u32 x=7319576u,p=r4-4;ST(u32,4,p,x,4448868u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4448873u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4448881u,4448876u);r4=p;pc=t;goto out;}
L43e271:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(320u+r4),1u,4448884u);
r1=r4;
ST(u32,4,(116u+r4),r4,4448897u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4448901u);r4=p;}
ST(u32,4,(24u+r1),r7,4448903u);
ST(u32,4,(20u+r1),r3,4448906u);
{u32 x=7319592u,p=r4-4;ST(u32,4,p,x,4448909u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4448914u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4448922u,4448917u);r4=p;pc=t;goto out;}
L43e29a:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(148u+r4),r4,4448927u);
ST(u8,1,(348u+r4),2u,4448934u);
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4448942u);r4=p;}
ST(u32,4,(24u+r1),r7,4448944u);
ST(u32,4,(20u+r1),r3,4448947u);
{u32 x=7319616u,p=r4-4;ST(u32,4,p,x,4448950u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4448955u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4448963u,4448958u);r4=p;pc=t;goto out;}
L43e2c3:steps+=3;
r1=r6;
ST(u32,4,(348u+r4),4294967295u,4448965u);
{u32 t=4465408u,p=r4-4;ST(u32,4,p,4448981u,4448976u);r4=p;pc=t;goto out;}
L43e2d5:steps+=3;
r0=LD(u32,4,(2148u+r6),4448981u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e2ed;
L43e2df:steps+=5;
r1=LD(u32,4,(800u+r6),4448991u);
r2=LD(u32,4,(0u+r1),4448997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4448999u);r4=p;}
r0=LD(u32,4,(44u+r2),4449000u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4449005u,4449003u);r4=p;pc=t;goto out;}
L43e2ed:steps+=8;
r1=LD(u32,4,(248u+r4),4449005u);
ST(u32,4,(0u+X->fs),r1,4449012u);
{u32 x=LD(u32,4,r4,4449019u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4449020u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4449021u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4449024u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4449025u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43e310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449040u:goto L43e310;
case 4449050u:goto L43e31a;
case 4449064u:goto L43e328;
case 4449083u:goto L43e33b;
case 4449093u:goto L43e345;
default:goto out_flags;}
L43e310:steps+=3;
r0=LD(u32,4,(2044u+r6),4449040u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e345;
L43e31a:steps+=5;
r1=LD(u32,4,(800u+r6),4449050u);
r2=LD(u32,4,(0u+r1),4449056u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449058u);r4=p;}
r0=LD(u32,4,(16u+r2),4449059u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4449064u,4449062u);r4=p;pc=t;goto out;}
L43e328:steps+=6;
r2=LD(u32,4,(0u+r6),4449064u);
r0=LD(u32,4,(2044u+r6),4449066u);
r2=LD(u32,4,(136u+r2),4449072u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449078u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4449083u,4449081u);r4=p;pc=t;goto out;}
L43e33b:steps+=1;
ST(u32,4,(2044u+r6),0u,4449083u);
L43e345:steps+=1;
{pc=LD(u32,4,r4,4449093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43e350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449104u:goto L43e350;
case 4449114u:goto L43e35a;
case 4449128u:goto L43e368;
case 4449147u:goto L43e37b;
case 4449157u:goto L43e385;
default:goto out_flags;}
L43e350:steps+=3;
r0=LD(u32,4,(2048u+r6),4449104u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e385;
L43e35a:steps+=5;
r1=LD(u32,4,(800u+r6),4449114u);
r2=LD(u32,4,(0u+r1),4449120u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449122u);r4=p;}
r0=LD(u32,4,(16u+r2),4449123u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4449128u,4449126u);r4=p;pc=t;goto out;}
L43e368:steps+=6;
r2=LD(u32,4,(0u+r6),4449128u);
r0=LD(u32,4,(2048u+r6),4449130u);
r2=LD(u32,4,(136u+r2),4449136u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449142u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4449147u,4449145u);r4=p;pc=t;goto out;}
L43e37b:steps+=1;
ST(u32,4,(2048u+r6),0u,4449147u);
L43e385:steps+=1;
{pc=LD(u32,4,r4,4449157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43e390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449168u:goto L43e390;
case 4449184u:goto L43e3a0;
case 4449198u:goto L43e3ae;
case 4449233u:goto L43e3d1;
case 4449252u:goto L43e3e4;
case 4449262u:goto L43e3ee;
default:goto out_flags;}
L43e390:steps+=4;
r0=LD(u32,4,(2036u+r6),4449168u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e3ee;
L43e3a0:steps+=5;
r1=LD(u32,4,(800u+r6),4449184u);
r2=LD(u32,4,(0u+r1),4449190u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449192u);r4=p;}
r0=LD(u32,4,(16u+r2),4449193u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4449198u,4449196u);r4=p;pc=t;goto out;}
L43e3ae:steps+=9;
r1=LD(u32,4,(2036u+r6),4449198u);
r2=LD(u32,4,(136u+r1),4449204u);
r2=LD(u32,4,(32u+r2),4449210u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4449213u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7306172u,p=r4-4;ST(u32,4,p,x,4449221u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449230u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4449233u,4449231u);r4=p;pc=t;goto out;}
L43e3d1:steps+=6;
r1=LD(u32,4,(2036u+r6),4449233u);
r0=LD(u32,4,(0u+r6),4449239u);
r2=LD(u32,4,(136u+r0),4449241u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449247u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4449252u,4449250u);r4=p;pc=t;goto out;}
L43e3e4:steps+=1;
ST(u32,4,(2036u+r6),0u,4449252u);
L43e3ee:steps+=2;
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4449268u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43e400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449280u:goto L43e400;
case 4449290u:goto L43e40a;
case 4449304u:goto L43e418;
case 4449323u:goto L43e42b;
case 4449333u:goto L43e435;
default:goto out_flags;}
L43e400:steps+=3;
r0=LD(u32,4,(2436u+r6),4449280u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e435;
L43e40a:steps+=5;
r1=LD(u32,4,(800u+r6),4449290u);
r2=LD(u32,4,(0u+r1),4449296u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449298u);r4=p;}
r0=LD(u32,4,(16u+r2),4449299u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4449304u,4449302u);r4=p;pc=t;goto out;}
L43e418:steps+=6;
r2=LD(u32,4,(0u+r6),4449304u);
r0=LD(u32,4,(2436u+r6),4449306u);
r2=LD(u32,4,(136u+r2),4449312u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449318u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4449323u,4449321u);r4=p;pc=t;goto out;}
L43e42b:steps+=1;
ST(u32,4,(2436u+r6),0u,4449323u);
L43e435:steps+=1;
{pc=LD(u32,4,r4,4449333u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43e440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449344u:goto L43e440;
case 4449368u:goto L43e458;
case 4449382u:goto L43e466;
case 4449401u:goto L43e479;
case 4449411u:goto L43e483;
case 4449421u:goto L43e48d;
case 4449435u:goto L43e49b;
case 4449454u:goto L43e4ae;
case 4449464u:goto L43e4b8;
case 4449469u:goto L43e4bd;
case 4449479u:goto L43e4c7;
case 4449493u:goto L43e4d5;
case 4449512u:goto L43e4e8;
case 4449522u:goto L43e4f2;
case 4449528u:goto L43e4f8;
default:goto out_flags;}
L43e440:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4449344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449350u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4449351u);r4=p;}
r6=LD(u32,4,(7893224u),4449352u);
r0=LD(u32,4,(2436u+r6),4449358u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e483;
L43e458:steps+=5;
r1=LD(u32,4,(800u+r6),4449368u);
r2=LD(u32,4,(0u+r1),4449374u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449376u);r4=p;}
r0=LD(u32,4,(16u+r2),4449377u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4449382u,4449380u);r4=p;pc=t;goto out;}
L43e466:steps+=6;
r2=LD(u32,4,(0u+r6),4449382u);
r0=LD(u32,4,(2436u+r6),4449384u);
r2=LD(u32,4,(136u+r2),4449390u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449396u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4449401u,4449399u);r4=p;pc=t;goto out;}
L43e479:steps+=1;
ST(u32,4,(2436u+r6),0u,4449401u);
L43e483:steps+=3;
r0=LD(u32,4,(2040u+r6),4449411u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e4b8;
L43e48d:steps+=5;
r1=LD(u32,4,(800u+r6),4449421u);
r2=LD(u32,4,(0u+r1),4449427u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449429u);r4=p;}
r0=LD(u32,4,(16u+r2),4449430u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4449435u,4449433u);r4=p;pc=t;goto out;}
L43e49b:steps+=6;
r2=LD(u32,4,(0u+r6),4449435u);
r0=LD(u32,4,(2040u+r6),4449437u);
r2=LD(u32,4,(136u+r2),4449443u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449449u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4449454u,4449452u);r4=p;pc=t;goto out;}
L43e4ae:steps+=1;
ST(u32,4,(2040u+r6),0u,4449454u);
L43e4b8:steps+=1;
{u32 t=4449168u,p=r4-4;ST(u32,4,p,4449469u,4449464u);r4=p;pc=t;goto out;}
L43e4bd:steps+=3;
r0=LD(u32,4,(2044u+r6),4449469u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e4f2;
L43e4c7:steps+=5;
r1=LD(u32,4,(800u+r6),4449479u);
r2=LD(u32,4,(0u+r1),4449485u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449487u);r4=p;}
r0=LD(u32,4,(16u+r2),4449488u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4449493u,4449491u);r4=p;pc=t;goto out;}
L43e4d5:steps+=6;
r2=LD(u32,4,(0u+r6),4449493u);
r0=LD(u32,4,(2044u+r6),4449495u);
r2=LD(u32,4,(136u+r2),4449501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449507u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4449512u,4449510u);r4=p;pc=t;goto out;}
L43e4e8:steps+=1;
ST(u32,4,(2044u+r6),0u,4449512u);
L43e4f2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4449522u);r4=p;}
{u32 t=5598336u,p=r4-4;ST(u32,4,p,4449528u,4449523u);r4=p;pc=t;goto out;}
L43e4f8:steps+=4;
{u32 x=LD(u32,4,r4,4449528u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4449531u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4449532u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43e500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449536u:goto L43e500;
case 4449594u:goto L43e53a;
case 4449606u:goto L43e546;
case 4449624u:goto L43e558;
case 4449636u:goto L43e564;
case 4449638u:goto L43e566;
case 4449640u:goto L43e568;
case 4449671u:goto L43e587;
case 4449677u:goto L43e58d;
case 4449697u:goto L43e5a1;
case 4449717u:goto L43e5b5;
case 4449734u:goto L43e5c6;
case 4449738u:goto L43e5ca;
case 4449745u:goto L43e5d1;
case 4449751u:goto L43e5d7;
case 4449761u:goto L43e5e1;
case 4449775u:goto L43e5ef;
case 4449785u:goto L43e5f9;
case 4449799u:goto L43e607;
case 4449812u:goto L43e614;
case 4449851u:goto L43e63b;
case 4449862u:goto L43e646;
case 4449869u:goto L43e64d;
case 4449882u:goto L43e65a;
case 4449886u:goto L43e65e;
case 4449913u:goto L43e679;
case 4449930u:goto L43e68a;
case 4449932u:goto L43e68c;
case 4449953u:goto L43e6a1;
case 4449964u:goto L43e6ac;
case 4449974u:goto L43e6b6;
case 4449978u:goto L43e6ba;
case 4449980u:goto L43e6bc;
case 4449985u:goto L43e6c1;
case 4449991u:goto L43e6c7;
case 4449998u:goto L43e6ce;
case 4450018u:goto L43e6e2;
case 4450025u:goto L43e6e9;
default:goto out_flags;}
L43e500:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4449536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4449542u);r4=p;}
{u32 x=7173499u,p=r4-4;ST(u32,4,p,x,4449544u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4449549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449555u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4449559u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4449560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4449561u);r4=p;}
r0=LD(u32,4,(7721152u),4449562u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449569u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,4449574u);
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(2044u+r6),4449586u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43e5a1;
L43e53a:steps+=3;
{u32 x=300u,p=r4-4;ST(u32,4,p,x,4449594u);r4=p;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4449606u,4449601u);r4=p;pc=t;goto out;}
L43e546:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),r0,4449609u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r7,4449615u);
if(zf)goto L43e566;
L43e558:steps+=5;
r1=LD(u32,4,(8u+r5),4449624u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449627u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449628u);r4=p;}
r1=r6;
{u32 t=4614336u,p=r4-4;ST(u32,4,p,4449636u,4449631u);r4=p;pc=t;goto out;}
L43e564:steps+=1;
goto L43e568;
L43e566:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43e568:steps+=7;
ST(u32,4,(128u+r4),4294967295u,4449640u);
r1=LD(u32,4,(800u+r6),4449651u);
ST(u32,4,(2044u+r6),r0,4449657u);
r2=LD(u32,4,(0u+r1),4449663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449665u);r4=p;}
r0=LD(u32,4,(12u+r2),4449666u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4449671u,4449669u);r4=p;pc=t;goto out;}
L43e587:steps+=2;
{u32 x=LD(u8,1,(8u+r5),4449671u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e5a1;
L43e58d:steps+=6;
r1=LD(u32,4,(800u+r6),4449677u);
r2=LD(u32,4,(0u+r1),4449683u);
r0=LD(u32,4,(2044u+r6),4449685u);
r2=LD(u32,4,(48u+r2),4449691u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449694u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4449697u,4449695u);r4=p;pc=t;goto out;}
L43e5a1:steps+=6;
r1=LD(u32,4,(800u+r6),4449697u);
r0=LD(u32,4,(0u+r1),4449703u);
r2=LD(u32,4,(2044u+r6),4449705u);
r0=LD(u32,4,(32u+r0),4449711u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4449714u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4449717u,4449715u);r4=p;pc=t;goto out;}
L43e5b5:steps+=5;
r1=LD(u32,4,(2044u+r6),4449717u);
r2=LD(u32,4,(0u+r1),4449723u);
r0=LD(u32,4,(148u+r2),4449725u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4449731u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4449734u,4449732u);r4=p;pc=t;goto out;}
L43e5c6:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e5d1;
L43e5ca:steps+=2;
r0=r6;
{u32 t=4450048u,p=r4-4;ST(u32,4,p,4449745u,4449740u);r4=p;pc=t;goto out;}
L43e5d1:steps+=2;
{u32 x=LD(u8,1,(12u+r5),4449745u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e5ef;
L43e5d7:steps+=3;
r0=LD(u32,4,(2264u+r6),4449751u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e5ef;
L43e5e1:steps+=5;
r1=LD(u32,4,(800u+r6),4449761u);
r2=LD(u32,4,(0u+r1),4449767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449769u);r4=p;}
r0=LD(u32,4,(44u+r2),4449770u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4449775u,4449773u);r4=p;pc=t;goto out;}
L43e5ef:steps+=3;
r0=LD(u32,4,(2148u+r6),4449775u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e607;
L43e5f9:steps+=5;
r1=LD(u32,4,(800u+r6),4449785u);
r2=LD(u32,4,(0u+r1),4449791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449793u);r4=p;}
r0=LD(u32,4,(44u+r2),4449794u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4449799u,4449797u);r4=p;pc=t;goto out;}
L43e607:steps+=2;
{u32 x=LD(u8,1,(2390u+r6),4449799u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43e6ce;
L43e614:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4449812u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4449814u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(100u+r4),r4,4449821u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4449825u);r4=p;}
ST(u32,4,(24u+r1),15u,4449827u);
ST(u32,4,(20u+r1),r7,4449834u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4449837u);r4=p;}
ST(u8,1,(4u+r1),0u,4449842u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4449851u,4449846u);r4=p;pc=t;goto out;}
L43e63b:steps+=2;
r1=LD(u32,4,(2444u+r6),4449851u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4449862u,4449857u);r4=p;pc=t;goto out;}
L43e646:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4449865u);r4=p;}
if(!((sf^of)|zf))goto L43e68c;
L43e64d:steps+=4;
r1=LD(u32,4,(884u+r6),4449869u);
r2=LD(u32,4,(0u+r1),4449875u);
r0=LD(u32,4,(64u+r2),4449877u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4449882u,4449880u);r4=p;pc=t;goto out;}
L43e65a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43e6c1;
L43e65e:steps+=8;
r1=LD(u32,4,(884u+r6),4449886u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4449892u;if(X->exec(X->cpu,3,70239902587792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4449892u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4449898u);
r0=LD(u32,4,(52u+r2),4449900u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4449906u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4449906u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4449909u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4449913u,4449911u);r4=p;pc=t;goto out;}
L43e679:steps+=7;
r1=LD(u32,4,(884u+r6),4449913u);
r2=LD(u32,4,(0u+r1),4449919u);
r0=LD(u32,4,(8u+r2),4449921u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4449924u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4449925u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4449926u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4449930u,4449928u);r4=p;pc=t;goto out;}
L43e68a:steps+=1;
goto L43e6c1;
L43e68c:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4449932u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(100u+r4),r4,4449939u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4449943u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4449953u,4449948u);r4=p;pc=t;goto out;}
L43e6a1:steps+=2;
r1=LD(u32,4,(2444u+r6),4449953u);
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4449964u,4449959u);r4=p;pc=t;goto out;}
L43e6ac:steps+=5;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4449967u);r4=p;}
r1=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4449971u);r4=p;}
if(!zf)goto L43e6ba;
L43e6b6:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4449974u);r4=p;}
goto L43e6bc;
L43e6ba:steps+=1;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4449978u);r4=p;}
L43e6bc:steps+=1;
{u32 t=4478288u,p=r4-4;ST(u32,4,p,4449985u,4449980u);r4=p;pc=t;goto out;}
L43e6c1:steps+=2;
{u32 x=LD(u8,1,(8u+r5),4449985u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43e6ce;
L43e6c7:steps+=2;
r7=r6;
{u32 t=4478432u,p=r4-4;ST(u32,4,p,4449998u,4449993u);r4=p;pc=t;goto out;}
L43e6ce:steps+=6;
r1=LD(u32,4,(800u+r6),4449998u);
r2=LD(u32,4,(0u+r1),4450004u);
r0=LD(u32,4,(2044u+r6),4450006u);
r2=LD(u32,4,(32u+r2),4450012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450015u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4450018u,4450016u);r4=p;pc=t;goto out;}
L43e6e2:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4450018u);r4=p;}
{u32 t=5546272u,p=r4-4;ST(u32,4,p,4450025u,4450020u);r4=p;pc=t;goto out;}
L43e6e9:steps+=9;
r1=LD(u32,4,(120u+r4),4450025u);
ST(u32,4,(0u+X->fs),r1,4450029u);
{u32 x=LD(u32,4,r4,4450036u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4450037u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4450038u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4450039u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4450042u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4450043u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43e700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4450048u:goto L43e700;
case 4450075u:goto L43e71b;
case 4450107u:goto L43e73b;
case 4450118u:goto L43e746;
case 4450122u:goto L43e74a;
case 4450141u:goto L43e75d;
case 4450155u:goto L43e76b;
case 4450164u:goto L43e774;
case 4450168u:goto L43e778;
case 4450176u:goto L43e780;
case 4450208u:goto L43e7a0;
case 4450219u:goto L43e7ab;
case 4450223u:goto L43e7af;
case 4450242u:goto L43e7c2;
case 4450256u:goto L43e7d0;
case 4450265u:goto L43e7d9;
case 4450269u:goto L43e7dd;
case 4450277u:goto L43e7e5;
case 4450309u:goto L43e805;
case 4450320u:goto L43e810;
case 4450324u:goto L43e814;
case 4450343u:goto L43e827;
case 4450357u:goto L43e835;
case 4450366u:goto L43e83e;
case 4450370u:goto L43e842;
case 4450378u:goto L43e84a;
case 4450410u:goto L43e86a;
case 4450421u:goto L43e875;
case 4450425u:goto L43e879;
case 4450444u:goto L43e88c;
case 4450458u:goto L43e89a;
case 4450468u:goto L43e8a4;
case 4450473u:goto L43e8a9;
case 4450503u:goto L43e8c7;
case 4450561u:goto L43e901;
case 4450591u:goto L43e91f;
case 4450632u:goto L43e948;
case 4450667u:goto L43e96b;
case 4450683u:goto L43e97b;
case 4450713u:goto L43e999;
case 4450729u:goto L43e9a9;
case 4450735u:goto L43e9af;
case 4450754u:goto L43e9c2;
case 4450770u:goto L43e9d2;
case 4450790u:goto L43e9e6;
case 4450802u:goto L43e9f2;
case 4450808u:goto L43e9f8;
case 4450823u:goto L43ea07;
case 4450830u:goto L43ea0e;
case 4450835u:goto L43ea13;
case 4450840u:goto L43ea18;
case 4450856u:goto L43ea28;
case 4450876u:goto L43ea3c;
case 4450888u:goto L43ea48;
case 4450896u:goto L43ea50;
case 4450913u:goto L43ea61;
case 4450940u:goto L43ea7c;
case 4450962u:goto L43ea92;
case 4450993u:goto L43eab1;
case 4451005u:goto L43eabd;
case 4451017u:goto L43eac9;
case 4451024u:goto L43ead0;
case 4451034u:goto L43eada;
case 4451039u:goto L43eadf;
case 4451069u:goto L43eafd;
case 4451127u:goto L43eb37;
case 4451157u:goto L43eb55;
case 4451198u:goto L43eb7e;
case 4451217u:goto L43eb91;
case 4451233u:goto L43eba1;
case 4451252u:goto L43ebb4;
case 4451268u:goto L43ebc4;
case 4451274u:goto L43ebca;
case 4451293u:goto L43ebdd;
case 4451309u:goto L43ebed;
case 4451329u:goto L43ec01;
case 4451341u:goto L43ec0d;
case 4451349u:goto L43ec15;
case 4451366u:goto L43ec26;
case 4451393u:goto L43ec41;
case 4451415u:goto L43ec57;
case 4451435u:goto L43ec6b;
case 4451440u:goto L43ec70;
case 4451450u:goto L43ec7a;
case 4451455u:goto L43ec7f;
case 4451485u:goto L43ec9d;
case 4451543u:goto L43ecd7;
case 4451573u:goto L43ecf5;
case 4451614u:goto L43ed1e;
case 4451633u:goto L43ed31;
case 4451649u:goto L43ed41;
case 4451668u:goto L43ed54;
case 4451684u:goto L43ed64;
case 4451704u:goto L43ed78;
case 4451716u:goto L43ed84;
case 4451724u:goto L43ed8c;
case 4451741u:goto L43ed9d;
case 4451768u:goto L43edb8;
case 4451788u:goto L43edcc;
case 4451800u:goto L43edd8;
default:goto out_flags;}
L43e700:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4450048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4450057u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4450058u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r0;
{u32 x=LD(u32,4,(2444u+r6),4450063u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4450069u);r4=p;}
r7=(15u+r3);
if(zf)goto L43e774;
L43e71b:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4450075u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4450082u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4450086u);r4=p;}
ST(u32,4,(24u+r1),r7,4450088u);
ST(u32,4,(20u+r1),r3,4450091u);
{u32 x=7319644u,p=r4-4;ST(u32,4,p,x,4450094u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4450099u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4450107u,4450102u);r4=p;pc=t;goto out;}
L43e73b:steps+=2;
r1=LD(u32,4,(2444u+r6),4450107u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4450118u,4450113u);r4=p;pc=t;goto out;}
L43e746:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e774;
L43e74a:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4450127u);
{u32 x=7319644u,p=r4-4;ST(u32,4,p,x,4450131u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4450141u,4450136u);r4=p;pc=t;goto out;}
L43e75d:steps+=4;
r0=LD(u32,4,(2444u+r6),4450141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450147u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4450155u,4450150u);r4=p;pc=t;goto out;}
L43e76b:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),1u,4450157u);
if(!zf)goto L43e778;
L43e774:steps+=1;
ST(u8,1,(19u+r4),((r3>>0)&255u),4450164u);
L43e778:steps+=2;
{u32 x=LD(u32,4,(2444u+r6),4450168u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e7d9;
L43e780:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4450176u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4450183u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4450187u);r4=p;}
ST(u32,4,(24u+r1),r7,4450189u);
ST(u32,4,(20u+r1),r3,4450192u);
{u32 x=7319664u,p=r4-4;ST(u32,4,p,x,4450195u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4450200u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4450208u,4450203u);r4=p;pc=t;goto out;}
L43e7a0:steps+=2;
r1=LD(u32,4,(2444u+r6),4450208u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4450219u,4450214u);r4=p;pc=t;goto out;}
L43e7ab:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e7d9;
L43e7af:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4450228u);
{u32 x=7319664u,p=r4-4;ST(u32,4,p,x,4450232u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4450242u,4450237u);r4=p;pc=t;goto out;}
L43e7c2:steps+=4;
r1=LD(u32,4,(2444u+r6),4450242u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450248u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4450256u,4450251u);r4=p;pc=t;goto out;}
L43e7d0:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(17u+r4),1u,4450258u);
if(!zf)goto L43e7dd;
L43e7d9:steps+=1;
ST(u8,1,(17u+r4),((r3>>0)&255u),4450265u);
L43e7dd:steps+=2;
{u32 x=LD(u32,4,(2444u+r6),4450269u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e83e;
L43e7e5:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4450277u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4450284u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4450288u);r4=p;}
ST(u32,4,(24u+r1),r7,4450290u);
ST(u32,4,(20u+r1),r3,4450293u);
{u32 x=7319688u,p=r4-4;ST(u32,4,p,x,4450296u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4450301u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4450309u,4450304u);r4=p;pc=t;goto out;}
L43e805:steps+=2;
r1=LD(u32,4,(2444u+r6),4450309u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4450320u,4450315u);r4=p;pc=t;goto out;}
L43e810:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e83e;
L43e814:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4450329u);
{u32 x=7319688u,p=r4-4;ST(u32,4,p,x,4450333u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4450343u,4450338u);r4=p;pc=t;goto out;}
L43e827:steps+=4;
r2=LD(u32,4,(2444u+r6),4450343u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4450349u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4450357u,4450352u);r4=p;pc=t;goto out;}
L43e835:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(18u+r4),1u,4450359u);
if(!zf)goto L43e842;
L43e83e:steps+=1;
ST(u8,1,(18u+r4),((r3>>0)&255u),4450366u);
L43e842:steps+=2;
{u32 x=LD(u32,4,(2444u+r6),4450370u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e89a;
L43e84a:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4450378u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4450385u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4450389u);r4=p;}
ST(u32,4,(24u+r1),r7,4450391u);
ST(u32,4,(20u+r1),r3,4450394u);
{u32 x=7319708u,p=r4-4;ST(u32,4,p,x,4450397u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4450402u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4450410u,4450405u);r4=p;pc=t;goto out;}
L43e86a:steps+=2;
r1=LD(u32,4,(2444u+r6),4450410u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4450421u,4450416u);r4=p;pc=t;goto out;}
L43e875:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e89a;
L43e879:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4450430u);
{u32 x=7319708u,p=r4-4;ST(u32,4,p,x,4450434u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4450444u,4450439u);r4=p;pc=t;goto out;}
L43e88c:steps+=4;
r0=LD(u32,4,(2444u+r6),4450444u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450450u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4450458u,4450453u);r4=p;pc=t;goto out;}
L43e89a:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4450458u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ead0;
L43e8a4:steps+=1;
{u32 t=4462928u,p=r4-4;ST(u32,4,p,4450473u,4450468u);r4=p;pc=t;goto out;}
L43e8a9:steps+=8;
r7=LD(u32,4,(2432u+r6),4450473u);
r1=LD(u32,4,(0u+r7),4450479u);
ST(u32,4,(20u+r4),r1,4450481u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4450485u);r4=p;}
r2=75u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4450503u,4450498u);r4=p;pc=t;goto out;}
L43e8c7:steps+=20;
r2=LD(u32,4,(7787264u),4450503u);
r1=LD(u32,4,(7786960u),4450509u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4450515u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4450516u);r4=p;}
r2=LD(u32,4,(0u+r0),4450517u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450519u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4450525u);
r2=LD(u32,4,(4u+r0),4450527u);
ST(u32,4,(4u+r1),r2,4450530u);
r2=LD(u32,4,(8u+r0),4450533u);
r0=LD(u32,4,(12u+r0),4450536u);
ST(u32,4,(8u+r1),r2,4450539u);
r2=LD(u32,4,(48u+r4),4450542u);
ST(u32,4,(12u+r1),r0,4450546u);
r0=LD(u32,4,(280u+r2),4450549u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4450555u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4450561u,4450559u);r4=p;pc=t;goto out;}
L43e901:steps+=8;
r7=LD(u32,4,(2432u+r6),4450561u);
r1=LD(u32,4,(0u+r7),4450567u);
ST(u32,4,(20u+r4),r1,4450569u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4450573u);r4=p;}
r2=140u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4450591u,4450586u);r4=p;pc=t;goto out;}
L43e91f:steps+=14;
r2=LD(u32,4,(0u+r0),4450591u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4450598u);
r2=LD(u32,4,(4u+r0),4450600u);
ST(u32,4,(4u+r1),r2,4450603u);
r2=LD(u32,4,(8u+r0),4450606u);
r0=LD(u32,4,(12u+r0),4450609u);
ST(u32,4,(8u+r1),r2,4450612u);
r2=LD(u32,4,(36u+r4),4450615u);
ST(u32,4,(12u+r1),r0,4450619u);
r0=LD(u32,4,(324u+r2),4450622u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4450632u,4450630u);r4=p;pc=t;goto out;}
L43e948:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4450637u);
{u32 x=76u,p=r4-4;ST(u32,4,p,x,4450641u);r4=p;}
r7=15u;
ST(u32,4,(24u+r1),r7,4450648u);
ST(u32,4,(20u+r1),r3,4450651u);
{u32 x=7319728u,p=r4-4;ST(u32,4,p,x,4450654u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4450659u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4450667u,4450662u);r4=p;pc=t;goto out;}
L43e96b:steps+=4;
r1=LD(u32,4,(2432u+r6),4450667u);
r2=LD(u32,4,(0u+r1),4450673u);
r0=LD(u32,4,(348u+r2),4450675u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4450683u,4450681u);r4=p;pc=t;goto out;}
L43e97b:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4450688u);
{u32 x=71u,p=r4-4;ST(u32,4,p,x,4450692u);r4=p;}
ST(u32,4,(24u+r1),r7,4450694u);
ST(u32,4,(20u+r1),r3,4450697u);
{u32 x=7319808u,p=r4-4;ST(u32,4,p,x,4450700u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4450705u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4450713u,4450708u);r4=p;pc=t;goto out;}
L43e999:steps+=4;
r1=LD(u32,4,(2432u+r6),4450713u);
r2=LD(u32,4,(0u+r1),4450719u);
r0=LD(u32,4,(348u+r2),4450721u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4450729u,4450727u);r4=p;pc=t;goto out;}
L43e9a9:steps+=2;
{u32 x=LD(u8,1,(17u+r4),4450729u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e9f2;
L43e9af:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4450740u);
{u32 x=7319880u,p=r4-4;ST(u32,4,p,x,4450744u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4450754u,4450749u);r4=p;pc=t;goto out;}
L43e9c2:steps+=4;
r1=LD(u32,4,(2432u+r6),4450754u);
r2=LD(u32,4,(0u+r1),4450760u);
r0=LD(u32,4,(348u+r2),4450762u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4450770u,4450768u);r4=p;pc=t;goto out;}
L43e9d2:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4450770u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4450776u);
{u32 x=7319664u,p=r4-4;ST(u32,4,p,x,4450780u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4450790u,4450785u);r4=p;pc=t;goto out;}
L43e9e6:steps+=3;
r1=LD(u32,4,(2444u+r6),4450790u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450796u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4450802u,4450797u);r4=p;pc=t;goto out;}
L43e9f2:steps+=2;
{u32 x=LD(u8,1,(18u+r4),4450802u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ea48;
L43e9f8:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(45u+r4),4450811u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r4;
ST(u32,4,(48u+r4),r4,4450817u);
if(zf)goto L43ea0e;
L43ea07:steps+=2;
{u32 x=7319952u,p=r4-4;ST(u32,4,p,x,4450823u);r4=p;}
goto L43ea13;
L43ea0e:steps+=1;
{u32 x=7320032u,p=r4-4;ST(u32,4,p,x,4450830u);r4=p;}
L43ea13:steps+=1;
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4450840u,4450835u);r4=p;pc=t;goto out;}
L43ea18:steps+=4;
r1=LD(u32,4,(2432u+r6),4450840u);
r2=LD(u32,4,(0u+r1),4450846u);
r0=LD(u32,4,(348u+r2),4450848u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4450856u,4450854u);r4=p;pc=t;goto out;}
L43ea28:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4450856u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4450862u);
{u32 x=7319688u,p=r4-4;ST(u32,4,p,x,4450866u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4450876u,4450871u);r4=p;pc=t;goto out;}
L43ea3c:steps+=3;
r1=LD(u32,4,(2444u+r6),4450876u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450882u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4450888u,4450883u);r4=p;pc=t;goto out;}
L43ea48:steps+=2;
{u32 x=LD(u8,1,(2390u+r6),4450888u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43ea92;
L43ea50:steps+=5;
r1=LD(u32,4,(2432u+r6),4450896u);
r2=LD(u32,4,(0u+r1),4450902u);
r0=LD(u32,4,(372u+r2),4450904u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4450910u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4450913u,4450911u);r4=p;pc=t;goto out;}
L43ea61:steps+=8;
r0=LD(u32,4,(2044u+r6),4450913u);
r1=LD(u32,4,(800u+r6),4450919u);
r2=LD(u32,4,(0u+r1),4450925u);
r2=LD(u32,4,(56u+r2),4450927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450930u);r4=p;}
r0=LD(u32,4,(2432u+r6),4450931u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450937u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4450940u,4450938u);r4=p;pc=t;goto out;}
L43ea7c:steps+=3;
r0=LD(u32,4,(2432u+r6),4450940u);
ST(u32,4,(436u+r0),4467104u,4450946u);
ST(u32,4,(432u+r0),r6,4450956u);
L43ea92:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4450962u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4450968u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4450972u);r4=p;}
ST(u32,4,(24u+r1),r7,4450974u);
ST(u32,4,(20u+r1),r3,4450977u);
{u32 x=7319644u,p=r4-4;ST(u32,4,p,x,4450980u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4450985u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4450993u,4450988u);r4=p;pc=t;goto out;}
L43eab1:steps+=3;
r0=LD(u32,4,(2444u+r6),4450993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450999u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4451005u,4451000u);r4=p;pc=t;goto out;}
L43eabd:steps+=3;
r1=LD(u32,4,(2444u+r6),4451005u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4451011u);r4=p;}
{u32 t=4692608u,p=r4-4;ST(u32,4,p,4451017u,4451012u);r4=p;pc=t;goto out;}
L43eac9:steps+=6;
{u32 x=LD(u32,4,r4,4451017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4451018u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4451019u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4451022u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4451023u);r4+=4;goto out;}
L43ead0:steps+=2;
{u32 x=LD(u8,1,(17u+r4),4451024u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ec70;
L43eada:steps+=1;
{u32 t=4462928u,p=r4-4;ST(u32,4,p,4451039u,4451034u);r4=p;pc=t;goto out;}
L43eadf:steps+=8;
r7=LD(u32,4,(2432u+r6),4451039u);
r2=LD(u32,4,(0u+r7),4451045u);
ST(u32,4,(20u+r4),r2,4451047u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4451051u);r4=p;}
r2=75u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4451069u,4451064u);r4=p;pc=t;goto out;}
L43eafd:steps+=20;
r1=LD(u32,4,(7787264u),4451069u);
r2=LD(u32,4,(7786960u),4451075u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4451081u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4451082u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4451083u);r4=p;}
r2=LD(u32,4,(0u+r0),4451084u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4451091u);
r2=LD(u32,4,(4u+r0),4451093u);
ST(u32,4,(4u+r1),r2,4451096u);
r2=LD(u32,4,(8u+r0),4451099u);
r0=LD(u32,4,(12u+r0),4451102u);
ST(u32,4,(8u+r1),r2,4451105u);
r2=LD(u32,4,(48u+r4),4451108u);
ST(u32,4,(12u+r1),r0,4451112u);
r0=LD(u32,4,(280u+r2),4451115u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4451121u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4451127u,4451125u);r4=p;pc=t;goto out;}
L43eb37:steps+=8;
r7=LD(u32,4,(2432u+r6),4451127u);
r1=LD(u32,4,(0u+r7),4451133u);
ST(u32,4,(20u+r4),r1,4451135u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4451139u);r4=p;}
r2=140u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4451157u,4451152u);r4=p;pc=t;goto out;}
L43eb55:steps+=14;
r2=LD(u32,4,(0u+r0),4451157u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4451164u);
r2=LD(u32,4,(4u+r0),4451166u);
ST(u32,4,(4u+r1),r2,4451169u);
r2=LD(u32,4,(8u+r0),4451172u);
r0=LD(u32,4,(12u+r0),4451175u);
ST(u32,4,(8u+r1),r2,4451178u);
r2=LD(u32,4,(36u+r4),4451181u);
ST(u32,4,(12u+r1),r0,4451185u);
r0=LD(u32,4,(324u+r2),4451188u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4451198u,4451196u);r4=p;pc=t;goto out;}
L43eb7e:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4451203u);
{u32 x=7320112u,p=r4-4;ST(u32,4,p,x,4451207u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4451217u,4451212u);r4=p;pc=t;goto out;}
L43eb91:steps+=4;
r1=LD(u32,4,(2432u+r6),4451217u);
r2=LD(u32,4,(0u+r1),4451223u);
r0=LD(u32,4,(348u+r2),4451225u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4451233u,4451231u);r4=p;pc=t;goto out;}
L43eba1:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4451238u);
{u32 x=7320192u,p=r4-4;ST(u32,4,p,x,4451242u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4451252u,4451247u);r4=p;pc=t;goto out;}
L43ebb4:steps+=4;
r1=LD(u32,4,(2432u+r6),4451252u);
r2=LD(u32,4,(0u+r1),4451258u);
r0=LD(u32,4,(348u+r2),4451260u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4451268u,4451266u);r4=p;pc=t;goto out;}
L43ebc4:steps+=2;
{u32 x=LD(u8,1,(18u+r4),4451268u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ec0d;
L43ebca:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4451279u);
{u32 x=7320032u,p=r4-4;ST(u32,4,p,x,4451283u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4451293u,4451288u);r4=p;pc=t;goto out;}
L43ebdd:steps+=4;
r1=LD(u32,4,(2432u+r6),4451293u);
r2=LD(u32,4,(0u+r1),4451299u);
r0=LD(u32,4,(348u+r2),4451301u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4451309u,4451307u);r4=p;pc=t;goto out;}
L43ebed:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4451309u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4451315u);
{u32 x=7319688u,p=r4-4;ST(u32,4,p,x,4451319u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4451329u,4451324u);r4=p;pc=t;goto out;}
L43ec01:steps+=3;
r1=LD(u32,4,(2444u+r6),4451329u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4451335u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4451341u,4451336u);r4=p;pc=t;goto out;}
L43ec0d:steps+=2;
{u32 x=LD(u8,1,(2390u+r6),4451341u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43ec57;
L43ec15:steps+=5;
r1=LD(u32,4,(2432u+r6),4451349u);
r2=LD(u32,4,(0u+r1),4451355u);
r0=LD(u32,4,(372u+r2),4451357u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4451363u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4451366u,4451364u);r4=p;pc=t;goto out;}
L43ec26:steps+=8;
r0=LD(u32,4,(2044u+r6),4451366u);
r1=LD(u32,4,(800u+r6),4451372u);
r2=LD(u32,4,(0u+r1),4451378u);
r2=LD(u32,4,(56u+r2),4451380u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4451383u);r4=p;}
r0=LD(u32,4,(2432u+r6),4451384u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4451390u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4451393u,4451391u);r4=p;pc=t;goto out;}
L43ec41:steps+=3;
r0=LD(u32,4,(2432u+r6),4451393u);
ST(u32,4,(436u+r0),4467104u,4451399u);
ST(u32,4,(432u+r0),r6,4451409u);
L43ec57:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4451415u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4451421u);
{u32 x=7319664u,p=r4-4;ST(u32,4,p,x,4451425u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4451435u,4451430u);r4=p;pc=t;goto out;}
L43ec6b:steps+=1;
{if(steps>=X->end){pc=4450993u;goto out_flags;}goto L43eab1;}
L43ec70:steps+=2;
{u32 x=LD(u8,1,(18u+r4),4451440u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43edd8;
L43ec7a:steps+=1;
{u32 t=4462928u,p=r4-4;ST(u32,4,p,4451455u,4451450u);r4=p;pc=t;goto out;}
L43ec7f:steps+=8;
r7=LD(u32,4,(2432u+r6),4451455u);
r2=LD(u32,4,(0u+r7),4451461u);
ST(u32,4,(20u+r4),r2,4451463u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4451467u);r4=p;}
r2=75u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4451485u,4451480u);r4=p;pc=t;goto out;}
L43ec9d:steps+=20;
r1=LD(u32,4,(7787264u),4451485u);
r2=LD(u32,4,(7786960u),4451491u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4451497u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4451498u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4451499u);r4=p;}
r2=LD(u32,4,(0u+r0),4451500u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4451507u);
r2=LD(u32,4,(4u+r0),4451509u);
ST(u32,4,(4u+r1),r2,4451512u);
r2=LD(u32,4,(8u+r0),4451515u);
r0=LD(u32,4,(12u+r0),4451518u);
ST(u32,4,(8u+r1),r2,4451521u);
r2=LD(u32,4,(48u+r4),4451524u);
ST(u32,4,(12u+r1),r0,4451528u);
r0=LD(u32,4,(280u+r2),4451531u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4451537u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4451543u,4451541u);r4=p;pc=t;goto out;}
L43ecd7:steps+=8;
r7=LD(u32,4,(2432u+r6),4451543u);
r1=LD(u32,4,(0u+r7),4451549u);
ST(u32,4,(20u+r4),r1,4451551u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4451555u);r4=p;}
r2=140u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4451573u,4451568u);r4=p;pc=t;goto out;}
L43ecf5:steps+=14;
r2=LD(u32,4,(0u+r0),4451573u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4451580u);
r2=LD(u32,4,(4u+r0),4451582u);
ST(u32,4,(4u+r1),r2,4451585u);
r2=LD(u32,4,(8u+r0),4451588u);
r0=LD(u32,4,(12u+r0),4451591u);
ST(u32,4,(8u+r1),r2,4451594u);
r2=LD(u32,4,(36u+r4),4451597u);
ST(u32,4,(12u+r1),r0,4451601u);
r0=LD(u32,4,(324u+r2),4451604u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4451614u,4451612u);r4=p;pc=t;goto out;}
L43ed1e:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4451619u);
{u32 x=7320232u,p=r4-4;ST(u32,4,p,x,4451623u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4451633u,4451628u);r4=p;pc=t;goto out;}
L43ed31:steps+=4;
r1=LD(u32,4,(2432u+r6),4451633u);
r2=LD(u32,4,(0u+r1),4451639u);
r0=LD(u32,4,(348u+r2),4451641u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4451649u,4451647u);r4=p;pc=t;goto out;}
L43ed41:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4451654u);
{u32 x=7320320u,p=r4-4;ST(u32,4,p,x,4451658u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4451668u,4451663u);r4=p;pc=t;goto out;}
L43ed54:steps+=4;
r1=LD(u32,4,(2432u+r6),4451668u);
r2=LD(u32,4,(0u+r1),4451674u);
r0=LD(u32,4,(348u+r2),4451676u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4451684u,4451682u);r4=p;pc=t;goto out;}
L43ed64:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4451684u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4451690u);
{u32 x=7319688u,p=r4-4;ST(u32,4,p,x,4451694u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4451704u,4451699u);r4=p;pc=t;goto out;}
L43ed78:steps+=3;
r1=LD(u32,4,(2444u+r6),4451704u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4451710u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4451716u,4451711u);r4=p;pc=t;goto out;}
L43ed84:steps+=2;
{u32 x=LD(u8,1,(2390u+r6),4451716u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43edcc;
L43ed8c:steps+=5;
r1=LD(u32,4,(2432u+r6),4451724u);
r2=LD(u32,4,(0u+r1),4451730u);
r0=LD(u32,4,(372u+r2),4451732u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4451738u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4451741u,4451739u);r4=p;pc=t;goto out;}
L43ed9d:steps+=8;
r0=LD(u32,4,(2044u+r6),4451741u);
r1=LD(u32,4,(800u+r6),4451747u);
r2=LD(u32,4,(0u+r1),4451753u);
r2=LD(u32,4,(56u+r2),4451755u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4451758u);r4=p;}
r0=LD(u32,4,(2432u+r6),4451759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4451765u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4451768u,4451766u);r4=p;pc=t;goto out;}
L43edb8:steps+=4;
r0=LD(u32,4,(2432u+r6),4451768u);
{u32 x=r0,y=(432u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r0),4467104u,4451779u);
ST(u32,4,(0u+r0),r6,4451786u);
L43edcc:steps+=3;
r0=LD(u32,4,(2444u+r6),4451788u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4451794u);r4=p;}
{u32 t=4692608u,p=r4-4;ST(u32,4,p,4451800u,4451795u);r4=p;pc=t;goto out;}
L43edd8:steps+=6;
{u32 x=LD(u32,4,r4,4451800u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4451801u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4451802u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4451805u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4451806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43ede0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4451808u:goto L43ede0;
case 4451867u:goto L43ee1b;
case 4451879u:goto L43ee27;
case 4451893u:goto L43ee35;
case 4451913u:goto L43ee49;
case 4451919u:goto L43ee4f;
case 4451929u:goto L43ee59;
case 4451947u:goto L43ee6b;
case 4451954u:goto L43ee72;
case 4451956u:goto L43ee74;
case 4451958u:goto L43ee76;
case 4451988u:goto L43ee94;
case 4452020u:goto L43eeb4;
case 4452044u:goto L43eecc;
case 4452055u:goto L43eed7;
case 4452059u:goto L43eedb;
case 4452068u:goto L43eee4;
case 4452085u:goto L43eef5;
case 4452095u:goto L43eeff;
case 4452098u:goto L43ef02;
case 4452143u:goto L43ef2f;
case 4452148u:goto L43ef34;
case 4452153u:goto L43ef39;
case 4452155u:goto L43ef3b;
case 4452166u:goto L43ef46;
case 4452173u:goto L43ef4d;
case 4452181u:goto L43ef55;
case 4452257u:goto L43efa1;
case 4452281u:goto L43efb9;
case 4452292u:goto L43efc4;
case 4452296u:goto L43efc8;
case 4452305u:goto L43efd1;
case 4452326u:goto L43efe6;
case 4452336u:goto L43eff0;
case 4452339u:goto L43eff3;
case 4452372u:goto L43f014;
case 4452408u:goto L43f038;
case 4452426u:goto L43f04a;
case 4452436u:goto L43f054;
case 4452439u:goto L43f057;
case 4452468u:goto L43f074;
case 4452496u:goto L43f090;
case 4452529u:goto L43f0b1;
case 4452538u:goto L43f0ba;
case 4452547u:goto L43f0c3;
case 4452563u:goto L43f0d3;
case 4452588u:goto L43f0ec;
case 4452608u:goto L43f100;
case 4452610u:goto L43f102;
case 4452644u:goto L43f124;
case 4452654u:goto L43f12e;
case 4452676u:goto L43f144;
case 4452683u:goto L43f14b;
case 4452685u:goto L43f14d;
case 4452687u:goto L43f14f;
case 4452718u:goto L43f16e;
case 4452750u:goto L43f18e;
case 4452770u:goto L43f1a2;
case 4452785u:goto L43f1b1;
case 4452789u:goto L43f1b5;
case 4452798u:goto L43f1be;
case 4452818u:goto L43f1d2;
case 4452828u:goto L43f1dc;
case 4452831u:goto L43f1df;
case 4452875u:goto L43f20b;
case 4452880u:goto L43f210;
case 4452887u:goto L43f217;
case 4452889u:goto L43f219;
case 4452900u:goto L43f224;
case 4452907u:goto L43f22b;
case 4452915u:goto L43f233;
case 4452991u:goto L43f27f;
case 4453015u:goto L43f297;
case 4453026u:goto L43f2a2;
case 4453030u:goto L43f2a6;
case 4453039u:goto L43f2af;
case 4453060u:goto L43f2c4;
case 4453070u:goto L43f2ce;
case 4453073u:goto L43f2d1;
case 4453106u:goto L43f2f2;
case 4453142u:goto L43f316;
case 4453160u:goto L43f328;
case 4453170u:goto L43f332;
case 4453173u:goto L43f335;
case 4453202u:goto L43f352;
case 4453230u:goto L43f36e;
case 4453259u:goto L43f38b;
case 4453268u:goto L43f394;
case 4453277u:goto L43f39d;
case 4453293u:goto L43f3ad;
case 4453341u:goto L43f3dd;
case 4453361u:goto L43f3f1;
case 4453370u:goto L43f3fa;
case 4453384u:goto L43f408;
case 4453402u:goto L43f41a;
case 4453434u:goto L43f43a;
case 4453443u:goto L43f443;
case 4453463u:goto L43f457;
case 4453473u:goto L43f461;
case 4453490u:goto L43f472;
case 4453503u:goto L43f47f;
case 4453512u:goto L43f488;
case 4453532u:goto L43f49c;
case 4453534u:goto L43f49e;
case 4453547u:goto L43f4ab;
case 4453567u:goto L43f4bf;
case 4453576u:goto L43f4c8;
case 4453585u:goto L43f4d1;
case 4453624u:goto L43f4f8;
case 4453626u:goto L43f4fa;
case 4453633u:goto L43f501;
default:goto out_flags;}
L43ede0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4451808u);r4=p;}
{u32 x=7213038u,p=r4-4;ST(u32,4,p,x,4451810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4451815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4451821u);r4=p;}
{u32 x=r4,y=(308u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4451828u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4451829u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4451830u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4451831u);r4=p;}
r0=LD(u32,4,(7721152u),4451832u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4451839u);r4=p;}
r0=(328u+r4);
ST(u32,4,(0u+X->fs),r0,4451847u);
r5=LD(u32,4,(344u+r4),4451853u);
r6=r5;
{u32 t=4449168u,p=r4-4;ST(u32,4,p,4451867u,4451862u);r4=p;pc=t;goto out;}
L43ee1b:steps+=4;
r0=LD(u32,4,(2040u+r5),4451867u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ee4f;
L43ee27:steps+=5;
r1=LD(u32,4,(800u+r5),4451879u);
r2=LD(u32,4,(0u+r1),4451885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4451887u);r4=p;}
r0=LD(u32,4,(16u+r2),4451888u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4451893u,4451891u);r4=p;pc=t;goto out;}
L43ee35:steps+=6;
r2=LD(u32,4,(0u+r5),4451893u);
r0=LD(u32,4,(2040u+r5),4451896u);
r2=LD(u32,4,(136u+r2),4451902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4451908u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4451913u,4451911u);r4=p;pc=t;goto out;}
L43ee49:steps+=1;
ST(u32,4,(2040u+r5),r3,4451913u);
L43ee4f:steps+=2;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,4451919u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4451929u,4451924u);r4=p;pc=t;goto out;}
L43ee59:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,4451932u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(336u+r4),r3,4451938u);
if(zf)goto L43ee74;
L43ee6b:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4451947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4451948u);r4=p;}
{u32 t=4328400u,p=r4-4;ST(u32,4,p,4451954u,4451949u);r4=p;pc=t;goto out;}
L43ee72:steps+=1;
goto L43ee76;
L43ee74:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43ee76:steps+=8;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(336u+r4),r6,4451961u);
r1=(136u+r0);
ST(u32,4,(2036u+r5),r0,4451974u);
r2=LD(u32,4,(0u+r1),4451980u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4451982u);r4=p;}
r0=LD(u32,4,(12u+r2),4451983u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4451988u,4451986u);r4=p;pc=t;goto out;}
L43ee94:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4451988u);r4=p;}
{u32 x=7306304u,p=r4-4;ST(u32,4,p,x,4451990u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4451999u);
ST(u32,4,(48u+r4),r3,4452007u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4452011u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4452020u,4452015u);r4=p;pc=t;goto out;}
L43eeb4:steps+=4;
ST(u32,4,(336u+r4),1u,4452020u);
r1=LD(u32,4,(7893164u),4452031u);
r7=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4452044u,4452039u);r4=p;pc=t;goto out;}
L43eecc:steps+=3;
{u32 x=LD(u32,4,(44u+r4),4452044u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4452049u);
if(!cf)goto L43eedb;
L43eed7:steps+=1;
r0=(24u+r4);
L43eedb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452059u);r4=p;}
r0=LD(u32,4,(120u+r7),4452060u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4452068u,4452063u);r4=p;pc=t;goto out;}
L43eee4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(336u+r4),r6,4452071u);
{u32 x=LD(u32,4,(44u+r4),4452078u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43ef02;
L43eef5:steps+=3;
r1=LD(u32,4,(24u+r4),4452085u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4452089u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4452095u,4452090u);r4=p;pc=t;goto out;}
L43eeff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43ef02:steps+=12;
r2=LD(u32,4,(7893164u),4452098u);
ST(u32,4,(44u+r4),15u,4452104u);
ST(u32,4,(40u+r4),r3,4452112u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4452116u);
r0=LD(u32,4,(120u+r2),4452120u);
r7=LD(u32,4,(8u+r0),4452123u);
r6=LD(u32,4,(72u+r0),4452126u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(48u+r4),r0,4452132u);
r0=LD(u32,4,(0u+r7),4452136u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L43ef4d;
L43ef2f:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L43ef3b;
L43ef34:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,4452153u,4452148u);r4=p;pc=t;goto out;}
L43ef39:steps+=1;
goto L43ef55;
L43ef3b:steps+=4;
r0=LD(u32,4,(8u+r7),4452155u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452158u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,4452166u,4452161u);r4=p;pc=t;goto out;}
L43ef46:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L43ef55;
L43ef4d:steps+=2;
r7=LD(u32,4,(8u+r7),4452173u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,4452181u,4452176u);r4=p;pc=t;goto out;}
L43ef55:steps+=21;
r2=LD(u32,4,(0u+r0),4452181u);
r1=LD(u32,4,(48u+r4),4452183u);
r1=LD(u32,4,(8u+r1),4452187u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,4452193u);
r2=LD(u32,4,(8u+r0),4452195u);
ST(u32,4,(8u+r1),r2,4452198u);
r0=LD(u32,4,(12u+r0),4452201u);
ST(u32,4,(12u+r1),r0,4452204u);
r1=LD(u32,4,(7893164u),4452207u);
r0=LD(u32,4,(120u+r1),4452213u);
r6=LD(u32,4,(8u+r0),4452216u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),4452219u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4452222u);r4=p;}
{u32 x=7310096u,p=r4-4;ST(u32,4,p,x,4452224u);r4=p;}
r1=(28u+r4);
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(52u+r4),15u,4452236u);
ST(u32,4,(48u+r4),r3,4452244u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4452248u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4452257u,4452252u);r4=p;pc=t;goto out;}
L43efa1:steps+=4;
ST(u32,4,(336u+r4),2u,4452257u);
r1=LD(u32,4,(7893164u),4452268u);
r7=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4452281u,4452276u);r4=p;pc=t;goto out;}
L43efb9:steps+=3;
{u32 x=LD(u32,4,(44u+r4),4452281u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4452286u);
if(!cf)goto L43efc8;
L43efc4:steps+=1;
r0=(24u+r4);
L43efc8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452296u);r4=p;}
r0=LD(u32,4,(120u+r7),4452297u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4452305u,4452300u);r4=p;pc=t;goto out;}
L43efd1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(336u+r4),4294967295u,4452308u);
{u32 x=LD(u32,4,(44u+r4),4452319u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43eff3;
L43efe6:steps+=3;
r2=LD(u32,4,(24u+r4),4452326u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4452330u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4452336u,4452331u);r4=p;pc=t;goto out;}
L43eff0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43eff3:steps+=8;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4452339u);r4=p;}
r7=15u;
{u32 x=7309732u,p=r4-4;ST(u32,4,p,x,4452346u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4452355u);
ST(u32,4,(48u+r4),r3,4452359u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4452363u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4452372u,4452367u);r4=p;pc=t;goto out;}
L43f014:steps+=9;
ST(u32,4,(336u+r4),3u,4452372u);
r0=LD(u32,4,(2036u+r5),4452383u);
r2=LD(u32,4,(7893164u),4452389u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4452395u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452396u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4452401u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4452402u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4452408u,4452403u);r4=p;pc=t;goto out;}
L43f038:steps+=3;
ST(u32,4,(336u+r4),4294967295u,4452408u);
{u32 x=LD(u32,4,(44u+r4),4452419u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43f057;
L43f04a:steps+=3;
r0=LD(u32,4,(24u+r4),4452426u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452430u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4452436u,4452431u);r4=p;pc=t;goto out;}
L43f054:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43f057:steps+=8;
r1=LD(u32,4,(7893164u),4452439u);
ST(u32,4,(44u+r4),r7,4452445u);
ST(u32,4,(40u+r4),r3,4452449u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4452453u);
r2=LD(u32,4,(120u+r1),4452457u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4452460u);r4=p;}
r0=r6;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,4452468u,4452463u);r4=p;pc=t;goto out;}
L43f074:steps+=10;
r0=LD(u32,4,(7893164u),4452468u);
r6=LD(u32,4,(120u+r0),4452473u);
r7=LD(u32,4,(8u+r6),4452476u);
r0=LD(u32,4,(72u+r6),4452479u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4452485u);r4=p;}
r1=(4294967264u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4452489u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4452490u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,4452496u,4452491u);r4=p;pc=t;goto out;}
L43f090:steps+=11;
r2=LD(u32,4,(4294967280u+r7),4452496u);
ST(u32,4,(0u+r0),r2,4452499u);
r1=LD(u32,4,(4294967288u+r7),4452501u);
ST(u32,4,(8u+r0),r1,4452504u);
r2=LD(u32,4,(4294967292u+r7),4452507u);
ST(u32,4,(12u+r0),r2,4452510u);
r0=LD(u32,4,(8u+r6),4452513u);
r7=5u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4452524u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L43f0d3;
L43f0b1:steps+=3;
r0=LD(u32,4,(4294967288u+r0),4452529u);
{u32 x=LD(u8,1,(5u+r0),4452532u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f0d3;
L43f0ba:steps+=3;
r0=LD(u32,4,(72u+r6),4452538u);
{u32 x=LD(u8,1,(5u+r0),4452541u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f0d3;
L43f0c3:steps+=5;
r1=LD(u32,4,(16u+r6),4452547u);
{u32 x=LD(u8,1,(5u+r0),4452550u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4452550u);}
r2=LD(u32,4,(36u+r1),4452554u);
ST(u32,4,(28u+r0),r2,4452557u);
ST(u32,4,(36u+r1),r0,4452560u);
L43f0d3:steps+=6;
{u32 x=LD(u32,4,(8u+r6),4452563u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4452563u);}
r0=LD(u32,4,(7893164u),4452567u);
r0=LD(u32,4,(120u+r0),4452572u);
{u32 x=LD(u32,4,(8u+r0),4452575u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4452575u);}
{u32 x=LD(u8,1,(348u+r4),4452579u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f102;
L43f0ec:steps+=6;
r1=LD(u32,4,(800u+r5),4452588u);
r2=LD(u32,4,(0u+r1),4452594u);
r0=LD(u32,4,(2036u+r5),4452596u);
r2=LD(u32,4,(12u+r2),4452602u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452605u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4452608u,4452606u);r4=p;pc=t;goto out;}
L43f100:steps+=1;
goto L43f124;
L43f102:steps+=9;
r1=LD(u32,4,(2036u+r5),4452610u);
r0=LD(u32,4,(136u+r1),4452616u);
r0=LD(u32,4,(32u+r0),4452622u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4452625u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7320416u,p=r4-4;ST(u32,4,p,x,4452632u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4452641u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4452644u,4452642u);r4=p;pc=t;goto out;}
L43f124:steps+=2;
{u32 x=228u,p=r4-4;ST(u32,4,p,x,4452644u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4452654u,4452649u);r4=p;pc=t;goto out;}
L43f12e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,4452657u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(336u+r4),4u,4452663u);
if(zf)goto L43f14d;
L43f144:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4452676u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452677u);r4=p;}
{u32 t=4774320u,p=r4-4;ST(u32,4,p,4452683u,4452678u);r4=p;pc=t;goto out;}
L43f14b:steps+=1;
goto L43f14f;
L43f14d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43f14f:steps+=7;
ST(u32,4,(336u+r4),4294967295u,4452687u);
r1=(136u+r0);
ST(u32,4,(2040u+r5),r0,4452704u);
r2=LD(u32,4,(0u+r1),4452710u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452712u);r4=p;}
r0=LD(u32,4,(12u+r2),4452713u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4452718u,4452716u);r4=p;pc=t;goto out;}
L43f16e:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4452718u);r4=p;}
{u32 x=7306304u,p=r4-4;ST(u32,4,p,x,4452720u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4452729u);
ST(u32,4,(48u+r4),r3,4452737u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4452741u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4452750u,4452745u);r4=p;pc=t;goto out;}
L43f18e:steps+=4;
ST(u32,4,(336u+r4),r7,4452750u);
r1=LD(u32,4,(7893164u),4452757u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4452770u,4452765u);r4=p;pc=t;goto out;}
L43f1a2:steps+=4;
r0=LD(u32,4,(24u+r4),4452770u);
r7=16u;
{u32 x=LD(u32,4,(44u+r4),4452779u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43f1b5;
L43f1b1:steps+=1;
r0=(24u+r4);
L43f1b5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452789u);r4=p;}
r0=LD(u32,4,(120u+r6),4452790u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4452798u,4452793u);r4=p;pc=t;goto out;}
L43f1be:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(336u+r4),4294967295u,4452801u);
{u32 x=LD(u32,4,(44u+r4),4452812u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43f1df;
L43f1d2:steps+=3;
r1=LD(u32,4,(24u+r4),4452818u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4452822u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4452828u,4452823u);r4=p;pc=t;goto out;}
L43f1dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43f1df:steps+=12;
r2=LD(u32,4,(7893164u),4452831u);
ST(u32,4,(44u+r4),15u,4452837u);
ST(u32,4,(40u+r4),r3,4452845u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4452849u);
r1=LD(u32,4,(120u+r2),4452853u);
r0=LD(u32,4,(8u+r1),4452856u);
r6=LD(u32,4,(72u+r1),4452859u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r0),4452864u);
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(48u+r4),r1,4452869u);
if(zf)goto L43f22b;
L43f20b:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L43f219;
L43f210:steps+=2;
r7=r0;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,4452887u,4452882u);r4=p;pc=t;goto out;}
L43f217:steps+=1;
goto L43f233;
L43f219:steps+=4;
r0=LD(u32,4,(8u+r0),4452889u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452892u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,4452900u,4452895u);r4=p;pc=t;goto out;}
L43f224:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L43f233;
L43f22b:steps+=2;
r7=LD(u32,4,(8u+r0),4452907u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,4452915u,4452910u);r4=p;pc=t;goto out;}
L43f233:steps+=21;
r2=LD(u32,4,(0u+r0),4452915u);
r1=LD(u32,4,(48u+r4),4452917u);
r1=LD(u32,4,(8u+r1),4452921u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,4452927u);
r2=LD(u32,4,(8u+r0),4452929u);
ST(u32,4,(8u+r1),r2,4452932u);
r0=LD(u32,4,(12u+r0),4452935u);
ST(u32,4,(12u+r1),r0,4452938u);
r1=LD(u32,4,(7893164u),4452941u);
r0=LD(u32,4,(120u+r1),4452947u);
r6=LD(u32,4,(8u+r0),4452950u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),4452953u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4452956u);r4=p;}
{u32 x=7320432u,p=r4-4;ST(u32,4,p,x,4452958u);r4=p;}
r1=(28u+r4);
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(52u+r4),15u,4452970u);
ST(u32,4,(48u+r4),r3,4452978u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4452982u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4452991u,4452986u);r4=p;pc=t;goto out;}
L43f27f:steps+=4;
ST(u32,4,(336u+r4),6u,4452991u);
r1=LD(u32,4,(7893164u),4453002u);
r7=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4453015u,4453010u);r4=p;pc=t;goto out;}
L43f297:steps+=3;
{u32 x=LD(u32,4,(44u+r4),4453015u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4453020u);
if(!cf)goto L43f2a6;
L43f2a2:steps+=1;
r0=(24u+r4);
L43f2a6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4453030u);r4=p;}
r0=LD(u32,4,(120u+r7),4453031u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4453039u,4453034u);r4=p;pc=t;goto out;}
L43f2af:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(336u+r4),4294967295u,4453042u);
{u32 x=LD(u32,4,(44u+r4),4453053u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43f2d1;
L43f2c4:steps+=3;
r2=LD(u32,4,(24u+r4),4453060u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4453064u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4453070u,4453065u);r4=p;pc=t;goto out;}
L43f2ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43f2d1:steps+=8;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4453073u);r4=p;}
r7=15u;
{u32 x=7316660u,p=r4-4;ST(u32,4,p,x,4453080u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4453089u);
ST(u32,4,(48u+r4),r3,4453093u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4453097u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4453106u,4453101u);r4=p;pc=t;goto out;}
L43f2f2:steps+=9;
ST(u32,4,(336u+r4),7u,4453106u);
r0=LD(u32,4,(2040u+r5),4453117u);
r2=LD(u32,4,(7893164u),4453123u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453129u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4453130u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4453135u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4453136u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4453142u,4453137u);r4=p;pc=t;goto out;}
L43f316:steps+=3;
ST(u32,4,(336u+r4),4294967295u,4453142u);
{u32 x=LD(u32,4,(44u+r4),4453153u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43f335;
L43f328:steps+=3;
r0=LD(u32,4,(24u+r4),4453160u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4453164u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4453170u,4453165u);r4=p;pc=t;goto out;}
L43f332:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43f335:steps+=8;
r1=LD(u32,4,(7893164u),4453173u);
ST(u32,4,(44u+r4),r7,4453179u);
ST(u32,4,(40u+r4),r3,4453183u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4453187u);
r2=LD(u32,4,(120u+r1),4453191u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4453194u);r4=p;}
r0=r6;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,4453202u,4453197u);r4=p;pc=t;goto out;}
L43f352:steps+=10;
r0=LD(u32,4,(7893164u),4453202u);
r6=LD(u32,4,(120u+r0),4453207u);
r7=LD(u32,4,(8u+r6),4453210u);
r0=LD(u32,4,(72u+r6),4453213u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453219u);r4=p;}
r1=(4294967264u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4453223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453224u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,4453230u,4453225u);r4=p;pc=t;goto out;}
L43f36e:steps+=10;
r2=LD(u32,4,(4294967280u+r7),4453230u);
ST(u32,4,(0u+r0),r2,4453233u);
r1=LD(u32,4,(4294967288u+r7),4453235u);
ST(u32,4,(8u+r0),r1,4453238u);
r2=LD(u32,4,(4294967292u+r7),4453241u);
ST(u32,4,(12u+r0),r2,4453244u);
r0=LD(u32,4,(8u+r6),4453247u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4453253u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L43f3ad;
L43f38b:steps+=3;
r0=LD(u32,4,(4294967288u+r0),4453259u);
{u32 x=LD(u8,1,(5u+r0),4453262u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f3ad;
L43f394:steps+=3;
r0=LD(u32,4,(72u+r6),4453268u);
{u32 x=LD(u8,1,(5u+r0),4453271u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f3ad;
L43f39d:steps+=5;
r1=LD(u32,4,(16u+r6),4453277u);
{u32 x=LD(u8,1,(5u+r0),4453280u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4453280u);}
r2=LD(u32,4,(36u+r1),4453284u);
ST(u32,4,(28u+r0),r2,4453287u);
ST(u32,4,(36u+r1),r0,4453290u);
L43f3ad:steps+=14;
{u32 x=LD(u32,4,(8u+r6),4453293u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4453293u);}
r0=LD(u32,4,(7893164u),4453297u);
r0=LD(u32,4,(120u+r0),4453302u);
{u32 x=LD(u32,4,(8u+r0),4453305u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4453305u);}
r0=LD(u32,4,(196u+r5),4453309u);
r1=LD(u32,4,(2040u+r5),4453315u);
r2=LD(u32,4,(0u+r1),4453321u);
r2=LD(u32,4,(160u+r2),4453323u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4453329u);r4=p;}
r0=LD(u32,4,(192u+r5),4453330u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4453336u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453337u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453338u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4453341u,4453339u);r4=p;pc=t;goto out;}
L43f3dd:steps+=6;
r1=LD(u32,4,(800u+r5),4453341u);
r0=LD(u32,4,(0u+r1),4453347u);
r2=LD(u32,4,(2040u+r5),4453349u);
r0=LD(u32,4,(12u+r0),4453355u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4453358u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4453361u,4453359u);r4=p;pc=t;goto out;}
L43f3f1:steps+=2;
{u32 x=LD(u8,1,(348u+r4),4453361u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43f41a;
L43f3fa:steps+=5;
r1=LD(u32,4,(2040u+r5),4453370u);
r2=LD(u32,4,(0u+r1),4453376u);
r0=LD(u32,4,(124u+r2),4453378u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453381u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4453384u,4453382u);r4=p;pc=t;goto out;}
L43f408:steps+=5;
r1=LD(u32,4,(2040u+r5),4453384u);
r2=LD(u32,4,(0u+r1),4453390u);
r0=LD(u32,4,(148u+r2),4453392u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4453398u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4453402u,4453400u);r4=p;pc=t;goto out;}
L43f41a:steps+=10;
r0=LD(u32,4,(196u+r5),4453402u);
r1=LD(u32,4,(2036u+r5),4453408u);
r2=LD(u32,4,(0u+r1),4453414u);
r2=LD(u32,4,(160u+r2),4453416u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4453422u);r4=p;}
r0=LD(u32,4,(192u+r5),4453423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4453429u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453430u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453431u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4453434u,4453432u);r4=p;pc=t;goto out;}
L43f43a:steps+=2;
{u32 x=LD(u8,1,(348u+r4),4453434u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43f457;
L43f443:steps+=6;
r1=LD(u32,4,(800u+r5),4453443u);
r0=LD(u32,4,(0u+r1),4453449u);
r2=LD(u32,4,(2036u+r5),4453451u);
r0=LD(u32,4,(12u+r0),4453457u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4453460u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4453463u,4453461u);r4=p;pc=t;goto out;}
L43f457:steps+=3;
r0=LD(u32,4,(2044u+r5),4453463u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f47f;
L43f461:steps+=4;
{u32 x=LD(u8,1,(348u+r4),4453473u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(800u+r5),4453480u);
r2=LD(u32,4,(0u+r1),4453486u);
if(zf)goto L43f49e;
L43f472:steps+=5;
r6=LD(u32,4,(2040u+r5),4453490u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453496u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4453497u);r4=p;}
r0=LD(u32,4,(56u+r2),4453498u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4453503u,4453501u);r4=p;pc=t;goto out;}
L43f47f:steps+=2;
{u32 x=LD(u8,1,(348u+r4),4453503u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f4ab;
L43f488:steps+=6;
r1=LD(u32,4,(800u+r5),4453512u);
r2=LD(u32,4,(0u+r1),4453518u);
r0=LD(u32,4,(2040u+r5),4453520u);
r2=LD(u32,4,(32u+r2),4453526u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4453529u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4453532u,4453530u);r4=p;pc=t;goto out;}
L43f49c:steps+=1;
goto L43f4bf;
L43f49e:steps+=5;
r6=LD(u32,4,(2036u+r5),4453534u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453540u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4453541u);r4=p;}
r0=LD(u32,4,(56u+r2),4453542u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4453547u,4453545u);r4=p;pc=t;goto out;}
L43f4ab:steps+=6;
r1=LD(u32,4,(800u+r5),4453547u);
r0=LD(u32,4,(0u+r1),4453553u);
r2=LD(u32,4,(2036u+r5),4453555u);
r0=LD(u32,4,(32u+r0),4453561u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4453564u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4453567u,4453565u);r4=p;pc=t;goto out;}
L43f4bf:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4453567u);r4=p;}
r6=r5;
{u32 t=5546272u,p=r4-4;ST(u32,4,p,4453576u,4453571u);r4=p;pc=t;goto out;}
L43f4c8:steps+=2;
{u32 x=LD(u8,1,(348u+r4),4453576u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43f4fa;
L43f4d1:steps+=10;
r5=LD(u32,4,(2036u+r5),4453585u);
r2=LD(u32,4,(136u+r5),4453591u);
r2=LD(u32,4,(32u+r2),4453597u);
{u32 x=r5,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453606u);r4=p;}
{u32 x=7320448u,p=r4-4;ST(u32,4,p,x,4453607u);r4=p;}
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4453619u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4453624u,4453622u);r4=p;pc=t;goto out;}
L43f4f8:steps+=1;
goto L43f501;
L43f4fa:steps+=2;
r1=r5;
{u32 t=4453664u,p=r4-4;ST(u32,4,p,4453633u,4453628u);r4=p;pc=t;goto out;}
L43f501:steps+=9;
r1=LD(u32,4,(328u+r4),4453633u);
ST(u32,4,(0u+X->fs),r1,4453640u);
{u32 x=LD(u32,4,r4,4453647u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4453648u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4453649u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4453650u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4453651u);r4+=4;r3=x;}
{u32 x=r4,y=(320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4453658u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43f520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4453664u:goto L43f520;
case 4453685u:goto L43f535;
case 4453700u:goto L43f544;
case 4453718u:goto L43f556;
case 4453746u:goto L43f572;
case 4453759u:goto L43f57f;
case 4453773u:goto L43f58d;
case 4453801u:goto L43f5a9;
case 4453814u:goto L43f5b6;
case 4453828u:goto L43f5c4;
case 4453857u:goto L43f5e1;
case 4453870u:goto L43f5ee;
case 4453884u:goto L43f5fc;
default:goto out_flags;}
L43f520:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453667u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453668u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(2036u+r6),4453671u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4453678u);r4=p;}
if(zf)goto L43f5fc;
L43f535:steps+=5;
r1=LD(u32,4,(2036u+r6),4453685u);
r0=LD(u32,4,(0u+r1),4453691u);
r2=LD(u32,4,(124u+r0),4453693u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4453696u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4453700u,4453698u);r4=p;pc=t;goto out;}
L43f544:steps+=5;
r1=LD(u32,4,(2036u+r6),4453700u);
r0=LD(u32,4,(0u+r1),4453706u);
r2=LD(u32,4,(148u+r0),4453708u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4453714u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4453718u,4453716u);r4=p;pc=t;goto out;}
L43f556:steps+=5;
r0=LD(u32,4,(2036u+r6),4453718u);
{u32 x=r0,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(16u+r4);
ST(u32,4,(16u+r4),0u,4453733u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4453746u,4453741u);r4=p;pc=t;goto out;}
L43f572:steps+=6;
r7=LD(u32,4,(0u+r0),4453746u);
r0=LD(u32,4,(0u+r7),4453748u);
r2=LD(u32,4,(124u+r0),4453750u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4453753u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4453759u,4453757u);r4=p;pc=t;goto out;}
L43f57f:steps+=5;
r0=LD(u32,4,(0u+r7),4453759u);
r2=LD(u32,4,(148u+r0),4453761u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4453767u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4453773u,4453771u);r4=p;pc=t;goto out;}
L43f58d:steps+=5;
r0=LD(u32,4,(2036u+r6),4453773u);
{u32 x=r0,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(16u+r4);
ST(u32,4,(16u+r4),1u,4453788u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4453801u,4453796u);r4=p;pc=t;goto out;}
L43f5a9:steps+=6;
r7=LD(u32,4,(0u+r0),4453801u);
r0=LD(u32,4,(0u+r7),4453803u);
r2=LD(u32,4,(124u+r0),4453805u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4453808u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4453814u,4453812u);r4=p;pc=t;goto out;}
L43f5b6:steps+=5;
r0=LD(u32,4,(0u+r7),4453814u);
r2=LD(u32,4,(148u+r0),4453816u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4453822u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4453828u,4453826u);r4=p;pc=t;goto out;}
L43f5c4:steps+=5;
r6=LD(u32,4,(2036u+r6),4453828u);
r0=(208u+r6);
r3=(16u+r4);
ST(u32,4,(16u+r4),2u,4453844u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4453857u,4453852u);r4=p;pc=t;goto out;}
L43f5e1:steps+=6;
r6=LD(u32,4,(0u+r0),4453857u);
r0=LD(u32,4,(0u+r6),4453859u);
r2=LD(u32,4,(124u+r0),4453861u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4453864u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4453870u,4453868u);r4=p;pc=t;goto out;}
L43f5ee:steps+=5;
r0=LD(u32,4,(0u+r6),4453870u);
r2=LD(u32,4,(148u+r0),4453872u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4453878u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4453884u,4453882u);r4=p;pc=t;goto out;}
L43f5fc:steps+=5;
{u32 x=LD(u32,4,r4,4453884u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4453885u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4453886u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4453890u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43f610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4453904u:goto L43f610;
case 4453927u:goto L43f627;
case 4453945u:goto L43f639;
case 4453973u:goto L43f655;
case 4453993u:goto L43f669;
case 4453997u:goto L43f66d;
case 4454011u:goto L43f67b;
case 4454039u:goto L43f697;
case 4454059u:goto L43f6ab;
case 4454063u:goto L43f6af;
case 4454077u:goto L43f6bd;
case 4454084u:goto L43f6c4;
case 4454113u:goto L43f6e1;
case 4454133u:goto L43f6f5;
case 4454137u:goto L43f6f9;
case 4454151u:goto L43f707;
default:goto out_flags;}
L43f610:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453907u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453908u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4453909u);r4=p;}
r7=r0;
r1=LD(u32,4,(2040u+r7),4453912u);
r0=LD(u32,4,(0u+r1),4453918u);
r2=LD(u32,4,(124u+r0),4453920u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4453923u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4453927u,4453925u);r4=p;pc=t;goto out;}
L43f627:steps+=5;
r1=LD(u32,4,(2040u+r7),4453927u);
r0=LD(u32,4,(0u+r1),4453933u);
r2=LD(u32,4,(148u+r0),4453935u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4453941u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4453945u,4453943u);r4=p;pc=t;goto out;}
L43f639:steps+=5;
r0=LD(u32,4,(2040u+r7),4453945u);
{u32 x=r0,y=(204u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(16u+r4);
ST(u32,4,(16u+r4),10u,4453960u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4453973u,4453968u);r4=p;pc=t;goto out;}
L43f655:steps+=8;
r6=LD(u32,4,(0u+r0),4453973u);
{u32 x=LD(u8,1,(86u+r6),4453975u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),4453979u);
r2=LD(u32,4,(124u+r0),4453981u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4453984u);r4=p;}
r1=r6;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4453993u,4453991u);r4=p;pc=t;goto out;}
L43f669:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f67b;
L43f66d:steps+=5;
r0=LD(u32,4,(0u+r6),4453997u);
r2=LD(u32,4,(148u+r0),4453999u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4454005u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4454011u,4454009u);r4=p;pc=t;goto out;}
L43f67b:steps+=5;
r0=LD(u32,4,(2040u+r7),4454011u);
{u32 x=r0,y=(204u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(16u+r4);
ST(u32,4,(16u+r4),11u,4454026u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4454039u,4454034u);r4=p;pc=t;goto out;}
L43f697:steps+=8;
r6=LD(u32,4,(0u+r0),4454039u);
{u32 x=LD(u8,1,(86u+r6),4454041u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),4454045u);
r2=LD(u32,4,(124u+r0),4454047u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4454050u);r4=p;}
r1=r6;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4454059u,4454057u);r4=p;pc=t;goto out;}
L43f6ab:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f6c4;
L43f6af:steps+=5;
r0=LD(u32,4,(0u+r6),4454063u);
r2=LD(u32,4,(148u+r0),4454065u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4454071u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4454077u,4454075u);r4=p;pc=t;goto out;}
L43f6bd:steps+=1;
ST(u8,1,(301u+r6),1u,4454077u);
L43f6c4:steps+=5;
r7=LD(u32,4,(2040u+r7),4454084u);
r0=(204u+r7);
r3=(16u+r4);
ST(u32,4,(16u+r4),12u,4454100u);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4454113u,4454108u);r4=p;pc=t;goto out;}
L43f6e1:steps+=8;
r6=LD(u32,4,(0u+r0),4454113u);
{u32 x=LD(u8,1,(86u+r6),4454115u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),4454119u);
r2=LD(u32,4,(124u+r0),4454121u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4454124u);r4=p;}
r1=r6;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4454133u,4454131u);r4=p;pc=t;goto out;}
L43f6f5:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f707;
L43f6f9:steps+=5;
r0=LD(u32,4,(0u+r6),4454137u);
r2=LD(u32,4,(148u+r0),4454139u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4454145u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4454151u,4454149u);r4=p;pc=t;goto out;}
L43f707:steps+=5;
{u32 x=LD(u32,4,r4,4454151u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4454152u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4454153u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4454157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43f710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4454160u:goto L43f710;
case 4454174u:goto L43f71e;
case 4454182u:goto L43f726;
case 4454187u:goto L43f72b;
case 4454195u:goto L43f733;
case 4454200u:goto L43f738;
default:goto out_flags;}
L43f710:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4454160u);r4=p;}
r6=LD(u32,4,(8u+r4),4454161u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4454165u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4454166u);r4=p;}
r7=r1;
{u32 t=6902513u,p=r4-4;ST(u32,4,p,4454174u,4454169u);r4=p;pc=t;goto out;}
L43f71e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f738;
L43f726:steps+=2;
{u32 x=r6,y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f738;
L43f72b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4454187u);r4=p;}
r1=r7;
{u32 t=5590592u,p=r4-4;ST(u32,4,p,4454195u,4454190u);r4=p;pc=t;goto out;}
L43f733:steps+=3;
{u32 x=LD(u32,4,r4,4454195u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4454196u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4454197u);r4+=8;goto out;}
L43f738:steps+=4;
{u32 x=LD(u32,4,r4,4454200u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4454203u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4454204u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43f740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4454208u:goto L43f740;
case 4454260u:goto L43f774;
case 4454282u:goto L43f78a;
case 4454289u:goto L43f791;
case 4454297u:goto L43f799;
case 4454311u:goto L43f7a7;
case 4454320u:goto L43f7b0;
case 4454329u:goto L43f7b9;
case 4454338u:goto L43f7c2;
case 4454351u:goto L43f7cf;
case 4454356u:goto L43f7d4;
case 4454364u:goto L43f7dc;
case 4454376u:goto L43f7e8;
case 4454397u:goto L43f7fd;
case 4454419u:goto L43f813;
case 4454438u:goto L43f826;
case 4454474u:goto L43f84a;
case 4454483u:goto L43f853;
case 4454492u:goto L43f85c;
case 4454509u:goto L43f86d;
case 4454523u:goto L43f87b;
case 4454541u:goto L43f88d;
case 4454557u:goto L43f89d;
case 4454562u:goto L43f8a2;
case 4454578u:goto L43f8b2;
case 4454588u:goto L43f8bc;
case 4454602u:goto L43f8ca;
case 4454606u:goto L43f8ce;
case 4454612u:goto L43f8d4;
case 4454628u:goto L43f8e4;
case 4454632u:goto L43f8e8;
case 4454646u:goto L43f8f6;
case 4454648u:goto L43f8f8;
case 4454654u:goto L43f8fe;
case 4454658u:goto L43f902;
case 4454663u:goto L43f907;
case 4454667u:goto L43f90b;
case 4454674u:goto L43f912;
case 4454694u:goto L43f926;
case 4454703u:goto L43f92f;
case 4454712u:goto L43f938;
case 4454726u:goto L43f946;
case 4454730u:goto L43f94a;
case 4454744u:goto L43f958;
case 4454751u:goto L43f95f;
case 4454760u:goto L43f968;
case 4454777u:goto L43f979;
case 4454788u:goto L43f984;
case 4454797u:goto L43f98d;
case 4454810u:goto L43f99a;
default:goto out_flags;}
L43f740:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4454208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4454214u);r4=p;}
{u32 x=7215944u,p=r4-4;ST(u32,4,p,x,4454216u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4454221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4454227u);r4=p;}
{u32 x=r4,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4454231u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4454232u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4454233u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4454234u);r4=p;}
r0=LD(u32,4,(7721152u),4454235u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4454242u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,4454247u);
r6=r1;
{u32 t=5378896u,p=r4-4;ST(u32,4,p,4454260u,4454255u);r4=p;pc=t;goto out;}
L43f774:steps+=6;
r0=LD(u32,4,(1156u+r6),4454260u);
r2=(u32)((i32)r0>>31);
r1=100u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4454272u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4454272u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43f95f;
L43f78a:steps+=2;
r0=r6;
{u32 t=4480848u,p=r4-4;ST(u32,4,p,4454289u,4454284u);r4=p;pc=t;goto out;}
L43f791:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43f926;
L43f799:steps+=3;
r0=LD(u32,4,(2492u+r6),4454297u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f8a2;
L43f7a7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f8a2;
L43f7b0:steps+=3;
r3=2u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f7c2;
L43f7b9:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43f95f;
L43f7c2:steps+=2;
{u32 x=LD(u8,1,(2393u+r6),4454338u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f95f;
L43f7cf:steps+=1;
{u32 t=4488320u,p=r4-4;ST(u32,4,p,4454356u,4454351u);r4=p;pc=t;goto out;}
L43f7d4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f95f;
L43f7dc:steps+=2;
{u32 x=LD(u32,4,(2492u+r6),4454364u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43f90b;
L43f7e8:steps+=4;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4454376u);r4=p;}
r1=(84u+r4);
ST(u8,1,(2393u+r6),0u,4454385u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4454397u,4454392u);r4=p;pc=t;goto out;}
L43f7fd:steps+=4;
{u32 x=7320464u,p=r4-4;ST(u32,4,p,x,4454397u);r4=p;}
r1=(56u+r4);
ST(u32,4,(124u+r4),0u,4454406u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4454419u,4454414u);r4=p;pc=t;goto out;}
L43f813:steps+=4;
{u32 x=7320652u,p=r4-4;ST(u32,4,p,x,4454419u);r4=p;}
r1=(28u+r4);
ST(u8,1,(124u+r4),1u,4454428u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4454438u,4454433u);r4=p;pc=t;goto out;}
L43f826:steps+=11;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4454442u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4454443u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4454449u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4454454u);r4=p;}
r1=23u;
r7=r6;
ST(u8,1,(136u+r4),((r3>>0)&255u),4454462u);
{u32 t=4430272u,p=r4-4;ST(u32,4,p,4454474u,4454469u);r4=p;pc=t;goto out;}
L43f84a:steps+=2;
r1=(24u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4454483u,4454478u);r4=p;pc=t;goto out;}
L43f853:steps+=2;
r1=(52u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4454492u,4454487u);r4=p;pc=t;goto out;}
L43f85c:steps+=3;
r1=(80u+r4);
ST(u32,4,(120u+r4),4294967295u,4454496u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4454509u,4454504u);r4=p;pc=t;goto out;}
L43f86d:steps+=5;
r2=LD(u32,4,(0u+r6),4454509u);
r0=LD(u32,4,(292u+r2),4454511u);
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4454517u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4454523u,4454521u);r4=p;pc=t;goto out;}
L43f87b:steps+=7;
r7=r0;
r2=LD(u32,4,(0u+r7),4454525u);
r0=LD(u32,4,(328u+r2),4454527u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4454533u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4454535u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4454541u,4454539u);r4=p;pc=t;goto out;}
L43f88d:steps+=3;
{u32 x=7320652u,p=r4-4;ST(u32,4,p,x,4454541u);r4=p;}
r1=(160u+r7);
{u32 t=4201200u,p=r4-4;ST(u32,4,p,4454557u,4454552u);r4=p;pc=t;goto out;}
L43f89d:steps+=1;
goto L43f95f;
L43f8a2:steps+=4;
r7=LD(u32,4,(2468u+r6),4454562u);
r1=LD(u32,4,(4u+r7),4454568u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4454571u);r4=p;}
{u32 t=LD(u32,4,(7230568u),4454572u),p=r4-4;ST(u32,4,p,4454578u,4454572u);r4=p;pc=t;goto out;}
L43f8b2:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(7230484u),4454580u);
if(zf)goto L43f8ce;
L43f8bc:steps+=7;
r2=LD(u32,4,(44u+r7),4454588u);
r0=LD(u32,4,(4u+r7),4454591u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4454594u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4454596u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4454598u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4454599u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4454602u,4454600u);r4=p;pc=t;goto out;}
L43f8ca:steps+=2;
r3=r0;
goto L43f8d4;
L43f8ce:steps+=2;
ST(u8,1,(16u+r7),0u,4454606u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L43f8d4:steps+=4;
r7=LD(u32,4,(2468u+r6),4454612u);
r1=LD(u32,4,(4u+r7),4454618u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4454621u);r4=p;}
{u32 t=LD(u32,4,(7230568u),4454622u),p=r4-4;ST(u32,4,p,4454628u,4454622u);r4=p;pc=t;goto out;}
L43f8e4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f8f8;
L43f8e8:steps+=7;
r2=LD(u32,4,(44u+r7),4454632u);
r0=LD(u32,4,(4u+r7),4454635u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4454638u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4454640u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4454642u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4454643u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4454646u,4454644u);r4=p;pc=t;goto out;}
L43f8f6:steps+=1;
goto L43f8fe;
L43f8f8:steps+=2;
ST(u8,1,(16u+r7),0u,4454648u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43f8fe:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L43f95f;
L43f902:steps+=1;
{u32 t=4488320u,p=r4-4;ST(u32,4,p,4454663u,4454658u);r4=p;pc=t;goto out;}
L43f907:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f95f;
L43f90b:steps+=2;
r0=r6;
{u32 t=4488624u,p=r4-4;ST(u32,4,p,4454674u,4454669u);r4=p;pc=t;goto out;}
L43f912:steps+=10;
r1=LD(u32,4,(112u+r4),4454674u);
ST(u32,4,(0u+X->fs),r1,4454678u);
{u32 x=LD(u32,4,r4,4454685u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4454686u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4454687u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4454688u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4454689u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4454692u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4454693u);r4+=4;goto out;}
L43f926:steps+=2;
{u32 x=LD(u8,1,(2393u+r6),4454694u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f938;
L43f92f:steps+=2;
ST(u8,1,(2393u+r6),0u,4454703u);
goto L43f95f;
L43f938:steps+=5;
r2=LD(u32,4,(0u+r6),4454712u);
r0=LD(u32,4,(292u+r2),4454714u);
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4454720u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4454726u,4454724u);r4=p;pc=t;goto out;}
L43f946:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f95f;
L43f94a:steps+=5;
r2=LD(u32,4,(0u+r6),4454730u);
r0=LD(u32,4,(308u+r2),4454732u);
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4454738u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4454744u,4454742u);r4=p;pc=t;goto out;}
L43f958:steps+=1;
ST(u8,1,(2392u+r6),0u,4454744u);
L43f95f:steps+=2;
{u32 x=LD(u8,1,(2384u+r6),4454751u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f979;
L43f968:steps+=3;
r0=1u;
{u32 x=LD(u32,4,(2364u+r6),4454765u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2364u+r6),z,4454765u);}
{u32 x=LD(u32,4,(2488u+r6),4454771u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2488u+r6),z,4454771u);}
L43f979:steps+=2;
r0=LD(u32,4,(2028u+r6),4454777u);
{u32 t=4919328u,p=r4-4;ST(u32,4,p,4454788u,4454783u);r4=p;pc=t;goto out;}
L43f984:steps+=2;
{u32 x=LD(u8,1,(1274u+r6),4454788u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f99a;
L43f98d:steps+=4;
r1=LD(u32,4,(2440u+r6),4454797u);
r2=LD(u32,4,(0u+r1),4454803u);
r0=LD(u32,4,(84u+r2),4454805u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4454810u,4454808u);r4=p;pc=t;goto out;}
L43f99a:steps+=10;
r1=LD(u32,4,(112u+r4),4454810u);
ST(u32,4,(0u+X->fs),r1,4454814u);
{u32 x=LD(u32,4,r4,4454821u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4454822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4454823u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4454824u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4454825u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4454828u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4454829u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43f9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4454832u:goto L43f9b0;
case 4454868u:goto L43f9d4;
case 4454876u:goto L43f9dc;
case 4454891u:goto L43f9eb;
default:goto out_flags;}
L43f9b0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4454832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4454841u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,4454848u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4454852u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4454853u);r4=p;}
r7=LD(u32,4,(8u+r5),4454854u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4454857u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4454859u);r4=p;}
r6=r1;
{u32 t=LD(u32,4,(7230260u),4454862u),p=r4-4;ST(u32,4,p,4454868u,4454862u);r4=p;pc=t;goto out;}
L43f9d4:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4454868u);r4=p;}
r1=r6;
{u32 t=5590640u,p=r4-4;ST(u32,4,p,4454876u,4454871u);r4=p;pc=t;goto out;}
L43f9dc:steps+=6;
r1=LD(u32,4,(12u+r4),4454876u);
{u32 x=LD(u32,4,r4,4454880u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4454881u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4454891u,4454886u);r4=p;pc=t;goto out;}
L43f9eb:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4454893u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4454894u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f43fa00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4454912u:goto L43fa00;
case 4454978u:goto L43fa42;
case 4454987u:goto L43fa4b;
case 4454996u:goto L43fa54;
case 4455005u:goto L43fa5d;
case 4455010u:goto L43fa62;
case 4455023u:goto L43fa6f;
case 4455025u:goto L43fa71;
case 4455030u:goto L43fa76;
case 4455073u:goto L43faa1;
case 4455084u:goto L43faac;
case 4455094u:goto L43fab6;
case 4455108u:goto L43fac4;
case 4455119u:goto L43facf;
case 4455123u:goto L43fad3;
case 4455127u:goto L43fad7;
case 4455132u:goto L43fadc;
case 4455145u:goto L43fae9;
case 4455150u:goto L43faee;
case 4455154u:goto L43faf2;
case 4455167u:goto L43faff;
case 4455179u:goto L43fb0b;
case 4455185u:goto L43fb11;
case 4455194u:goto L43fb1a;
case 4455208u:goto L43fb28;
case 4455233u:goto L43fb41;
case 4455238u:goto L43fb46;
case 4455252u:goto L43fb54;
case 4455263u:goto L43fb5f;
case 4455272u:goto L43fb68;
case 4455286u:goto L43fb76;
case 4455293u:goto L43fb7d;
case 4455297u:goto L43fb81;
case 4455304u:goto L43fb88;
case 4455309u:goto L43fb8d;
case 4455321u:goto L43fb99;
case 4455332u:goto L43fba4;
case 4455346u:goto L43fbb2;
case 4455351u:goto L43fbb7;
case 4455363u:goto L43fbc3;
case 4455377u:goto L43fbd1;
case 4455382u:goto L43fbd6;
case 4455390u:goto L43fbde;
case 4455400u:goto L43fbe8;
case 4455417u:goto L43fbf9;
case 4455427u:goto L43fc03;
case 4455444u:goto L43fc14;
case 4455458u:goto L43fc22;
case 4455475u:goto L43fc33;
case 4455485u:goto L43fc3d;
case 4455493u:goto L43fc45;
case 4455507u:goto L43fc53;
case 4455520u:goto L43fc60;
case 4455557u:goto L43fc85;
case 4455571u:goto L43fc93;
case 4455583u:goto L43fc9f;
case 4455588u:goto L43fca4;
case 4455602u:goto L43fcb2;
case 4455612u:goto L43fcbc;
case 4455634u:goto L43fcd2;
case 4455639u:goto L43fcd7;
case 4455643u:goto L43fcdb;
case 4455645u:goto L43fcdd;
case 4455666u:goto L43fcf2;
case 4455685u:goto L43fd05;
case 4455709u:goto L43fd1d;
case 4455767u:goto L43fd57;
case 4455785u:goto L43fd69;
case 4455810u:goto L43fd82;
case 4455845u:goto L43fda5;
case 4455868u:goto L43fdbc;
case 4455896u:goto L43fdd8;
case 4455920u:goto L43fdf0;
case 4455927u:goto L43fdf7;
case 4455936u:goto L43fe00;
case 4455948u:goto L43fe0c;
case 4455957u:goto L43fe15;
case 4455977u:goto L43fe29;
case 4455984u:goto L43fe30;
case 4455994u:goto L43fe3a;
case 4456002u:goto L43fe42;
case 4456011u:goto L43fe4b;
case 4456048u:goto L43fe70;
case 4456062u:goto L43fe7e;
case 4456074u:goto L43fe8a;
case 4456088u:goto L43fe98;
case 4456102u:goto L43fea6;
case 4456127u:goto L43febf;
case 4456141u:goto L43fecd;
case 4456162u:goto L43fee2;
case 4456176u:goto L43fef0;
case 4456180u:goto L43fef4;
case 4456185u:goto L43fef9;
case 4456190u:goto L43fefe;
case 4456195u:goto L43ff03;
case 4456200u:goto L43ff08;
case 4456217u:goto L43ff19;
case 4456231u:goto L43ff27;
case 4456243u:goto L43ff33;
case 4456248u:goto L43ff38;
case 4456256u:goto L43ff40;
case 4456262u:goto L43ff46;
case 4456279u:goto L43ff57;
case 4456284u:goto L43ff5c;
case 4456295u:goto L43ff67;
case 4456306u:goto L43ff72;
case 4456316u:goto L43ff7c;
case 4456330u:goto L43ff8a;
case 4456345u:goto L43ff99;
case 4456353u:goto L43ffa1;
case 4456361u:goto L43ffa9;
case 4456370u:goto L43ffb2;
case 4456375u:goto L43ffb7;
case 4456393u:goto L43ffc9;
case 4456398u:goto L43ffce;
case 4456421u:goto L43ffe5;
case 4456432u:goto L43fff0;
case 4456447u:goto L43ffff;
case 4456456u:goto L440008;
case 4456461u:goto L44000d;
case 4456478u:goto L44001e;
case 4456483u:goto L440023;
case 4456488u:goto L440028;
case 4456501u:goto L440035;
case 4456508u:goto L44003c;
case 4456512u:goto L440040;
case 4456519u:goto L440047;
case 4456521u:goto L440049;
case 4456530u:goto L440052;
case 4456535u:goto L440057;
case 4456548u:goto L440064;
case 4456553u:goto L440069;
case 4456555u:goto L44006b;
case 4456563u:goto L440073;
case 4456577u:goto L440081;
case 4456579u:goto L440083;
case 4456592u:goto L440090;
case 4456597u:goto L440095;
case 4456601u:goto L440099;
case 4456614u:goto L4400a6;
case 4456627u:goto L4400b3;
case 4456636u:goto L4400bc;
case 4456646u:goto L4400c6;
case 4456654u:goto L4400ce;
case 4456663u:goto L4400d7;
case 4456704u:goto L440100;
case 4456718u:goto L44010e;
case 4456730u:goto L44011a;
case 4456744u:goto L440128;
case 4456769u:goto L440141;
case 4456783u:goto L44014f;
case 4456800u:goto L440160;
case 4456804u:goto L440164;
case 4456816u:goto L440170;
case 4456829u:goto L44017d;
case 4456841u:goto L440189;
case 4456848u:goto L440190;
case 4456853u:goto L440195;
case 4456861u:goto L44019d;
case 4456875u:goto L4401ab;
case 4456888u:goto L4401b8;
case 4456901u:goto L4401c5;
case 4456919u:goto L4401d7;
case 4456931u:goto L4401e3;
case 4456969u:goto L440209;
case 4456982u:goto L440216;
case 4456990u:goto L44021e;
case 4457007u:goto L44022f;
case 4457018u:goto L44023a;
case 4457056u:goto L440260;
case 4457067u:goto L44026b;
case 4457072u:goto L440270;
case 4457077u:goto L440275;
case 4457086u:goto L44027e;
case 4457091u:goto L440283;
case 4457096u:goto L440288;
case 4457101u:goto L44028d;
case 4457114u:goto L44029a;
case 4457123u:goto L4402a3;
case 4457130u:goto L4402aa;
case 4457135u:goto L4402af;
case 4457140u:goto L4402b4;
case 4457153u:goto L4402c1;
case 4457162u:goto L4402ca;
case 4457176u:goto L4402d8;
case 4457181u:goto L4402dd;
case 4457219u:goto L440303;
case 4457224u:goto L440308;
case 4457229u:goto L44030d;
case 4457246u:goto L44031e;
case 4457251u:goto L440323;
case 4457260u:goto L44032c;
case 4457274u:goto L44033a;
case 4457284u:goto L440344;
case 4457289u:goto L440349;
case 4457309u:goto L44035d;
case 4457321u:goto L440369;
case 4457342u:goto L44037e;
case 4457354u:goto L44038a;
case 4457374u:goto L44039e;
case 4457386u:goto L4403aa;
case 4457406u:goto L4403be;
case 4457418u:goto L4403ca;
case 4457439u:goto L4403df;
case 4457451u:goto L4403eb;
case 4457472u:goto L440400;
case 4457484u:goto L44040c;
case 4457505u:goto L440421;
case 4457517u:goto L44042d;
case 4457537u:goto L440441;
case 4457549u:goto L44044d;
case 4457570u:goto L440462;
case 4457582u:goto L44046e;
case 4457603u:goto L440483;
case 4457615u:goto L44048f;
case 4457636u:goto L4404a4;
case 4457648u:goto L4404b0;
case 4457669u:goto L4404c5;
case 4457681u:goto L4404d1;
case 4457702u:goto L4404e6;
case 4457714u:goto L4404f2;
case 4457735u:goto L440507;
case 4457747u:goto L440513;
case 4457768u:goto L440528;
case 4457780u:goto L440534;
case 4457801u:goto L440549;
case 4457813u:goto L440555;
case 4457834u:goto L44056a;
case 4457846u:goto L440576;
case 4457867u:goto L44058b;
case 4457879u:goto L440597;
case 4457900u:goto L4405ac;
case 4457912u:goto L4405b8;
case 4457933u:goto L4405cd;
case 4457945u:goto L4405d9;
case 4457966u:goto L4405ee;
case 4457978u:goto L4405fa;
case 4457997u:goto L44060d;
case 4458009u:goto L440619;
case 4458028u:goto L44062c;
case 4458040u:goto L440638;
case 4458059u:goto L44064b;
case 4458071u:goto L440657;
case 4458090u:goto L44066a;
case 4458102u:goto L440676;
case 4458121u:goto L440689;
case 4458133u:goto L440695;
case 4458152u:goto L4406a8;
case 4458164u:goto L4406b4;
case 4458183u:goto L4406c7;
case 4458195u:goto L4406d3;
case 4458214u:goto L4406e6;
case 4458226u:goto L4406f2;
case 4458245u:goto L440705;
case 4458257u:goto L440711;
case 4458276u:goto L440724;
case 4458288u:goto L440730;
case 4458304u:goto L440740;
case 4458313u:goto L440749;
case 4458334u:goto L44075e;
case 4458346u:goto L44076a;
case 4458367u:goto L44077f;
case 4458379u:goto L44078b;
case 4458404u:goto L4407a4;
case 4458416u:goto L4407b0;
case 4458437u:goto L4407c5;
case 4458449u:goto L4407d1;
case 4458470u:goto L4407e6;
case 4458482u:goto L4407f2;
case 4458503u:goto L440807;
case 4458515u:goto L440813;
case 4458536u:goto L440828;
case 4458548u:goto L440834;
case 4458573u:goto L44084d;
case 4458585u:goto L440859;
case 4458605u:goto L44086d;
case 4458614u:goto L440876;
case 4458635u:goto L44088b;
case 4458647u:goto L440897;
case 4458671u:goto L4408af;
case 4458683u:goto L4408bb;
case 4458708u:goto L4408d4;
case 4458720u:goto L4408e0;
case 4458741u:goto L4408f5;
case 4458753u:goto L440901;
case 4458774u:goto L440916;
case 4458786u:goto L440922;
case 4458807u:goto L440937;
case 4458819u:goto L440943;
case 4458840u:goto L440958;
case 4458852u:goto L440964;
case 4458881u:goto L440981;
case 4458893u:goto L44098d;
case 4458913u:goto L4409a1;
case 4458922u:goto L4409aa;
case 4458943u:goto L4409bf;
case 4458955u:goto L4409cb;
case 4458979u:goto L4409e3;
case 4458991u:goto L4409ef;
case 4459016u:goto L440a08;
case 4459028u:goto L440a14;
case 4459049u:goto L440a29;
case 4459061u:goto L440a35;
case 4459082u:goto L440a4a;
case 4459094u:goto L440a56;
case 4459115u:goto L440a6b;
case 4459127u:goto L440a77;
case 4459148u:goto L440a8c;
case 4459160u:goto L440a98;
case 4459189u:goto L440ab5;
case 4459201u:goto L440ac1;
case 4459206u:goto L440ac6;
case 4459208u:goto L440ac8;
case 4459217u:goto L440ad1;
case 4459224u:goto L440ad8;
case 4459226u:goto L440ada;
case 4459234u:goto L440ae2;
case 4459236u:goto L440ae4;
case 4459246u:goto L440aee;
case 4459248u:goto L440af0;
case 4459257u:goto L440af9;
case 4459269u:goto L440b05;
case 4459273u:goto L440b09;
case 4459286u:goto L440b16;
default:goto out_flags;}
L43fa00:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4454912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4454918u);r4=p;}
{u32 x=7217429u,p=r4-4;ST(u32,4,p,x,4454920u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4454925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4454931u);r4=p;}
{u32 x=r4,y=(440u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4454938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4454939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4454940u);r4=p;}
r0=LD(u32,4,(7721152u),4454941u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4454948u);r4=p;}
r0=(456u+r4);
ST(u32,4,(0u+X->fs),r0,4454956u);
r6=r1;
ST(u32,4,(20u+r4),r6,4454964u);
r0=LD(u32,4,(2148u+r6),4454968u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fa71;
L43fa42:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4454978u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fa5d;
L43fa4b:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4454987u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fa5d;
L43fa54:steps+=3;
r3=1u;
r0=r3;
goto L43fa62;
L43fa5d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(1u+r0);
L43fa62:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440b16;
L43fa6f:steps+=1;
goto L43fa76;
L43fa71:steps+=1;
r3=1u;
L43fa76:steps+=13;
r7=LD(u32,4,(8u+r5),4455030u);
r0=1759218605u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4455038u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4455038u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(12u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(10000u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L43ff5c;
L43faa1:steps+=2;
{u32 x=r0,y=(3000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L43ff67;
L43faac:steps+=3;
r0=LD(u32,4,(2436u+r6),4455084u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fac4;
L43fab6:steps+=5;
r1=LD(u32,4,(800u+r6),4455094u);
r2=LD(u32,4,(0u+r1),4455100u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455102u);r4=p;}
r0=LD(u32,4,(32u+r2),4455103u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4455108u,4455106u);r4=p;pc=t;goto out;}
L43fac4:steps+=3;
{u32 x=r7,y=(4294965296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fadc;
L43facf:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fadc;
L43fad3:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fadc;
L43fad7:steps+=2;
{u32 x=r7,y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43faff;
L43fadc:steps+=3;
r0=LD(u32,4,(2028u+r6),4455132u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4455138u);r4=p;}
{u32 t=4921648u,p=r4-4;ST(u32,4,p,4455145u,4455140u);r4=p;pc=t;goto out;}
L43fae9:steps+=2;
{u32 x=r7,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43faf2;
L43faee:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43faff;
L43faf2:steps+=3;
r0=LD(u32,4,(2028u+r6),4455154u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4455160u);r4=p;}
{u32 t=4921648u,p=r4-4;ST(u32,4,p,4455167u,4455162u);r4=p;pc=t;goto out;}
L43faff:steps+=2;
{u32 x=r7,y=(10025u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L43ff38;
L43fb0b:steps+=1;
if(zf)goto L43ff08;
L43fb11:steps+=2;
{u32 x=r7,y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43ff40;
L43fb1a:steps+=2;
r1=LD(u8,1,(4459360u+r7),4455194u);
{pc=LD(u32,4,(4459312u+(r1<<2)),4455201u);if(steps>=X->end)goto out_flags;goto dispatch;}
L43fb28:steps+=6;
r2=LD(u32,4,(2044u+r6),4455208u);
ST(u8,1,(297u+r2),0u,4455214u);
r0=LD(u32,4,(0u+r6),4455221u);
r2=LD(u32,4,(168u+r0),4455223u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4455233u,4455231u);r4=p;pc=t;goto out;}
L43fb41:steps+=1;
goto L440af0;
L43fb46:steps+=5;
r0=LD(u32,4,(0u+r6),4455238u);
r2=LD(u32,4,(308u+r0),4455240u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4455246u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4455252u,4455250u);r4=p;pc=t;goto out;}
L43fb54:steps+=2;
r6=LD(u32,4,(2044u+r6),4455252u);
{u32 t=4640768u,p=r4-4;ST(u32,4,p,4455263u,4455258u);r4=p;pc=t;goto out;}
L43fb5f:steps+=2;
r6=LD(u32,4,(20u+r4),4455263u);
goto L440af0;
L43fb68:steps+=5;
r0=LD(u32,4,(0u+r6),4455272u);
r2=LD(u32,4,(308u+r0),4455274u);
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4455280u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4455286u,4455284u);r4=p;pc=t;goto out;}
L43fb76:steps+=2;
r0=r6;
{u32 t=4480848u,p=r4-4;ST(u32,4,p,4455293u,4455288u);r4=p;pc=t;goto out;}
L43fb7d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43fb8d;
L43fb81:steps+=2;
r0=r6;
{u32 t=4488624u,p=r4-4;ST(u32,4,p,4455304u,4455299u);r4=p;pc=t;goto out;}
L43fb88:steps+=1;
goto L440af0;
L43fb8d:steps+=2;
ST(u8,1,(2392u+r6),0u,4455309u);
goto L440af0;
L43fb99:steps+=2;
r0=LD(u32,4,(2060u+r6),4455321u);
{u32 t=4419776u,p=r4-4;ST(u32,4,p,4455332u,4455327u);r4=p;pc=t;goto out;}
L43fba4:steps+=5;
r0=LD(u32,4,(0u+r6),4455332u);
r2=LD(u32,4,(308u+r0),4455334u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4455340u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4455346u,4455344u);r4=p;pc=t;goto out;}
L43fbb2:steps+=1;
goto L440af0;
L43fbb7:steps+=3;
r0=LD(u32,4,(2044u+r6),4455351u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4455357u);r4=p;}
{u32 t=4639104u,p=r4-4;ST(u32,4,p,4455363u,4455358u);r4=p;pc=t;goto out;}
L43fbc3:steps+=5;
r0=LD(u32,4,(0u+r6),4455363u);
r2=LD(u32,4,(308u+r0),4455365u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4455371u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4455377u,4455375u);r4=p;pc=t;goto out;}
L43fbd1:steps+=1;
goto L440af0;
L43fbd6:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4455382u);r4=p;}
r0=r6;
{u32 t=4434048u,p=r4-4;ST(u32,4,p,4455390u,4455385u);r4=p;pc=t;goto out;}
L43fbde:steps+=3;
r0=LD(u32,4,(2436u+r6),4455390u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fbf9;
L43fbe8:steps+=5;
r1=LD(u32,4,(800u+r6),4455400u);
r2=LD(u32,4,(0u+r1),4455406u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455408u);r4=p;}
r0=LD(u32,4,(32u+r2),4455409u);
goto L440aee;
L43fbf9:steps+=3;
r0=LD(u32,4,(2040u+r6),4455417u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fc14;
L43fc03:steps+=5;
r1=LD(u32,4,(800u+r6),4455427u);
r2=LD(u32,4,(0u+r1),4455433u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455435u);r4=p;}
r0=LD(u32,4,(32u+r2),4455436u);
goto L440aee;
L43fc14:steps+=3;
r0=LD(u32,4,(2036u+r6),4455444u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440af0;
L43fc22:steps+=5;
r1=LD(u32,4,(800u+r6),4455458u);
r2=LD(u32,4,(0u+r1),4455464u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455466u);r4=p;}
r0=LD(u32,4,(32u+r2),4455467u);
goto L440aee;
L43fc33:steps+=3;
r1=LD(u32,4,(2436u+r6),4455475u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fc45;
L43fc3d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4455485u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4455486u);r4=p;}
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4455493u,4455488u);r4=p;pc=t;goto out;}
L43fc45:steps+=5;
r2=LD(u32,4,(0u+r6),4455493u);
r0=LD(u32,4,(308u+r2),4455495u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4455501u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4455507u,4455505u);r4=p;pc=t;goto out;}
L43fc53:steps+=2;
{u32 x=LD(u32,4,(2248u+r6),4455507u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L440af0;
L43fc60:steps+=13;
r1=LD(u32,4,(7893980u),4455520u);
r0=LD(u32,4,(120u+r1),4455526u);
r2=LD(u32,4,(8u+r0),4455529u);
ST(u32,4,(0u+r2),r3,4455532u);
ST(u32,4,(8u+r2),r3,4455534u);
{u32 x=LD(u32,4,(8u+r0),4455537u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4455537u);}
r2=LD(u32,4,(0u+r1),4455541u);
r0=LD(u32,4,(32u+r2),4455543u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4455546u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4455547u);r4=p;}
r7=(2228u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4455554u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4455557u,4455555u);r4=p;pc=t;goto out;}
L43fc85:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455557u);r4=p;}
r1=(184u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4455565u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4455571u,4455566u);r4=p;pc=t;goto out;}
L43fc93:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4455571u);r4=p;}
r1=r7;
{u32 t=4201200u,p=r4-4;ST(u32,4,p,4455583u,4455578u);r4=p;pc=t;goto out;}
L43fc9f:steps+=1;
goto L440af0;
L43fca4:steps+=5;
r2=LD(u32,4,(0u+r6),4455588u);
r0=LD(u32,4,(308u+r2),4455590u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4455596u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4455602u,4455600u);r4=p;pc=t;goto out;}
L43fcb2:steps+=2;
{u32 x=352u,p=r4-4;ST(u32,4,p,x,4455602u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4455612u,4455607u);r4=p;pc=t;goto out;}
L43fcbc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4455615u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(464u+r4),0u,4455621u);
if(zf)goto L43fcdb;
L43fcd2:steps+=1;
{u32 t=4424528u,p=r4-4;ST(u32,4,p,4455639u,4455634u);r4=p;pc=t;goto out;}
L43fcd7:steps+=2;
r7=r0;
goto L43fcdd;
L43fcdb:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L43fcdd:steps+=3;
r0=348u;
ST(u32,4,(464u+r4),4294967295u,4455650u);
{u32 t=4848272u,p=r4-4;ST(u32,4,p,4455666u,4455661u);r4=p;pc=t;goto out;}
L43fcf2:steps+=6;
r2=LD(u32,4,(0u+r7),4455666u);
r0=LD(u32,4,(136u+r2),4455668u);
{u32 x=7894480u,p=r4-4;ST(u32,4,p,x,4455674u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4455679u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4455685u,4455683u);r4=p;pc=t;goto out;}
L43fd05:steps+=6;
{u32 x=42u,p=r4-4;ST(u32,4,p,x,4455685u);r4=p;}
r2=28u;
{u32 x=42u,p=r4-4;ST(u32,4,p,x,4455692u);r4=p;}
r1=(14u+r2);
r0=(172u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4455709u,4455704u);r4=p;pc=t;goto out;}
L43fd1d:steps+=14;
r1=LD(u32,4,(0u+r0),4455709u);
ST(u32,4,(284u+r7),r1,4455711u);
r2=LD(u32,4,(4u+r0),4455717u);
ST(u32,4,(288u+r7),r2,4455720u);
r1=LD(u32,4,(8u+r0),4455726u);
ST(u32,4,(292u+r7),r1,4455729u);
r2=LD(u32,4,(12u+r0),4455735u);
ST(u32,4,(296u+r7),r2,4455738u);
ST(u32,4,(300u+r7),25u,4455744u);
r0=LD(u32,4,(0u+r6),4455754u);
r2=LD(u32,4,(296u+r0),4455756u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4455762u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4455767u,4455765u);r4=p;pc=t;goto out;}
L43fd57:steps+=5;
{u32 x=r6,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4455770u);r4=p;}
r7=7320792u;
r6=(112u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,4455785u,4455780u);r4=p;pc=t;goto out;}
L43fd69:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455788u);r4=p;}
r7=7320784u;
r6=(56u+r4);
ST(u32,4,(468u+r4),r3,4455798u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4455810u,4455805u);r4=p;pc=t;goto out;}
L43fd82:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=LD(u32,4,(20u+r4),4455813u);
r1=(920u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4455823u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455824u);r4=p;}
r6=(144u+r4);
ST(u8,1,(472u+r4),2u,4455832u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4455845u,4455840u);r4=p;pc=t;goto out;}
L43fda5:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455845u);r4=p;}
r7=7320772u;
r6=(36u+r4);
ST(u8,1,(476u+r4),3u,4455855u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4455868u,4455863u);r4=p;pc=t;goto out;}
L43fdbc:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1664u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4455877u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455878u);r4=p;}
r6=(88u+r4);
ST(u8,1,(472u+r4),4u,4455883u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4455896u,4455891u);r4=p;pc=t;goto out;}
L43fdd8:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(464u+r4),5u,4455899u);
r7=r0;
r0=LD(u32,4,(1600u+r3),4455909u);
{u32 t=5423408u,p=r4-4;ST(u32,4,p,4455920u,4455915u);r4=p;pc=t;goto out;}
L43fdf0:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4455927u,4455922u);r4=p;pc=t;goto out;}
L43fdf7:steps+=2;
r1=(24u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4455936u,4455931u);r4=p;pc=t;goto out;}
L43fe00:steps+=2;
r1=(136u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4455948u,4455943u);r4=p;pc=t;goto out;}
L43fe0c:steps+=2;
r1=(52u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4455957u,4455952u);r4=p;pc=t;goto out;}
L43fe15:steps+=3;
r1=(108u+r4);
ST(u32,4,(464u+r4),4294967295u,4455961u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4455977u,4455972u);r4=p;pc=t;goto out;}
L43fe29:steps+=2;
r6=r3;
goto L440af0;
L43fe30:steps+=3;
r1=LD(u32,4,(2436u+r6),4455984u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fe42;
L43fe3a:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4455994u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4455995u);r4=p;}
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4456002u,4455997u);r4=p;pc=t;goto out;}
L43fe42:steps+=2;
{u32 x=LD(u32,4,(2248u+r6),4456002u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43fe8a;
L43fe4b:steps+=13;
r1=LD(u32,4,(7893980u),4456011u);
r0=LD(u32,4,(120u+r1),4456017u);
r2=LD(u32,4,(8u+r0),4456020u);
ST(u32,4,(0u+r2),r3,4456023u);
ST(u32,4,(8u+r2),r3,4456025u);
{u32 x=LD(u32,4,(8u+r0),4456028u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4456028u);}
r0=LD(u32,4,(0u+r1),4456032u);
r2=LD(u32,4,(32u+r0),4456034u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4456037u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4456038u);r4=p;}
r7=(2228u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4456045u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4456048u,4456046u);r4=p;pc=t;goto out;}
L43fe70:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456048u);r4=p;}
r0=(184u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456056u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4456062u,4456057u);r4=p;pc=t;goto out;}
L43fe7e:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4456062u);r4=p;}
r1=r7;
{u32 t=4201200u,p=r4-4;ST(u32,4,p,4456074u,4456069u);r4=p;pc=t;goto out;}
L43fe8a:steps+=5;
r2=LD(u32,4,(0u+r6),4456074u);
r0=LD(u32,4,(308u+r2),4456076u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4456082u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4456088u,4456086u);r4=p;pc=t;goto out;}
L43fe98:steps+=3;
r0=LD(u32,4,(2164u+r6),4456088u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440af0;
L43fea6:steps+=5;
r2=LD(u32,4,(136u+r0),4456102u);
r1=(136u+r0);
r0=LD(u32,4,(8u+r2),4456114u);
{u32 x=1018u,p=r4-4;ST(u32,4,p,x,4456117u);r4=p;}
goto L440aee;
L43febf:steps+=5;
r2=LD(u32,4,(0u+r6),4456127u);
r0=LD(u32,4,(308u+r2),4456129u);
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4456135u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4456141u,4456139u);r4=p;pc=t;goto out;}
L43fecd:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4456146u);
{u32 x=7307460u,p=r4-4;ST(u32,4,p,x,4456150u);r4=p;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4456162u,4456157u);r4=p;pc=t;goto out;}
L43fee2:steps+=4;
r1=LD(u32,4,(2444u+r6),4456162u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4456168u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4456176u,4456171u);r4=p;pc=t;goto out;}
L43fef0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fefe;
L43fef4:steps+=1;
{u32 t=4459392u,p=r4-4;ST(u32,4,p,4456185u,4456180u);r4=p;pc=t;goto out;}
L43fef9:steps+=1;
goto L440af0;
L43fefe:steps+=1;
{u32 t=4471824u,p=r4-4;ST(u32,4,p,4456195u,4456190u);r4=p;pc=t;goto out;}
L43ff03:steps+=1;
goto L440af0;
L43ff08:steps+=5;
r2=LD(u32,4,(0u+r6),4456200u);
r0=LD(u32,4,(308u+r2),4456202u);
{u32 x=10025u,p=r4-4;ST(u32,4,p,x,4456208u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4456217u,4456215u);r4=p;pc=t;goto out;}
L43ff19:steps+=5;
r2=LD(u32,4,(0u+r6),4456217u);
r0=LD(u32,4,(308u+r2),4456219u);
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4456225u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4456231u,4456229u);r4=p;pc=t;goto out;}
L43ff27:steps+=4;
r2=LD(u32,4,(0u+r6),4456231u);
r0=LD(u32,4,(416u+r2),4456233u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4456243u,4456241u);r4=p;pc=t;goto out;}
L43ff33:steps+=1;
goto L440af0;
L43ff38:steps+=2;
{u32 x=r7,y=(20025u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ff46;
L43ff40:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4456256u);r4=p;}
goto L440ae4;
L43ff46:steps+=5;
r2=LD(u32,4,(0u+r6),4456262u);
r0=LD(u32,4,(308u+r2),4456264u);
{u32 x=20025u,p=r4-4;ST(u32,4,p,x,4456270u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4456279u,4456277u);r4=p;pc=t;goto out;}
L43ff57:steps+=1;
goto L440ae2;
L43ff5c:steps+=2;
{u32 x=r0,y=(3000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L440160;
L43ff67:steps+=2;
{u32 x=r0,y=(4000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L440160;
L43ff72:steps+=3;
r0=LD(u32,4,(2436u+r6),4456306u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ff8a;
L43ff7c:steps+=5;
r1=LD(u32,4,(800u+r6),4456316u);
r2=LD(u32,4,(0u+r1),4456322u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456324u);r4=p;}
r0=LD(u32,4,(32u+r2),4456325u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4456330u,4456328u);r4=p;pc=t;goto out;}
L43ff8a:steps+=3;
{u32 x=r7,y=(4294964296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440083;
L43ff99:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440083;
L43ffa1:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440083;
L43ffa9:steps+=2;
{u32 x=r7,y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440083;
L43ffb2:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43ffc9;
L43ffb7:steps+=3;
r1=LD(u32,4,(2044u+r6),4456375u);
ST(u8,1,(297u+r1),0u,4456381u);
goto L4400a6;
L43ffc9:steps+=2;
{u32 x=r7,y=(19u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440008;
L43ffce:steps+=4;
r6=LD(u32,4,(2044u+r6),4456398u);
r2=LD(u32,4,(148u+r6),4456404u);
r1=LD(u32,4,(2444u+r2),4456410u);
{u32 t=4706240u,p=r4-4;ST(u32,4,p,4456421u,4456416u);r4=p;pc=t;goto out;}
L43ffe5:steps+=2;
r6=LD(u32,4,(148u+r6),4456421u);
{u32 t=4471824u,p=r4-4;ST(u32,4,p,4456432u,4456427u);r4=p;pc=t;goto out;}
L43fff0:steps+=5;
r1=LD(u32,4,(20u+r4),4456432u);
r0=LD(u32,4,(0u+r1),4456436u);
r2=LD(u32,4,(308u+r0),4456438u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4456444u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4456447u,4456445u);r4=p;pc=t;goto out;}
L43ffff:steps+=2;
r6=LD(u32,4,(20u+r4),4456447u);
goto L4400a6;
L440008:steps+=2;
{u32 x=r7,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440023;
L44000d:steps+=3;
r0=LD(u32,4,(2060u+r6),4456461u);
r1=LD(u32,4,(144u+r0),4456467u);
{u32 t=5306480u,p=r4-4;ST(u32,4,p,4456478u,4456473u);r4=p;pc=t;goto out;}
L44001e:steps+=1;
goto L4400a6;
L440023:steps+=2;
{u32 x=r7,y=(23u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440052;
L440028:steps+=5;
r2=LD(u32,4,(0u+r6),4456488u);
r0=LD(u32,4,(308u+r2),4456490u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4456496u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4456501u,4456499u);r4=p;pc=t;goto out;}
L440035:steps+=2;
r0=r6;
{u32 t=4480848u,p=r4-4;ST(u32,4,p,4456508u,4456503u);r4=p;pc=t;goto out;}
L44003c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440049;
L440040:steps+=2;
r1=r6;
{u32 t=4472208u,p=r4-4;ST(u32,4,p,4456519u,4456514u);r4=p;pc=t;goto out;}
L440047:steps+=1;
goto L4400a6;
L440049:steps+=2;
ST(u8,1,(2392u+r6),0u,4456521u);
goto L4400a6;
L440052:steps+=2;
{u32 x=r7,y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44006b;
L440057:steps+=5;
r2=LD(u32,4,(0u+r6),4456535u);
r0=LD(u32,4,(308u+r2),4456537u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4456543u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4456548u,4456546u);r4=p;pc=t;goto out;}
L440064:steps+=1;
{u32 t=4471920u,p=r4-4;ST(u32,4,p,4456553u,4456548u);r4=p;pc=t;goto out;}
L440069:steps+=1;
goto L4400a6;
L44006b:steps+=2;
{u32 x=r7,y=(10025u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4400a6;
L440073:steps+=5;
r2=LD(u32,4,(0u+r6),4456563u);
r0=LD(u32,4,(308u+r2),4456565u);
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4456571u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4456577u,4456575u);r4=p;pc=t;goto out;}
L440081:steps+=1;
goto L4400a6;
L440083:steps+=3;
r0=LD(u32,4,(2028u+r6),4456579u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4456585u);r4=p;}
{u32 t=4921648u,p=r4-4;ST(u32,4,p,4456592u,4456587u);r4=p;pc=t;goto out;}
L440090:steps+=2;
{u32 x=r7,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440099;
L440095:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4400a6;
L440099:steps+=3;
r0=LD(u32,4,(2028u+r6),4456601u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4456607u);r4=p;}
{u32 t=4921648u,p=r4-4;ST(u32,4,p,4456614u,4456609u);r4=p;pc=t;goto out;}
L4400a6:steps+=5;
r2=LD(u32,4,(0u+r6),4456614u);
r0=LD(u32,4,(308u+r2),4456616u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4456622u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4456627u,4456625u);r4=p;pc=t;goto out;}
L4400b3:steps+=2;
{u32 x=r7,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440141;
L4400bc:steps+=3;
r1=LD(u32,4,(2436u+r6),4456636u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4400ce;
L4400c6:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4456646u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4456647u);r4=p;}
{u32 t=4280496u,p=r4-4;ST(u32,4,p,4456654u,4456649u);r4=p;pc=t;goto out;}
L4400ce:steps+=2;
{u32 x=LD(u32,4,(2248u+r6),4456654u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44011a;
L4400d7:steps+=13;
r1=LD(u32,4,(7893980u),4456663u);
r0=LD(u32,4,(120u+r1),4456669u);
r2=LD(u32,4,(8u+r0),4456672u);
ST(u32,4,(0u+r2),r3,4456675u);
ST(u32,4,(8u+r2),0u,4456677u);
{u32 x=LD(u32,4,(8u+r0),4456684u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4456684u);}
r2=LD(u32,4,(0u+r1),4456688u);
r0=LD(u32,4,(32u+r2),4456690u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4456693u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4456694u);r4=p;}
r7=(2228u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4456701u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4456704u,4456702u);r4=p;pc=t;goto out;}
L440100:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456704u);r4=p;}
r1=(184u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4456712u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4456718u,4456713u);r4=p;pc=t;goto out;}
L44010e:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4456718u);r4=p;}
r1=r7;
{u32 t=4201200u,p=r4-4;ST(u32,4,p,4456730u,4456725u);r4=p;pc=t;goto out;}
L44011a:steps+=3;
r0=LD(u32,4,(2164u+r6),4456730u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440af0;
L440128:steps+=5;
r2=LD(u32,4,(136u+r0),4456744u);
r1=(136u+r0);
r0=LD(u32,4,(8u+r2),4456756u);
{u32 x=3018u,p=r4-4;ST(u32,4,p,x,4456759u);r4=p;}
goto L440aee;
L440141:steps+=3;
r0=LD(u32,4,(2436u+r6),4456769u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4455444u;goto out_flags;}goto L43fc14;}
L44014f:steps+=5;
r1=LD(u32,4,(800u+r6),4456783u);
r2=LD(u32,4,(0u+r1),4456789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456791u);r4=p;}
r0=LD(u32,4,(32u+r2),4456792u);
goto L440aee;
L440160:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440195;
L440164:steps+=2;
{u32 x=LD(u32,4,(2036u+r6),4456804u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440ac8;
L440170:steps+=2;
{u32 x=LD(u8,1,(2393u+r6),4456816u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440ac8;
L44017d:steps+=2;
{u32 x=LD(u32,4,(2344u+r6),4456829u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440ac8;
L440189:steps+=2;
r1=r6;
{u32 t=4472208u,p=r4-4;ST(u32,4,p,4456848u,4456843u);r4=p;pc=t;goto out;}
L440190:steps+=1;
goto L440af0;
L440195:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440270;
L44019d:steps+=3;
r0=LD(u32,4,(2036u+r6),4456861u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4402b4;
L4401ab:steps+=2;
{u32 x=LD(u8,1,(2393u+r6),4456875u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4402b4;
L4401b8:steps+=2;
{u32 x=LD(u32,4,(2344u+r6),4456888u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4402b4;
L4401c5:steps+=4;
ST(u32,4,(16u+r4),r3,4456901u);
{u32 x=r0,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(16u+r4);
{u32 t=4334528u,p=r4-4;ST(u32,4,p,4456919u,4456914u);r4=p;pc=t;goto out;}
L4401d7:steps+=3;
r1=LD(u32,4,(0u+r0),4456919u);
{u32 x=LD(u8,1,(86u+r1),4456921u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4402af;
L4401e3:steps+=9;
r1=LD(u32,4,(2036u+r6),4456931u);
r2=LD(u32,4,(136u+r1),4456937u);
r2=LD(u32,4,(32u+r2),4456943u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4456946u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7320844u,p=r4-4;ST(u32,4,p,x,4456954u);r4=p;}
r0=(188u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456966u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4456969u,4456967u);r4=p;pc=t;goto out;}
L440209:steps+=3;
r0=(180u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456976u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4456982u,4456977u);r4=p;pc=t;goto out;}
L440216:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4402af;
L44021e:steps+=5;
r3=LD(u32,4,(2464u+r6),4456990u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4456996u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4456998u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457000u);r4=p;}
{u32 t=4228176u,p=r4-4;ST(u32,4,p,4457007u,4457002u);r4=p;pc=t;goto out;}
L44022f:steps+=2;
r1=LD(u32,4,(2464u+r6),4457007u);
{u32 t=4229392u,p=r4-4;ST(u32,4,p,4457018u,4457013u);r4=p;pc=t;goto out;}
L44023a:steps+=9;
r1=LD(u32,4,(2036u+r6),4457018u);
r2=LD(u32,4,(136u+r1),4457024u);
r2=LD(u32,4,(32u+r2),4457030u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457033u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7320864u,p=r4-4;ST(u32,4,p,x,4457041u);r4=p;}
r0=(188u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457053u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4457056u,4457054u);r4=p;pc=t;goto out;}
L440260:steps+=2;
r1=LD(u32,4,(2036u+r6),4457056u);
{u32 t=4330464u,p=r4-4;ST(u32,4,p,4457067u,4457062u);r4=p;pc=t;goto out;}
L44026b:steps+=1;
goto L440af0;
L440270:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440283;
L440275:steps+=2;
{u32 x=LD(u32,4,(2036u+r6),4457077u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4402c1;
L44027e:steps+=1;
goto L44032c;
L440283:steps+=2;
{u32 x=r7,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4402c1;
L440288:steps+=2;
{u32 x=r7,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440308;
L44028d:steps+=2;
{u32 x=LD(u8,1,(2393u+r6),4457101u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440af0;
L44029a:steps+=2;
{u32 x=LD(u8,1,(2474u+r6),4457114u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4402dd;
L4402a3:steps+=2;
r1=r6;
{u32 t=4472208u,p=r4-4;ST(u32,4,p,4457130u,4457125u);r4=p;pc=t;goto out;}
L4402aa:steps+=1;
goto L440af0;
L4402af:steps+=1;
r3=1u;
L4402b4:steps+=2;
{u32 x=LD(u32,4,(2048u+r6),4457140u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440af0;
L4402c1:steps+=2;
{u32 x=LD(u8,1,(2393u+r6),4457153u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4457096u;goto out_flags;}goto L440288;}
L4402ca:steps+=5;
{u32 x=r7,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
r7=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457170u);r4=p;}
{u32 t=4433776u,p=r4-4;ST(u32,4,p,4457176u,4457171u);r4=p;pc=t;goto out;}
L4402d8:steps+=1;
goto L440af0;
L4402dd:steps+=9;
r1=LD(u32,4,(2040u+r6),4457181u);
r2=LD(u32,4,(136u+r1),4457187u);
r2=LD(u32,4,(32u+r2),4457193u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457196u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7320888u,p=r4-4;ST(u32,4,p,x,4457204u);r4=p;}
r0=(324u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457216u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4457219u,4457217u);r4=p;pc=t;goto out;}
L440303:steps+=1;
goto L440af0;
L440308:steps+=2;
{u32 x=r7,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440323;
L44030d:steps+=3;
r0=LD(u32,4,(2040u+r6),4457229u);
ST(u8,1,(224u+r0),((r3>>0)&255u),4457235u);
{u32 t=4472480u,p=r4-4;ST(u32,4,p,4457246u,4457241u);r4=p;pc=t;goto out;}
L44031e:steps+=1;
goto L440af0;
L440323:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440ada;
L44032c:steps+=3;
r0=LD(u32,4,(2048u+r6),4457260u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440af0;
L44033a:steps+=3;
r0=LD(u32,4,(356u+r0),4457274u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L440349;
L440344:steps+=1;
r0=4u;
L440349:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457289u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457295u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4457299u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457309u,4457304u);r4=p;pc=t;goto out;}
L44035d:steps+=3;
r1=LD(u32,4,(2444u+r6),4457309u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457315u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4457321u,4457316u);r4=p;pc=t;goto out;}
L440369:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457321u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457328u);
{u32 x=7320900u,p=r4-4;ST(u32,4,p,x,4457332u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457342u,4457337u);r4=p;pc=t;goto out;}
L44037e:steps+=3;
r2=LD(u32,4,(2444u+r6),4457342u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4457348u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4457354u,4457349u);r4=p;pc=t;goto out;}
L44038a:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4457354u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457360u);
{u32 x=7311400u,p=r4-4;ST(u32,4,p,x,4457364u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457374u,4457369u);r4=p;pc=t;goto out;}
L44039e:steps+=3;
r0=LD(u32,4,(2444u+r6),4457374u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457380u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4457386u,4457381u);r4=p;pc=t;goto out;}
L4403aa:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4457386u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457392u);
{u32 x=7311424u,p=r4-4;ST(u32,4,p,x,4457396u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457406u,4457401u);r4=p;pc=t;goto out;}
L4403be:steps+=3;
r1=LD(u32,4,(2444u+r6),4457406u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457412u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4457418u,4457413u);r4=p;pc=t;goto out;}
L4403ca:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457418u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457425u);
{u32 x=7307460u,p=r4-4;ST(u32,4,p,x,4457429u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457439u,4457434u);r4=p;pc=t;goto out;}
L4403df:steps+=3;
r2=LD(u32,4,(2444u+r6),4457439u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4457445u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4457451u,4457446u);r4=p;pc=t;goto out;}
L4403eb:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457451u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457458u);
{u32 x=7320920u,p=r4-4;ST(u32,4,p,x,4457462u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457472u,4457467u);r4=p;pc=t;goto out;}
L440400:steps+=3;
r0=LD(u32,4,(2444u+r6),4457472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457478u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4457484u,4457479u);r4=p;pc=t;goto out;}
L44040c:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457484u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457491u);
{u32 x=7320936u,p=r4-4;ST(u32,4,p,x,4457495u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457505u,4457500u);r4=p;pc=t;goto out;}
L440421:steps+=3;
r1=LD(u32,4,(2444u+r6),4457505u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457511u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4457517u,4457512u);r4=p;pc=t;goto out;}
L44042d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4457517u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457523u);
{u32 x=7320956u,p=r4-4;ST(u32,4,p,x,4457527u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457537u,4457532u);r4=p;pc=t;goto out;}
L440441:steps+=3;
r2=LD(u32,4,(2444u+r6),4457537u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4457543u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4457549u,4457544u);r4=p;pc=t;goto out;}
L44044d:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457549u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457556u);
{u32 x=7320972u,p=r4-4;ST(u32,4,p,x,4457560u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457570u,4457565u);r4=p;pc=t;goto out;}
L440462:steps+=3;
r0=LD(u32,4,(2444u+r6),4457570u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457576u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4457582u,4457577u);r4=p;pc=t;goto out;}
L44046e:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457582u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457589u);
{u32 x=7320988u,p=r4-4;ST(u32,4,p,x,4457593u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457603u,4457598u);r4=p;pc=t;goto out;}
L440483:steps+=3;
r1=LD(u32,4,(2444u+r6),4457603u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457609u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4457615u,4457610u);r4=p;pc=t;goto out;}
L44048f:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457615u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457622u);
{u32 x=7321008u,p=r4-4;ST(u32,4,p,x,4457626u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457636u,4457631u);r4=p;pc=t;goto out;}
L4404a4:steps+=3;
r2=LD(u32,4,(2444u+r6),4457636u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4457642u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4457648u,4457643u);r4=p;pc=t;goto out;}
L4404b0:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457648u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457655u);
{u32 x=7321028u,p=r4-4;ST(u32,4,p,x,4457659u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457669u,4457664u);r4=p;pc=t;goto out;}
L4404c5:steps+=3;
r0=LD(u32,4,(2444u+r6),4457669u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457675u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4457681u,4457676u);r4=p;pc=t;goto out;}
L4404d1:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457681u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457688u);
{u32 x=7321056u,p=r4-4;ST(u32,4,p,x,4457692u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457702u,4457697u);r4=p;pc=t;goto out;}
L4404e6:steps+=3;
r1=LD(u32,4,(2444u+r6),4457702u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457708u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4457714u,4457709u);r4=p;pc=t;goto out;}
L4404f2:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457714u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457721u);
{u32 x=7321080u,p=r4-4;ST(u32,4,p,x,4457725u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457735u,4457730u);r4=p;pc=t;goto out;}
L440507:steps+=3;
r2=LD(u32,4,(2444u+r6),4457735u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4457741u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4457747u,4457742u);r4=p;pc=t;goto out;}
L440513:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457747u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457754u);
{u32 x=7321100u,p=r4-4;ST(u32,4,p,x,4457758u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457768u,4457763u);r4=p;pc=t;goto out;}
L440528:steps+=3;
r0=LD(u32,4,(2444u+r6),4457768u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457774u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4457780u,4457775u);r4=p;pc=t;goto out;}
L440534:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457780u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457787u);
{u32 x=7321120u,p=r4-4;ST(u32,4,p,x,4457791u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457801u,4457796u);r4=p;pc=t;goto out;}
L440549:steps+=3;
r1=LD(u32,4,(2444u+r6),4457801u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457807u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4457813u,4457808u);r4=p;pc=t;goto out;}
L440555:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457813u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457820u);
{u32 x=7321144u,p=r4-4;ST(u32,4,p,x,4457824u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457834u,4457829u);r4=p;pc=t;goto out;}
L44056a:steps+=3;
r2=LD(u32,4,(2444u+r6),4457834u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4457840u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4457846u,4457841u);r4=p;pc=t;goto out;}
L440576:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457846u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457853u);
{u32 x=7321168u,p=r4-4;ST(u32,4,p,x,4457857u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457867u,4457862u);r4=p;pc=t;goto out;}
L44058b:steps+=3;
r0=LD(u32,4,(2444u+r6),4457867u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457873u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4457879u,4457874u);r4=p;pc=t;goto out;}
L440597:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457879u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457886u);
{u32 x=7321192u,p=r4-4;ST(u32,4,p,x,4457890u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457900u,4457895u);r4=p;pc=t;goto out;}
L4405ac:steps+=3;
r1=LD(u32,4,(2444u+r6),4457900u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457906u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4457912u,4457907u);r4=p;pc=t;goto out;}
L4405b8:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457912u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457919u);
{u32 x=7321208u,p=r4-4;ST(u32,4,p,x,4457923u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457933u,4457928u);r4=p;pc=t;goto out;}
L4405cd:steps+=3;
r2=LD(u32,4,(2444u+r6),4457933u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4457939u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4457945u,4457940u);r4=p;pc=t;goto out;}
L4405d9:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457945u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4457952u);
{u32 x=7308208u,p=r4-4;ST(u32,4,p,x,4457956u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457966u,4457961u);r4=p;pc=t;goto out;}
L4405ee:steps+=3;
r0=LD(u32,4,(2444u+r6),4457966u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457972u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4457978u,4457973u);r4=p;pc=t;goto out;}
L4405fa:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4457983u);
{u32 x=7321228u,p=r4-4;ST(u32,4,p,x,4457987u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4457997u,4457992u);r4=p;pc=t;goto out;}
L44060d:steps+=3;
r1=LD(u32,4,(2444u+r6),4457997u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458003u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4458009u,4458004u);r4=p;pc=t;goto out;}
L440619:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4458014u);
{u32 x=7321252u,p=r4-4;ST(u32,4,p,x,4458018u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458028u,4458023u);r4=p;pc=t;goto out;}
L44062c:steps+=3;
r2=LD(u32,4,(2444u+r6),4458028u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4458034u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4458040u,4458035u);r4=p;pc=t;goto out;}
L440638:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4458045u);
{u32 x=7307476u,p=r4-4;ST(u32,4,p,x,4458049u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458059u,4458054u);r4=p;pc=t;goto out;}
L44064b:steps+=3;
r0=LD(u32,4,(2444u+r6),4458059u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458065u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4458071u,4458066u);r4=p;pc=t;goto out;}
L440657:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4458076u);
{u32 x=7321276u,p=r4-4;ST(u32,4,p,x,4458080u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458090u,4458085u);r4=p;pc=t;goto out;}
L44066a:steps+=3;
r1=LD(u32,4,(2444u+r6),4458090u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458096u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4458102u,4458097u);r4=p;pc=t;goto out;}
L440676:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4458107u);
{u32 x=7321304u,p=r4-4;ST(u32,4,p,x,4458111u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458121u,4458116u);r4=p;pc=t;goto out;}
L440689:steps+=3;
r2=LD(u32,4,(2444u+r6),4458121u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4458127u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4458133u,4458128u);r4=p;pc=t;goto out;}
L440695:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4458138u);
{u32 x=7321328u,p=r4-4;ST(u32,4,p,x,4458142u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458152u,4458147u);r4=p;pc=t;goto out;}
L4406a8:steps+=3;
r0=LD(u32,4,(2444u+r6),4458152u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458158u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4458164u,4458159u);r4=p;pc=t;goto out;}
L4406b4:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4458169u);
{u32 x=7321344u,p=r4-4;ST(u32,4,p,x,4458173u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458183u,4458178u);r4=p;pc=t;goto out;}
L4406c7:steps+=3;
r1=LD(u32,4,(2444u+r6),4458183u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458189u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4458195u,4458190u);r4=p;pc=t;goto out;}
L4406d3:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4458200u);
{u32 x=7321356u,p=r4-4;ST(u32,4,p,x,4458204u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458214u,4458209u);r4=p;pc=t;goto out;}
L4406e6:steps+=3;
r2=LD(u32,4,(2444u+r6),4458214u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4458220u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4458226u,4458221u);r4=p;pc=t;goto out;}
L4406f2:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4458231u);
{u32 x=7321380u,p=r4-4;ST(u32,4,p,x,4458235u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458245u,4458240u);r4=p;pc=t;goto out;}
L440705:steps+=3;
r0=LD(u32,4,(2444u+r6),4458245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458251u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4458257u,4458252u);r4=p;pc=t;goto out;}
L440711:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4458262u);
{u32 x=7321416u,p=r4-4;ST(u32,4,p,x,4458266u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458276u,4458271u);r4=p;pc=t;goto out;}
L440724:steps+=3;
r1=LD(u32,4,(2444u+r6),4458276u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458282u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4458288u,4458283u);r4=p;pc=t;goto out;}
L440730:steps+=4;
r0=LD(u32,4,(2048u+r6),4458288u);
r0=LD(u32,4,(356u+r0),4458294u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L440749;
L440740:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440859;
L440749:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4458313u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4458320u);
{u32 x=7321448u,p=r4-4;ST(u32,4,p,x,4458324u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458334u,4458329u);r4=p;pc=t;goto out;}
L44075e:steps+=3;
r2=LD(u32,4,(2444u+r6),4458334u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4458340u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4458346u,4458341u);r4=p;pc=t;goto out;}
L44076a:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4458346u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4458353u);
{u32 x=7321464u,p=r4-4;ST(u32,4,p,x,4458357u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458367u,4458362u);r4=p;pc=t;goto out;}
L44077f:steps+=3;
r0=LD(u32,4,(2444u+r6),4458367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458373u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4458379u,4458374u);r4=p;pc=t;goto out;}
L44078b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4458379u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4458379u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4458384u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4458384u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(48u+r4),r4,4458390u);
{u32 x=7321476u,p=r4-4;ST(u32,4,p,x,4458394u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458404u,4458399u);r4=p;pc=t;goto out;}
L4407a4:steps+=3;
r1=LD(u32,4,(2444u+r6),4458404u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458410u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4458416u,4458411u);r4=p;pc=t;goto out;}
L4407b0:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4458416u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4458423u);
{u32 x=7321492u,p=r4-4;ST(u32,4,p,x,4458427u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458437u,4458432u);r4=p;pc=t;goto out;}
L4407c5:steps+=3;
r2=LD(u32,4,(2444u+r6),4458437u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4458443u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4458449u,4458444u);r4=p;pc=t;goto out;}
L4407d1:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4458449u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4458456u);
{u32 x=7321508u,p=r4-4;ST(u32,4,p,x,4458460u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458470u,4458465u);r4=p;pc=t;goto out;}
L4407e6:steps+=3;
r0=LD(u32,4,(2444u+r6),4458470u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458476u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4458482u,4458477u);r4=p;pc=t;goto out;}
L4407f2:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4458482u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4458489u);
{u32 x=7321524u,p=r4-4;ST(u32,4,p,x,4458493u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458503u,4458498u);r4=p;pc=t;goto out;}
L440807:steps+=3;
r1=LD(u32,4,(2444u+r6),4458503u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458509u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4458515u,4458510u);r4=p;pc=t;goto out;}
L440813:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4458515u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4458522u);
{u32 x=7321540u,p=r4-4;ST(u32,4,p,x,4458526u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458536u,4458531u);r4=p;pc=t;goto out;}
L440828:steps+=3;
r2=LD(u32,4,(2444u+r6),4458536u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4458542u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4458548u,4458543u);r4=p;pc=t;goto out;}
L440834:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4458548u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4458548u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4458553u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4458553u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(48u+r4),r4,4458559u);
{u32 x=7321560u,p=r4-4;ST(u32,4,p,x,4458563u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458573u,4458568u);r4=p;pc=t;goto out;}
L44084d:steps+=3;
r0=LD(u32,4,(2444u+r6),4458573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458579u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4458585u,4458580u);r4=p;pc=t;goto out;}
L440859:steps+=4;
r0=LD(u32,4,(2048u+r6),4458585u);
r0=LD(u32,4,(356u+r0),4458591u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L44098d;
L44086d:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44098d;
L440876:steps+=6;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4458614u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4458621u);
{u32 x=7321448u,p=r4-4;ST(u32,4,p,x,4458625u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458635u,4458630u);r4=p;pc=t;goto out;}
L44088b:steps+=3;
r1=LD(u32,4,(2444u+r6),4458635u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458641u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4458647u,4458642u);r4=p;pc=t;goto out;}
L440897:steps+=6;
{u32 x=1175u,p=r4-4;ST(u32,4,p,x,4458647u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4458657u);
{u32 x=7321464u,p=r4-4;ST(u32,4,p,x,4458661u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458671u,4458666u);r4=p;pc=t;goto out;}
L4408af:steps+=3;
r2=LD(u32,4,(2444u+r6),4458671u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4458677u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4458683u,4458678u);r4=p;pc=t;goto out;}
L4408bb:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4458683u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4458683u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4458688u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4458688u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(48u+r4),r4,4458694u);
{u32 x=7321476u,p=r4-4;ST(u32,4,p,x,4458698u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458708u,4458703u);r4=p;pc=t;goto out;}
L4408d4:steps+=3;
r0=LD(u32,4,(2444u+r6),4458708u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458714u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4458720u,4458715u);r4=p;pc=t;goto out;}
L4408e0:steps+=6;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4458720u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4458727u);
{u32 x=7321492u,p=r4-4;ST(u32,4,p,x,4458731u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458741u,4458736u);r4=p;pc=t;goto out;}
L4408f5:steps+=3;
r1=LD(u32,4,(2444u+r6),4458741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458747u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4458753u,4458748u);r4=p;pc=t;goto out;}
L440901:steps+=6;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4458753u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4458760u);
{u32 x=7321508u,p=r4-4;ST(u32,4,p,x,4458764u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458774u,4458769u);r4=p;pc=t;goto out;}
L440916:steps+=3;
r2=LD(u32,4,(2444u+r6),4458774u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4458780u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4458786u,4458781u);r4=p;pc=t;goto out;}
L440922:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4458786u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4458793u);
{u32 x=7321524u,p=r4-4;ST(u32,4,p,x,4458797u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458807u,4458802u);r4=p;pc=t;goto out;}
L440937:steps+=3;
r0=LD(u32,4,(2444u+r6),4458807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458813u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4458819u,4458814u);r4=p;pc=t;goto out;}
L440943:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4458819u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4458826u);
{u32 x=7321540u,p=r4-4;ST(u32,4,p,x,4458830u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458840u,4458835u);r4=p;pc=t;goto out;}
L440958:steps+=3;
r1=LD(u32,4,(2444u+r6),4458840u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458846u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4458852u,4458847u);r4=p;pc=t;goto out;}
L440964:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4458852u;if(X->exec(X->cpu,3,70171183111764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4458852u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4458861u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4458861u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(48u+r4),r4,4458867u);
{u32 x=7321560u,p=r4-4;ST(u32,4,p,x,4458871u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458881u,4458876u);r4=p;pc=t;goto out;}
L440981:steps+=3;
r2=LD(u32,4,(2444u+r6),4458881u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4458887u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4458893u,4458888u);r4=p;pc=t;goto out;}
L44098d:steps+=4;
r0=LD(u32,4,(2048u+r6),4458893u);
r0=LD(u32,4,(356u+r0),4458899u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L440ac1;
L4409a1:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440ac1;
L4409aa:steps+=6;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4458922u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4458929u);
{u32 x=7321448u,p=r4-4;ST(u32,4,p,x,4458933u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458943u,4458938u);r4=p;pc=t;goto out;}
L4409bf:steps+=3;
r0=LD(u32,4,(2444u+r6),4458943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458949u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4458955u,4458950u);r4=p;pc=t;goto out;}
L4409cb:steps+=6;
{u32 x=23475u,p=r4-4;ST(u32,4,p,x,4458955u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4458965u);
{u32 x=7321464u,p=r4-4;ST(u32,4,p,x,4458969u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4458979u,4458974u);r4=p;pc=t;goto out;}
L4409e3:steps+=3;
r1=LD(u32,4,(2444u+r6),4458979u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458985u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4458991u,4458986u);r4=p;pc=t;goto out;}
L4409ef:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4458991u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4458991u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4458996u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4458996u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(48u+r4),r4,4459002u);
{u32 x=7321476u,p=r4-4;ST(u32,4,p,x,4459006u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4459016u,4459011u);r4=p;pc=t;goto out;}
L440a08:steps+=3;
r2=LD(u32,4,(2444u+r6),4459016u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4459022u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4459028u,4459023u);r4=p;pc=t;goto out;}
L440a14:steps+=6;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4459028u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4459035u);
{u32 x=7321492u,p=r4-4;ST(u32,4,p,x,4459039u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4459049u,4459044u);r4=p;pc=t;goto out;}
L440a29:steps+=3;
r0=LD(u32,4,(2444u+r6),4459049u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459055u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4459061u,4459056u);r4=p;pc=t;goto out;}
L440a35:steps+=6;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4459061u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4459068u);
{u32 x=7321508u,p=r4-4;ST(u32,4,p,x,4459072u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4459082u,4459077u);r4=p;pc=t;goto out;}
L440a4a:steps+=3;
r1=LD(u32,4,(2444u+r6),4459082u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4459088u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4459094u,4459089u);r4=p;pc=t;goto out;}
L440a56:steps+=6;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4459094u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4459101u);
{u32 x=7321524u,p=r4-4;ST(u32,4,p,x,4459105u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4459115u,4459110u);r4=p;pc=t;goto out;}
L440a6b:steps+=3;
r2=LD(u32,4,(2444u+r6),4459115u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4459121u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4459127u,4459122u);r4=p;pc=t;goto out;}
L440a77:steps+=6;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4459127u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4459134u);
{u32 x=7321540u,p=r4-4;ST(u32,4,p,x,4459138u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4459148u,4459143u);r4=p;pc=t;goto out;}
L440a8c:steps+=3;
r0=LD(u32,4,(2444u+r6),4459148u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459154u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4459160u,4459155u);r4=p;pc=t;goto out;}
L440a98:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4459160u;if(X->exec(X->cpu,3,70171183111760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4459160u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4459169u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4459169u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(48u+r4),r4,4459175u);
{u32 x=7321560u,p=r4-4;ST(u32,4,p,x,4459179u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4459189u,4459184u);r4=p;pc=t;goto out;}
L440ab5:steps+=3;
r1=LD(u32,4,(2444u+r6),4459189u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4459195u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4459201u,4459196u);r4=p;pc=t;goto out;}
L440ac1:steps+=1;
{u32 t=4472000u,p=r4-4;ST(u32,4,p,4459206u,4459201u);r4=p;pc=t;goto out;}
L440ac6:steps+=1;
goto L440af0;
L440ac8:steps+=2;
{u32 x=LD(u32,4,(2048u+r6),4459208u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440af0;
L440ad1:steps+=2;
r1=r6;
{u32 t=4472208u,p=r4-4;ST(u32,4,p,4459224u,4459219u);r4=p;pc=t;goto out;}
L440ad8:steps+=1;
goto L440af0;
L440ada:steps+=2;
{u32 x=r7,y=(20025u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440af0;
L440ae2:steps+=1;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4459234u);r4=p;}
L440ae4:steps+=3;
r2=LD(u32,4,(0u+r6),4459236u);
r0=LD(u32,4,(308u+r2),4459238u);
r1=r6;
L440aee:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,4459248u,4459246u);r4=p;pc=t;goto out;}
L440af0:steps+=2;
{u32 x=LD(u8,1,(2385u+r6),4459248u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440b16;
L440af9:steps+=4;
r2=LD(u32,4,(0u+r6),4459257u);
r0=LD(u32,4,(316u+r2),4459259u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4459269u,4459267u);r4=p;pc=t;goto out;}
L440b05:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L440b16;
L440b09:steps+=3;
r1=r6;
ST(u8,1,(2385u+r6),((r0>>0)&255u),4459275u);
{u32 t=4447920u,p=r4-4;ST(u32,4,p,4459286u,4459281u);r4=p;pc=t;goto out;}
L440b16:steps+=9;
r1=LD(u32,4,(456u+r4),4459286u);
ST(u32,4,(0u+X->fs),r1,4459293u);
{u32 x=LD(u32,4,r4,4459300u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4459301u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4459302u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4459303u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4459306u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4459307u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f440b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4459392u:goto L440b80;
case 4459417u:goto L440b99;
case 4459425u:goto L440ba1;
case 4459451u:goto L440bbb;
case 4459509u:goto L440bf5;
case 4459562u:goto L440c2a;
case 4459571u:goto L440c33;
default:goto out_flags;}
L440b80:steps+=7;
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(2044u+r6),4459398u);
r0=LD(u32,4,(0u+r1),4459404u);
r2=LD(u32,4,(148u+r0),4459406u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4459412u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4459413u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4459417u,4459415u);r4=p;pc=t;goto out;}
L440b99:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4459417u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4459419u);r4=p;}
{u32 t=4451808u,p=r4-4;ST(u32,4,p,4459425u,4459420u);r4=p;pc=t;goto out;}
L440ba1:steps+=7;
r1=LD(u32,4,(800u+r6),4459425u);
r0=LD(u32,4,(0u+r1),4459431u);
r2=LD(u32,4,(2044u+r6),4459433u);
r0=LD(u32,4,(44u+r0),4459439u);
r7=LD(u32,4,(2036u+r6),4459442u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4459448u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4459451u,4459449u);r4=p;pc=t;goto out;}
L440bbb:steps+=14;
r2=LD(u32,4,(7893980u),4459451u);
r0=LD(u32,4,(120u+r2),4459457u);
r2=LD(u32,4,(8u+r0),4459460u);
ST(u32,4,(0u+r2),1u,4459463u);
ST(u32,4,(8u+r2),1u,4459469u);
{u32 x=LD(u32,4,(8u+r0),4459476u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4459476u);}
r0=LD(u32,4,(136u+r7),4459480u);
r0=LD(u32,4,(32u+r0),4459486u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4459489u);r4=p;}
r1=(136u+r7);
{u32 x=7321584u,p=r4-4;ST(u32,4,p,x,4459497u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4459506u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4459509u,4459507u);r4=p;pc=t;goto out;}
L440bf5:steps+=12;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4459509u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4459511u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(40u+r4),r4,4459518u);
ST(u32,4,(2344u+r6),3u,4459522u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4459532u);r4=p;}
ST(u32,4,(24u+r1),15u,4459534u);
ST(u32,4,(20u+r1),0u,4459541u);
{u32 x=7319592u,p=r4-4;ST(u32,4,p,x,4459548u);r4=p;}
ST(u8,1,(4u+r1),0u,4459553u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4459562u,4459557u);r4=p;pc=t;goto out;}
L440c2a:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4459562u);r4=p;}
r1=r6;
{u32 t=4466112u,p=r4-4;ST(u32,4,p,4459571u,4459566u);r4=p;pc=t;goto out;}
L440c33:steps+=3;
{u32 x=LD(u32,4,r4,4459571u);r4+=4;r7=x;}
{u32 x=r4,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4459578u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f440c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4459584u:goto L440c40;
case 4459593u:goto L440c49;
case 4459598u:goto L440c4e;
case 4459618u:goto L440c62;
default:goto out_flags;}
L440c40:steps+=3;
r0=LD(u32,4,(4u+r4),4459584u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L440c62;
L440c49:steps+=2;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L440c62;
L440c4e:steps+=5;
r0=LD(u32,4,(0u+r1),4459598u);
r2=LD(u32,4,(7786840u),4459600u);
r0=LD(u32,4,(216u+r0),4459606u);
ST(u32,4,(4u+r4),r2,4459612u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L440c62:steps+=5;
r2=LD(u32,4,(0u+r1),4459618u);
r0=LD(u32,4,(7785872u),4459620u);
r2=LD(u32,4,(216u+r2),4459625u);
ST(u32,4,(4u+r4),r0,4459631u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f440c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4459648u:goto L440c80;
case 4459703u:goto L440cb7;
case 4459722u:goto L440cca;
case 4459731u:goto L440cd3;
case 4459733u:goto L440cd5;
case 4459735u:goto L440cd7;
case 4459763u:goto L440cf3;
case 4459797u:goto L440d15;
case 4459817u:goto L440d29;
case 4459827u:goto L440d33;
case 4459841u:goto L440d41;
case 4459854u:goto L440d4e;
case 4459865u:goto L440d59;
case 4459885u:goto L440d6d;
case 4459894u:goto L440d76;
case 4459927u:goto L440d97;
case 4459951u:goto L440daf;
case 4459958u:goto L440db6;
case 4459968u:goto L440dc0;
case 4459971u:goto L440dc3;
default:goto out_flags;}
L440c80:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4459648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4459654u);r4=p;}
{u32 x=7215891u,p=r4-4;ST(u32,4,p,x,4459656u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4459661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459667u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4459671u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4459672u);r4=p;}
r0=LD(u32,4,(7721152u),4459673u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459680u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4459685u);
r6=r1;
{u32 x=492u,p=r4-4;ST(u32,4,p,x,4459693u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4459703u,4459698u);r4=p;pc=t;goto out;}
L440cb7:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,4459706u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),0u,4459712u);
if(zf)goto L440cd5;
L440cca:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4459722u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4459724u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459725u);r4=p;}
{u32 t=4258176u,p=r4-4;ST(u32,4,p,4459731u,4459726u);r4=p;pc=t;goto out;}
L440cd3:steps+=1;
goto L440cd7;
L440cd5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L440cd7:steps+=7;
ST(u32,4,(56u+r4),4294967295u,4459735u);
r1=(136u+r0);
ST(u32,4,(2436u+r6),r0,4459749u);
r2=LD(u32,4,(0u+r1),4459755u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459757u);r4=p;}
r0=LD(u32,4,(12u+r2),4459758u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4459763u,4459761u);r4=p;pc=t;goto out;}
L440cf3:steps+=10;
r0=LD(u32,4,(196u+r6),4459763u);
r1=LD(u32,4,(2436u+r6),4459769u);
r2=LD(u32,4,(0u+r1),4459775u);
r2=LD(u32,4,(160u+r2),4459777u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459783u);r4=p;}
r0=LD(u32,4,(192u+r6),4459784u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459790u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4459791u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4459793u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4459797u,4459795u);r4=p;pc=t;goto out;}
L440d15:steps+=6;
r1=LD(u32,4,(800u+r6),4459797u);
r0=LD(u32,4,(0u+r1),4459803u);
r2=LD(u32,4,(2436u+r6),4459805u);
r0=LD(u32,4,(12u+r0),4459811u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4459814u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4459817u,4459815u);r4=p;pc=t;goto out;}
L440d29:steps+=3;
r0=LD(u32,4,(2148u+r6),4459817u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440d4e;
L440d33:steps+=5;
r1=LD(u32,4,(800u+r6),4459827u);
r2=LD(u32,4,(0u+r1),4459833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459835u);r4=p;}
r0=LD(u32,4,(44u+r2),4459836u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4459841u,4459839u);r4=p;pc=t;goto out;}
L440d41:steps+=4;
r1=LD(u32,4,(2148u+r6),4459841u);
r2=LD(u32,4,(0u+r1),4459847u);
r0=LD(u32,4,(76u+r2),4459849u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4459854u,4459852u);r4=p;pc=t;goto out;}
L440d4e:steps+=2;
r3=LD(u32,4,(2436u+r6),4459854u);
{u32 t=4262752u,p=r4-4;ST(u32,4,p,4459865u,4459860u);r4=p;pc=t;goto out;}
L440d59:steps+=6;
r1=LD(u32,4,(800u+r6),4459865u);
r2=LD(u32,4,(0u+r1),4459871u);
r0=LD(u32,4,(2436u+r6),4459873u);
r2=LD(u32,4,(32u+r2),4459879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459882u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4459885u,4459883u);r4=p;pc=t;goto out;}
L440d6d:steps+=4;
r0=LD(u32,4,(0u+r6),4459885u);
r2=LD(u32,4,(60u+r0),4459887u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4459894u,4459892u);r4=p;pc=t;goto out;}
L440d76:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459896u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4459897u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4459906u);
ST(u32,4,(44u+r4),r0,4459914u);
ST(u8,1,(28u+r4),((r0>>0)&255u),4459918u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4459927u,4459922u);r4=p;pc=t;goto out;}
L440d97:steps+=5;
r0=(16u+r4);
ST(u32,4,(56u+r4),1u,4459931u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459939u);r4=p;}
r0=LD(u32,4,(1588u+r6),4459940u);
{u32 t=5466400u,p=r4-4;ST(u32,4,p,4459951u,4459946u);r4=p;pc=t;goto out;}
L440daf:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4459951u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L440dc3;
L440db6:steps+=3;
r1=LD(u32,4,(20u+r4),4459958u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4459962u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4459968u,4459963u);r4=p;pc=t;goto out;}
L440dc0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L440dc3:steps+=8;
r1=LD(u32,4,(48u+r4),4459971u);
ST(u32,4,(0u+X->fs),r1,4459975u);
{u32 x=LD(u32,4,r4,4459982u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4459983u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4459984u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4459987u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4459988u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
