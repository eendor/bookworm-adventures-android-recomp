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
u32 a2_f5183a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5342112u:goto L5183a0;
case 5342184u:goto L5183e8;
case 5342206u:goto L5183fe;
case 5342229u:goto L518415;
default:goto out_flags;}
L5183a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5342112u);r4=p;}
{u32 x=7094824u,p=r4-4;ST(u32,4,p,x,5342114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5342119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342125u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5342129u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342136u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5342141u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5342147u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,5342149u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5342158u);
ST(u32,4,(32u+r4),0u,5342166u);
ST(u8,1,(16u+r4),0u,5342174u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5342184u,5342179u);r4=p;pc=t;goto out;}
L5183e8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342188u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5342193u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5342206u,5342201u);r4=p;pc=t;goto out;}
L5183fe:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5342206u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5342215u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5342216u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5342229u,5342224u);r4=p;pc=t;goto out;}
L518415:steps+=1;
X->fpc=5342229u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f518420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5342240u:goto L518420;
case 5342255u:goto L51842f;
case 5342261u:goto L518435;
case 5342266u:goto L51843a;
case 5342278u:goto L518446;
case 5342286u:goto L51844e;
case 5342304u:goto L518460;
case 5342310u:goto L518466;
default:goto out_flags;}
L518420:steps+=7;
r0=LD(u32,4,(8u+r4),5342240u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5342246u);r4=p;}
r5=LD(u32,4,(8u+r4),5342247u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5342251u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5342252u);r4=p;}
if(zf)goto L518435;
L51842f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5342255u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51843a;
L518435:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5342266u,5342261u);r4=p;pc=t;goto out;}
L51843a:steps+=4;
r6=LD(u32,4,(24u+r4),5342266u);
r7=LD(u32,4,(32u+r4),5342270u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518466;
L518446:steps+=2;
r0=LD(u32,4,(8u+r3),5342278u);
{u32 t=5351232u,p=r4-4;ST(u32,4,p,5342286u,5342281u);r4=p;pc=t;goto out;}
L51844e:steps+=7;
r1=LD(u32,4,(8u+r3),5342286u);
r7=r0;
r0=LD(u32,4,(16u+r4),5342291u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342295u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5342296u);r4=p;}
r0=r7;
{u32 t=4512848u,p=r4-4;ST(u32,4,p,5342304u,5342299u);r4=p;pc=t;goto out;}
L518460:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r3),r7,5342307u);
L518466:steps+=8;
r2=LD(u32,4,(20u+r4),5342310u);
{u32 x=LD(u32,4,r4,5342314u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5342315u);
{u32 x=LD(u32,4,r4,5342318u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,5342319u);
r0=r5;
{u32 x=LD(u32,4,r4,5342324u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5342325u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f518480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5342336u:goto L518480;
case 5342401u:goto L5184c1;
case 5342413u:goto L5184cd;
case 5342437u:goto L5184e5;
case 5342448u:goto L5184f0;
case 5342452u:goto L5184f4;
case 5342456u:goto L5184f8;
case 5342480u:goto L518510;
case 5342491u:goto L51851b;
case 5342496u:goto L518520;
case 5342500u:goto L518524;
case 5342504u:goto L518528;
case 5342528u:goto L518540;
case 5342541u:goto L51854d;
case 5342556u:goto L51855c;
case 5342565u:goto L518565;
case 5342570u:goto L51856a;
case 5342574u:goto L51856e;
case 5342578u:goto L518572;
case 5342602u:goto L51858a;
case 5342609u:goto L518591;
case 5342616u:goto L518598;
case 5342621u:goto L51859d;
case 5342628u:goto L5185a4;
case 5342635u:goto L5185ab;
case 5342643u:goto L5185b3;
case 5342648u:goto L5185b8;
case 5342651u:goto L5185bb;
case 5342683u:goto L5185db;
case 5342714u:goto L5185fa;
case 5342757u:goto L518625;
case 5342767u:goto L51862f;
case 5342771u:goto L518633;
case 5342795u:goto L51864b;
case 5342801u:goto L518651;
case 5342816u:goto L518660;
case 5342825u:goto L518669;
case 5342828u:goto L51866c;
case 5342872u:goto L518698;
case 5342884u:goto L5186a4;
case 5342890u:goto L5186aa;
case 5342902u:goto L5186b6;
case 5342945u:goto L5186e1;
case 5342968u:goto L5186f8;
case 5343010u:goto L518722;
case 5343034u:goto L51873a;
case 5343071u:goto L51875f;
case 5343080u:goto L518768;
case 5343103u:goto L51877f;
case 5343134u:goto L51879e;
case 5343145u:goto L5187a9;
case 5343153u:goto L5187b1;
case 5343156u:goto L5187b4;
case 5343166u:goto L5187be;
case 5343175u:goto L5187c7;
case 5343178u:goto L5187ca;
case 5343201u:goto L5187e1;
case 5343210u:goto L5187ea;
case 5343213u:goto L5187ed;
case 5343237u:goto L518805;
default:goto out_flags;}
L518480:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5342336u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5342339u);r4=p;}
{u32 x=7094776u,p=r4-4;ST(u32,4,p,x,5342341u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5342346u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342352u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5342356u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,5342363u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5342366u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5342367u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5342368u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342369u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5342373u);
ST(u32,4,(4294967280u+r5),r4,5342379u);
r6=LD(u32,4,(8u+r5),5342382u);
r0=(4294967216u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342392u);r4=p;}
ST(u32,4,(4294967212u+r5),r3,5342393u);
{u32 t=5348528u,p=r4-4;ST(u32,4,p,5342401u,5342396u);r4=p;pc=t;goto out;}
L5184c1:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,5342403u);
r1=LD(u32,4,(4u+r3),5342406u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5184e5;
L5184cd:steps+=9;
r7=LD(u32,4,(12u+r3),5342413u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5342423u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5342423u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5184e5:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967208u+r5),r0,5342439u);
if(zf)goto L5187b4;
L5184f0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5184f8;
L5184f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L518510;
L5184f8:steps+=9;
r7=LD(u32,4,(8u+r3),5342456u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5342466u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5342466u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L518510:steps+=4;
r2=76695844u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L518520;
L51851b:steps+=1;
{u32 t=5343248u,p=r4-4;ST(u32,4,p,5342496u,5342491u);r4=p;pc=t;goto out;}
L518520:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518528;
L518524:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L518540;
L518528:steps+=9;
r7=LD(u32,4,(8u+r3),5342504u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5342514u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5342514u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L518540:steps+=4;
r2=LD(u32,4,(4294967208u+r5),5342528u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5186b6;
L51854d:steps+=6;
r0=r2;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=76695844u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L518565;
L51855c:steps+=2;
ST(u32,4,(4294967208u+r5),0u,5342556u);
goto L51856a;
L518565:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967208u+r5),r2,5342567u);
L51856a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518572;
L51856e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51858a;
L518572:steps+=9;
r7=LD(u32,4,(8u+r3),5342578u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5342588u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5342588u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51858a:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967208u+r5),5342604u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51859d;
L518591:steps+=2;
r1=r3;
{u32 t=4398432u,p=r4-4;ST(u32,4,p,5342616u,5342611u);r4=p;pc=t;goto out;}
L518598:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967208u+r5),r0,5342618u);
L51859d:steps+=3;
r1=LD(u32,4,(4294967208u+r5),5342621u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5185b3;
L5185a4:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5342628u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5342635u,5342630u);r4=p;pc=t;goto out;}
L5185ab:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967200u+r5),r0,5342638u);
goto L5185bb;
L5185b3:steps+=1;
{u32 t=5351376u,p=r4-4;ST(u32,4,p,5342648u,5342643u);r4=p;pc=t;goto out;}
L5185b8:steps+=1;
ST(u32,4,(4294967200u+r5),r0,5342648u);
L5185bb:steps+=12;
ST(u8,1,(4294967292u+r5),1u,5342651u);
r1=LD(u32,4,(4u+r3),5342655u);
ST(u8,1,(4294967212u+r5),0u,5342658u);
r2=LD(u32,4,(4294967212u+r5),5342662u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5342665u);r4=p;}
r2=LD(u32,4,(4294967212u+r5),5342666u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5342669u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342670u);r4=p;}
ST(u32,4,(4294967204u+r5),r0,5342671u);
r0=LD(u32,4,(16u+r5),5342674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342677u);r4=p;}
{u32 t=5357232u,p=r4-4;ST(u32,4,p,5342683u,5342678u);r4=p;pc=t;goto out;}
L5185db:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967212u+r5),0u,5342686u);
r1=LD(u32,4,(4294967212u+r5),5342690u);
r2=LD(u32,4,(4294967212u+r5),5342693u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5342696u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5342699u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5342700u);r4=p;}
r1=(4294967216u+r5);
r2=r6;
ST(u32,4,(4294967204u+r5),r7,5342706u);
{u32 t=5352672u,p=r4-4;ST(u32,4,p,5342714u,5342709u);r4=p;pc=t;goto out;}
L5185fa:steps+=15;
r1=LD(u32,4,(8u+r3),5342714u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967212u+r5),0u,5342720u);
r2=LD(u32,4,(4294967212u+r5),5342724u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5342727u);r4=p;}
r2=LD(u32,4,(4294967212u+r5),5342728u);
r0=(0u+(r6<<3));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r7+(r0<<3));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5342743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342744u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5342745u);r4=p;}
r1=LD(u32,4,(16u+r5),5342746u);
ST(u32,4,(4294967204u+r5),r0,5342749u);
{u32 t=5357232u,p=r4-4;ST(u32,4,p,5342757u,5342752u);r4=p;pc=t;goto out;}
L518625:steps+=4;
r7=LD(u32,4,(4u+r3),5342757u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518633;
L51862f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51864b;
L518633:steps+=9;
r1=LD(u32,4,(8u+r3),5342771u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5342781u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5342781u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51864b:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51866c;
L518651:steps+=6;
r0=LD(u32,4,(4294967212u+r5),5342801u);
r1=LD(u32,4,(8u+r3),5342804u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5342807u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5342808u);r4=p;}
r0=r7;
{u32 t=4512848u,p=r4-4;ST(u32,4,p,5342816u,5342811u);r4=p;pc=t;goto out;}
L518660:steps+=3;
r2=LD(u32,4,(4u+r3),5342816u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5342819u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5342825u,5342820u);r4=p;pc=t;goto out;}
L518669:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51866c:steps+=12;
r0=LD(u32,4,(4294967208u+r5),5342828u);
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(4294967200u+r5),5342840u);
r2=(0u+r0+(r1<<3));
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r3),r2,5342855u);
r2=(0u+r0+(r1<<3));
ST(u32,4,(8u+r3),r2,5342861u);
ST(u32,4,(4u+r3),r0,5342864u);
goto L5187b4;
L518698:steps+=4;
r6=LD(u32,4,(4294967200u+r5),5342872u);
r1=LD(u32,4,(4294967204u+r5),5342875u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5342878u);r4=p;}
{u32 t=4495600u,p=r4-4;ST(u32,4,p,5342884u,5342879u);r4=p;pc=t;goto out;}
L5186a4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5342884u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5342890u,5342885u);r4=p;pc=t;goto out;}
L5186aa:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5342893u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5342895u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5342902u,5342897u);r4=p;pc=t;goto out;}
L5186b6:steps+=14;
r7=LD(u32,4,(8u+r3),5342902u);
r1=r7;
{u32 x=r1,y=(LD(u32,4,(16u+r5),5342907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5342915u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5342915u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5342931u);r4=p;}
r0=(0u+(r6<<3));
if(!cf)goto L518768;
L5186e1:steps+=9;
r1=LD(u32,4,(16u+r5),5342945u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r1<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5342959u);r4=p;}
ST(u32,4,(4294967204u+r5),r0,5342960u);
{u32 t=5351328u,p=r4-4;ST(u32,4,p,5342968u,5342963u);r4=p;pc=t;goto out;}
L5186f8:steps+=15;
ST(u8,1,(4294967292u+r5),3u,5342968u);
r7=LD(u32,4,(8u+r3),5342972u);
r1=(4294967216u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5342978u);r4=p;}
r1=r7;
{u32 x=r1,y=(LD(u32,4,(16u+r5),5342981u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5342989u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5342989u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5349696u,p=r4-4;ST(u32,4,p,5343010u,5343005u);r4=p;pc=t;goto out;}
L518722:steps+=8;
r0=LD(u32,4,(4294967204u+r5),5343010u);
ST(u32,4,(4294967292u+r5),0u,5343013u);
{u32 x=LD(u32,4,(8u+r3),5343020u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5343020u);}
r3=LD(u32,4,(8u+r3),5343023u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r5),5343028u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5343031u);r4=p;}
goto L5187a9;
L51873a:steps+=13;
r1=LD(u32,4,(8u+r5),5343034u);
r2=LD(u32,4,(16u+r5),5343037u);
r0=(0u+(r1<<3));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4294967212u+r5),5343049u);
r1=LD(u32,4,(8u+r1),5343052u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343065u);r4=p;}
{u32 t=4495600u,p=r4-4;ST(u32,4,p,5343071u,5343066u);r4=p;pc=t;goto out;}
L51875f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5343071u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5343073u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5343080u,5343075u);r4=p;pc=t;goto out;}
L518768:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5343092u);r4=p;}
r2=r7;
ST(u32,4,(4294967204u+r5),r0,5343095u);
{u32 t=5351328u,p=r4-4;ST(u32,4,p,5343103u,5343098u);r4=p;pc=t;goto out;}
L51877f:steps+=12;
ST(u32,4,(8u+r3),r0,5343103u);
ST(u8,1,(4294967212u+r5),0u,5343106u);
r0=LD(u32,4,(4294967212u+r5),5343110u);
r1=LD(u32,4,(4294967212u+r5),5343113u);
r2=LD(u32,4,(4294967212u+r5),5343116u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343119u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5343120u);r4=p;}
r0=r6;
r6=LD(u32,4,(16u+r5),5343123u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5343126u);r4=p;}
r1=r6;
{u32 t=5355616u,p=r4-4;ST(u32,4,p,5343134u,5343129u);r4=p;pc=t;goto out;}
L51879e:steps+=5;
r0=LD(u32,4,(4294967204u+r5),5343134u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343142u);r4=p;}
r0=r6;
L5187a9:steps+=2;
r3=(4294967216u+r5);
{u32 t=5352112u,p=r4-4;ST(u32,4,p,5343153u,5343148u);r4=p;pc=t;goto out;}
L5187b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5187b4:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(4294967268u+r5),5343161u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5187ca;
L5187be:steps+=3;
r1=LD(u32,4,(4294967248u+r5),5343166u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5343169u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5343175u,5343170u);r4=p;pc=t;goto out;}
L5187c7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5187ca:steps+=5;
{u32 x=LD(u32,4,(4294967240u+r5),5343178u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),15u,5343181u);
ST(u32,4,(4294967264u+r5),0u,5343188u);
ST(u8,1,(4294967248u+r5),0u,5343195u);
if(cf)goto L5187ed;
L5187e1:steps+=3;
r2=LD(u32,4,(4294967220u+r5),5343201u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5343204u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5343210u,5343205u);r4=p;pc=t;goto out;}
L5187ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5187ed:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5343213u);
ST(u32,4,(0u+X->fs),r1,5343216u);
{u32 x=LD(u32,4,r4,5343223u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5343224u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5343225u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5343226u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967272u+r5),5343227u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5343237u,5343232u);r4=p;pc=t;goto out;}
L518805:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5343239u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5343240u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f518810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5343248u:goto L518810;
case 5343320u:goto L518858;
case 5343342u:goto L51886e;
case 5343365u:goto L518885;
default:goto out_flags;}
L518810:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5343248u);r4=p;}
{u32 x=7094728u,p=r4-4;ST(u32,4,p,x,5343250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5343255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343261u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5343265u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343272u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5343277u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5343283u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,5343285u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5343294u);
ST(u32,4,(32u+r4),0u,5343302u);
ST(u8,1,(16u+r4),0u,5343310u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5343320u,5343315u);r4=p;pc=t;goto out;}
L518858:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343324u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5343329u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5343342u,5343337u);r4=p;pc=t;goto out;}
L51886e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5343342u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5343351u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5343352u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5343365u,5343360u);r4=p;pc=t;goto out;}
L518885:steps+=1;
X->fpc=5343365u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f518890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5343376u:goto L518890;
case 5343393u:goto L5188a1;
case 5343399u:goto L5188a7;
case 5343404u:goto L5188ac;
case 5343416u:goto L5188b8;
case 5343424u:goto L5188c0;
case 5343442u:goto L5188d2;
case 5343452u:goto L5188dc;
default:goto out_flags;}
L518890:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5343376u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5343377u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5343378u);r4=p;}
r5=LD(u32,4,(16u+r4),5343379u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5343383u);r4=p;}
r6=LD(u32,4,(28u+r4),5343384u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5343390u);r4=p;}
if(zf)goto L5188a7;
L5188a1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),5343393u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5188ac;
L5188a7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5343404u,5343399u);r4=p;pc=t;goto out;}
L5188ac:steps+=4;
r7=LD(u32,4,(36u+r4),5343404u);
r3=LD(u32,4,(44u+r4),5343408u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5188dc;
L5188b8:steps+=2;
r0=LD(u32,4,(8u+r5),5343416u);
{u32 t=5351472u,p=r4-4;ST(u32,4,p,5343424u,5343419u);r4=p;pc=t;goto out;}
L5188c0:steps+=7;
r1=LD(u32,4,(8u+r5),5343424u);
r6=r0;
r0=LD(u32,4,(24u+r4),5343429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343433u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5343434u);r4=p;}
r0=r6;
{u32 t=5352176u,p=r4-4;ST(u32,4,p,5343442u,5343437u);r4=p;pc=t;goto out;}
L5188d2:steps+=3;
ST(u32,4,(8u+r5),r6,5343442u);
r6=LD(u32,4,(40u+r4),5343445u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5188dc:steps+=9;
r0=LD(u32,4,(28u+r4),5343452u);
ST(u32,4,(4u+r0),r7,5343456u);
{u32 x=LD(u32,4,r4,5343459u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5343460u);
{u32 x=LD(u32,4,r4,5343462u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5343463u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5343464u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5343465u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5343466u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5188f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5343472u:goto L5188f0;
case 5343487u:goto L5188ff;
default:goto out_flags;}
L5188f0:steps+=5;
r0=LD(u32,4,(4u+r4),5343472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343476u);r4=p;}
r0=LD(u32,4,(8u+r4),5343477u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5343481u);r4=p;}
{u32 t=5352176u,p=r4-4;ST(u32,4,p,5343487u,5343482u);r4=p;pc=t;goto out;}
L5188ff:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5343490u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f518910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5343504u:goto L518910;
case 5343564u:goto L51894c;
case 5343576u:goto L518958;
case 5343598u:goto L51896e;
case 5343606u:goto L518976;
case 5343610u:goto L51897a;
case 5343614u:goto L51897e;
case 5343636u:goto L518994;
case 5343647u:goto L51899f;
case 5343652u:goto L5189a4;
case 5343656u:goto L5189a8;
case 5343660u:goto L5189ac;
case 5343682u:goto L5189c2;
case 5343692u:goto L5189cc;
case 5343707u:goto L5189db;
case 5343711u:goto L5189df;
case 5343713u:goto L5189e1;
case 5343717u:goto L5189e5;
case 5343721u:goto L5189e9;
case 5343743u:goto L5189ff;
case 5343749u:goto L518a05;
case 5343756u:goto L518a0c;
case 5343760u:goto L518a10;
case 5343764u:goto L518a14;
case 5343771u:goto L518a1b;
case 5343779u:goto L518a23;
case 5343786u:goto L518a2a;
case 5343789u:goto L518a2d;
case 5343821u:goto L518a4d;
case 5343850u:goto L518a6a;
case 5343890u:goto L518a92;
case 5343900u:goto L518a9c;
case 5343904u:goto L518aa0;
case 5343926u:goto L518ab6;
case 5343932u:goto L518abc;
case 5343947u:goto L518acb;
case 5343956u:goto L518ad4;
case 5343959u:goto L518ad7;
case 5343988u:goto L518af4;
case 5344000u:goto L518b00;
case 5344006u:goto L518b06;
case 5344018u:goto L518b12;
case 5344050u:goto L518b32;
case 5344069u:goto L518b45;
case 5344109u:goto L518b6d;
case 5344133u:goto L518b85;
case 5344162u:goto L518ba2;
case 5344171u:goto L518bab;
case 5344193u:goto L518bc1;
case 5344207u:goto L518bcf;
case 5344212u:goto L518bd4;
case 5344220u:goto L518bdc;
case 5344223u:goto L518bdf;
case 5344231u:goto L518be7;
default:goto out_flags;}
L518910:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5343504u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5343507u);r4=p;}
{u32 x=7133480u,p=r4-4;ST(u32,4,p,x,5343509u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5343514u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343520u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5343524u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5343525u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5343526u);r4=p;}
r0=LD(u32,4,(7721152u),5343527u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343534u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5343538u);
ST(u32,4,(4294967280u+r5),r4,5343544u);
r6=LD(u32,4,(12u+r5),5343547u);
r3=LD(u32,4,(8u+r5),5343550u);
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343556u);r4=p;}
r7=r1;
{u32 t=5348656u,p=r4-4;ST(u32,4,p,5343564u,5343559u);r4=p;pc=t;goto out;}
L51894c:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,5343566u);
r1=LD(u32,4,(4u+r3),5343569u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51896e;
L518958:steps+=8;
r2=LD(u32,4,(12u+r3),5343576u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5343586u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5343586u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L51896e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518bdf;
L518976:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51897e;
L51897a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L518994;
L51897e:steps+=8;
r2=LD(u32,4,(8u+r3),5343614u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5343624u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5343624u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L518994:steps+=4;
r2=119304647u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5189a4;
L51899f:steps+=1;
{u32 t=5344256u,p=r4-4;ST(u32,4,p,5343652u,5343647u);r4=p;pc=t;goto out;}
L5189a4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5189ac;
L5189a8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5189c2;
L5189ac:steps+=8;
r2=LD(u32,4,(8u+r3),5343660u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5343670u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5343670u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5189c2:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L518b12;
L5189cc:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=119304647u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5189df;
L5189db:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5189e1;
L5189df:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5189e1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5189e9;
L5189e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5189ff;
L5189e9:steps+=8;
r2=LD(u32,4,(8u+r3),5343721u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5343731u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5343731u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5189ff:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L518a10;
L518a05:steps+=2;
r1=r3;
{u32 t=4567840u,p=r4-4;ST(u32,4,p,5343756u,5343751u);r4=p;pc=t;goto out;}
L518a0c:steps+=2;
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L518a10:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L518a23;
L518a14:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5343764u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5343771u,5343766u);r4=p;pc=t;goto out;}
L518a1b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r5),r0,5343774u);
goto L518a2d;
L518a23:steps+=2;
r1=r7;
{u32 t=4223680u,p=r4-4;ST(u32,4,p,5343786u,5343781u);r4=p;pc=t;goto out;}
L518a2a:steps+=1;
ST(u32,4,(12u+r5),r0,5343786u);
L518a2d:steps+=12;
ST(u8,1,(4294967292u+r5),1u,5343789u);
r1=LD(u32,4,(4u+r3),5343793u);
ST(u8,1,(4294967276u+r5),0u,5343796u);
r2=LD(u32,4,(4294967276u+r5),5343800u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5343803u);r4=p;}
r2=LD(u32,4,(12u+r5),5343804u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5343807u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343808u);r4=p;}
ST(u32,4,(8u+r5),r0,5343809u);
r0=LD(u32,4,(20u+r5),5343812u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343815u);r4=p;}
{u32 t=5357392u,p=r4-4;ST(u32,4,p,5343821u,5343816u);r4=p;pc=t;goto out;}
L518a4d:steps+=11;
r2=LD(u32,4,(12u+r5),5343821u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,5343827u);
r1=LD(u32,4,(4294967276u+r5),5343831u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5343834u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5343835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343836u);r4=p;}
r1=(4294967240u+r5);
r2=r6;
ST(u32,4,(8u+r5),r0,5343842u);
{u32 t=5352832u,p=r4-4;ST(u32,4,p,5343850u,5343845u);r4=p;pc=t;goto out;}
L518a6a:steps+=15;
r1=LD(u32,4,(8u+r5),5343850u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967276u+r5),0u,5343856u);
r2=LD(u32,4,(4294967276u+r5),5343860u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5343863u);r4=p;}
r2=LD(u32,4,(12u+r5),5343864u);
r0=(0u+r6+(r6<<3));
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(8u+r3),5343873u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5343876u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343877u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5343878u);r4=p;}
r1=LD(u32,4,(20u+r5),5343879u);
ST(u32,4,(8u+r5),r0,5343882u);
{u32 t=5357392u,p=r4-4;ST(u32,4,p,5343890u,5343885u);r4=p;pc=t;goto out;}
L518a92:steps+=4;
r1=LD(u32,4,(4u+r3),5343890u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518aa0;
L518a9c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L518ab6;
L518aa0:steps+=8;
r2=LD(u32,4,(8u+r3),5343904u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5343914u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5343914u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L518ab6:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518ad7;
L518abc:steps+=6;
r0=LD(u32,4,(12u+r5),5343932u);
r2=LD(u32,4,(8u+r3),5343935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343938u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5343939u);r4=p;}
r0=r1;
{u32 t=5352176u,p=r4-4;ST(u32,4,p,5343947u,5343942u);r4=p;pc=t;goto out;}
L518acb:steps+=3;
r0=LD(u32,4,(4u+r3),5343947u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5343950u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5343956u,5343951u);r4=p;pc=t;goto out;}
L518ad4:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L518ad7:steps+=9;
r0=LD(u32,4,(12u+r5),5343959u);
r1=(0u+r7+(r7<<3));
r2=(0u+r0+(r1<<2));
r1=(0u+r6+(r6<<3));
ST(u32,4,(12u+r3),r2,5343971u);
r2=(0u+r0+(r1<<2));
ST(u32,4,(8u+r3),r2,5343977u);
ST(u32,4,(4u+r3),r0,5343980u);
goto L518bdf;
L518af4:steps+=4;
r6=LD(u32,4,(12u+r5),5343988u);
r1=LD(u32,4,(8u+r5),5343991u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5343994u);r4=p;}
{u32 t=5343472u,p=r4-4;ST(u32,4,p,5344000u,5343995u);r4=p;pc=t;goto out;}
L518b00:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5344000u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5344006u,5344001u);r4=p;pc=t;goto out;}
L518b06:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5344009u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5344011u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5344018u,5344013u);r4=p;pc=t;goto out;}
L518b12:steps+=13;
r7=LD(u32,4,(8u+r3),5344018u);
r1=LD(u32,4,(20u+r5),5344021u);
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5344033u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5344033u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5344047u);r4=p;}
if(!cf)goto L518bab;
L518b32:steps+=7;
r0=(0u+r6+(r6<<3));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r1<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5344060u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,5344061u);
{u32 t=5351552u,p=r4-4;ST(u32,4,p,5344069u,5344064u);r4=p;pc=t;goto out;}
L518b45:steps+=14;
ST(u8,1,(4294967292u+r5),3u,5344069u);
r7=LD(u32,4,(8u+r3),5344073u);
r1=(4294967240u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5344079u);r4=p;}
r1=r7;
{u32 x=r1,y=(LD(u32,4,(20u+r5),5344082u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5344090u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5344090u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5350000u,p=r4-4;ST(u32,4,p,5344109u,5344104u);r4=p;pc=t;goto out;}
L518b6d:steps+=8;
ST(u32,4,(4294967292u+r5),0u,5344109u);
r0=LD(u32,4,(4294967276u+r5),5344116u);
{u32 x=LD(u32,4,(8u+r3),5344119u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5344119u);}
r3=LD(u32,4,(8u+r3),5344122u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(20u+r5),5344127u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5344130u);r4=p;}
goto L518bd4;
L518b85:steps+=11;
r0=LD(u32,4,(12u+r5),5344133u);
r1=LD(u32,4,(8u+r5),5344136u);
r1=LD(u32,4,(8u+r1),5344139u);
r2=LD(u32,4,(20u+r5),5344142u);
r0=(0u+r0+(r0<<3));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5344156u);r4=p;}
{u32 t=5343472u,p=r4-4;ST(u32,4,p,5344162u,5344157u);r4=p;pc=t;goto out;}
L518ba2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5344162u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5344164u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5344171u,5344166u);r4=p;pc=t;goto out;}
L518bab:steps+=9;
r6=(0u+r6+(r6<<3));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5344182u);r4=p;}
r2=r7;
ST(u32,4,(12u+r5),r0,5344185u);
{u32 t=5351552u,p=r4-4;ST(u32,4,p,5344193u,5344188u);r4=p;pc=t;goto out;}
L518bc1:steps+=4;
ST(u32,4,(8u+r3),r0,5344193u);
r0=LD(u32,4,(12u+r5),5344196u);
r3=LD(u32,4,(20u+r5),5344199u);
{u32 t=5351600u,p=r4-4;ST(u32,4,p,5344207u,5344202u);r4=p;pc=t;goto out;}
L518bcf:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5344209u);r4=p;}
r0=r3;
L518bd4:steps+=2;
r7=(4294967240u+r5);
{u32 t=5352288u,p=r4-4;ST(u32,4,p,5344220u,5344215u);r4=p;pc=t;goto out;}
L518bdc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L518bdf:steps+=2;
r6=(4294967240u+r5);
{u32 t=5335360u,p=r4-4;ST(u32,4,p,5344231u,5344226u);r4=p;pc=t;goto out;}
L518be7:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5344231u);
ST(u32,4,(0u+X->fs),r1,5344234u);
{u32 x=LD(u32,4,r4,5344241u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5344242u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5344243u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5344244u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5344247u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5344248u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f518c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5344256u:goto L518c00;
case 5344328u:goto L518c48;
case 5344350u:goto L518c5e;
case 5344373u:goto L518c75;
default:goto out_flags;}
L518c00:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5344256u);r4=p;}
{u32 x=7094680u,p=r4-4;ST(u32,4,p,x,5344258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5344263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5344269u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5344273u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5344280u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5344285u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5344291u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,5344293u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5344302u);
ST(u32,4,(32u+r4),0u,5344310u);
ST(u8,1,(16u+r4),0u,5344318u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5344328u,5344323u);r4=p;pc=t;goto out;}
L518c48:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5344332u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5344337u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5344350u,5344345u);r4=p;pc=t;goto out;}
L518c5e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5344350u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5344359u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5344360u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5344373u,5344368u);r4=p;pc=t;goto out;}
L518c75:steps+=1;
X->fpc=5344373u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f518c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5344384u:goto L518c80;
case 5344399u:goto L518c8f;
case 5344405u:goto L518c95;
case 5344410u:goto L518c9a;
case 5344422u:goto L518ca6;
case 5344444u:goto L518cbc;
case 5344453u:goto L518cc5;
case 5344456u:goto L518cc8;
case 5344463u:goto L518ccf;
default:goto out_flags;}
L518c80:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5344384u);r4=p;}
r5=LD(u32,4,(8u+r4),5344385u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5344389u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5344390u);r4=p;}
r7=LD(u32,4,(20u+r4),5344391u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518c95;
L518c8f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5344399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518c9a;
L518c95:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5344410u,5344405u);r4=p;pc=t;goto out;}
L518c9a:steps+=4;
r6=LD(u32,4,(24u+r4),5344410u);
r2=LD(u32,4,(32u+r4),5344414u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518ccf;
L518ca6:steps+=7;
r0=LD(u32,4,(8u+r3),5344422u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r7=(0u+r1+(r6<<0));
if(((sf^of)|zf))goto L518cc8;
L518cbc:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5344444u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5344445u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5344446u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5344447u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5344453u,5344448u);r4=p;pc=t;goto out;}
L518cc5:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L518cc8:steps+=2;
ST(u32,4,(8u+r3),r7,5344456u);
r7=LD(u32,4,(20u+r4),5344459u);
L518ccf:steps+=7;
ST(u32,4,(0u+r5),r7,5344463u);
{u32 x=LD(u32,4,r4,5344466u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5344467u);
{u32 x=LD(u32,4,r4,5344470u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5344473u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5344474u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f518ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5344480u:goto L518ce0;
case 5344502u:goto L518cf6;
case 5344506u:goto L518cfa;
case 5344516u:goto L518d04;
case 5344528u:goto L518d10;
case 5344532u:goto L518d14;
case 5344536u:goto L518d18;
case 5344544u:goto L518d20;
case 5344555u:goto L518d2b;
case 5344560u:goto L518d30;
case 5344564u:goto L518d34;
case 5344568u:goto L518d38;
case 5344576u:goto L518d40;
case 5344586u:goto L518d4a;
case 5344601u:goto L518d59;
case 5344615u:goto L518d67;
case 5344621u:goto L518d6d;
case 5344625u:goto L518d71;
case 5344629u:goto L518d75;
case 5344637u:goto L518d7d;
case 5344643u:goto L518d83;
case 5344647u:goto L518d87;
case 5344651u:goto L518d8b;
case 5344659u:goto L518d93;
case 5344667u:goto L518d9b;
case 5344671u:goto L518d9f;
case 5344678u:goto L518da6;
case 5344683u:goto L518dab;
case 5344690u:goto L518db2;
case 5344722u:goto L518dd2;
case 5344731u:goto L518ddb;
case 5344738u:goto L518de2;
case 5344742u:goto L518de6;
case 5344756u:goto L518df4;
case 5344766u:goto L518dfe;
case 5344782u:goto L518e0e;
case 5344785u:goto L518e11;
case 5344792u:goto L518e18;
case 5344796u:goto L518e1c;
case 5344804u:goto L518e24;
case 5344810u:goto L518e2a;
case 5344816u:goto L518e30;
case 5344819u:goto L518e33;
case 5344848u:goto L518e50;
case 5344877u:goto L518e6d;
case 5344889u:goto L518e79;
case 5344903u:goto L518e87;
case 5344913u:goto L518e91;
case 5344929u:goto L518ea1;
case 5344942u:goto L518eae;
case 5344952u:goto L518eb8;
case 5344967u:goto L518ec7;
case 5344979u:goto L518ed3;
case 5344997u:goto L518ee5;
case 5345000u:goto L518ee8;
case 5345013u:goto L518ef5;
case 5345026u:goto L518f02;
default:goto out_flags;}
L518ce0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5344483u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),5344486u);
r0=LD(u32,4,(4u+r3),5344488u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5344493u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5344494u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5344495u);r4=p;}
ST(u32,4,(20u+r4),r1,5344496u);
if(!zf)goto L518cfa;
L518cf6:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L518d04;
L518cfa:steps+=4;
r1=LD(u32,4,(12u+r3),5344506u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L518d04:steps+=3;
r7=LD(u32,4,(28u+r4),5344516u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518f02;
L518d10:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518d18;
L518d14:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L518d20;
L518d18:steps+=3;
r1=LD(u32,4,(8u+r3),5344536u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L518d20:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L518d30;
L518d2b:steps+=1;
{u32 t=5345040u,p=r4-4;ST(u32,4,p,5344560u,5344555u);r4=p;pc=t;goto out;}
L518d30:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518d38;
L518d34:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L518d40;
L518d38:steps+=3;
r1=LD(u32,4,(8u+r3),5344568u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L518d40:steps+=3;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L518e50;
L518d4a:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L518d67;
L518d59:steps+=3;
ST(u32,4,(16u+r4),0u,5344601u);
r2=LD(u32,4,(16u+r4),5344609u);
goto L518d6d;
L518d67:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,5344617u);
L518d6d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518d75;
L518d71:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L518d7d;
L518d75:steps+=3;
r1=LD(u32,4,(8u+r3),5344629u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L518d7d:steps+=3;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L518d9b;
L518d83:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518d8b;
L518d87:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L518d93;
L518d8b:steps+=3;
r1=LD(u32,4,(8u+r3),5344651u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L518d93:steps+=3;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,5344661u);
r2=r1;
L518d9b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L518dab;
L518d9f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5344671u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5344678u,5344673u);r4=p;pc=t;goto out;}
L518da6:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L518db2;
L518dab:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,5344690u,5344685u);r4=p;pc=t;goto out;}
L518db2:steps+=10;
r5=LD(u32,4,(36u+r4),5344690u);
r1=LD(u32,4,(4u+r3),5344694u);
r6=r0;
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r2=(0u+r0+(r6<<0));
ST(u32,4,(32u+r4),r2,5344716u);
if(zf)goto L518de2;
L518dd2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5344722u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5344723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5344724u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5344725u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5344731u,5344726u);r4=p;pc=t;goto out;}
L518ddb:steps+=2;
r2=LD(u32,4,(48u+r4),5344731u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L518de2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L518df4;
L518de6:steps+=5;
r0=LD(u32,4,(20u+r4),5344742u);
r1=r7;
r7=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5344750u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 5344750u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(28u+r4),5344752u);
L518df4:steps+=4;
r0=LD(u32,4,(8u+r3),5344756u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(zf)goto L518e11;
L518dfe:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5344770u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5344771u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5344772u);r4=p;}
r2=(0u+r2+(r7<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5344776u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5344782u,5344777u);r4=p;pc=t;goto out;}
L518e0e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L518e11:steps+=3;
r1=LD(u32,4,(4u+r3),5344785u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518e1c;
L518e18:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L518e24;
L518e1c:steps+=3;
r0=LD(u32,4,(8u+r3),5344796u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L518e24:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518e33;
L518e2a:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5344810u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5344816u,5344811u);r4=p;pc=t;goto out;}
L518e30:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L518e33:steps+=12;
r0=LD(u32,4,(16u+r4),5344819u);
r1=(0u+r6+(r0<<2));
r2=(0u+r6+(r7<<2));
ST(u32,4,(12u+r3),r1,5344829u);
ST(u32,4,(8u+r3),r2,5344832u);
ST(u32,4,(4u+r3),r6,5344835u);
{u32 x=LD(u32,4,r4,5344838u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5344839u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5344840u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5344841u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5344845u);r4+=16;goto out;}
L518e50:steps+=9;
r5=LD(u32,4,(8u+r3),5344848u);
r6=LD(u32,4,(36u+r4),5344851u);
r0=r5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+(r7<<2));
ST(u32,4,(28u+r4),r0,5344871u);
if(!cf)goto L518eb8;
L518e6d:steps+=4;
r1=(0u+r0+(r6<<0));
r0=r5;
r2=r6;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,5344889u,5344884u);r4=p;pc=t;goto out;}
L518e79:steps+=6;
r2=LD(u32,4,(8u+r3),5344889u);
r1=r2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L518e91;
L518e87:steps+=4;
r0=LD(u32,4,(20u+r4),5344903u);
r1=r7;
r7=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5344911u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 5344911u;}LOAD_REGS;LOAD_FLAGS;
L518e91:steps+=6;
r0=LD(u32,4,(28u+r4),5344913u);
{u32 x=LD(u32,4,(8u+r3),5344917u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5344917u);}
r3=LD(u32,4,(8u+r3),5344920u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L518f02;
L518ea1:steps+=5;
r2=LD(u32,4,(20u+r4),5344929u);
ST(u32,4,(0u+r6),r2,5344933u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5344929u;goto out_flags;}goto L518ea1;}
L518eae:steps+=6;
{u32 x=LD(u32,4,r4,5344942u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5344943u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5344944u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5344945u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5344949u);r4+=16;goto out;}
L518eb8:steps+=6;
r7=r5;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r5;
r0=r5;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,5344967u,5344962u);r4=p;pc=t;goto out;}
L518ec7:steps+=5;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,5344974u);
if(((sf^of)|zf))goto L518ee8;
L518ed3:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5344986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5344987u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5344988u);r4=p;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5344991u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5344997u,5344992u);r4=p;pc=t;goto out;}
L518ee5:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L518ee8:steps+=5;
r0=LD(u32,4,(28u+r4),5345000u);
r1=(0u+r0+(r6<<0));
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L518f02;
L518ef5:steps+=5;
r2=LD(u32,4,(20u+r4),5345013u);
ST(u32,4,(0u+r0),r2,5345017u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5345013u;goto out_flags;}goto L518ef5;}
L518f02:steps+=6;
{u32 x=LD(u32,4,r4,5345026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5345027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5345028u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5345029u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5345033u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f518f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5345040u:goto L518f10;
case 5345112u:goto L518f58;
case 5345134u:goto L518f6e;
case 5345157u:goto L518f85;
default:goto out_flags;}
L518f10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5345040u);r4=p;}
{u32 x=7094632u,p=r4-4;ST(u32,4,p,x,5345042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5345047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345053u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5345057u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345064u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5345069u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5345075u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,5345077u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5345086u);
ST(u32,4,(32u+r4),0u,5345094u);
ST(u8,1,(16u+r4),0u,5345102u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5345112u,5345107u);r4=p;pc=t;goto out;}
L518f58:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345116u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5345121u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5345134u,5345129u);r4=p;pc=t;goto out;}
L518f6e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5345134u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5345143u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5345144u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5345157u,5345152u);r4=p;pc=t;goto out;}
L518f85:steps+=1;
X->fpc=5345157u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f518f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5345168u:goto L518f90;
case 5345190u:goto L518fa6;
case 5345194u:goto L518faa;
case 5345204u:goto L518fb4;
case 5345216u:goto L518fc0;
case 5345220u:goto L518fc4;
case 5345224u:goto L518fc8;
case 5345232u:goto L518fd0;
case 5345243u:goto L518fdb;
case 5345248u:goto L518fe0;
case 5345252u:goto L518fe4;
case 5345256u:goto L518fe8;
case 5345264u:goto L518ff0;
case 5345274u:goto L518ffa;
case 5345289u:goto L519009;
case 5345303u:goto L519017;
case 5345309u:goto L51901d;
case 5345313u:goto L519021;
case 5345317u:goto L519025;
case 5345325u:goto L51902d;
case 5345331u:goto L519033;
case 5345335u:goto L519037;
case 5345339u:goto L51903b;
case 5345347u:goto L519043;
case 5345355u:goto L51904b;
case 5345359u:goto L51904f;
case 5345366u:goto L519056;
case 5345371u:goto L51905b;
case 5345378u:goto L519062;
case 5345410u:goto L519082;
case 5345419u:goto L51908b;
case 5345426u:goto L519092;
case 5345430u:goto L519096;
case 5345444u:goto L5190a4;
case 5345454u:goto L5190ae;
case 5345470u:goto L5190be;
case 5345473u:goto L5190c1;
case 5345480u:goto L5190c8;
case 5345484u:goto L5190cc;
case 5345492u:goto L5190d4;
case 5345498u:goto L5190da;
case 5345504u:goto L5190e0;
case 5345507u:goto L5190e3;
case 5345536u:goto L519100;
case 5345565u:goto L51911d;
case 5345577u:goto L519129;
case 5345591u:goto L519137;
case 5345601u:goto L519141;
case 5345617u:goto L519151;
case 5345630u:goto L51915e;
case 5345640u:goto L519168;
case 5345655u:goto L519177;
case 5345667u:goto L519183;
case 5345685u:goto L519195;
case 5345688u:goto L519198;
case 5345701u:goto L5191a5;
case 5345714u:goto L5191b2;
default:goto out_flags;}
L518f90:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5345171u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),5345174u);
r0=LD(u32,4,(4u+r3),5345176u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5345181u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5345182u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5345183u);r4=p;}
ST(u32,4,(20u+r4),r1,5345184u);
if(!zf)goto L518faa;
L518fa6:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L518fb4;
L518faa:steps+=4;
r1=LD(u32,4,(12u+r3),5345194u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L518fb4:steps+=3;
r7=LD(u32,4,(28u+r4),5345204u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5191b2;
L518fc0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518fc8;
L518fc4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L518fd0;
L518fc8:steps+=3;
r1=LD(u32,4,(8u+r3),5345224u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L518fd0:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L518fe0;
L518fdb:steps+=1;
{u32 t=5345728u,p=r4-4;ST(u32,4,p,5345248u,5345243u);r4=p;pc=t;goto out;}
L518fe0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L518fe8;
L518fe4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L518ff0;
L518fe8:steps+=3;
r1=LD(u32,4,(8u+r3),5345256u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L518ff0:steps+=3;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L519100;
L518ffa:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L519017;
L519009:steps+=3;
ST(u32,4,(16u+r4),0u,5345289u);
r2=LD(u32,4,(16u+r4),5345297u);
goto L51901d;
L519017:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,5345305u);
L51901d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519025;
L519021:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L51902d;
L519025:steps+=3;
r1=LD(u32,4,(8u+r3),5345317u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L51902d:steps+=3;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51904b;
L519033:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51903b;
L519037:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L519043;
L51903b:steps+=3;
r1=LD(u32,4,(8u+r3),5345339u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L519043:steps+=3;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,5345349u);
r2=r1;
L51904b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51905b;
L51904f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5345359u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5345366u,5345361u);r4=p;pc=t;goto out;}
L519056:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L519062;
L51905b:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,5345378u,5345373u);r4=p;pc=t;goto out;}
L519062:steps+=10;
r5=LD(u32,4,(36u+r4),5345378u);
r1=LD(u32,4,(4u+r3),5345382u);
r6=r0;
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r2=(0u+r0+(r6<<0));
ST(u32,4,(32u+r4),r2,5345404u);
if(zf)goto L519092;
L519082:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345410u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5345411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345412u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5345413u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5345419u,5345414u);r4=p;pc=t;goto out;}
L51908b:steps+=2;
r2=LD(u32,4,(48u+r4),5345419u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L519092:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5190a4;
L519096:steps+=5;
r0=LD(u32,4,(20u+r4),5345430u);
r1=r7;
r7=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5345438u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 5345438u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(28u+r4),5345440u);
L5190a4:steps+=4;
r0=LD(u32,4,(8u+r3),5345444u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(zf)goto L5190c1;
L5190ae:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345458u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5345459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345460u);r4=p;}
r2=(0u+r2+(r7<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5345464u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5345470u,5345465u);r4=p;pc=t;goto out;}
L5190be:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5190c1:steps+=3;
r1=LD(u32,4,(4u+r3),5345473u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5190cc;
L5190c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5190d4;
L5190cc:steps+=3;
r0=LD(u32,4,(8u+r3),5345484u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L5190d4:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5190e3;
L5190da:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5345498u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5345504u,5345499u);r4=p;pc=t;goto out;}
L5190e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5190e3:steps+=12;
r0=LD(u32,4,(16u+r4),5345507u);
r1=(0u+r6+(r0<<2));
r2=(0u+r6+(r7<<2));
ST(u32,4,(12u+r3),r1,5345517u);
ST(u32,4,(8u+r3),r2,5345520u);
ST(u32,4,(4u+r3),r6,5345523u);
{u32 x=LD(u32,4,r4,5345526u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5345527u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5345528u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5345529u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5345533u);r4+=16;goto out;}
L519100:steps+=9;
r5=LD(u32,4,(8u+r3),5345536u);
r6=LD(u32,4,(36u+r4),5345539u);
r0=r5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+(r7<<2));
ST(u32,4,(28u+r4),r0,5345559u);
if(!cf)goto L519168;
L51911d:steps+=4;
r1=(0u+r0+(r6<<0));
r0=r5;
r2=r6;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,5345577u,5345572u);r4=p;pc=t;goto out;}
L519129:steps+=6;
r2=LD(u32,4,(8u+r3),5345577u);
r1=r2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L519141;
L519137:steps+=4;
r0=LD(u32,4,(20u+r4),5345591u);
r1=r7;
r7=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5345599u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 5345599u;}LOAD_REGS;LOAD_FLAGS;
L519141:steps+=6;
r0=LD(u32,4,(28u+r4),5345601u);
{u32 x=LD(u32,4,(8u+r3),5345605u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5345605u);}
r3=LD(u32,4,(8u+r3),5345608u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5191b2;
L519151:steps+=5;
r2=LD(u32,4,(20u+r4),5345617u);
ST(u32,4,(0u+r6),r2,5345621u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5345617u;goto out_flags;}goto L519151;}
L51915e:steps+=6;
{u32 x=LD(u32,4,r4,5345630u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5345631u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5345632u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5345633u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5345637u);r4+=16;goto out;}
L519168:steps+=6;
r7=r5;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r5;
r0=r5;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,5345655u,5345650u);r4=p;pc=t;goto out;}
L519177:steps+=5;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,5345662u);
if(((sf^of)|zf))goto L519198;
L519183:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5345675u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345676u);r4=p;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5345679u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5345685u,5345680u);r4=p;pc=t;goto out;}
L519195:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L519198:steps+=5;
r0=LD(u32,4,(28u+r4),5345688u);
r1=(0u+r0+(r6<<0));
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L5191b2;
L5191a5:steps+=5;
r2=LD(u32,4,(20u+r4),5345701u);
ST(u32,4,(0u+r0),r2,5345705u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5345701u;goto out_flags;}goto L5191a5;}
L5191b2:steps+=6;
{u32 x=LD(u32,4,r4,5345714u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5345715u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5345716u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5345717u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5345721u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5191c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5345728u:goto L5191c0;
case 5345800u:goto L519208;
case 5345822u:goto L51921e;
case 5345845u:goto L519235;
default:goto out_flags;}
L5191c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5345728u);r4=p;}
{u32 x=7094584u,p=r4-4;ST(u32,4,p,x,5345730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5345735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345741u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5345745u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345752u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5345757u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5345763u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,5345765u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5345774u);
ST(u32,4,(32u+r4),0u,5345782u);
ST(u8,1,(16u+r4),0u,5345790u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5345800u,5345795u);r4=p;pc=t;goto out;}
L519208:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345804u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5345809u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5345822u,5345817u);r4=p;pc=t;goto out;}
L51921e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5345822u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5345831u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5345832u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5345845u,5345840u);r4=p;pc=t;goto out;}
L519235:steps+=1;
X->fpc=5345845u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f519240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5345856u:goto L519240;
case 5345863u:goto L519247;
case 5345869u:goto L51924d;
case 5345876u:goto L519254;
default:goto out_flags;}
L519240:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5345856u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519254;
L519247:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5345863u);r4=p;}
{u32 t=5308656u,p=r4-4;ST(u32,4,p,5345869u,5345864u);r4=p;pc=t;goto out;}
L51924d:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5345863u;goto out_flags;}goto L519247;}
L519254:steps+=2;
{u32 x=LD(u32,4,r4,5345876u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5345877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f519260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5345888u:goto L519260;
case 5345943u:goto L519297;
case 5345955u:goto L5192a3;
case 5345977u:goto L5192b9;
case 5345988u:goto L5192c4;
case 5345992u:goto L5192c8;
case 5345996u:goto L5192cc;
case 5346018u:goto L5192e2;
case 5346029u:goto L5192ed;
case 5346034u:goto L5192f2;
case 5346038u:goto L5192f6;
case 5346042u:goto L5192fa;
case 5346064u:goto L519310;
case 5346074u:goto L51931a;
case 5346089u:goto L519329;
case 5346093u:goto L51932d;
case 5346095u:goto L51932f;
case 5346099u:goto L519333;
case 5346103u:goto L519337;
case 5346125u:goto L51934d;
case 5346131u:goto L519353;
case 5346138u:goto L51935a;
case 5346143u:goto L51935f;
case 5346147u:goto L519363;
case 5346154u:goto L51936a;
case 5346162u:goto L519372;
case 5346169u:goto L519379;
case 5346172u:goto L51937c;
case 5346204u:goto L51939c;
case 5346237u:goto L5193bd;
case 5346278u:goto L5193e6;
case 5346293u:goto L5193f5;
case 5346315u:goto L51940b;
case 5346324u:goto L519414;
case 5346334u:goto L51941e;
case 5346343u:goto L519427;
case 5346349u:goto L51942d;
case 5346376u:goto L519448;
case 5346389u:goto L519455;
case 5346395u:goto L51945b;
case 5346407u:goto L519467;
case 5346441u:goto L519489;
case 5346456u:goto L519498;
case 5346497u:goto L5194c1;
case 5346525u:goto L5194dd;
case 5346549u:goto L5194f5;
case 5346558u:goto L5194fe;
case 5346579u:goto L519513;
case 5346592u:goto L519520;
case 5346604u:goto L51952c;
case 5346609u:goto L519531;
case 5346612u:goto L519534;
case 5346628u:goto L519544;
default:goto out_flags;}
L519260:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5345888u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5345891u);r4=p;}
{u32 x=7148586u,p=r4-4;ST(u32,4,p,x,5345893u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5345898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345904u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5345908u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5345909u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5345910u);r4=p;}
r0=LD(u32,4,(7721152u),5345911u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345918u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5345922u);
ST(u32,4,(4294967280u+r5),r4,5345928u);
r3=LD(u32,4,(8u+r5),5345931u);
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5345937u);r4=p;}
{u32 t=5348752u,p=r4-4;ST(u32,4,p,5345943u,5345938u);r4=p;pc=t;goto out;}
L519297:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967292u+r5),r6,5345945u);
r7=LD(u32,4,(4u+r3),5345948u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5192b9;
L5192a3:steps+=8;
r1=LD(u32,4,(12u+r3),5345955u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5345965u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5345965u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5192b9:steps+=3;
r1=LD(u32,4,(12u+r5),5345977u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519534;
L5192c4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5192cc;
L5192c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5192e2;
L5192cc:steps+=8;
r2=LD(u32,4,(8u+r3),5345996u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5346006u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5346006u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5192e2:steps+=4;
r2=97612893u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5192f2;
L5192ed:steps+=1;
{u32 t=5346656u,p=r4-4;ST(u32,4,p,5346034u,5346029u);r4=p;pc=t;goto out;}
L5192f2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5192fa;
L5192f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L519310;
L5192fa:steps+=8;
r2=LD(u32,4,(8u+r3),5346042u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5346052u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5346052u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L519310:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L519467;
L51931a:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=97612893u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51932d;
L519329:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L51932f;
L51932d:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L51932f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519337;
L519333:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51934d;
L519337:steps+=8;
r2=LD(u32,4,(8u+r3),5346103u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5346113u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5346113u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51934d:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51935f;
L519353:steps+=2;
r1=r3;
{u32 t=5333392u,p=r4-4;ST(u32,4,p,5346138u,5346133u);r4=p;pc=t;goto out;}
L51935a:steps+=2;
r6=r0;
{u32 x=r6,y=(LD(u32,4,(12u+r5),5346140u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L51935f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L519372;
L519363:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5346147u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5346154u,5346149u);r4=p;pc=t;goto out;}
L51936a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967276u+r5),r0,5346157u);
goto L51937c;
L519372:steps+=2;
r1=r6;
{u32 t=4585280u,p=r4-4;ST(u32,4,p,5346169u,5346164u);r4=p;pc=t;goto out;}
L519379:steps+=1;
ST(u32,4,(4294967276u+r5),r0,5346169u);
L51937c:steps+=12;
ST(u8,1,(4294967292u+r5),1u,5346172u);
r1=LD(u32,4,(4u+r3),5346176u);
ST(u8,1,(4294967272u+r5),0u,5346179u);
r2=LD(u32,4,(4294967272u+r5),5346183u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5346186u);r4=p;}
r2=LD(u32,4,(12u+r5),5346187u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5346190u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346191u);r4=p;}
ST(u32,4,(8u+r5),r0,5346192u);
r0=LD(u32,4,(20u+r5),5346195u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346198u);r4=p;}
{u32 t=5357552u,p=r4-4;ST(u32,4,p,5346204u,5346199u);r4=p;pc=t;goto out;}
L51939c:steps+=13;
r2=LD(u32,4,(12u+r5),5346204u);
r7=LD(u32,4,(12u+r5),5346207u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,5346213u);
r1=LD(u32,4,(4294967272u+r5),5346217u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5346220u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5346221u);r4=p;}
r1=(4294967228u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5346225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346226u);r4=p;}
r1=r7;
ST(u32,4,(8u+r5),r0,5346229u);
{u32 t=5352992u,p=r4-4;ST(u32,4,p,5346237u,5346232u);r4=p;pc=t;goto out;}
L5193bd:steps+=16;
r1=LD(u32,4,(8u+r5),5346237u);
r0=LD(u32,4,(8u+r3),5346240u);
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(12u+r5),0u,5346253u);
r2=LD(u32,4,(12u+r5),5346257u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5346260u);r4=p;}
r2=LD(u32,4,(12u+r5),5346261u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5346264u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5346265u);r4=p;}
ST(u32,4,(8u+r5),r1,5346266u);
r1=LD(u32,4,(20u+r5),5346269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346272u);r4=p;}
{u32 t=5357552u,p=r4-4;ST(u32,4,p,5346278u,5346273u);r4=p;pc=t;goto out;}
L5193e6:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,5346280u);
r1=LD(u32,4,(4u+r3),5346283u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51940b;
L5193f5:steps+=8;
r2=LD(u32,4,(8u+r3),5346293u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5346303u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5346303u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51940b:steps+=4;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r7,5346319u);
if(zf)goto L51942d;
L519414:steps+=3;
r7=LD(u32,4,(8u+r3),5346324u);
r0=r1;
{u32 t=5345856u,p=r4-4;ST(u32,4,p,5346334u,5346329u);r4=p;pc=t;goto out;}
L51941e:steps+=3;
r0=LD(u32,4,(4u+r3),5346334u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346337u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5346343u,5346338u);r4=p;pc=t;goto out;}
L519427:steps+=2;
r7=LD(u32,4,(12u+r5),5346343u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51942d:steps+=9;
r0=LD(u32,4,(4294967276u+r5),5346349u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r3),r6,5346362u);
ST(u32,4,(8u+r3),r7,5346365u);
ST(u32,4,(4u+r3),r0,5346368u);
goto L519534;
L519448:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5346376u);
r7=LD(u32,4,(8u+r5),5346379u);
r0=r6;
{u32 t=5345856u,p=r4-4;ST(u32,4,p,5346389u,5346384u);r4=p;pc=t;goto out;}
L519455:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5346389u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5346395u,5346390u);r4=p;pc=t;goto out;}
L51945b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5346398u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5346400u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5346407u,5346402u);r4=p;pc=t;goto out;}
L519467:steps+=14;
r7=LD(u32,4,(8u+r3),5346407u);
r6=LD(u32,4,(20u+r5),5346410u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5346422u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5346422u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5346436u);r4=p;}
r0=r1;
if(!cf)goto L5194fe;
L519489:steps+=5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(0u+r0+(r6<<0));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5346447u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,5346448u);
{u32 t=5351696u,p=r4-4;ST(u32,4,p,5346456u,5346451u);r4=p;pc=t;goto out;}
L519498:steps+=14;
ST(u8,1,(4294967292u+r5),3u,5346456u);
r7=LD(u32,4,(8u+r3),5346460u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r5),5346467u);
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5346475u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5346475u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967228u+r5);
{u32 t=5350208u,p=r4-4;ST(u32,4,p,5346497u,5346492u);r4=p;pc=t;goto out;}
L5194c1:steps+=10;
r0=LD(u32,4,(4294967276u+r5),5346497u);
ST(u32,4,(4294967292u+r5),0u,5346500u);
{u32 x=LD(u32,4,(8u+r3),5346507u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5346507u);}
r3=LD(u32,4,(8u+r3),5346510u);
r2=(4294967228u+r5);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(20u+r5),5346518u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5346521u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5346522u);r4=p;}
goto L51952c;
L5194dd:steps+=8;
r0=LD(u32,4,(12u+r5),5346525u);
r1=LD(u32,4,(8u+r5),5346528u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=LD(u32,4,(8u+r1),5346534u);
r2=LD(u32,4,(20u+r5),5346537u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5345856u,p=r4-4;ST(u32,4,p,5346549u,5346544u);r4=p;pc=t;goto out;}
L5194f5:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5346549u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5346551u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5346558u,5346553u);r4=p;pc=t;goto out;}
L5194fe:steps+=8;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5346565u);r4=p;}
r2=r7;
ST(u32,4,(4294967276u+r5),r0,5346568u);
ST(u32,4,(12u+r5),r1,5346571u);
{u32 t=5351696u,p=r4-4;ST(u32,4,p,5346579u,5346574u);r4=p;pc=t;goto out;}
L519513:steps+=4;
ST(u32,4,(8u+r3),r0,5346579u);
r0=LD(u32,4,(12u+r5),5346582u);
r3=r6;
{u32 t=5351744u,p=r4-4;ST(u32,4,p,5346592u,5346587u);r4=p;pc=t;goto out;}
L519520:steps+=6;
r0=LD(u32,4,(4294967276u+r5),5346592u);
r1=(4294967228u+r5);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5346600u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346601u);r4=p;}
r0=r6;
L51952c:steps+=1;
{u32 t=5352352u,p=r4-4;ST(u32,4,p,5346609u,5346604u);r4=p;pc=t;goto out;}
L519531:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L519534:steps+=4;
r2=(4294967228u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5346615u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,5346616u);
{u32 t=5308656u,p=r4-4;ST(u32,4,p,5346628u,5346623u);r4=p;pc=t;goto out;}
L519544:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5346628u);
ST(u32,4,(0u+X->fs),r1,5346631u);
{u32 x=LD(u32,4,r4,5346638u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5346639u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5346640u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5346641u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5346644u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5346645u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f519560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5346656u:goto L519560;
case 5346728u:goto L5195a8;
case 5346750u:goto L5195be;
case 5346773u:goto L5195d5;
default:goto out_flags;}
L519560:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5346656u);r4=p;}
{u32 x=7094536u,p=r4-4;ST(u32,4,p,x,5346658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5346663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346669u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5346673u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346680u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5346685u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5346691u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,5346693u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5346702u);
ST(u32,4,(32u+r4),0u,5346710u);
ST(u8,1,(16u+r4),0u,5346718u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5346728u,5346723u);r4=p;pc=t;goto out;}
L5195a8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346732u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5346737u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5346750u,5346745u);r4=p;pc=t;goto out;}
L5195be:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5346750u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5346759u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5346760u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5346773u,5346768u);r4=p;pc=t;goto out;}
L5195d5:steps+=1;
X->fpc=5346773u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5195e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5346784u:goto L5195e0;
case 5346837u:goto L519615;
case 5346853u:goto L519625;
case 5346858u:goto L51962a;
case 5346865u:goto L519631;
case 5346870u:goto L519636;
case 5346882u:goto L519642;
case 5346907u:goto L51965b;
case 5346916u:goto L519664;
case 5346928u:goto L519670;
default:goto out_flags;}
L5195e0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5346784u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5346787u);r4=p;}
{u32 x=7094496u,p=r4-4;ST(u32,4,p,x,5346789u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5346794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346800u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5346804u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5346805u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5346806u);r4=p;}
r0=LD(u32,4,(7721152u),5346807u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346814u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5346818u);
ST(u32,4,(4294967280u+r5),r4,5346824u);
r1=1u;
{u32 t=4586016u,p=r4-4;ST(u32,4,p,5346837u,5346832u);r4=p;pc=t;goto out;}
L519615:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r6,5346841u);
ST(u32,4,(4294967292u+r5),0u,5346844u);
if(zf)goto L51962a;
L519625:steps+=2;
r0=LD(u32,4,(8u+r5),5346853u);
ST(u32,4,(0u+r6),r0,5346856u);
L51962a:steps+=3;
r0=(4u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519636;
L519631:steps+=2;
r1=LD(u32,4,(12u+r5),5346865u);
ST(u32,4,(0u+r0),r1,5346868u);
L519636:steps+=4;
r7=LD(u32,4,(16u+r5),5346870u);
r2=(8u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5346876u);r4=p;}
{u32 t=4522928u,p=r4-4;ST(u32,4,p,5346882u,5346877u);r4=p;pc=t;goto out;}
L519642:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5346887u);
ST(u32,4,(0u+X->fs),r1,5346890u);
{u32 x=LD(u32,4,r4,5346897u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5346898u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5346899u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5346900u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5346903u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5346904u);r4+=16;goto out;}
L51965b:steps+=3;
r0=LD(u32,4,(4294967276u+r5),5346907u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346910u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5346916u,5346911u);r4=p;pc=t;goto out;}
L519664:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5346919u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5346921u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5346928u,5346923u);r4=p;pc=t;goto out;}
L519670:steps+=1;
X->fpc=5346928u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f519680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5346944u:goto L519680;
case 5346994u:goto L5196b2;
case 5347031u:goto L5196d7;
case 5347053u:goto L5196ed;
case 5347076u:goto L519704;
default:goto out_flags;}
L519680:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5346944u);r4=p;}
{u32 x=7094456u,p=r4-4;ST(u32,4,p,x,5346946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5346951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346957u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5346961u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5346968u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5346973u);
r0=LD(u32,4,(8u+r1),5346979u);
r2=76695844u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L519704;
L5196b2:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5346994u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,5346996u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5347005u);
ST(u32,4,(32u+r4),0u,5347013u);
ST(u8,1,(16u+r4),0u,5347021u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5347031u,5347026u);r4=p;pc=t;goto out;}
L5196d7:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347035u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5347040u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5347053u,5347048u);r4=p;pc=t;goto out;}
L5196ed:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5347053u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5347062u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5347063u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5347076u,5347071u);r4=p;pc=t;goto out;}
L519704:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5347079u);
r1=LD(u32,4,(72u+r4),5347082u);
ST(u32,4,(0u+X->fs),r1,5347086u);
{u32 x=LD(u32,4,r4,5347093u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5347097u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f519720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5347104u:goto L519720;
case 5347164u:goto L51975c;
case 5347176u:goto L519768;
case 5347198u:goto L51977e;
case 5347209u:goto L519789;
case 5347213u:goto L51978d;
case 5347217u:goto L519791;
case 5347239u:goto L5197a7;
case 5347250u:goto L5197b2;
case 5347255u:goto L5197b7;
case 5347259u:goto L5197bb;
case 5347263u:goto L5197bf;
case 5347285u:goto L5197d5;
case 5347295u:goto L5197df;
case 5347310u:goto L5197ee;
case 5347314u:goto L5197f2;
case 5347316u:goto L5197f4;
case 5347320u:goto L5197f8;
case 5347324u:goto L5197fc;
case 5347346u:goto L519812;
case 5347352u:goto L519818;
case 5347359u:goto L51981f;
case 5347364u:goto L519824;
case 5347368u:goto L519828;
case 5347375u:goto L51982f;
case 5347383u:goto L519837;
case 5347390u:goto L51983e;
case 5347393u:goto L519841;
case 5347425u:goto L519861;
case 5347458u:goto L519882;
case 5347500u:goto L5198ac;
case 5347515u:goto L5198bb;
case 5347537u:goto L5198d1;
case 5347544u:goto L5198d8;
case 5347559u:goto L5198e7;
case 5347568u:goto L5198f0;
case 5347571u:goto L5198f3;
case 5347607u:goto L519917;
case 5347619u:goto L519923;
case 5347625u:goto L519929;
case 5347637u:goto L519935;
case 5347672u:goto L519958;
case 5347687u:goto L519967;
case 5347728u:goto L519990;
case 5347756u:goto L5199ac;
case 5347784u:goto L5199c8;
case 5347793u:goto L5199d1;
case 5347814u:goto L5199e6;
case 5347827u:goto L5199f3;
case 5347839u:goto L5199ff;
case 5347844u:goto L519a04;
case 5347847u:goto L519a07;
case 5347860u:goto L519a14;
case 5347869u:goto L519a1d;
case 5347872u:goto L519a20;
case 5347898u:goto L519a3a;
case 5347922u:goto L519a52;
default:goto out_flags;}
L519720:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5347104u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5347107u);r4=p;}
{u32 x=7114376u,p=r4-4;ST(u32,4,p,x,5347109u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5347114u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347120u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5347124u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,5347131u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5347134u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347135u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5347136u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347137u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5347141u);
ST(u32,4,(4294967280u+r5),r4,5347147u);
r0=(4294967188u+r5);
r3=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347155u);r4=p;}
ST(u32,4,(4294967184u+r5),r3,5347156u);
{u32 t=5348864u,p=r4-4;ST(u32,4,p,5347164u,5347159u);r4=p;pc=t;goto out;}
L51975c:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,5347166u);
r6=LD(u32,4,(4u+r3),5347169u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51977e;
L519768:steps+=8;
r1=LD(u32,4,(12u+r3),5347176u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5347186u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5347186u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L51977e:steps+=3;
r1=LD(u32,4,(8u+r5),5347198u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519a07;
L519789:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519791;
L51978d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5197a7;
L519791:steps+=8;
r2=LD(u32,4,(8u+r3),5347217u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5347227u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5347227u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5197a7:steps+=4;
r2=53687091u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5197b7;
L5197b2:steps+=1;
{u32 t=5347936u,p=r4-4;ST(u32,4,p,5347255u,5347250u);r4=p;pc=t;goto out;}
L5197b7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5197bf;
L5197bb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5197d5;
L5197bf:steps+=8;
r2=LD(u32,4,(8u+r3),5347263u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5347273u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5347273u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5197d5:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L519935;
L5197df:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=53687091u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5197f2;
L5197ee:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5197f4;
L5197f2:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5197f4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5197fc;
L5197f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L519812;
L5197fc:steps+=8;
r2=LD(u32,4,(8u+r3),5347324u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5347334u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5347334u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L519812:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L519824;
L519818:steps+=2;
r1=r3;
{u32 t=5334224u,p=r4-4;ST(u32,4,p,5347359u,5347354u);r4=p;pc=t;goto out;}
L51981f:steps+=2;
r7=r0;
{u32 x=r7,y=(LD(u32,4,(8u+r5),5347361u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L519824:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L519837;
L519828:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5347368u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5347375u,5347370u);r4=p;pc=t;goto out;}
L51982f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967176u+r5),r0,5347378u);
goto L519841;
L519837:steps+=2;
r1=r7;
{u32 t=5649776u,p=r4-4;ST(u32,4,p,5347390u,5347385u);r4=p;pc=t;goto out;}
L51983e:steps+=1;
ST(u32,4,(4294967176u+r5),r0,5347390u);
L519841:steps+=12;
ST(u8,1,(4294967292u+r5),1u,5347393u);
r1=LD(u32,4,(4u+r3),5347397u);
ST(u8,1,(4294967184u+r5),0u,5347400u);
r2=LD(u32,4,(4294967184u+r5),5347404u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5347407u);r4=p;}
r2=LD(u32,4,(4294967184u+r5),5347408u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5347411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347412u);r4=p;}
ST(u32,4,(4294967180u+r5),r0,5347413u);
r0=LD(u32,4,(16u+r5),5347416u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347419u);r4=p;}
{u32 t=5355184u,p=r4-4;ST(u32,4,p,5347425u,5347420u);r4=p;pc=t;goto out;}
L519861:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967184u+r5),0u,5347428u);
r1=LD(u32,4,(4294967184u+r5),5347432u);
r2=LD(u32,4,(4294967184u+r5),5347435u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5347438u);r4=p;}
r1=LD(u32,4,(8u+r5),5347439u);
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5347444u);r4=p;}
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347448u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347449u);r4=p;}
ST(u32,4,(4294967180u+r5),r6,5347450u);
{u32 t=5353152u,p=r4-4;ST(u32,4,p,5347458u,5347453u);r4=p;pc=t;goto out;}
L519882:steps+=16;
r0=LD(u32,4,(8u+r5),5347458u);
r1=(0u+r0+(r0<<2));
r0=LD(u32,4,(8u+r3),5347464u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967184u+r5),0u,5347475u);
r2=LD(u32,4,(4294967184u+r5),5347479u);
r1=LD(u32,4,(4294967184u+r5),5347482u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5347485u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5347486u);r4=p;}
r1=LD(u32,4,(16u+r5),5347487u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347490u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347491u);r4=p;}
ST(u32,4,(4294967180u+r5),r6,5347492u);
{u32 t=5355184u,p=r4-4;ST(u32,4,p,5347500u,5347495u);r4=p;pc=t;goto out;}
L5198ac:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,5347502u);
r6=LD(u32,4,(4u+r3),5347505u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5198d1;
L5198bb:steps+=8;
r1=LD(u32,4,(8u+r3),5347515u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5347525u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5347525u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5198d1:steps+=3;
{u32 x=LD(u32,4,(8u+r5),5347537u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,5347537u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5198f3;
L5198d8:steps+=6;
r2=LD(u32,4,(4294967184u+r5),5347544u);
r0=LD(u32,4,(8u+r3),5347547u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5347550u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347551u);r4=p;}
r0=r6;
{u32 t=5351952u,p=r4-4;ST(u32,4,p,5347559u,5347554u);r4=p;pc=t;goto out;}
L5198e7:steps+=3;
r0=LD(u32,4,(4u+r3),5347559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347562u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5347568u,5347563u);r4=p;pc=t;goto out;}
L5198f0:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5198f3:steps+=12;
r0=LD(u32,4,(4294967176u+r5),5347571u);
r1=(0u+r7+(r7<<2));
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r3),r1,5347582u);
r1=LD(u32,4,(8u+r5),5347585u);
r2=(0u+r1+(r1<<2));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r3),r2,5347596u);
ST(u32,4,(4u+r3),r0,5347599u);
goto L519a07;
L519917:steps+=4;
r6=LD(u32,4,(4294967176u+r5),5347607u);
r1=LD(u32,4,(4294967180u+r5),5347610u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347613u);r4=p;}
{u32 t=5339056u,p=r4-4;ST(u32,4,p,5347619u,5347614u);r4=p;pc=t;goto out;}
L519923:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347619u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5347625u,5347620u);r4=p;pc=t;goto out;}
L519929:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5347628u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5347630u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5347637u,5347632u);r4=p;pc=t;goto out;}
L519935:steps+=14;
r7=LD(u32,4,(8u+r3),5347637u);
r6=LD(u32,4,(16u+r5),5347640u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5347652u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5347652u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5347666u);r4=p;}
r0=(0u+r1+(r1<<2));
if(!cf)goto L5199d1;
L519958:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r0+(r6<<0));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5347678u);r4=p;}
ST(u32,4,(4294967180u+r5),r0,5347679u);
{u32 t=5351824u,p=r4-4;ST(u32,4,p,5347687u,5347682u);r4=p;pc=t;goto out;}
L519967:steps+=14;
ST(u8,1,(4294967292u+r5),3u,5347687u);
r7=LD(u32,4,(8u+r3),5347691u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(8u+r5),5347698u);
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5347706u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5347706u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967188u+r5);
{u32 t=5350256u,p=r4-4;ST(u32,4,p,5347728u,5347723u);r4=p;pc=t;goto out;}
L519990:steps+=10;
r0=LD(u32,4,(4294967180u+r5),5347728u);
ST(u32,4,(4294967292u+r5),0u,5347731u);
{u32 x=LD(u32,4,(8u+r3),5347738u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5347738u);}
r3=LD(u32,4,(8u+r3),5347741u);
r2=(4294967188u+r5);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r5),5347749u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5347752u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5347753u);r4=p;}
goto L5199ff;
L5199ac:steps+=10;
r0=LD(u32,4,(8u+r5),5347756u);
r1=LD(u32,4,(4294967184u+r5),5347759u);
r1=LD(u32,4,(8u+r1),5347762u);
r2=LD(u32,4,(16u+r5),5347765u);
r0=(0u+r0+(r0<<2));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347778u);r4=p;}
{u32 t=5339056u,p=r4-4;ST(u32,4,p,5347784u,5347779u);r4=p;pc=t;goto out;}
L5199c8:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5347784u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5347786u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5347793u,5347788u);r4=p;pc=t;goto out;}
L5199d1:steps+=8;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5347800u);r4=p;}
r2=r7;
ST(u32,4,(4294967180u+r5),r0,5347803u);
ST(u32,4,(4294967184u+r5),r1,5347806u);
{u32 t=5351824u,p=r4-4;ST(u32,4,p,5347814u,5347809u);r4=p;pc=t;goto out;}
L5199e6:steps+=4;
ST(u32,4,(8u+r3),r0,5347814u);
r0=LD(u32,4,(4294967184u+r5),5347817u);
r3=r6;
{u32 t=5351872u,p=r4-4;ST(u32,4,p,5347827u,5347822u);r4=p;pc=t;goto out;}
L5199f3:steps+=6;
r0=LD(u32,4,(4294967180u+r5),5347827u);
r1=(4294967188u+r5);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5347835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347836u);r4=p;}
r0=r6;
L5199ff:steps+=1;
{u32 t=5352464u,p=r4-4;ST(u32,4,p,5347844u,5347839u);r4=p;pc=t;goto out;}
L519a04:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L519a07:steps+=3;
ST(u32,4,(4294967292u+r5),4294967295u,5347847u);
{u32 x=LD(u32,4,(4294967224u+r5),5347854u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L519a20;
L519a14:steps+=3;
r2=LD(u32,4,(4294967204u+r5),5347860u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5347863u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5347869u,5347864u);r4=p;pc=t;goto out;}
L519a1d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L519a20:steps+=5;
r6=(4294967188u+r5);
ST(u32,4,(4294967224u+r5),15u,5347875u);
ST(u32,4,(4294967220u+r5),0u,5347882u);
ST(u8,1,(4294967204u+r5),0u,5347889u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,5347898u,5347893u);r4=p;pc=t;goto out;}
L519a3a:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5347898u);
ST(u32,4,(0u+X->fs),r1,5347901u);
{u32 x=LD(u32,4,r4,5347908u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5347909u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5347910u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5347911u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967272u+r5),5347912u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5347922u,5347917u);r4=p;pc=t;goto out;}
L519a52:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5347924u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5347925u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f519a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5347936u:goto L519a60;
case 5348014u:goto L519aae;
case 5348036u:goto L519ac4;
case 5348059u:goto L519adb;
default:goto out_flags;}
L519a60:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5347936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5347942u);r4=p;}
{u32 x=7094408u,p=r4-4;ST(u32,4,p,x,5347944u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5347949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347955u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5347959u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5347966u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5347971u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5347977u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,5347979u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5347988u);
ST(u32,4,(36u+r4),0u,5347996u);
ST(u8,1,(20u+r4),0u,5348004u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5348014u,5348009u);r4=p;pc=t;goto out;}
L519aae:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5348018u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,5348023u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5348036u,5348031u);r4=p;pc=t;goto out;}
L519ac4:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5348036u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5348045u);r4=p;}
ST(u32,4,(44u+r4),7231132u,5348046u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5348059u,5348054u);r4=p;pc=t;goto out;}
L519adb:steps+=1;
X->fpc=5348059u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f519ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5348064u:goto L519ae0;
case 5348083u:goto L519af3;
case 5348087u:goto L519af7;
case 5348092u:goto L519afc;
case 5348100u:goto L519b04;
case 5348111u:goto L519b0f;
case 5348115u:goto L519b13;
case 5348120u:goto L519b18;
case 5348126u:goto L519b1e;
case 5348140u:goto L519b2c;
case 5348192u:goto L519b60;
case 5348196u:goto L519b64;
case 5348202u:goto L519b6a;
case 5348207u:goto L519b6f;
case 5348213u:goto L519b75;
case 5348222u:goto L519b7e;
case 5348235u:goto L519b8b;
case 5348245u:goto L519b95;
default:goto out_flags;}
L519ae0:steps+=9;
r0=LD(u32,4,(4u+r7),5348064u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5348070u);r4=p;}
r3=LD(u32,4,(24u+r4),5348071u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5348077u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5348078u);r4=p;}
r6=LD(u32,4,(0u+r0),5348079u);
if(zf)goto L519af7;
L519af3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519afc;
L519af7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5348092u,5348087u);r4=p;pc=t;goto out;}
L519afc:steps+=3;
r5=LD(u32,4,(36u+r4),5348092u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519b60;
L519b04:steps+=4;
r0=LD(u32,4,(40u+r4),5348100u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5348106u);
if(zf)goto L519b13;
L519b0f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519b18;
L519b13:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5348120u,5348115u);r4=p;pc=t;goto out;}
L519b18:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5348120u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519b60;
L519b1e:steps+=5;
r1=LD(u32,4,(4u+r7),5348126u);
r2=LD(u32,4,(4u+r1),5348129u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5348132u);r4=p;}
r1=r7;
{u32 t=5350608u,p=r4-4;ST(u32,4,p,5348140u,5348135u);r4=p;pc=t;goto out;}
L519b2c:steps+=17;
r0=LD(u32,4,(4u+r7),5348140u);
ST(u32,4,(4u+r0),r0,5348143u);
r0=LD(u32,4,(4u+r7),5348146u);
ST(u32,4,(8u+r7),0u,5348149u);
ST(u32,4,(0u+r0),r0,5348156u);
r0=LD(u32,4,(4u+r7),5348158u);
ST(u32,4,(8u+r0),r0,5348161u);
r0=LD(u32,4,(4u+r7),5348164u);
r1=LD(u32,4,(0u+r0),5348167u);
r0=LD(u32,4,(28u+r4),5348169u);
ST(u32,4,(4u+r0),r1,5348173u);
ST(u32,4,(0u+r0),r7,5348176u);
{u32 x=LD(u32,4,r4,5348178u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5348179u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5348180u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5348184u);r4+=24;goto out;}
L519b60:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519b6a;
L519b64:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5348196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519b6f;
L519b6a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5348207u,5348202u);r4=p;pc=t;goto out;}
L519b6f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5348207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519b95;
L519b75:steps+=2;
r6=(32u+r4);
{u32 t=5348352u,p=r4-4;ST(u32,4,p,5348222u,5348217u);r4=p;pc=t;goto out;}
L519b7e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5348222u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5348223u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5348228u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5348229u);r4=p;}
{u32 t=5334544u,p=r4-4;ST(u32,4,p,5348235u,5348230u);r4=p;pc=t;goto out;}
L519b8b:steps+=3;
r5=LD(u32,4,(36u+r4),5348235u);
r3=LD(u32,4,(32u+r4),5348239u);
{if(steps>=X->end){pc=5348192u;goto out_flags;}goto L519b60;}
L519b95:steps+=8;
r0=LD(u32,4,(28u+r4),5348245u);
{u32 x=LD(u32,4,r4,5348249u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5348250u);
{u32 x=LD(u32,4,r4,5348253u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5348254u);
{u32 x=LD(u32,4,r4,5348256u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5348260u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f519bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5348272u:goto L519bb0;
case 5348283u:goto L519bbb;
case 5348289u:goto L519bc1;
case 5348325u:goto L519be5;
case 5348335u:goto L519bef;
default:goto out_flags;}
L519bb0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5348272u);r4=p;}
r1=1u;
{u32 t=6647088u,p=r4-4;ST(u32,4,p,5348283u,5348278u);r4=p;pc=t;goto out;}
L519bbb:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519bef;
L519bc1:steps+=11;
r0=LD(u32,4,(8u+r4),5348289u);
r1=LD(u32,4,(12u+r4),5348293u);
r2=LD(u32,4,(16u+r4),5348297u);
ST(u32,4,(0u+r6),r0,5348301u);
ST(u32,4,(8u+r6),r2,5348303u);
ST(u32,4,(4u+r6),r1,5348306u);
r0=LD(u32,4,(0u+r7),5348309u);
ST(u32,4,(12u+r6),r0,5348311u);
r2=(4u+r7);
r0=(16u+r6);
{u32 t=5335440u,p=r4-4;ST(u32,4,p,5348325u,5348320u);r4=p;pc=t;goto out;}
L519be5:steps+=3;
ST(u8,1,(100u+r6),0u,5348325u);
ST(u8,1,(101u+r6),0u,5348329u);
r0=r6;
L519bef:steps+=2;
{u32 x=LD(u32,4,r4,5348335u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5348336u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f519c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5348352u:goto L519c00;
case 5348357u:goto L519c05;
case 5348362u:goto L519c0a;
case 5348371u:goto L519c13;
case 5348376u:goto L519c18;
case 5348385u:goto L519c21;
case 5348393u:goto L519c29;
case 5348400u:goto L519c30;
case 5348410u:goto L519c3a;
case 5348414u:goto L519c3e;
case 5348423u:goto L519c47;
case 5348431u:goto L519c4f;
case 5348445u:goto L519c5d;
default:goto out_flags;}
L519c00:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5348352u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519c0a;
L519c05:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5348362u,5348357u);r4=p;pc=t;goto out;}
L519c0a:steps+=3;
r0=LD(u32,4,(4u+r6),5348362u);
{u32 x=LD(u8,1,(101u+r0),5348365u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L519c18;
L519c13:steps+=1;
{pc=6897735u;goto out_flags;}
L519c18:steps+=3;
r1=LD(u32,4,(8u+r0),5348376u);
{u32 x=LD(u8,1,(101u+r1),5348379u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519c3e;
L519c21:steps+=3;
r0=LD(u32,4,(0u+r1),5348385u);
{u32 x=LD(u8,1,(101u+r0),5348387u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519c3a;
L519c29:steps+=1;
r4=(0u+r4);
L519c30:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5348402u);
{u32 x=LD(u8,1,(101u+r0),5348404u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5348400u;goto out_flags;}goto L519c30;}
L519c3a:steps+=2;
ST(u32,4,(4u+r6),r1,5348410u);
{pc=LD(u32,4,r4,5348413u);r4+=4;goto out;}
L519c3e:steps+=3;
r0=LD(u32,4,(4u+r0),5348414u);
{u32 x=LD(u8,1,(101u+r0),5348417u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519c5d;
L519c47:steps+=3;
r1=LD(u32,4,(4u+r6),5348423u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5348426u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519c5d;
L519c4f:steps+=5;
ST(u32,4,(4u+r6),r0,5348431u);
r2=r0;
r0=LD(u32,4,(4u+r2),5348436u);
{u32 x=LD(u8,1,(101u+r0),5348439u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5348423u;goto out_flags;}goto L519c47;}
L519c5d:steps+=2;
ST(u32,4,(4u+r6),r0,5348445u);
{pc=LD(u32,4,r4,5348448u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f519c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5348464u:goto L519c70;
case 5348480u:goto L519c80;
case 5348485u:goto L519c85;
case 5348502u:goto L519c96;
case 5348507u:goto L519c9b;
case 5348512u:goto L519ca0;
default:goto out_flags;}
L519c70:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5348464u);r4=p;}
r5=LD(u32,4,(8u+r4),5348465u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5348469u);r4=p;}
r6=LD(u32,4,(0u+r0),5348470u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5348474u);r4=p;}
r7=LD(u32,4,(4u+r0),5348475u);
if(!zf)goto L519c85;
L519c80:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5348485u,5348480u);r4=p;pc=t;goto out;}
L519c85:steps+=5;
r0=(0u+(r3<<3));
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r7+(r0<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5348497u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L519c9b;
L519c96:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5348502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L519ca0;
L519c9b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5348512u,5348507u);r4=p;pc=t;goto out;}
L519ca0:steps+=7;
ST(u32,4,(4u+r5),r7,5348512u);
{u32 x=LD(u32,4,r4,5348515u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,5348516u);
{u32 x=LD(u32,4,r4,5348519u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5348522u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5348523u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f519cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5348528u:goto L519cb0;
case 5348592u:goto L519cf0;
case 5348624u:goto L519d10;
default:goto out_flags;}
L519cb0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5348528u);r4=p;}
{u32 x=7067544u,p=r4-4;ST(u32,4,p,x,5348530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5348535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5348541u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5348542u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5348543u);r4=p;}
r0=LD(u32,4,(7721152u),5348544u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5348551u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5348556u);
r6=LD(u32,4,(28u+r4),5348562u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5348568u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5348570u);r4=p;}
ST(u32,4,(24u+r6),15u,5348571u);
ST(u32,4,(20u+r6),r3,5348578u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5348581u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5348584u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5348592u,5348587u);r4=p;pc=t;goto out;}
L519cf0:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5348592u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,5348597u);
r0=(28u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5348604u);r4=p;}
ST(u32,4,(24u+r1),15u,5348605u);
ST(u32,4,(20u+r1),r3,5348612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5348615u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5348616u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5348624u,5348619u);r4=p;pc=t;goto out;}
L519d10:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),5348626u);
ST(u32,4,(0u+X->fs),r1,5348630u);
{u32 x=LD(u32,4,r4,5348637u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5348638u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5348639u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5348643u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f519d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5348656u:goto L519d30;
case 5348702u:goto L519d5e;
case 5348728u:goto L519d78;
default:goto out_flags;}
L519d30:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5348656u);r4=p;}
{u32 x=7114328u,p=r4-4;ST(u32,4,p,x,5348658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5348663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5348669u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5348670u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5348671u);r4=p;}
r0=LD(u32,4,(7721152u),5348672u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5348679u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5348684u);
r6=LD(u32,4,(28u+r4),5348690u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5348694u);r4=p;}
r1=r7;
{u32 t=5349136u,p=r4-4;ST(u32,4,p,5348702u,5348697u);r4=p;pc=t;goto out;}
L519d5e:steps+=7;
ST(u32,4,(20u+r4),0u,5348702u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r7),5348710u)))<<0)&255u);
r2=(20u+r6);
r1=(20u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5348719u);r4=p;}
ST(u8,1,(16u+r6),((r0>>0)&255u),5348720u);
{u32 t=5349424u,p=r4-4;ST(u32,4,p,5348728u,5348723u);r4=p;pc=t;goto out;}
L519d78:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5348730u);
ST(u32,4,(0u+X->fs),r1,5348734u);
{u32 x=LD(u32,4,r4,5348741u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5348742u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5348746u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f519d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5348752u:goto L519d90;
case 5348800u:goto L519dc0;
case 5348821u:goto L519dd5;
case 5348837u:goto L519de5;
default:goto out_flags;}
L519d90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5348752u);r4=p;}
{u32 x=7133443u,p=r4-4;ST(u32,4,p,x,5348754u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5348759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5348765u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5348766u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5348767u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5348768u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5348769u);r4=p;}
r0=LD(u32,4,(7721152u),5348770u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5348777u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5348782u);
r7=r1;
r6=LD(u32,4,(36u+r4),5348790u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5348794u);r4=p;}
{u32 t=5349744u,p=r4-4;ST(u32,4,p,5348800u,5348795u);r4=p;pc=t;goto out;}
L519dc0:steps+=6;
r1=(16u+r7);
r0=(16u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5348806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5348807u);r4=p;}
ST(u32,4,(36u+r4),0u,5348808u);
{u32 t=5348992u,p=r4-4;ST(u32,4,p,5348821u,5348816u);r4=p;pc=t;goto out;}
L519dd5:steps+=4;
r3=(28u+r7);
r7=(28u+r6);
ST(u8,1,(28u+r4),1u,5348827u);
{u32 t=5350048u,p=r4-4;ST(u32,4,p,5348837u,5348832u);r4=p;pc=t;goto out;}
L519de5:steps+=9;
r0=r6;
r1=LD(u32,4,(20u+r4),5348839u);
ST(u32,4,(0u+X->fs),r1,5348843u);
{u32 x=LD(u32,4,r4,5348850u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5348851u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5348852u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5348853u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5348857u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f519e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5348864u:goto L519e00;
case 5348914u:goto L519e32;
case 5348948u:goto L519e54;
default:goto out_flags;}
L519e00:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5348864u);r4=p;}
{u32 x=7067496u,p=r4-4;ST(u32,4,p,x,5348866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5348871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5348877u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5348878u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5348879u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5348880u);r4=p;}
r0=LD(u32,4,(7721152u),5348881u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5348888u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5348893u);
r6=r1;
r3=LD(u32,4,(32u+r4),5348901u);
r2=r6;
r0=r3;
{u32 t=5223120u,p=r4-4;ST(u32,4,p,5348914u,5348909u);r4=p;pc=t;goto out;}
L519e32:steps+=11;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5348916u);r4=p;}
r1=(12u+r3);
ST(u32,4,(28u+r4),r2,5348921u);
r0=(12u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5348928u);r4=p;}
ST(u32,4,(24u+r1),15u,5348929u);
ST(u32,4,(20u+r1),r2,5348936u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5348939u);r4=p;}
ST(u8,1,(4u+r1),((r2>>0)&255u),5348940u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5348948u,5348943u);r4=p;pc=t;goto out;}
L519e54:steps+=15;
r0=LD(u32,4,(40u+r6),5348948u);
ST(u32,4,(40u+r3),r0,5348951u);
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(44u+r3);
r1=9u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5348965u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5348965u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
r1=LD(u32,4,(16u+r4),5348969u);
ST(u32,4,(0u+X->fs),r1,5348973u);
{u32 x=LD(u32,4,r4,5348980u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5348981u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5348982u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5348983u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5348987u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f519e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5348992u:goto L519e80;
case 5349041u:goto L519eb1;
case 5349089u:goto L519ee1;
case 5349111u:goto L519ef7;
case 5349119u:goto L519eff;
case 5349128u:goto L519f08;
default:goto out_flags;}
L519e80:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5348992u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5348995u);r4=p;}
{u32 x=7114288u,p=r4-4;ST(u32,4,p,x,5348997u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5349002u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349008u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5349009u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5349010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5349011u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5349012u);r4=p;}
r0=LD(u32,4,(7721152u),5349013u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349020u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5349024u);
ST(u32,4,(4294967280u+r5),r4,5349030u);
r6=LD(u32,4,(8u+r5),5349033u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,5349041u,5349036u);r4=p;pc=t;goto out;}
L519eb1:steps+=13;
r3=LD(u32,4,(12u+r5),5349041u);
ST(u32,4,(4u+r6),r0,5349044u);
ST(u8,1,(45u+r0),1u,5349047u);
r0=LD(u32,4,(4u+r6),5349051u);
ST(u32,4,(4u+r0),r0,5349054u);
r0=LD(u32,4,(4u+r6),5349057u);
ST(u32,4,(0u+r0),r0,5349060u);
r0=LD(u32,4,(4u+r6),5349062u);
ST(u32,4,(8u+r0),r0,5349065u);
r0=r6;
ST(u32,4,(8u+r6),0u,5349070u);
ST(u32,4,(4294967292u+r5),0u,5349077u);
{u32 t=5350496u,p=r4-4;ST(u32,4,p,5349089u,5349084u);r4=p;pc=t;goto out;}
L519ee1:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5349091u);
ST(u32,4,(0u+X->fs),r1,5349094u);
{u32 x=LD(u32,4,r4,5349101u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5349102u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5349103u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5349104u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5349107u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5349108u);r4+=12;goto out;}
L519ef7:steps+=2;
r0=LD(u32,4,(8u+r5),5349111u);
{u32 t=4834496u,p=r4-4;ST(u32,4,p,5349119u,5349114u);r4=p;pc=t;goto out;}
L519eff:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5349119u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5349121u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5349128u,5349123u);r4=p;pc=t;goto out;}
L519f08:steps+=1;
X->fpc=5349128u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f519f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5349136u:goto L519f10;
case 5349193u:goto L519f49;
case 5349197u:goto L519f4d;
case 5349221u:goto L519f65;
case 5349234u:goto L519f72;
case 5349242u:goto L519f7a;
case 5349247u:goto L519f7f;
case 5349251u:goto L519f83;
case 5349257u:goto L519f89;
case 5349262u:goto L519f8e;
case 5349269u:goto L519f95;
case 5349298u:goto L519fb2;
case 5349303u:goto L519fb7;
case 5349314u:goto L519fc2;
case 5349319u:goto L519fc7;
case 5349322u:goto L519fca;
case 5349344u:goto L519fe0;
case 5349350u:goto L519fe6;
case 5349372u:goto L519ffc;
case 5349380u:goto L51a004;
case 5349389u:goto L51a00d;
default:goto out_flags;}
L519f10:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5349136u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5349139u);r4=p;}
{u32 x=7114256u,p=r4-4;ST(u32,4,p,x,5349141u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5349146u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349152u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5349156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5349157u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5349158u);r4=p;}
r0=LD(u32,4,(7721152u),5349159u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349166u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5349170u);
ST(u32,4,(4294967280u+r5),r4,5349176u);
r3=r1;
r7=LD(u32,4,(8u+r5),5349181u);
r0=LD(u32,4,(4u+r3),5349184u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L519f4d;
L519f49:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L519f65;
L519f4d:steps+=9;
r1=LD(u32,4,(8u+r3),5349197u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5349207u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5349207u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L519f65:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,5349223u);
ST(u32,4,(8u+r7),r1,5349226u);
ST(u32,4,(12u+r7),r1,5349229u);
if(zf)goto L519fe6;
L519f72:steps+=2;
{u32 x=r6,y=(51130563u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L519f7f;
L519f7a:steps+=1;
{u32 t=5342112u,p=r4-4;ST(u32,4,p,5349247u,5349242u);r4=p;pc=t;goto out;}
L519f7f:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L519f8e;
L519f83:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5349251u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5349257u,5349252u);r4=p;pc=t;goto out;}
L519f89:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L519f95;
L519f8e:steps+=2;
r1=r6;
{u32 t=5249648u,p=r4-4;ST(u32,4,p,5349269u,5349264u);r4=p;pc=t;goto out;}
L519f95:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,5349274u);
ST(u32,4,(8u+r7),r0,5349277u);
ST(u32,4,(12u+r7),r6,5349280u);
ST(u32,4,(4294967292u+r5),0u,5349283u);
r6=LD(u32,4,(8u+r3),5349290u);
{u32 x=LD(u32,4,(4u+r3),5349293u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L519fb7;
L519fb2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5349303u,5349298u);r4=p;pc=t;goto out;}
L519fb7:steps+=4;
r1=LD(u32,4,(4u+r3),5349303u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5349306u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r1,5349309u);
if((cf|zf))goto L519fca;
L519fc2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5349319u,5349314u);r4=p;pc=t;goto out;}
L519fc7:steps+=1;
r1=LD(u32,4,(4294967276u+r5),5349319u);
L519fca:steps+=9;
r0=LD(u32,4,(4u+r7),5349322u);
ST(u8,1,(4294967276u+r5),0u,5349325u);
r2=LD(u32,4,(4294967276u+r5),5349329u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5349332u);r4=p;}
r2=LD(u32,4,(8u+r5),5349333u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5349336u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5349337u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5349338u);r4=p;}
{u32 t=5355776u,p=r4-4;ST(u32,4,p,5349344u,5349339u);r4=p;pc=t;goto out;}
L519fe0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,5349347u);
L519fe6:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),5349352u);
ST(u32,4,(0u+X->fs),r1,5349355u);
{u32 x=LD(u32,4,r4,5349362u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5349363u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5349364u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5349365u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5349368u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5349369u);r4+=8;goto out;}
L519ffc:steps+=2;
r6=LD(u32,4,(8u+r5),5349372u);
{u32 t=6380496u,p=r4-4;ST(u32,4,p,5349380u,5349375u);r4=p;pc=t;goto out;}
L51a004:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5349380u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5349382u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5349389u,5349384u);r4=p;pc=t;goto out;}
L51a00d:steps+=1;
X->fpc=5349389u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5349392u:goto L51a010;
case 5349413u:goto L51a025;
default:goto out_flags;}
L51a010:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5349392u);r4=p;}
ST(u8,1,(0u+r4),0u,5349393u);
r0=LD(u32,4,(0u+r4),5349397u);
r1=LD(u32,4,(0u+r4),5349400u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349403u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5349404u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5349405u);r4=p;}
r0=r6;
{u32 t=5352544u,p=r4-4;ST(u32,4,p,5349413u,5349408u);r4=p;pc=t;goto out;}
L51a025:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5349423u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5349424u:goto L51a030;
case 5349481u:goto L51a069;
case 5349485u:goto L51a06d;
case 5349511u:goto L51a087;
case 5349524u:goto L51a094;
case 5349532u:goto L51a09c;
case 5349537u:goto L51a0a1;
case 5349541u:goto L51a0a5;
case 5349547u:goto L51a0ab;
case 5349552u:goto L51a0b0;
case 5349559u:goto L51a0b7;
case 5349595u:goto L51a0db;
case 5349600u:goto L51a0e0;
case 5349611u:goto L51a0eb;
case 5349616u:goto L51a0f0;
case 5349619u:goto L51a0f3;
case 5349641u:goto L51a109;
case 5349647u:goto L51a10f;
case 5349669u:goto L51a125;
case 5349677u:goto L51a12d;
case 5349686u:goto L51a136;
default:goto out_flags;}
L51a030:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5349424u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5349427u);r4=p;}
{u32 x=7114224u,p=r4-4;ST(u32,4,p,x,5349429u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5349434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349440u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5349444u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5349445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5349446u);r4=p;}
r0=LD(u32,4,(7721152u),5349447u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349454u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5349458u);
ST(u32,4,(4294967280u+r5),r4,5349464u);
r3=r1;
r7=LD(u32,4,(8u+r5),5349469u);
r0=LD(u32,4,(4u+r3),5349472u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a06d;
L51a069:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L51a087;
L51a06d:steps+=10;
r1=LD(u32,4,(8u+r3),5349485u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5349495u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5349495u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L51a087:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,5349513u);
ST(u32,4,(8u+r7),r1,5349516u);
ST(u32,4,(12u+r7),r1,5349519u);
if(zf)goto L51a10f;
L51a094:steps+=2;
{u32 x=r6,y=(76695844u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51a0a1;
L51a09c:steps+=1;
{u32 t=5343248u,p=r4-4;ST(u32,4,p,5349537u,5349532u);r4=p;pc=t;goto out;}
L51a0a1:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51a0b0;
L51a0a5:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5349541u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5349547u,5349542u);r4=p;pc=t;goto out;}
L51a0ab:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L51a0b7;
L51a0b0:steps+=2;
r1=r6;
{u32 t=5351376u,p=r4-4;ST(u32,4,p,5349559u,5349554u);r4=p;pc=t;goto out;}
L51a0b7:steps+=10;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,5349571u);
ST(u32,4,(8u+r7),r0,5349574u);
ST(u32,4,(12u+r7),r2,5349577u);
ST(u32,4,(4294967292u+r5),0u,5349580u);
r6=LD(u32,4,(8u+r3),5349587u);
{u32 x=LD(u32,4,(4u+r3),5349590u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51a0e0;
L51a0db:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5349600u,5349595u);r4=p;pc=t;goto out;}
L51a0e0:steps+=4;
r1=LD(u32,4,(4u+r3),5349600u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5349603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r1,5349606u);
if((cf|zf))goto L51a0f3;
L51a0eb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5349616u,5349611u);r4=p;pc=t;goto out;}
L51a0f0:steps+=1;
r1=LD(u32,4,(4294967276u+r5),5349616u);
L51a0f3:steps+=9;
r0=LD(u32,4,(4u+r7),5349619u);
ST(u8,1,(4294967276u+r5),0u,5349622u);
r2=LD(u32,4,(4294967276u+r5),5349626u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5349629u);r4=p;}
r2=LD(u32,4,(8u+r5),5349630u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5349633u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5349635u);r4=p;}
{u32 t=5355920u,p=r4-4;ST(u32,4,p,5349641u,5349636u);r4=p;pc=t;goto out;}
L51a109:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,5349644u);
L51a10f:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),5349649u);
ST(u32,4,(0u+X->fs),r1,5349652u);
{u32 x=LD(u32,4,r4,5349659u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5349660u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5349661u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5349662u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5349665u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5349666u);r4+=8;goto out;}
L51a125:steps+=2;
r6=LD(u32,4,(8u+r5),5349669u);
{u32 t=6570032u,p=r4-4;ST(u32,4,p,5349677u,5349672u);r4=p;pc=t;goto out;}
L51a12d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5349677u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5349679u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5349686u,5349681u);r4=p;pc=t;goto out;}
L51a136:steps+=1;
X->fpc=5349686u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5349696u:goto L51a140;
case 5349722u:goto L51a15a;
default:goto out_flags;}
L51a140:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5349696u);r4=p;}
r1=LD(u32,4,(8u+r4),5349697u);
ST(u8,1,(0u+r4),0u,5349701u);
r0=LD(u32,4,(0u+r4),5349705u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349708u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5349709u);r4=p;}
r1=LD(u32,4,(16u+r4),5349710u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5349714u);r4=p;}
r2=r6;
{u32 t=5352672u,p=r4-4;ST(u32,4,p,5349722u,5349717u);r4=p;pc=t;goto out;}
L51a15a:steps+=5;
r2=(0u+(r6<<3));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r7+(r2<<3));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5349737u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5349744u:goto L51a170;
case 5349801u:goto L51a1a9;
case 5349805u:goto L51a1ad;
case 5349829u:goto L51a1c5;
case 5349842u:goto L51a1d2;
case 5349850u:goto L51a1da;
case 5349855u:goto L51a1df;
case 5349859u:goto L51a1e3;
case 5349865u:goto L51a1e9;
case 5349870u:goto L51a1ee;
case 5349877u:goto L51a1f5;
case 5349907u:goto L51a213;
case 5349912u:goto L51a218;
case 5349923u:goto L51a223;
case 5349928u:goto L51a228;
case 5349931u:goto L51a22b;
case 5349953u:goto L51a241;
case 5349959u:goto L51a247;
case 5349981u:goto L51a25d;
case 5349989u:goto L51a265;
case 5349998u:goto L51a26e;
default:goto out_flags;}
L51a170:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5349744u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5349747u);r4=p;}
{u32 x=7133392u,p=r4-4;ST(u32,4,p,x,5349749u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5349754u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349760u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5349764u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5349765u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5349766u);r4=p;}
r0=LD(u32,4,(7721152u),5349767u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349774u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5349778u);
ST(u32,4,(4294967280u+r5),r4,5349784u);
r3=r1;
r7=LD(u32,4,(8u+r5),5349789u);
r0=LD(u32,4,(4u+r3),5349792u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a1ad;
L51a1a9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L51a1c5;
L51a1ad:steps+=9;
r1=LD(u32,4,(8u+r3),5349805u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5349815u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5349815u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L51a1c5:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,5349831u);
ST(u32,4,(8u+r7),r1,5349834u);
ST(u32,4,(12u+r7),r1,5349837u);
if(zf)goto L51a247;
L51a1d2:steps+=2;
{u32 x=r6,y=(119304647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51a1df;
L51a1da:steps+=1;
{u32 t=5344256u,p=r4-4;ST(u32,4,p,5349855u,5349850u);r4=p;pc=t;goto out;}
L51a1df:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51a1ee;
L51a1e3:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5349859u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5349865u,5349860u);r4=p;pc=t;goto out;}
L51a1e9:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L51a1f5;
L51a1ee:steps+=2;
r1=r6;
{u32 t=4223680u,p=r4-4;ST(u32,4,p,5349877u,5349872u);r4=p;pc=t;goto out;}
L51a1f5:steps+=9;
r1=(0u+r6+(r6<<3));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,5349883u);
ST(u32,4,(8u+r7),r0,5349886u);
ST(u32,4,(12u+r7),r2,5349889u);
ST(u32,4,(4294967292u+r5),0u,5349892u);
r6=LD(u32,4,(8u+r3),5349899u);
{u32 x=LD(u32,4,(4u+r3),5349902u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51a218;
L51a213:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5349912u,5349907u);r4=p;pc=t;goto out;}
L51a218:steps+=4;
r1=LD(u32,4,(4u+r3),5349912u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5349915u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r1,5349918u);
if((cf|zf))goto L51a22b;
L51a223:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5349928u,5349923u);r4=p;pc=t;goto out;}
L51a228:steps+=1;
r1=LD(u32,4,(4294967276u+r5),5349928u);
L51a22b:steps+=9;
r0=LD(u32,4,(4u+r7),5349931u);
ST(u8,1,(4294967276u+r5),0u,5349934u);
r2=LD(u32,4,(4294967276u+r5),5349938u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5349941u);r4=p;}
r2=LD(u32,4,(8u+r5),5349942u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5349945u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5349946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5349947u);r4=p;}
{u32 t=5356080u,p=r4-4;ST(u32,4,p,5349953u,5349948u);r4=p;pc=t;goto out;}
L51a241:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,5349956u);
L51a247:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),5349961u);
ST(u32,4,(0u+X->fs),r1,5349964u);
{u32 x=LD(u32,4,r4,5349971u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5349972u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5349973u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5349974u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5349977u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5349978u);r4+=8;goto out;}
L51a25d:steps+=2;
r6=LD(u32,4,(8u+r5),5349981u);
{u32 t=5337360u,p=r4-4;ST(u32,4,p,5349989u,5349984u);r4=p;pc=t;goto out;}
L51a265:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5349989u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5349991u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5349998u,5349993u);r4=p;pc=t;goto out;}
L51a26e:steps+=1;
X->fpc=5349998u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5350000u:goto L51a270;
case 5350030u:goto L51a28e;
default:goto out_flags;}
L51a270:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r4),5350003u);
ST(u8,1,(4u+r4),0u,5350007u);
r0=LD(u32,4,(4u+r4),5350012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350016u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5350017u);r4=p;}
r1=LD(u32,4,(20u+r4),5350018u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5350022u);r4=p;}
r2=r6;
{u32 t=5352832u,p=r4-4;ST(u32,4,p,5350030u,5350025u);r4=p;pc=t;goto out;}
L51a28e:steps+=4;
r2=(0u+r6+(r6<<3));
r0=(0u+r7+(r2<<2));
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5350039u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5350048u:goto L51a2a0;
case 5350060u:goto L51a2ac;
case 5350064u:goto L51a2b0;
case 5350072u:goto L51a2b8;
case 5350085u:goto L51a2c5;
case 5350093u:goto L51a2cd;
case 5350098u:goto L51a2d2;
case 5350102u:goto L51a2d6;
case 5350108u:goto L51a2dc;
case 5350113u:goto L51a2e1;
case 5350120u:goto L51a2e8;
case 5350140u:goto L51a2fc;
case 5350145u:goto L51a301;
case 5350153u:goto L51a309;
case 5350158u:goto L51a30e;
case 5350178u:goto L51a322;
case 5350187u:goto L51a32b;
case 5350190u:goto L51a32e;
case 5350193u:goto L51a331;
default:goto out_flags;}
L51a2a0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5350048u);r4=p;}
r0=LD(u32,4,(4u+r3),5350049u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5350056u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5350057u);r4=p;}
if(!zf)goto L51a2b0;
L51a2ac:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L51a2b8;
L51a2b0:steps+=3;
r6=LD(u32,4,(8u+r3),5350064u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L51a2b8:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,5350074u);
ST(u32,4,(8u+r7),r1,5350077u);
ST(u32,4,(12u+r7),r1,5350080u);
if(zf)goto L51a331;
L51a2c5:steps+=2;
{u32 x=r6,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51a2d2;
L51a2cd:steps+=1;
{pc=5345040u;goto out_flags;}
L51a2d2:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51a2e1;
L51a2d6:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5350102u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5350108u,5350103u);r4=p;pc=t;goto out;}
L51a2dc:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L51a2e8;
L51a2e1:steps+=2;
r1=r6;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,5350120u,5350115u);r4=p;pc=t;goto out;}
L51a2e8:steps+=7;
ST(u32,4,(4u+r7),r0,5350120u);
ST(u32,4,(8u+r7),r0,5350123u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,5350129u);
r6=LD(u32,4,(8u+r3),5350132u);
{u32 x=LD(u32,4,(4u+r3),5350135u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51a301;
L51a2fc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5350145u,5350140u);r4=p;pc=t;goto out;}
L51a301:steps+=3;
r5=LD(u32,4,(4u+r3),5350145u);
{u32 x=r5,y=(LD(u32,4,(8u+r3),5350148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51a30e;
L51a309:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5350158u,5350153u);r4=p;pc=t;goto out;}
L51a30e:steps+=6;
r1=LD(u32,4,(4u+r7),5350158u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=(0u+(r6<<2));
r6=(0u+r0+(r1<<0));
if(zf)goto L51a32e;
L51a322:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350178u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5350179u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350180u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5350181u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5350187u,5350182u);r4=p;pc=t;goto out;}
L51a32b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51a32e:steps+=1;
ST(u32,4,(8u+r7),r6,5350190u);
L51a331:steps+=5;
{u32 x=LD(u32,4,r4,5350193u);r4+=4;r6=x;}
r0=r7;
{u32 x=LD(u32,4,r4,5350196u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5350197u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5350198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5350208u:goto L51a340;
case 5350230u:goto L51a356;
default:goto out_flags;}
L51a340:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5350208u);r4=p;}
ST(u8,1,(0u+r4),0u,5350209u);
r0=LD(u32,4,(0u+r4),5350213u);
r1=LD(u32,4,(0u+r4),5350216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350219u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5350220u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5350221u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5350222u);r4=p;}
r1=r6;
{u32 t=5352992u,p=r4-4;ST(u32,4,p,5350230u,5350225u);r4=p;pc=t;goto out;}
L51a356:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5350240u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5350256u:goto L51a370;
case 5350278u:goto L51a386;
default:goto out_flags;}
L51a370:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5350256u);r4=p;}
ST(u8,1,(0u+r4),0u,5350257u);
r0=LD(u32,4,(0u+r4),5350261u);
r1=LD(u32,4,(0u+r4),5350264u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350267u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5350268u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5350269u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5350270u);r4=p;}
r1=r6;
{u32 t=5353152u,p=r4-4;ST(u32,4,p,5350278u,5350273u);r4=p;pc=t;goto out;}
L51a386:steps+=5;
r0=(0u+r6+(r6<<2));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5350289u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5350304u:goto L51a3a0;
case 5350314u:goto L51a3aa;
case 5350318u:goto L51a3ae;
case 5350324u:goto L51a3b4;
case 5350331u:goto L51a3bb;
case 5350337u:goto L51a3c1;
case 5350344u:goto L51a3c8;
case 5350350u:goto L51a3ce;
default:goto out_flags;}
L51a3a0:steps+=2;
r1=1u;
{u32 t=6647088u,p=r4-4;ST(u32,4,p,5350314u,5350309u);r4=p;pc=t;goto out;}
L51a3aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a3b4;
L51a3ae:steps+=1;
ST(u32,4,(0u+r0),0u,5350318u);
L51a3b4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a3c1;
L51a3bb:steps+=1;
ST(u32,4,(0u+r1),0u,5350331u);
L51a3c1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a3ce;
L51a3c8:steps+=1;
ST(u32,4,(0u+r1),0u,5350344u);
L51a3ce:steps+=3;
ST(u8,1,(100u+r0),1u,5350350u);
ST(u8,1,(101u+r0),0u,5350354u);
{pc=LD(u32,4,r4,5350358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5350368u:goto L51a3e0;
case 5350373u:goto L51a3e5;
case 5350378u:goto L51a3ea;
case 5350387u:goto L51a3f3;
case 5350399u:goto L51a3ff;
case 5350404u:goto L51a404;
case 5350412u:goto L51a40c;
case 5350421u:goto L51a415;
case 5350432u:goto L51a420;
case 5350436u:goto L51a424;
case 5350445u:goto L51a42d;
case 5350448u:goto L51a430;
case 5350455u:goto L51a437;
case 5350469u:goto L51a445;
case 5350478u:goto L51a44e;
case 5350483u:goto L51a453;
case 5350486u:goto L51a456;
default:goto out_flags;}
L51a3e0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5350368u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a3ea;
L51a3e5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5350378u,5350373u);r4=p;pc=t;goto out;}
L51a3ea:steps+=3;
r0=LD(u32,4,(4u+r6),5350378u);
{u32 x=LD(u8,1,(101u+r0),5350381u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a404;
L51a3f3:steps+=4;
r0=LD(u32,4,(8u+r0),5350387u);
ST(u32,4,(4u+r6),r0,5350390u);
{u32 x=LD(u8,1,(101u+r0),5350393u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a456;
L51a3ff:steps+=1;
{pc=6897735u;goto out_flags;}
L51a404:steps+=3;
r1=LD(u32,4,(0u+r0),5350404u);
{u32 x=LD(u8,1,(101u+r1),5350406u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a424;
L51a40c:steps+=3;
r0=LD(u32,4,(8u+r1),5350412u);
{u32 x=LD(u8,1,(101u+r0),5350415u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a420;
L51a415:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5350423u);
{u32 x=LD(u8,1,(101u+r0),5350426u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5350421u;goto out_flags;}goto L51a415;}
L51a420:steps+=2;
ST(u32,4,(4u+r6),r1,5350432u);
{pc=LD(u32,4,r4,5350435u);r4+=4;goto out;}
L51a424:steps+=3;
r0=LD(u32,4,(4u+r0),5350436u);
{u32 x=LD(u8,1,(101u+r0),5350439u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a445;
L51a42d:steps+=1;
r1=(0u+r1);
L51a430:steps+=3;
r1=LD(u32,4,(4u+r6),5350448u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5350451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a445;
L51a437:steps+=5;
ST(u32,4,(4u+r6),r0,5350455u);
r2=r0;
r0=LD(u32,4,(4u+r2),5350460u);
{u32 x=LD(u8,1,(101u+r0),5350463u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5350448u;goto out_flags;}goto L51a430;}
L51a445:steps+=3;
r1=LD(u32,4,(4u+r6),5350469u);
{u32 x=LD(u8,1,(101u+r1),5350472u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a453;
L51a44e:steps+=1;
{pc=6897735u;goto out_flags;}
L51a453:steps+=1;
ST(u32,4,(4u+r6),r0,5350483u);
L51a456:steps+=1;
{pc=LD(u32,4,r4,5350486u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5350496u:goto L51a460;
case 5350520u:goto L51a478;
case 5350541u:goto L51a48d;
case 5350549u:goto L51a495;
case 5350559u:goto L51a49f;
case 5350576u:goto L51a4b0;
case 5350587u:goto L51a4bb;
case 5350593u:goto L51a4c1;
default:goto out_flags;}
L51a460:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5350496u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),5350499u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5350502u);r4=p;}
r7=LD(u32,4,(4u+r6),5350503u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5350509u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5350511u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350512u);r4=p;}
r1=r6;
{u32 t=5350672u,p=r4-4;ST(u32,4,p,5350520u,5350515u);r4=p;pc=t;goto out;}
L51a478:steps+=7;
ST(u32,4,(4u+r7),r0,5350520u);
r1=LD(u32,4,(8u+r3),5350523u);
r2=LD(u32,4,(4u+r6),5350526u);
ST(u32,4,(8u+r6),r1,5350529u);
r0=LD(u32,4,(4u+r2),5350532u);
{u32 x=LD(u8,1,(45u+r0),5350535u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a4c1;
L51a48d:steps+=3;
r1=LD(u32,4,(0u+r0),5350541u);
{u32 x=LD(u8,1,(45u+r1),5350543u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a49f;
L51a495:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5350551u);
{u32 x=LD(u8,1,(45u+r1),5350553u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5350549u;goto out_flags;}goto L51a495;}
L51a49f:steps+=6;
ST(u32,4,(0u+r2),r0,5350559u);
r6=LD(u32,4,(4u+r6),5350561u);
r1=LD(u32,4,(4u+r6),5350564u);
r0=LD(u32,4,(8u+r1),5350567u);
{u32 x=LD(u8,1,(45u+r0),5350570u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51a4bb;
L51a4b0:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5350578u);
{u32 x=LD(u8,1,(45u+r0),5350581u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5350576u;goto out_flags;}goto L51a4b0;}
L51a4bb:steps+=4;
{u32 x=LD(u32,4,r4,5350587u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,5350588u);
{u32 x=LD(u32,4,r4,5350591u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5350592u);r4+=4;goto out;}
L51a4c1:steps+=6;
ST(u32,4,(0u+r2),r2,5350593u);
r6=LD(u32,4,(4u+r6),5350595u);
{u32 x=LD(u32,4,r4,5350598u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,5350599u);
{u32 x=LD(u32,4,r4,5350602u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5350603u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5350608u:goto L51a4d0;
case 5350625u:goto L51a4e1;
case 5350636u:goto L51a4ec;
case 5350644u:goto L51a4f4;
case 5350655u:goto L51a4ff;
default:goto out_flags;}
L51a4d0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5350608u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5350609u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5350610u);r4=p;}
r7=LD(u32,4,(16u+r4),5350611u);
{u32 x=LD(u8,1,(101u+r7),5350615u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L51a4ff;
L51a4e1:steps+=4;
r0=LD(u32,4,(8u+r6),5350625u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350628u);r4=p;}
r1=r3;
{u32 t=5350608u,p=r4-4;ST(u32,4,p,5350636u,5350631u);r4=p;pc=t;goto out;}
L51a4ec:steps+=3;
r6=LD(u32,4,(0u+r6),5350636u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5350638u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5350644u,5350639u);r4=p;pc=t;goto out;}
L51a4f4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(101u+r6),5350647u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5350625u;goto out_flags;}goto L51a4e1;}
L51a4ff:steps+=4;
{u32 x=LD(u32,4,r4,5350655u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5350656u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5350657u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5350658u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5350672u:goto L51a510;
case 5350735u:goto L51a54f;
case 5350755u:goto L51a563;
case 5350766u:goto L51a56e;
case 5350769u:goto L51a571;
case 5350787u:goto L51a583;
case 5350801u:goto L51a591;
case 5350804u:goto L51a594;
case 5350827u:goto L51a5ab;
case 5350839u:goto L51a5b7;
case 5350848u:goto L51a5c0;
default:goto out_flags;}
L51a510:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5350672u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5350675u);r4=p;}
{u32 x=7074288u,p=r4-4;ST(u32,4,p,x,5350677u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5350682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350688u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5350692u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5350693u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5350694u);r4=p;}
r0=LD(u32,4,(7721152u),5350695u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350702u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5350706u);
ST(u32,4,(4294967280u+r5),r4,5350712u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,5350717u);
r7=LD(u32,4,(8u+r5),5350720u);
{u32 x=LD(u8,1,(45u+r7),5350723u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5350727u);
ST(u32,4,(4294967276u+r5),r0,5350730u);
if(!zf)goto L51a594;
L51a54f:steps+=9;
r1=LD(u8,1,(44u+r7),5350735u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5350739u);r4=p;}
r1=LD(u32,4,(12u+r5),5350740u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5350746u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350747u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5350748u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350749u);r4=p;}
{u32 t=4218080u,p=r4-4;ST(u32,4,p,5350755u,5350750u);r4=p;pc=t;goto out;}
L51a563:steps+=4;
r2=LD(u32,4,(4294967276u+r5),5350755u);
{u32 x=LD(u8,1,(45u+r2),5350758u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L51a571;
L51a56e:steps+=1;
ST(u32,4,(4294967276u+r5),r6,5350766u);
L51a571:steps+=6;
ST(u32,4,(4294967292u+r5),0u,5350769u);
r0=LD(u32,4,(0u+r7),5350776u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5350778u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350779u);r4=p;}
r1=r3;
{u32 t=5350672u,p=r4-4;ST(u32,4,p,5350787u,5350782u);r4=p;pc=t;goto out;}
L51a583:steps+=6;
ST(u32,4,(0u+r6),r0,5350787u);
r1=LD(u32,4,(8u+r7),5350789u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5350792u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5350793u);r4=p;}
r1=r3;
{u32 t=5350672u,p=r4-4;ST(u32,4,p,5350801u,5350796u);r4=p;pc=t;goto out;}
L51a591:steps+=1;
ST(u32,4,(8u+r6),r0,5350801u);
L51a594:steps+=10;
r0=LD(u32,4,(4294967276u+r5),5350804u);
r1=LD(u32,4,(4294967284u+r5),5350807u);
ST(u32,4,(0u+X->fs),r1,5350810u);
{u32 x=LD(u32,4,r4,5350817u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5350818u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5350819u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5350820u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5350823u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5350824u);r4+=12;goto out;}
L51a5ab:steps+=4;
r2=LD(u32,4,(4294967276u+r5),5350827u);
r1=LD(u32,4,(4294967272u+r5),5350830u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5350833u);r4=p;}
{u32 t=5511136u,p=r4-4;ST(u32,4,p,5350839u,5350834u);r4=p;pc=t;goto out;}
L51a5b7:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5350839u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5350841u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5350848u,5350843u);r4=p;pc=t;goto out;}
L51a5c0:steps+=1;
X->fpc=5350848u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5350864u:goto L51a5d0;
case 5350880u:goto L51a5e0;
case 5350883u:goto L51a5e3;
case 5350916u:goto L51a604;
case 5350917u:goto L51a605;
default:goto out_flags;}
L51a5d0:steps+=7;
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51a605;
L51a5e0:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5350882u);r4=p;}
L51a5e3:steps+=11;
r7=LD(u32,4,(0u+r1),5350883u);
ST(u32,4,(0u+r2+(r1<<0)),r7,5350885u);
r7=LD(u32,4,(4u+r1),5350888u);
ST(u32,4,(4u+r2+(r1<<0)),r7,5350891u);
r7=LD(u32,4,(8u+r1),5350895u);
ST(u32,4,(8u+r2+(r1<<0)),r7,5350898u);
r7=LD(u32,4,(12u+r1),5350902u);
ST(u32,4,(12u+r2+(r1<<0)),r7,5350905u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5350883u;goto out_flags;}goto L51a5e3;}
L51a604:steps+=1;
{u32 x=LD(u32,4,r4,5350916u);r4+=4;r7=x;}
L51a605:steps+=1;
{pc=LD(u32,4,r4,5350917u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5350928u:goto L51a610;
case 5350968u:goto L51a638;
default:goto out_flags;}
L51a610:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5350931u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),5350936u);
r1=LD(u32,4,(8u+r4),5350940u);
r2=LD(u32,4,(8u+r4),5350944u);
ST(u8,1,(4u+r4),((r0>>0)&255u),5350948u);
r0=LD(u32,4,(4u+r4),5350952u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5350956u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5350957u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5350958u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5350959u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5350960u);r4=p;}
r0=r3;
{u32 t=5355104u,p=r4-4;ST(u32,4,p,5350968u,5350963u);r4=p;pc=t;goto out;}
L51a638:steps+=14;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5350975u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5350975u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5350998u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5351002u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351008u:goto L51a660;
case 5351047u:goto L51a687;
default:goto out_flags;}
L51a660:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5351011u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),5351016u);
r1=LD(u32,4,(8u+r4),5351020u);
r2=LD(u32,4,(8u+r4),5351024u);
ST(u8,1,(4u+r4),((r0>>0)&255u),5351028u);
r0=LD(u32,4,(4u+r4),5351032u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351036u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351037u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5351038u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5351039u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5351040u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5351041u);r4=p;}
{u32 t=5355344u,p=r4-4;ST(u32,4,p,5351047u,5351042u);r4=p;pc=t;goto out;}
L51a687:steps+=13;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5351054u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5351054u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5351074u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5351078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351088u:goto L51a6b0;
case 5351115u:goto L51a6cb;
default:goto out_flags;}
L51a6b0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351088u);r4=p;}
r1=LD(u32,4,(12u+r4),5351089u);
ST(u8,1,(0u+r4),0u,5351093u);
r0=LD(u32,4,(0u+r4),5351097u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351100u);r4=p;}
r0=LD(u32,4,(16u+r4),5351101u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351105u);r4=p;}
r1=LD(u32,4,(16u+r4),5351106u);
{u32 t=4846544u,p=r4-4;ST(u32,4,p,5351115u,5351110u);r4=p;pc=t;goto out;}
L51a6cb:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5351118u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351136u:goto L51a6e0;
case 5351169u:goto L51a701;
default:goto out_flags;}
L51a6e0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351136u);r4=p;}
r1=LD(u32,4,(8u+r4),5351137u);
r2=LD(u32,4,(8u+r4),5351141u);
ST(u8,1,(0u+r4),0u,5351145u);
r0=LD(u32,4,(0u+r4),5351149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351152u);r4=p;}
r0=LD(u32,4,(16u+r4),5351153u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351157u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5351158u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351159u);r4=p;}
r0=LD(u32,4,(24u+r4),5351160u);
{u32 t=5352032u,p=r4-4;ST(u32,4,p,5351169u,5351164u);r4=p;pc=t;goto out;}
L51a701:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5351172u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351184u:goto L51a710;
case 5351213u:goto L51a72d;
default:goto out_flags;}
L51a710:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351184u);r4=p;}
r1=LD(u32,4,(8u+r4),5351185u);
ST(u8,1,(0u+r4),0u,5351189u);
r0=LD(u32,4,(0u+r4),5351193u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351196u);r4=p;}
r0=LD(u32,4,(12u+r4),5351197u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351201u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5351202u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351203u);r4=p;}
r0=LD(u32,4,(28u+r4),5351204u);
{u32 t=5355776u,p=r4-4;ST(u32,4,p,5351213u,5351208u);r4=p;pc=t;goto out;}
L51a72d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5351216u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351232u:goto L51a740;
case 5351272u:goto L51a768;
default:goto out_flags;}
L51a740:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5351235u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),5351240u);
r1=LD(u32,4,(8u+r4),5351244u);
r2=LD(u32,4,(8u+r4),5351248u);
ST(u8,1,(4u+r4),((r0>>0)&255u),5351252u);
r0=LD(u32,4,(4u+r4),5351256u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351260u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351261u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5351262u);r4=p;}
r0=r6;
r1=r7;
{u32 t=5355552u,p=r4-4;ST(u32,4,p,5351272u,5351267u);r4=p;pc=t;goto out;}
L51a768:steps+=15;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5351279u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5351279u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+(r0<<3));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r6+(r1<<3));
{u32 x=LD(u32,4,r4,5351308u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5351312u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351328u:goto L51a7a0;
case 5351357u:goto L51a7bd;
default:goto out_flags;}
L51a7a0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351328u);r4=p;}
r1=LD(u32,4,(12u+r4),5351329u);
ST(u8,1,(0u+r4),0u,5351333u);
r0=LD(u32,4,(0u+r4),5351337u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351340u);r4=p;}
r0=LD(u32,4,(16u+r4),5351341u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351345u);r4=p;}
r1=LD(u32,4,(16u+r4),5351346u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5351350u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351351u);r4=p;}
{u32 t=5357232u,p=r4-4;ST(u32,4,p,5351357u,5351352u);r4=p;pc=t;goto out;}
L51a7bd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5351360u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351376u:goto L51a7d0;
case 5351391u:goto L51a7df;
case 5351412u:goto L51a7f4;
case 5351435u:goto L51a80b;
case 5351456u:goto L51a820;
default:goto out_flags;}
L51a7d0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5351381u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5351381u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L51a80b;
L51a7df:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351394u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5351399u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,5351412u,5351407u);r4=p;pc=t;goto out;}
L51a7f4:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,5351412u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351421u);r4=p;}
ST(u32,4,(12u+r4),7231108u,5351422u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5351435u,5351430u);r4=p;pc=t;goto out;}
L51a80b:steps+=7;
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5351450u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5351456u,5351451u);r4=p;pc=t;goto out;}
L51a820:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5351462u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351472u:goto L51a830;
case 5351513u:goto L51a859;
default:goto out_flags;}
L51a830:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5351475u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),5351480u);
r1=LD(u32,4,(8u+r4),5351484u);
r2=LD(u32,4,(8u+r4),5351488u);
ST(u8,1,(4u+r4),((r0>>0)&255u),5351492u);
r0=LD(u32,4,(4u+r4),5351496u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351500u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351501u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5351502u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5351503u);r4=p;}
r0=r7;
r1=r3;
{u32 t=5355712u,p=r4-4;ST(u32,4,p,5351513u,5351508u);r4=p;pc=t;goto out;}
L51a859:steps+=13;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5351520u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5351520u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<3));
r0=(0u+r7+(r0<<2));
{u32 x=LD(u32,4,r4,5351541u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5351545u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351552u:goto L51a880;
case 5351581u:goto L51a89d;
default:goto out_flags;}
L51a880:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351552u);r4=p;}
r1=LD(u32,4,(12u+r4),5351553u);
ST(u8,1,(0u+r4),0u,5351557u);
r0=LD(u32,4,(0u+r4),5351561u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351564u);r4=p;}
r0=LD(u32,4,(16u+r4),5351565u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351569u);r4=p;}
r1=LD(u32,4,(16u+r4),5351570u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5351574u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351575u);r4=p;}
{u32 t=5357392u,p=r4-4;ST(u32,4,p,5351581u,5351576u);r4=p;pc=t;goto out;}
L51a89d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5351584u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351600u:goto L51a8b0;
case 5351641u:goto L51a8d9;
default:goto out_flags;}
L51a8b0:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5351603u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),5351608u);
r1=LD(u32,4,(8u+r4),5351612u);
r2=LD(u32,4,(8u+r4),5351616u);
ST(u8,1,(4u+r4),((r0>>0)&255u),5351620u);
r0=LD(u32,4,(4u+r4),5351624u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351628u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351629u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5351630u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5351631u);r4=p;}
r0=r7;
r1=r6;
{u32 t=5356864u,p=r4-4;ST(u32,4,p,5351641u,5351636u);r4=p;pc=t;goto out;}
L51a8d9:steps+=17;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5351648u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5351648u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<3));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5351676u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5351680u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351696u:goto L51a910;
case 5351725u:goto L51a92d;
default:goto out_flags;}
L51a910:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351696u);r4=p;}
r1=LD(u32,4,(12u+r4),5351697u);
ST(u8,1,(0u+r4),0u,5351701u);
r0=LD(u32,4,(0u+r4),5351705u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351708u);r4=p;}
r0=LD(u32,4,(16u+r4),5351709u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351713u);r4=p;}
r1=LD(u32,4,(16u+r4),5351714u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5351718u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351719u);r4=p;}
{u32 t=5357552u,p=r4-4;ST(u32,4,p,5351725u,5351720u);r4=p;pc=t;goto out;}
L51a92d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5351728u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351744u:goto L51a940;
case 5351783u:goto L51a967;
default:goto out_flags;}
L51a940:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5351747u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),5351752u);
r1=LD(u32,4,(8u+r4),5351756u);
r2=LD(u32,4,(8u+r4),5351760u);
ST(u8,1,(4u+r4),((r0>>0)&255u),5351764u);
r0=LD(u32,4,(4u+r4),5351768u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351772u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351773u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5351774u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5351775u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5351776u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5351777u);r4=p;}
{u32 t=5356928u,p=r4-4;ST(u32,4,p,5351783u,5351778u);r4=p;pc=t;goto out;}
L51a967:steps+=15;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5351790u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5351790u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5351814u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5351818u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351824u:goto L51a990;
case 5351853u:goto L51a9ad;
default:goto out_flags;}
L51a990:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351824u);r4=p;}
r1=LD(u32,4,(12u+r4),5351825u);
ST(u8,1,(0u+r4),0u,5351829u);
r0=LD(u32,4,(0u+r4),5351833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351836u);r4=p;}
r0=LD(u32,4,(16u+r4),5351837u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351841u);r4=p;}
r1=LD(u32,4,(16u+r4),5351842u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5351846u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351847u);r4=p;}
{u32 t=5355184u,p=r4-4;ST(u32,4,p,5351853u,5351848u);r4=p;pc=t;goto out;}
L51a9ad:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5351856u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51a9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351872u:goto L51a9c0;
case 5351912u:goto L51a9e8;
default:goto out_flags;}
L51a9c0:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5351875u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),5351880u);
r1=LD(u32,4,(8u+r4),5351884u);
r2=LD(u32,4,(8u+r4),5351888u);
ST(u8,1,(4u+r4),((r0>>0)&255u),5351892u);
r0=LD(u32,4,(4u+r4),5351896u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351900u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5351901u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5351902u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5351903u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5351904u);r4=p;}
r0=r6;
{u32 t=5357056u,p=r4-4;ST(u32,4,p,5351912u,5351907u);r4=p;pc=t;goto out;}
L51a9e8:steps+=16;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5351919u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5351919u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5351946u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5351950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51aa10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5351952u:goto L51aa10;
case 5351964u:goto L51aa1c;
case 5351971u:goto L51aa23;
case 5351976u:goto L51aa28;
case 5351985u:goto L51aa31;
case 5351988u:goto L51aa34;
case 5352005u:goto L51aa45;
case 5352015u:goto L51aa4f;
case 5352017u:goto L51aa51;
default:goto out_flags;}
L51aa10:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5351952u);r4=p;}
r5=LD(u32,4,(8u+r4),5351953u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5351957u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51aa51;
L51aa1c:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5351964u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5351965u);r4=p;}
r7=(36u+r6);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L51aa23:steps+=2;
{u32 x=LD(u32,4,(0u+r7),5351971u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51aa34;
L51aa28:steps+=3;
r0=LD(u32,4,(4294967276u+r7),5351976u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5351979u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5351985u,5351980u);r4=p;pc=t;goto out;}
L51aa31:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51aa34:steps+=4;
ST(u32,4,(0u+r7),15u,5351988u);
ST(u32,4,(4294967292u+r7),r3,5351994u);
ST(u8,1,(4294967276u+r7),((r3>>0)&255u),5351997u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,5352005u,5352000u);r4=p;pc=t;goto out;}
L51aa45:steps+=4;
{u32 x=r6,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5351971u;goto out_flags;}goto L51aa23;}
L51aa4f:steps+=2;
{u32 x=LD(u32,4,r4,5352015u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5352016u);r4+=4;r3=x;}
L51aa51:steps+=3;
{u32 x=LD(u32,4,r4,5352017u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5352018u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5352019u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51aa60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352032u:goto L51aa60;
case 5352072u:goto L51aa88;
case 5352080u:goto L51aa90;
case 5352099u:goto L51aaa3;
case 5352100u:goto L51aaa4;
default:goto out_flags;}
L51aa60:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5352032u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5352033u);r4=p;}
r6=r0;
r5=LD(u32,4,(12u+r4),5352036u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5352049u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5352049u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(zf)goto L51aaa4;
L51aa88:steps+=3;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5352074u);r4=p;}
goto L51aa90;
L51aa90:steps+=7;
r7=(0u+r2+(r5<<0));
r6=r2;
{u32 x=r2,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=21u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5352095u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5352095u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5352080u;goto out_flags;}goto L51aa90;}
L51aaa3:steps+=1;
{u32 x=LD(u32,4,r4,5352099u);r4+=4;r7=x;}
L51aaa4:steps+=3;
{u32 x=LD(u32,4,r4,5352100u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5352101u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5352102u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51aab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352112u:goto L51aab0;
case 5352124u:goto L51aabc;
case 5352128u:goto L51aac0;
case 5352140u:goto L51aacc;
case 5352153u:goto L51aad9;
case 5352160u:goto L51aae0;
case 5352161u:goto L51aae1;
default:goto out_flags;}
L51aab0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5352112u);r4=p;}
r5=LD(u32,4,(8u+r4),5352113u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5352117u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51aae1;
L51aabc:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5352124u);r4=p;}
r7=(28u+r3);
L51aac0:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5352128u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5352130u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5352132u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5352140u,5352135u);r4=p;pc=t;goto out;}
L51aacc:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5352140u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5352142u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5352144u);r4=p;}
r1=(28u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5352153u,5352148u);r4=p;pc=t;goto out;}
L51aad9:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5352128u;goto out_flags;}goto L51aac0;}
L51aae0:steps+=1;
{u32 x=LD(u32,4,r4,5352160u);r4+=4;r7=x;}
L51aae1:steps+=3;
{u32 x=LD(u32,4,r4,5352161u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5352162u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5352163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51aaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352176u:goto L51aaf0;
case 5352188u:goto L51aafc;
case 5352195u:goto L51ab03;
case 5352201u:goto L51ab09;
case 5352215u:goto L51ab17;
case 5352223u:goto L51ab1f;
case 5352226u:goto L51ab22;
case 5352241u:goto L51ab31;
case 5352247u:goto L51ab37;
case 5352250u:goto L51ab3a;
case 5352269u:goto L51ab4d;
case 5352271u:goto L51ab4f;
default:goto out_flags;}
L51aaf0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5352176u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5352177u);r4=p;}
r5=LD(u32,4,(12u+r4),5352178u);
r3=r0;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ab4f;
L51aafc:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5352188u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5352189u);r4=p;}
r6=(24u+r3);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L51ab03:steps+=3;
r0=LD(u32,4,(0u+r6),5352195u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ab22;
L51ab09:steps+=5;
r1=LD(u32,4,(20u+r4),5352201u);
r2=LD(u32,4,(4u+r6),5352205u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5352208u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5352209u);r4=p;}
{u32 t=4512848u,p=r4-4;ST(u32,4,p,5352215u,5352210u);r4=p;pc=t;goto out;}
L51ab17:steps+=3;
r0=LD(u32,4,(0u+r6),5352215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5352217u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5352223u,5352218u);r4=p;pc=t;goto out;}
L51ab1f:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ab22:steps+=6;
ST(u32,4,(0u+r6),r7,5352226u);
ST(u32,4,(4u+r6),r7,5352228u);
ST(u32,4,(8u+r6),r7,5352231u);
r0=LD(u32,4,(4294967276u+r6),5352234u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ab3a;
L51ab31:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5352241u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5352247u,5352242u);r4=p;pc=t;goto out;}
L51ab37:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51ab3a:steps+=7;
ST(u32,4,(4294967276u+r6),r7,5352250u);
ST(u32,4,(4294967280u+r6),r7,5352253u);
ST(u32,4,(4294967284u+r6),r7,5352256u);
{u32 x=r3,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5352195u;goto out_flags;}goto L51ab03;}
L51ab4d:steps+=2;
{u32 x=LD(u32,4,r4,5352269u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5352270u);r4+=4;r6=x;}
L51ab4f:steps+=3;
{u32 x=LD(u32,4,r4,5352271u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5352272u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5352273u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51ab60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352288u:goto L51ab60;
case 5352302u:goto L51ab6e;
case 5352305u:goto L51ab71;
case 5352313u:goto L51ab79;
case 5352328u:goto L51ab88;
case 5352335u:goto L51ab8f;
default:goto out_flags;}
L51ab60:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5352288u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5352289u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5352290u);r4=p;}
r5=LD(u32,4,(16u+r4),5352291u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5352295u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ab8f;
L51ab6e:steps+=1;
r3=(20u+r7);
L51ab71:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5352305u);r4=p;}
r0=r6;
{u32 t=5353312u,p=r4-4;ST(u32,4,p,5352313u,5352308u);r4=p;pc=t;goto out;}
L51ab79:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r7),5352313u)))<<0)&255u);
r1=(20u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5352319u);r4=p;}
ST(u8,1,(16u+r6),((r0>>0)&255u),5352320u);
{u32 t=5353680u,p=r4-4;ST(u32,4,p,5352328u,5352323u);r4=p;pc=t;goto out;}
L51ab88:steps+=3;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5352305u;goto out_flags;}goto L51ab71;}
L51ab8f:steps+=5;
{u32 x=LD(u32,4,r4,5352335u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5352336u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5352337u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5352338u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5352339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51aba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352352u:goto L51aba0;
case 5352367u:goto L51abaf;
case 5352377u:goto L51abb9;
case 5352388u:goto L51abc4;
case 5352392u:goto L51abc8;
case 5352411u:goto L51abdb;
case 5352420u:goto L51abe4;
case 5352436u:goto L51abf4;
case 5352448u:goto L51ac00;
default:goto out_flags;}
L51aba0:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5352355u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5352356u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5352357u);r4=p;}
r6=r0;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5352360u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5352364u);r4=p;}
if(zf)goto L51ac00;
L51abaf:steps+=3;
r5=LD(u32,4,(36u+r4),5352367u);
{u32 x=r5,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(16u+r6);
L51abb9:steps+=4;
r0=LD(u32,4,(36u+r4),5352377u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5352381u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5352382u);r4=p;}
{u32 t=5354096u,p=r4-4;ST(u32,4,p,5352388u,5352383u);r4=p;pc=t;goto out;}
L51abc4:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51abe4;
L51abc8:steps+=9;
r0=LD(u32,4,(4u+r7),5352392u);
r1=LD(u32,4,(0u+r0),5352395u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5352397u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5352398u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5352399u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5352400u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5352405u);r4=p;}
{u32 t=4835072u,p=r4-4;ST(u32,4,p,5352411u,5352406u);r4=p;pc=t;goto out;}
L51abdb:steps+=3;
r3=r5;
r0=r7;
{u32 t=5350496u,p=r4-4;ST(u32,4,p,5352420u,5352415u);r4=p;pc=t;goto out;}
L51abe4:steps+=5;
r3=LD(u32,4,(36u+r4),5352420u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5352427u);r4=p;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5354480u,p=r4-4;ST(u32,4,p,5352436u,5352431u);r4=p;pc=t;goto out;}
L51abf4:steps+=4;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(32u+r4),5352442u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5352377u;goto out_flags;}goto L51abb9;}
L51ac00:steps+=6;
{u32 x=LD(u32,4,r4,5352448u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5352449u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5352450u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5352451u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5352455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51ac10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352464u:goto L51ac10;
case 5352478u:goto L51ac1e;
case 5352480u:goto L51ac20;
case 5352488u:goto L51ac28;
case 5352504u:goto L51ac38;
case 5352532u:goto L51ac54;
case 5352534u:goto L51ac56;
default:goto out_flags;}
L51ac10:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5352464u);r4=p;}
r3=r0;
{u32 x=r3,y=(LD(u32,4,(8u+r4),5352467u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5352471u);r4=p;}
r5=LD(u32,4,(16u+r4),5352472u);
if(zf)goto L51ac56;
L51ac1e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5352478u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5352479u);r4=p;}
L51ac20:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5352480u);r4=p;}
r0=r3;
{u32 t=5223264u,p=r4-4;ST(u32,4,p,5352488u,5352483u);r4=p;pc=t;goto out;}
L51ac28:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5352488u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5352490u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5352495u);r4=p;}
r1=(12u+r3);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5352504u,5352499u);r4=p;pc=t;goto out;}
L51ac38:steps+=9;
r0=LD(u32,4,(40u+r5),5352504u);
ST(u32,4,(40u+r3),r0,5352507u);
r7=(44u+r3);
{u32 x=r3,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),5352516u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=9u;
r6=(44u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=5352528u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5352528u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5352480u;goto out_flags;}goto L51ac20;}
L51ac54:steps+=2;
{u32 x=LD(u32,4,r4,5352532u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5352533u);r4+=4;r6=x;}
L51ac56:steps+=3;
{u32 x=LD(u32,4,r4,5352534u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5352535u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5352536u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51ac60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352544u:goto L51ac60;
case 5352556u:goto L51ac6c;
case 5352561u:goto L51ac71;
case 5352565u:goto L51ac75;
case 5352650u:goto L51acca;
case 5352663u:goto L51acd7;
case 5352665u:goto L51acd9;
default:goto out_flags;}
L51ac60:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5352544u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5352549u);r4=p;}
r5=LD(u32,4,(12u+r4),5352550u);
if((cf|zf))goto L51acd9;
L51ac6c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5352556u);r4=p;}
r0=(60u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5352560u);r4=p;}
L51ac71:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51acca;
L51ac75:steps+=28;
r1=LD(u32,4,(0u+r2),5352565u);
ST(u32,4,(0u+r5),r1,5352567u);
r1=LD(u8,1,(4u+r2),5352570u);
ST(u8,1,(4294967240u+r0),((r1>>0)&255u),5352574u);
r1=LD(u32,4,(8u+r2),5352577u);
ST(u32,4,(4294967244u+r0),r1,5352580u);
r6=(12u+r2);
r7=(4294967248u+r0);
r1=9u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5352594u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5352594u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(48u+r2),5352596u);
ST(u8,1,(4294967284u+r0),((r1>>0)&255u),5352600u);
r1=LD(u32,4,(52u+r2),5352603u);
ST(u32,4,(4294967288u+r0),r1,5352606u);
r1=LD(u32,4,(56u+r2),5352609u);
ST(u32,4,(4294967292u+r0),r1,5352612u);
r1=LD(u32,4,(60u+r2),5352615u);
ST(u32,4,(0u+r0),r1,5352618u);
r1=LD(u32,4,(64u+r2),5352620u);
ST(u32,4,(4u+r0),r1,5352623u);
r1=LD(u32,4,(68u+r2),5352626u);
ST(u32,4,(8u+r0),r1,5352629u);
r1=LD(u32,4,(72u+r2),5352632u);
ST(u32,4,(12u+r0),r1,5352635u);
r1=LD(u32,4,(76u+r2),5352638u);
ST(u32,4,(16u+r0),r1,5352641u);
r1=LD(u32,4,(80u+r2),5352644u);
ST(u32,4,(20u+r0),r1,5352647u);
L51acca:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5352561u;goto out_flags;}goto L51ac71;}
L51acd7:steps+=2;
{u32 x=LD(u32,4,r4,5352663u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5352664u);r4+=4;r6=x;}
L51acd9:steps+=3;
{u32 x=LD(u32,4,r4,5352665u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5352666u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5352667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51ace0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352672u:goto L51ace0;
case 5352736u:goto L51ad20;
case 5352740u:goto L51ad24;
case 5352754u:goto L51ad32;
case 5352760u:goto L51ad38;
case 5352775u:goto L51ad47;
case 5352785u:goto L51ad51;
case 5352790u:goto L51ad56;
case 5352797u:goto L51ad5d;
case 5352806u:goto L51ad66;
default:goto out_flags;}
L51ace0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5352672u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5352675u);r4=p;}
{u32 x=7074257u,p=r4-4;ST(u32,4,p,x,5352677u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5352682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5352688u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5352692u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5352693u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5352694u);r4=p;}
r0=LD(u32,4,(7721152u),5352695u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5352702u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5352706u);
ST(u32,4,(4294967280u+r5),r4,5352712u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),5352719u);
ST(u32,4,(4294967276u+r5),r6,5352722u);
ST(u32,4,(4294967292u+r5),0u,5352725u);
r4=(0u+r4);
L51ad20:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51ad66;
L51ad24:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5352740u);
ST(u32,4,(4294967268u+r5),r6,5352743u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5352748u);
if(zf)goto L51ad38;
L51ad32:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5352754u);r4=p;}
{u32 t=5348528u,p=r4-4;ST(u32,4,p,5352760u,5352755u);r4=p;pc=t;goto out;}
L51ad38:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,5352766u);
ST(u32,4,(8u+r5),r6,5352770u);
{if(steps>=X->end){pc=5352736u;goto out_flags;}goto L51ad20;}
L51ad47:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5352775u);
r7=LD(u32,4,(8u+r5),5352778u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ad5d;
L51ad51:steps+=1;
{u32 t=4512944u,p=r4-4;ST(u32,4,p,5352790u,5352785u);r4=p;pc=t;goto out;}
L51ad56:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5352785u;goto out_flags;}goto L51ad51;}
L51ad5d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5352797u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5352799u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5352806u,5352801u);r4=p;pc=t;goto out;}
L51ad66:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5352806u);
ST(u32,4,(0u+X->fs),r1,5352809u);
{u32 x=LD(u32,4,r4,5352816u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5352817u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5352818u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5352819u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5352822u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5352823u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51ad80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352832u:goto L51ad80;
case 5352896u:goto L51adc0;
case 5352900u:goto L51adc4;
case 5352914u:goto L51add2;
case 5352920u:goto L51add8;
case 5352935u:goto L51ade7;
case 5352945u:goto L51adf1;
case 5352950u:goto L51adf6;
case 5352957u:goto L51adfd;
case 5352966u:goto L51ae06;
default:goto out_flags;}
L51ad80:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5352832u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5352835u);r4=p;}
{u32 x=7126881u,p=r4-4;ST(u32,4,p,x,5352837u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5352842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5352848u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5352852u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5352853u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5352854u);r4=p;}
r0=LD(u32,4,(7721152u),5352855u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5352862u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5352866u);
ST(u32,4,(4294967280u+r5),r4,5352872u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),5352879u);
ST(u32,4,(4294967276u+r5),r6,5352882u);
ST(u32,4,(4294967292u+r5),0u,5352885u);
r4=(0u+r4);
L51adc0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51ae06;
L51adc4:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5352900u);
ST(u32,4,(4294967268u+r5),r6,5352903u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5352908u);
if(zf)goto L51add8;
L51add2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5352914u);r4=p;}
{u32 t=5348656u,p=r4-4;ST(u32,4,p,5352920u,5352915u);r4=p;pc=t;goto out;}
L51add8:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,5352926u);
ST(u32,4,(8u+r5),r6,5352930u);
{if(steps>=X->end){pc=5352896u;goto out_flags;}goto L51adc0;}
L51ade7:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5352935u);
r7=LD(u32,4,(8u+r5),5352938u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51adfd;
L51adf1:steps+=1;
{u32 t=5335360u,p=r4-4;ST(u32,4,p,5352950u,5352945u);r4=p;pc=t;goto out;}
L51adf6:steps+=3;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5352945u;goto out_flags;}goto L51adf1;}
L51adfd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5352957u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5352959u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5352966u,5352961u);r4=p;pc=t;goto out;}
L51ae06:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5352966u);
ST(u32,4,(0u+X->fs),r1,5352969u);
{u32 x=LD(u32,4,r4,5352976u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5352977u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5352978u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5352979u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5352982u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5352983u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51ae20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5352992u:goto L51ae20;
case 5353048u:goto L51ae58;
case 5353052u:goto L51ae5c;
case 5353066u:goto L51ae6a;
case 5353075u:goto L51ae73;
case 5353089u:goto L51ae81;
case 5353099u:goto L51ae8b;
case 5353104u:goto L51ae90;
case 5353110u:goto L51ae96;
case 5353117u:goto L51ae9d;
case 5353126u:goto L51aea6;
default:goto out_flags;}
L51ae20:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5352992u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5352995u);r4=p;}
{u32 x=7141025u,p=r4-4;ST(u32,4,p,x,5352997u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5353002u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353008u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5353012u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5353013u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5353014u);r4=p;}
r0=LD(u32,4,(7721152u),5353015u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353022u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5353026u);
ST(u32,4,(4294967280u+r5),r4,5353032u);
r7=r1;
r6=LD(u32,4,(8u+r5),5353037u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,5353042u);
ST(u32,4,(4294967292u+r5),r3,5353045u);
L51ae58:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51aea6;
L51ae5c:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5353052u);
ST(u32,4,(4294967268u+r5),r6,5353055u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5353060u);
if(zf)goto L51ae73;
L51ae6a:steps+=3;
r1=LD(u32,4,(12u+r5),5353066u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5353069u);r4=p;}
{u32 t=5348752u,p=r4-4;ST(u32,4,p,5353075u,5353070u);r4=p;pc=t;goto out;}
L51ae73:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5353081u);
ST(u32,4,(8u+r5),r6,5353084u);
{if(steps>=X->end){pc=5353048u;goto out_flags;}goto L51ae58;}
L51ae81:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5353089u);
r7=LD(u32,4,(8u+r5),5353092u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ae9d;
L51ae8b:steps+=1;
goto L51ae90;
L51ae90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5353104u);r4=p;}
{u32 t=5308656u,p=r4-4;ST(u32,4,p,5353110u,5353105u);r4=p;pc=t;goto out;}
L51ae96:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5353104u;goto out_flags;}goto L51ae90;}
L51ae9d:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5353119u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5353120u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5353126u,5353121u);r4=p;pc=t;goto out;}
L51aea6:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5353126u);
ST(u32,4,(0u+X->fs),r1,5353129u);
{u32 x=LD(u32,4,r4,5353136u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5353137u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5353138u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5353139u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5353142u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5353143u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51aec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5353152u:goto L51aec0;
case 5353208u:goto L51aef8;
case 5353212u:goto L51aefc;
case 5353226u:goto L51af0a;
case 5353235u:goto L51af13;
case 5353249u:goto L51af21;
case 5353259u:goto L51af2b;
case 5353264u:goto L51af30;
case 5353271u:goto L51af37;
case 5353278u:goto L51af3e;
case 5353287u:goto L51af47;
default:goto out_flags;}
L51aec0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5353152u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5353155u);r4=p;}
{u32 x=7074209u,p=r4-4;ST(u32,4,p,x,5353157u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5353162u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353168u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5353172u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5353173u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5353174u);r4=p;}
r0=LD(u32,4,(7721152u),5353175u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353182u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5353186u);
ST(u32,4,(4294967280u+r5),r4,5353192u);
r7=r1;
r6=LD(u32,4,(8u+r5),5353197u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,5353202u);
ST(u32,4,(4294967292u+r5),r3,5353205u);
L51aef8:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51af47;
L51aefc:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5353212u);
ST(u32,4,(4294967268u+r5),r6,5353215u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5353220u);
if(zf)goto L51af13;
L51af0a:steps+=3;
r1=LD(u32,4,(12u+r5),5353226u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5353229u);r4=p;}
{u32 t=5348864u,p=r4-4;ST(u32,4,p,5353235u,5353230u);r4=p;pc=t;goto out;}
L51af13:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5353241u);
ST(u32,4,(8u+r5),r6,5353244u);
{if(steps>=X->end){pc=5353208u;goto out_flags;}goto L51aef8;}
L51af21:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5353249u);
r7=LD(u32,4,(8u+r5),5353252u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51af3e;
L51af2b:steps+=1;
goto L51af30;
L51af30:steps+=2;
r0=r6;
{u32 t=5354800u,p=r4-4;ST(u32,4,p,5353271u,5353266u);r4=p;pc=t;goto out;}
L51af37:steps+=3;
{u32 x=r6,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5353264u;goto out_flags;}goto L51af30;}
L51af3e:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5353280u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5353281u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5353287u,5353282u);r4=p;pc=t;goto out;}
L51af47:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5353287u);
ST(u32,4,(0u+X->fs),r1,5353290u);
{u32 x=LD(u32,4,r4,5353297u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5353298u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5353299u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5353300u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5353303u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5353304u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51af60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5353312u:goto L51af60;
case 5353330u:goto L51af72;
case 5353337u:goto L51af79;
case 5353363u:goto L51af93;
case 5353370u:goto L51af9a;
case 5353379u:goto L51afa3;
case 5353386u:goto L51afaa;
case 5353390u:goto L51afae;
case 5353412u:goto L51afc4;
case 5353416u:goto L51afc8;
case 5353445u:goto L51afe5;
case 5353455u:goto L51afef;
case 5353473u:goto L51b001;
case 5353513u:goto L51b029;
case 5353517u:goto L51b02d;
case 5353521u:goto L51b031;
case 5353543u:goto L51b047;
case 5353547u:goto L51b04b;
case 5353554u:goto L51b052;
case 5353571u:goto L51b063;
case 5353587u:goto L51b073;
case 5353599u:goto L51b07f;
case 5353603u:goto L51b083;
case 5353609u:goto L51b089;
case 5353612u:goto L51b08c;
case 5353619u:goto L51b093;
case 5353634u:goto L51b0a2;
case 5353639u:goto L51b0a7;
case 5353643u:goto L51b0ab;
case 5353659u:goto L51b0bb;
case 5353662u:goto L51b0be;
case 5353664u:goto L51b0c0;
default:goto out_flags;}
L51af60:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5353312u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5353313u);r4=p;}
r5=LD(u32,4,(12u+r4),5353314u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5353318u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5353319u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b0c0;
L51af72:steps+=3;
r0=LD(u32,4,(4u+r5),5353330u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51af93;
L51af79:steps+=10;
r3=LD(u32,4,(8u+r5),5353337u);
r1=r3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5353349u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5353349u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L51afa3;
L51af93:steps+=2;
r0=r7;
{u32 t=5354848u,p=r4-4;ST(u32,4,p,5353370u,5353365u);r4=p;pc=t;goto out;}
L51af9a:steps+=6;
r0=r7;
{u32 x=LD(u32,4,r4,5353372u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5353373u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5353374u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5353375u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5353376u);r4+=8;goto out;}
L51afa3:steps+=3;
r6=LD(u32,4,(4u+r7),5353379u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51afae;
L51afaa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51afc4;
L51afae:steps+=8;
r2=LD(u32,4,(8u+r7),5353390u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5353400u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5353400u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51afc4:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51b029;
L51afc8:steps+=10;
ST(u8,1,(20u+r4),0u,5353416u);
r0=LD(u32,4,(20u+r4),5353421u);
r1=LD(u32,4,(20u+r4),5353425u);
r2=LD(u32,4,(20u+r4),5353429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353433u);r4=p;}
r0=LD(u32,4,(4u+r5),5353434u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5353437u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5353438u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5353439u);r4=p;}
{u32 t=5352032u,p=r4-4;ST(u32,4,p,5353445u,5353440u);r4=p;pc=t;goto out;}
L51afe5:steps+=4;
r0=LD(u32,4,(4u+r5),5353445u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b001;
L51afef:steps+=9;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r7),5353458u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,5353461u);
r0=r7;
{u32 x=LD(u32,4,r4,5353466u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5353467u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5353468u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5353469u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5353470u);r4+=8;goto out;}
L51b001:steps+=17;
r1=LD(u32,4,(8u+r5),5353473u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5353483u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5353483u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r7),5353498u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,5353501u);
r0=r7;
{u32 x=LD(u32,4,r4,5353506u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5353507u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5353508u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5353509u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5353510u);r4+=8;goto out;}
L51b029:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b031;
L51b02d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51b047;
L51b031:steps+=8;
r2=LD(u32,4,(12u+r7),5353521u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5353531u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5353531u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51b047:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51b07f;
L51b04b:steps+=2;
r1=r7;
{u32 t=5333232u,p=r4-4;ST(u32,4,p,5353554u,5353549u);r4=p;pc=t;goto out;}
L51b052:steps+=7;
r3=r0;
r0=LD(u32,4,(4u+r5),5353556u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5353562u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353565u);r4=p;}
{u32 t=5351136u,p=r4-4;ST(u32,4,p,5353571u,5353566u);r4=p;pc=t;goto out;}
L51b063:steps+=6;
r0=LD(u32,4,(8u+r7),5353571u);
r2=LD(u32,4,(8u+r5),5353574u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353580u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5353581u);r4=p;}
{u32 t=5351184u,p=r4-4;ST(u32,4,p,5353587u,5353582u);r4=p;pc=t;goto out;}
L51b073:steps+=7;
ST(u32,4,(8u+r7),r0,5353587u);
r0=r7;
{u32 x=LD(u32,4,r4,5353592u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5353593u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5353594u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5353595u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5353596u);r4+=8;goto out;}
L51b07f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b08c;
L51b083:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5353603u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5353609u,5353604u);r4=p;pc=t;goto out;}
L51b089:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51b08c:steps+=2;
r1=r5;
{u32 t=5333232u,p=r4-4;ST(u32,4,p,5353619u,5353614u);r4=p;pc=t;goto out;}
L51b093:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,5353623u);
ST(u32,4,(8u+r7),r1,5353626u);
ST(u32,4,(12u+r7),r1,5353629u);
if(zf)goto L51b0be;
L51b0a2:steps+=1;
{u32 t=5336416u,p=r4-4;ST(u32,4,p,5353639u,5353634u);r4=p;pc=t;goto out;}
L51b0a7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b0be;
L51b0ab:steps+=6;
r1=LD(u32,4,(4u+r7),5353643u);
r2=LD(u32,4,(4u+r5),5353646u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5353649u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5353650u);r4=p;}
r2=LD(u32,4,(8u+r5),5353651u);
{u32 t=5351184u,p=r4-4;ST(u32,4,p,5353659u,5353654u);r4=p;pc=t;goto out;}
L51b0bb:steps+=1;
ST(u32,4,(8u+r7),r0,5353659u);
L51b0be:steps+=1;
r0=r7;
L51b0c0:steps+=5;
{u32 x=LD(u32,4,r4,5353664u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5353665u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5353666u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5353667u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5353668u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51b0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5353680u:goto L51b0d0;
case 5353696u:goto L51b0e0;
case 5353703u:goto L51b0e7;
case 5353729u:goto L51b101;
case 5353736u:goto L51b108;
case 5353745u:goto L51b111;
case 5353752u:goto L51b118;
case 5353756u:goto L51b11c;
case 5353780u:goto L51b134;
case 5353784u:goto L51b138;
case 5353795u:goto L51b143;
case 5353809u:goto L51b151;
case 5353819u:goto L51b15b;
case 5353846u:goto L51b176;
case 5353897u:goto L51b1a9;
case 5353901u:goto L51b1ad;
case 5353905u:goto L51b1b1;
case 5353929u:goto L51b1c9;
case 5353933u:goto L51b1cd;
case 5353940u:goto L51b1d4;
case 5353964u:goto L51b1ec;
case 5353981u:goto L51b1fd;
case 5353993u:goto L51b209;
case 5353999u:goto L51b20f;
case 5354008u:goto L51b218;
case 5354017u:goto L51b221;
case 5354020u:goto L51b224;
case 5354027u:goto L51b22b;
case 5354040u:goto L51b238;
case 5354049u:goto L51b241;
case 5354053u:goto L51b245;
case 5354069u:goto L51b255;
case 5354072u:goto L51b258;
default:goto out_flags;}
L51b0d0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5353680u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5353681u);r4=p;}
r5=LD(u32,4,(12u+r4),5353682u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5353688u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5353689u);r4=p;}
if(zf)goto L51b258;
L51b0e0:steps+=3;
r0=LD(u32,4,(4u+r3),5353696u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b101;
L51b0e7:steps+=10;
r1=LD(u32,4,(8u+r3),5353703u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5353713u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5353713u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L51b111;
L51b101:steps+=2;
r0=r5;
{u32 t=5354912u,p=r4-4;ST(u32,4,p,5353736u,5353731u);r4=p;pc=t;goto out;}
L51b108:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,5353738u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5353739u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5353740u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5353741u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5353742u);r4+=8;goto out;}
L51b111:steps+=3;
r6=LD(u32,4,(4u+r5),5353745u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b11c;
L51b118:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51b134;
L51b11c:steps+=9;
r7=LD(u32,4,(8u+r5),5353756u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5353766u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5353766u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51b134:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51b1a9;
L51b138:steps+=3;
r0=LD(u32,4,(8u+r3),5353784u);
r7=LD(u32,4,(4u+r3),5353787u);
{u32 t=5351232u,p=r4-4;ST(u32,4,p,5353795u,5353790u);r4=p;pc=t;goto out;}
L51b143:steps+=5;
r1=LD(u32,4,(20u+r4),5353795u);
r2=LD(u32,4,(8u+r5),5353799u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5353802u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5353803u);r4=p;}
{u32 t=4512848u,p=r4-4;ST(u32,4,p,5353809u,5353804u);r4=p;pc=t;goto out;}
L51b151:steps+=4;
r0=LD(u32,4,(4u+r3),5353809u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b176;
L51b15b:steps+=11;
r2=LD(u32,4,(4u+r5),5353819u);
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r2+(r1<<3));
ST(u32,4,(8u+r5),r0,5353834u);
r0=r5;
{u32 x=LD(u32,4,r4,5353839u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5353840u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5353841u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5353842u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5353843u);r4+=8;goto out;}
L51b176:steps+=20;
r1=LD(u32,4,(8u+r3),5353846u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5353856u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5353856u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(4u+r5),5353870u);
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r2+(r1<<3));
ST(u32,4,(8u+r5),r0,5353885u);
r0=r5;
{u32 x=LD(u32,4,r4,5353890u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5353891u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5353892u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5353893u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5353894u);r4+=8;goto out;}
L51b1a9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b1b1;
L51b1ad:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51b1c9;
L51b1b1:steps+=9;
r7=LD(u32,4,(12u+r5),5353905u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5353915u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5353915u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51b1c9:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51b209;
L51b1cd:steps+=2;
r1=r5;
{u32 t=4398432u,p=r4-4;ST(u32,4,p,5353940u,5353935u);r4=p;pc=t;goto out;}
L51b1d4:steps+=6;
r7=LD(u32,4,(4u+r3),5353940u);
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r7+(r1<<3));
ST(u32,4,(20u+r4),r0,5353955u);
{u32 t=5351232u,p=r4-4;ST(u32,4,p,5353964u,5353959u);r4=p;pc=t;goto out;}
L51b1ec:steps+=6;
r2=LD(u32,4,(8u+r3),5353964u);
r0=LD(u32,4,(20u+r4),5353967u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5353971u);r4=p;}
r2=LD(u32,4,(8u+r5),5353972u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5353975u);r4=p;}
{u32 t=5351328u,p=r4-4;ST(u32,4,p,5353981u,5353976u);r4=p;pc=t;goto out;}
L51b1fd:steps+=7;
ST(u32,4,(8u+r5),r0,5353981u);
r0=r5;
{u32 x=LD(u32,4,r4,5353986u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5353987u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5353988u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5353989u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5353990u);r4+=8;goto out;}
L51b209:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b224;
L51b20f:steps+=3;
r1=LD(u32,4,(8u+r5),5353999u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5354002u);r4=p;}
{u32 t=4495600u,p=r4-4;ST(u32,4,p,5354008u,5354003u);r4=p;pc=t;goto out;}
L51b218:steps+=3;
r1=LD(u32,4,(4u+r5),5354008u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5354011u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5354017u,5354012u);r4=p;pc=t;goto out;}
L51b221:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51b224:steps+=2;
r1=r3;
{u32 t=4398432u,p=r4-4;ST(u32,4,p,5354027u,5354022u);r4=p;pc=t;goto out;}
L51b22b:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),r7,5354029u);
ST(u32,4,(8u+r5),r7,5354032u);
ST(u32,4,(12u+r5),r7,5354035u);
if(zf)goto L51b258;
L51b238:steps+=3;
r6=r0;
r7=r5;
{u32 t=5336864u,p=r4-4;ST(u32,4,p,5354049u,5354044u);r4=p;pc=t;goto out;}
L51b241:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b258;
L51b245:steps+=6;
r2=LD(u32,4,(8u+r3),5354053u);
r0=LD(u32,4,(4u+r3),5354056u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5354059u);r4=p;}
r2=LD(u32,4,(4u+r5),5354060u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5354063u);r4=p;}
{u32 t=5351328u,p=r4-4;ST(u32,4,p,5354069u,5354064u);r4=p;pc=t;goto out;}
L51b255:steps+=1;
ST(u32,4,(8u+r5),r0,5354069u);
L51b258:steps+=6;
{u32 x=LD(u32,4,r4,5354072u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354073u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5354076u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5354077u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5354078u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51b270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5354096u:goto L51b270;
case 5354117u:goto L51b285;
case 5354124u:goto L51b28c;
case 5354148u:goto L51b2a4;
case 5354155u:goto L51b2ab;
case 5354165u:goto L51b2b5;
case 5354172u:goto L51b2bc;
case 5354176u:goto L51b2c0;
case 5354198u:goto L51b2d6;
case 5354202u:goto L51b2da;
case 5354210u:goto L51b2e2;
case 5354224u:goto L51b2f0;
case 5354234u:goto L51b2fa;
case 5354256u:goto L51b310;
case 5354300u:goto L51b33c;
case 5354304u:goto L51b340;
case 5354308u:goto L51b344;
case 5354330u:goto L51b35a;
case 5354334u:goto L51b35e;
case 5354341u:goto L51b365;
case 5354356u:goto L51b374;
case 5354373u:goto L51b385;
case 5354386u:goto L51b392;
case 5354390u:goto L51b396;
case 5354399u:goto L51b39f;
case 5354408u:goto L51b3a8;
case 5354411u:goto L51b3ab;
case 5354418u:goto L51b3b2;
case 5354433u:goto L51b3c1;
case 5354442u:goto L51b3ca;
case 5354446u:goto L51b3ce;
case 5354466u:goto L51b3e2;
case 5354469u:goto L51b3e5;
default:goto out_flags;}
L51b270:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5354096u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5354097u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5354098u);r4=p;}
r5=LD(u32,4,(16u+r4),5354099u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5354103u);r4=p;}
r6=LD(u32,4,(24u+r4),5354104u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5354110u);r4=p;}
if(zf)goto L51b3e5;
L51b285:steps+=3;
r3=LD(u32,4,(4u+r6),5354117u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b2a4;
L51b28c:steps+=9;
r1=LD(u32,4,(8u+r6),5354124u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5354134u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5354134u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L51b2b5;
L51b2a4:steps+=2;
r6=r5;
{u32 t=5354976u,p=r4-4;ST(u32,4,p,5354155u,5354150u);r4=p;pc=t;goto out;}
L51b2ab:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5354157u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354158u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5354159u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5354160u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5354161u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5354162u);r4+=12;goto out;}
L51b2b5:steps+=3;
r7=LD(u32,4,(4u+r5),5354165u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b2c0;
L51b2bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51b2d6;
L51b2c0:steps+=8;
r2=LD(u32,4,(8u+r5),5354176u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5354186u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5354186u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51b2d6:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51b33c;
L51b2da:steps+=2;
r0=LD(u32,4,(8u+r6),5354202u);
{u32 t=5351472u,p=r4-4;ST(u32,4,p,5354210u,5354205u);r4=p;pc=t;goto out;}
L51b2e2:steps+=5;
r1=LD(u32,4,(28u+r4),5354210u);
r2=LD(u32,4,(8u+r5),5354214u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5354217u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5354218u);r4=p;}
{u32 t=5352176u,p=r4-4;ST(u32,4,p,5354224u,5354219u);r4=p;pc=t;goto out;}
L51b2f0:steps+=4;
r0=LD(u32,4,(4u+r6),5354224u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b310;
L51b2fa:steps+=11;
r1=LD(u32,4,(4u+r5),5354234u);
r0=(0u+r0+(r0<<3));
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r5),r2,5354243u);
r0=r5;
{u32 x=LD(u32,4,r4,5354248u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354249u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5354250u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5354251u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5354252u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5354253u);r4+=12;goto out;}
L51b310:steps+=19;
r1=LD(u32,4,(8u+r6),5354256u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5354266u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5354266u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r5),5354268u);
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<3));
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r5),r2,5354287u);
r0=r5;
{u32 x=LD(u32,4,r4,5354292u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354293u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5354294u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5354295u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5354296u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5354297u);r4+=12;goto out;}
L51b33c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b344;
L51b340:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51b35a;
L51b344:steps+=8;
r2=LD(u32,4,(12u+r5),5354308u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5354318u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5354318u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L51b35a:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51b392;
L51b35e:steps+=2;
r1=r5;
{u32 t=4567840u,p=r4-4;ST(u32,4,p,5354341u,5354336u);r4=p;pc=t;goto out;}
L51b365:steps+=4;
r0=(0u+r0+(r0<<3));
r0=(0u+r3+(r0<<2));
ST(u32,4,(28u+r4),r0,5354347u);
{u32 t=5351472u,p=r4-4;ST(u32,4,p,5354356u,5354351u);r4=p;pc=t;goto out;}
L51b374:steps+=6;
r1=LD(u32,4,(8u+r6),5354356u);
r2=LD(u32,4,(28u+r4),5354359u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5354363u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5354364u);r4=p;}
r2=LD(u32,4,(8u+r5),5354365u);
{u32 t=5351552u,p=r4-4;ST(u32,4,p,5354373u,5354368u);r4=p;pc=t;goto out;}
L51b385:steps+=8;
ST(u32,4,(8u+r5),r0,5354373u);
r0=r5;
{u32 x=LD(u32,4,r4,5354378u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354379u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5354380u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5354381u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5354382u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5354383u);r4+=12;goto out;}
L51b392:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b3ab;
L51b396:steps+=3;
r1=LD(u32,4,(8u+r5),5354390u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5354393u);r4=p;}
{u32 t=5343472u,p=r4-4;ST(u32,4,p,5354399u,5354394u);r4=p;pc=t;goto out;}
L51b39f:steps+=3;
r0=LD(u32,4,(4u+r5),5354399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5354402u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5354408u,5354403u);r4=p;pc=t;goto out;}
L51b3a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51b3ab:steps+=2;
r1=r6;
{u32 t=4567840u,p=r4-4;ST(u32,4,p,5354418u,5354413u);r4=p;pc=t;goto out;}
L51b3b2:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),r1,5354422u);
ST(u32,4,(8u+r5),r1,5354425u);
ST(u32,4,(12u+r5),r1,5354428u);
if(zf)goto L51b3e5;
L51b3c1:steps+=3;
r6=r0;
r7=r5;
{u32 t=5337280u,p=r4-4;ST(u32,4,p,5354442u,5354437u);r4=p;pc=t;goto out;}
L51b3ca:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b3e5;
L51b3ce:steps+=7;
r0=LD(u32,4,(28u+r4),5354446u);
r1=LD(u32,4,(8u+r0),5354450u);
r2=LD(u32,4,(4u+r0),5354453u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5354456u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5354457u);r4=p;}
r2=LD(u32,4,(4u+r5),5354458u);
{u32 t=5351552u,p=r4-4;ST(u32,4,p,5354466u,5354461u);r4=p;pc=t;goto out;}
L51b3e2:steps+=1;
ST(u32,4,(8u+r5),r0,5354466u);
L51b3e5:steps+=7;
{u32 x=LD(u32,4,r4,5354469u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354470u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5354473u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5354474u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5354475u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5354476u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51b3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5354480u:goto L51b3f0;
case 5354496u:goto L51b400;
case 5354503u:goto L51b407;
case 5354515u:goto L51b413;
case 5354522u:goto L51b41a;
case 5354531u:goto L51b423;
case 5354538u:goto L51b42a;
case 5354542u:goto L51b42e;
case 5354550u:goto L51b436;
case 5354554u:goto L51b43a;
case 5354563u:goto L51b443;
case 5354576u:goto L51b450;
case 5354579u:goto L51b453;
case 5354586u:goto L51b45a;
case 5354606u:goto L51b46e;
case 5354632u:goto L51b488;
case 5354636u:goto L51b48c;
case 5354640u:goto L51b490;
case 5354648u:goto L51b498;
case 5354652u:goto L51b49c;
case 5354656u:goto L51b4a0;
case 5354660u:goto L51b4a4;
case 5354668u:goto L51b4ac;
case 5354680u:goto L51b4b8;
case 5354693u:goto L51b4c5;
case 5354705u:goto L51b4d1;
case 5354709u:goto L51b4d5;
case 5354715u:goto L51b4db;
case 5354718u:goto L51b4de;
case 5354725u:goto L51b4e5;
case 5354729u:goto L51b4e9;
case 5354737u:goto L51b4f1;
case 5354752u:goto L51b500;
case 5354759u:goto L51b507;
case 5354763u:goto L51b50b;
case 5354777u:goto L51b519;
case 5354780u:goto L51b51c;
default:goto out_flags;}
L51b3f0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5354480u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5354481u);r4=p;}
r5=LD(u32,4,(12u+r4),5354482u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5354488u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5354489u);r4=p;}
if(zf)goto L51b51c;
L51b400:steps+=3;
r6=LD(u32,4,(4u+r3),5354496u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b413;
L51b407:steps+=5;
r0=LD(u32,4,(8u+r3),5354503u);
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
if(!zf)goto L51b423;
L51b413:steps+=2;
r0=r5;
{u32 t=5355040u,p=r4-4;ST(u32,4,p,5354522u,5354517u);r4=p;pc=t;goto out;}
L51b41a:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,5354524u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354525u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5354526u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5354527u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5354528u);r4+=8;goto out;}
L51b423:steps+=3;
r2=LD(u32,4,(4u+r5),5354531u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b42e;
L51b42a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L51b436;
L51b42e:steps+=3;
r1=LD(u32,4,(8u+r5),5354542u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L51b436:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51b488;
L51b43a:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L51b453;
L51b443:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5354567u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5354568u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5354569u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5354570u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5354576u,5354571u);r4=p;pc=t;goto out;}
L51b450:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51b453:steps+=3;
r1=LD(u32,4,(4u+r3),5354579u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b46e;
L51b45a:steps+=10;
r1=LD(u32,4,(4u+r5),5354586u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r5),r2,5354594u);
r0=r5;
{u32 x=LD(u32,4,r4,5354599u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354600u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5354601u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5354602u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5354603u);r4+=8;goto out;}
L51b46e:steps+=12;
r0=LD(u32,4,(8u+r3),5354606u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r5),5354611u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r5),r2,5354620u);
r0=r5;
{u32 x=LD(u32,4,r4,5354625u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354626u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5354627u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5354628u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5354629u);r4+=8;goto out;}
L51b488:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b490;
L51b48c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51b498;
L51b490:steps+=3;
r0=LD(u32,4,(12u+r5),5354640u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L51b498:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L51b4d1;
L51b49c:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b4a4;
L51b4a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L51b4ac;
L51b4a4:steps+=3;
r0=LD(u32,4,(8u+r5),5354660u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L51b4ac:steps+=4;
r7=r6;
r6=(0u+r7+(r0<<2));
r0=r6;
{u32 t=4323056u,p=r4-4;ST(u32,4,p,5354680u,5354675u);r4=p;pc=t;goto out;}
L51b4b8:steps+=4;
r1=LD(u32,4,(8u+r5),5354680u);
r0=LD(u32,4,(8u+r3),5354683u);
r2=r6;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,5354693u,5354688u);r4=p;pc=t;goto out;}
L51b4c5:steps+=7;
ST(u32,4,(8u+r5),r0,5354693u);
r0=r5;
{u32 x=LD(u32,4,r4,5354698u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354699u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5354700u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5354701u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5354702u);r4+=8;goto out;}
L51b4d1:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b4de;
L51b4d5:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5354709u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5354715u,5354710u);r4=p;pc=t;goto out;}
L51b4db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51b4de:steps+=3;
r0=LD(u32,4,(4u+r3),5354718u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51b4e9;
L51b4e5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L51b4f1;
L51b4e9:steps+=3;
r6=LD(u32,4,(8u+r3),5354729u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L51b4f1:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),r0,5354741u);
ST(u32,4,(8u+r5),r0,5354744u);
ST(u32,4,(12u+r5),r0,5354747u);
if(zf)goto L51b51c;
L51b500:steps+=2;
r7=r5;
{u32 t=5337632u,p=r4-4;ST(u32,4,p,5354759u,5354754u);r4=p;pc=t;goto out;}
L51b507:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b51c;
L51b50b:steps+=4;
r1=LD(u32,4,(4u+r5),5354763u);
r2=LD(u32,4,(4u+r3),5354766u);
r0=LD(u32,4,(8u+r3),5354769u);
{u32 t=4349392u,p=r4-4;ST(u32,4,p,5354777u,5354772u);r4=p;pc=t;goto out;}
L51b519:steps+=1;
ST(u32,4,(8u+r5),r0,5354777u);
L51b51c:steps+=6;
{u32 x=LD(u32,4,r4,5354780u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354781u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5354784u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5354785u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5354786u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51b530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5354800u:goto L51b530;
case 5354809u:goto L51b539;
case 5354818u:goto L51b542;
case 5354821u:goto L51b545;
case 5354841u:goto L51b559;
default:goto out_flags;}
L51b530:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5354800u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(36u+r6),5354803u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L51b545;
L51b539:steps+=3;
r0=LD(u32,4,(16u+r6),5354809u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5354812u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5354818u,5354813u);r4=p;pc=t;goto out;}
L51b542:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L51b545:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5354823u);
ST(u32,4,(32u+r6),r0,5354830u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5354833u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,5354841u,5354836u);r4=p;pc=t;goto out;}
L51b559:steps+=2;
{u32 x=LD(u32,4,r4,5354841u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5354842u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51b560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5354848u:goto L51b560;
case 5354864u:goto L51b570;
case 5354869u:goto L51b575;
case 5354877u:goto L51b57d;
case 5354882u:goto L51b582;
case 5354896u:goto L51b590;
default:goto out_flags;}
L51b560:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5354851u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5354852u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5354853u);r4=p;}
r7=r0;
r3=LD(u32,4,(8u+r7),5354856u);
{u32 x=LD(u32,4,(4u+r7),5354859u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51b575;
L51b570:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5354869u,5354864u);r4=p;pc=t;goto out;}
L51b575:steps+=3;
r6=LD(u32,4,(4u+r7),5354869u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),5354872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51b582;
L51b57d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5354882u,5354877u);r4=p;pc=t;goto out;}
L51b582:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5354882u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5354883u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5354884u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5354885u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5354890u);r4=p;}
{u32 t=5341264u,p=r4-4;ST(u32,4,p,5354896u,5354891u);r4=p;pc=t;goto out;}
L51b590:steps+=5;
{u32 x=LD(u32,4,r4,5354896u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354897u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5354898u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5354902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51b5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5354912u:goto L51b5a0;
case 5354928u:goto L51b5b0;
case 5354933u:goto L51b5b5;
case 5354941u:goto L51b5bd;
case 5354946u:goto L51b5c2;
case 5354960u:goto L51b5d0;
default:goto out_flags;}
L51b5a0:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5354915u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5354916u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5354919u);r4=p;}
r7=LD(u32,4,(8u+r3),5354920u);
{u32 x=LD(u32,4,(4u+r3),5354923u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51b5b5;
L51b5b0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5354933u,5354928u);r4=p;pc=t;goto out;}
L51b5b5:steps+=3;
r6=LD(u32,4,(4u+r3),5354933u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5354936u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51b5c2;
L51b5bd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5354946u,5354941u);r4=p;pc=t;goto out;}
L51b5c2:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5354946u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5354947u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5354948u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5354949u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5354954u);r4=p;}
{u32 t=5342240u,p=r4-4;ST(u32,4,p,5354960u,5354955u);r4=p;pc=t;goto out;}
L51b5d0:steps+=5;
{u32 x=LD(u32,4,r4,5354960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5354961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5354962u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5354966u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51b5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5354976u:goto L51b5e0;
case 5354989u:goto L51b5ed;
case 5354994u:goto L51b5f2;
case 5355002u:goto L51b5fa;
case 5355007u:goto L51b5ff;
case 5355022u:goto L51b60e;
default:goto out_flags;}
L51b5e0:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5354979u);r4=p;}
r3=LD(u32,4,(8u+r6),5354980u);
{u32 x=LD(u32,4,(4u+r6),5354983u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5354986u);r4=p;}
if((cf|zf))goto L51b5f2;
L51b5ed:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5354994u,5354989u);r4=p;pc=t;goto out;}
L51b5f2:steps+=3;
r7=LD(u32,4,(4u+r6),5354994u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5354997u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51b5ff;
L51b5fa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5355007u,5355002u);r4=p;pc=t;goto out;}
L51b5ff:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5355007u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5355009u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355010u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5355015u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355016u);r4=p;}
{u32 t=5343376u,p=r4-4;ST(u32,4,p,5355022u,5355017u);r4=p;pc=t;goto out;}
L51b60e:steps+=4;
{u32 x=LD(u32,4,r4,5355022u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5355023u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5355027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51b620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355040u:goto L51b620;
case 5355056u:goto L51b630;
case 5355061u:goto L51b635;
case 5355069u:goto L51b63d;
case 5355074u:goto L51b642;
case 5355088u:goto L51b650;
default:goto out_flags;}
L51b620:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5355043u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355044u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5355047u);r4=p;}
r7=LD(u32,4,(8u+r3),5355048u);
{u32 x=LD(u32,4,(4u+r3),5355051u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51b635;
L51b630:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5355061u,5355056u);r4=p;pc=t;goto out;}
L51b635:steps+=3;
r6=LD(u32,4,(4u+r3),5355061u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5355064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L51b642;
L51b63d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5355074u,5355069u);r4=p;pc=t;goto out;}
L51b642:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5355074u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5355075u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355076u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5355077u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5355082u);r4=p;}
{u32 t=5344384u,p=r4-4;ST(u32,4,p,5355088u,5355083u);r4=p;pc=t;goto out;}
L51b650:steps+=5;
{u32 x=LD(u32,4,r4,5355088u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5355089u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5355090u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5355094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51b660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355104u:goto L51b660;
case 5355118u:goto L51b66e;
case 5355120u:goto L51b670;
case 5355128u:goto L51b678;
case 5355144u:goto L51b688;
case 5355175u:goto L51b6a7;
case 5355177u:goto L51b6a9;
default:goto out_flags;}
L51b660:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5355104u);r4=p;}
r3=r0;
{u32 x=r3,y=(LD(u32,4,(8u+r4),5355107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5355111u);r4=p;}
r5=LD(u32,4,(16u+r4),5355112u);
if(zf)goto L51b6a9;
L51b66e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355118u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5355119u);r4=p;}
L51b670:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5355120u);r4=p;}
r0=r5;
{u32 t=5223264u,p=r4-4;ST(u32,4,p,5355128u,5355123u);r4=p;pc=t;goto out;}
L51b678:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5355128u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5355130u);r4=p;}
r0=(12u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5355135u);r4=p;}
r1=(12u+r5);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5355144u,5355139u);r4=p;pc=t;goto out;}
L51b688:steps+=10;
r1=LD(u32,4,(40u+r3),5355144u);
ST(u32,4,(40u+r5),r1,5355147u);
r6=(44u+r3);
r7=(44u+r5);
{u32 x=r3,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=9u;
{u32 x=r5,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),5355167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5355171u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5355171u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5355120u;goto out_flags;}goto L51b670;}
L51b6a7:steps+=2;
{u32 x=LD(u32,4,r4,5355175u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5355176u);r4+=4;r6=x;}
L51b6a9:steps+=4;
r0=r5;
{u32 x=LD(u32,4,r4,5355179u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5355180u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5355181u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51b6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355184u:goto L51b6b0;
case 5355240u:goto L51b6e8;
case 5355245u:goto L51b6ed;
case 5355259u:goto L51b6fb;
case 5355267u:goto L51b703;
case 5355281u:goto L51b711;
case 5355291u:goto L51b71b;
case 5355296u:goto L51b720;
case 5355303u:goto L51b727;
case 5355310u:goto L51b72e;
case 5355319u:goto L51b737;
default:goto out_flags;}
L51b6b0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5355184u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5355187u);r4=p;}
{u32 x=7094369u,p=r4-4;ST(u32,4,p,x,5355189u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5355194u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5355200u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5355204u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355205u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5355206u);r4=p;}
r0=LD(u32,4,(7721152u),5355207u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5355214u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5355218u);
ST(u32,4,(4294967280u+r5),r4,5355224u);
r6=LD(u32,4,(12u+r5),5355227u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,5355234u);
ST(u32,4,(4294967292u+r5),r3,5355237u);
L51b6e8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),5355240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b737;
L51b6ed:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5355245u);
ST(u32,4,(4294967268u+r5),r6,5355248u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5355253u);
if(zf)goto L51b703;
L51b6fb:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355259u);r4=p;}
r1=r7;
{u32 t=5348864u,p=r4-4;ST(u32,4,p,5355267u,5355262u);r4=p;pc=t;goto out;}
L51b703:steps+=5;
{u32 x=r6,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5355270u);
ST(u32,4,(12u+r5),r6,5355273u);
{u32 x=r7,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5355240u;goto out_flags;}goto L51b6e8;}
L51b711:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5355281u);
r7=LD(u32,4,(12u+r5),5355284u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b72e;
L51b71b:steps+=1;
goto L51b720;
L51b720:steps+=2;
r0=r6;
{u32 t=5354800u,p=r4-4;ST(u32,4,p,5355303u,5355298u);r4=p;pc=t;goto out;}
L51b727:steps+=3;
{u32 x=r6,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5355296u;goto out_flags;}goto L51b720;}
L51b72e:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5355312u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5355313u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5355319u,5355314u);r4=p;pc=t;goto out;}
L51b737:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5355321u);
ST(u32,4,(0u+X->fs),r1,5355324u);
{u32 x=LD(u32,4,r4,5355331u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5355332u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5355333u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5355334u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5355337u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5355338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51b750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355344u:goto L51b750;
case 5355361u:goto L51b761;
case 5355371u:goto L51b76b;
case 5355382u:goto L51b776;
case 5355386u:goto L51b77a;
case 5355405u:goto L51b78d;
case 5355414u:goto L51b796;
case 5355426u:goto L51b7a2;
case 5355446u:goto L51b7b6;
default:goto out_flags;}
L51b750:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5355347u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5355348u);r4=p;}
r5=LD(u32,4,(24u+r4),5355349u);
{u32 x=r5,y=(LD(u32,4,(28u+r4),5355353u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355357u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5355358u);r4=p;}
if(zf)goto L51b7b6;
L51b761:steps+=3;
r7=LD(u32,4,(40u+r4),5355361u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(16u+r5);
L51b76b:steps+=4;
r0=LD(u32,4,(40u+r4),5355371u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5355375u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5355376u);r4=p;}
{u32 t=5354096u,p=r4-4;ST(u32,4,p,5355382u,5355377u);r4=p;pc=t;goto out;}
L51b776:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b796;
L51b77a:steps+=9;
r0=LD(u32,4,(4u+r7),5355386u);
r1=LD(u32,4,(0u+r0),5355389u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5355391u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5355392u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5355393u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5355394u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5355399u);r4=p;}
{u32 t=4835072u,p=r4-4;ST(u32,4,p,5355405u,5355400u);r4=p;pc=t;goto out;}
L51b78d:steps+=3;
r3=r6;
r0=r7;
{u32 t=5350496u,p=r4-4;ST(u32,4,p,5355414u,5355409u);r4=p;pc=t;goto out;}
L51b796:steps+=4;
r2=(12u+r7);
r3=(12u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5355420u);r4=p;}
{u32 t=5354480u,p=r4-4;ST(u32,4,p,5355426u,5355421u);r4=p;pc=t;goto out;}
L51b7a2:steps+=6;
{u32 x=LD(u32,4,(40u+r4),5355426u),y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5355426u);}
{u32 x=r5,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(LD(u32,4,(36u+r4),5355440u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5355371u;goto out_flags;}goto L51b76b;}
L51b7b6:steps+=7;
r0=LD(u32,4,(40u+r4),5355446u);
{u32 x=LD(u32,4,r4,5355450u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5355451u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5355452u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5355453u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5355457u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51b7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355472u:goto L51b7d0;
case 5355516u:goto L51b7fc;
case 5355520u:goto L51b800;
case 5355539u:goto L51b813;
case 5355540u:goto L51b814;
default:goto out_flags;}
L51b7d0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5355472u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355473u);r4=p;}
r6=r0;
r5=LD(u32,4,(12u+r4),5355476u);
r1=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5355489u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5355489u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(zf)goto L51b814;
L51b7fc:steps+=3;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5355518u);r4=p;}

L51b800:steps+=7;
{u32 x=r2,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r2+(r5<<0));
r1=21u;
r6=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5355535u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5355535u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5355520u;goto out_flags;}goto L51b800;}
L51b813:steps+=1;
{u32 x=LD(u32,4,r4,5355539u);r4+=4;r7=x;}
L51b814:steps+=3;
{u32 x=LD(u32,4,r4,5355540u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5355541u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5355542u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51b820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355552u:goto L51b820;
case 5355562u:goto L51b82a;
case 5355568u:goto L51b830;
case 5355580u:goto L51b83c;
case 5355596u:goto L51b84c;
case 5355606u:goto L51b856;
case 5355608u:goto L51b858;
default:goto out_flags;}
L51b820:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355552u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5355557u);r4=p;}
r7=r0;
if(zf)goto L51b858;
L51b82a:steps+=1;
r3=(0u+r3);
L51b830:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5355568u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5355570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355572u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5355580u,5355575u);r4=p;pc=t;goto out;}
L51b83c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5355580u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5355582u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5355587u);r4=p;}
r1=(28u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5355596u,5355591u);r4=p;pc=t;goto out;}
L51b84c:steps+=4;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5355568u;goto out_flags;}goto L51b830;}
L51b856:steps+=1;
r0=r7;
L51b858:steps+=3;
{u32 x=LD(u32,4,r4,5355608u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5355609u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5355610u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51b860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355616u:goto L51b860;
case 5355659u:goto L51b88b;
default:goto out_flags;}
L51b860:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5355619u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355620u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),5355625u);
r2=LD(u32,4,(12u+r4),5355629u);
ST(u8,1,(8u+r4),((r0>>0)&255u),5355633u);
r0=LD(u32,4,(8u+r4),5355637u);
r3=r1;
r1=LD(u32,4,(12u+r4),5355643u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5355647u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5355648u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5355649u);r4=p;}
r0=r7;
r1=r6;
{u32 t=5356800u,p=r4-4;ST(u32,4,p,5355659u,5355654u);r4=p;pc=t;goto out;}
L51b88b:steps+=20;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5355666u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5355666u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5355700u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5355703u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5355707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51b8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355712u:goto L51b8c0;
case 5355729u:goto L51b8d1;
case 5355737u:goto L51b8d9;
case 5355755u:goto L51b8eb;
case 5355765u:goto L51b8f5;
case 5355767u:goto L51b8f7;
default:goto out_flags;}
L51b8c0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5355712u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5355713u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5355714u);r4=p;}
r5=LD(u32,4,(16u+r4),5355715u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355719u);r4=p;}
r6=r1;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5355724u);r4=p;}
r7=r0;
if(zf)goto L51b8f7;
L51b8d1:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355729u);r4=p;}
r0=r7;
{u32 t=5353312u,p=r4-4;ST(u32,4,p,5355737u,5355732u);r4=p;pc=t;goto out;}
L51b8d9:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r6),5355737u)))<<0)&255u);
r1=(20u+r7);
r3=(20u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5355746u);r4=p;}
ST(u8,1,(16u+r7),((r0>>0)&255u),5355747u);
{u32 t=5353680u,p=r4-4;ST(u32,4,p,5355755u,5355750u);r4=p;pc=t;goto out;}
L51b8eb:steps+=4;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5355729u;goto out_flags;}goto L51b8d1;}
L51b8f5:steps+=1;
r0=r7;
L51b8f7:steps+=6;
{u32 x=LD(u32,4,r4,5355767u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5355768u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5355769u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5355770u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5355771u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5355772u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51b900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355776u:goto L51b900;
case 5355787u:goto L51b90b;
case 5355796u:goto L51b914;
case 5355800u:goto L51b918;
case 5355884u:goto L51b96c;
case 5355902u:goto L51b97e;
case 5355905u:goto L51b981;
default:goto out_flags;}
L51b900:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5355776u);r4=p;}
r5=LD(u32,4,(8u+r4),5355777u);
{u32 x=r5,y=(LD(u32,4,(12u+r4),5355781u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b981;
L51b90b:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5355787u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355788u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5355789u);r4=p;}
r2=(60u+r0);
r3=(60u+r5);
L51b914:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51b96c;
L51b918:steps+=28;
r1=LD(u32,4,(0u+r5),5355800u);
ST(u32,4,(0u+r0),r1,5355803u);
r1=LD(u8,1,(4294967240u+r3),5355805u);
ST(u8,1,(4294967240u+r2),((r1>>0)&255u),5355809u);
r1=LD(u32,4,(4294967244u+r3),5355812u);
ST(u32,4,(4294967244u+r2),r1,5355815u);
r6=(4294967248u+r3);
r7=(4294967248u+r2);
r1=9u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5355829u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5355829u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967284u+r3),5355831u);
ST(u8,1,(4294967284u+r2),((r1>>0)&255u),5355835u);
r1=LD(u32,4,(4294967288u+r3),5355838u);
ST(u32,4,(4294967288u+r2),r1,5355841u);
r1=LD(u32,4,(4294967292u+r3),5355844u);
ST(u32,4,(4294967292u+r2),r1,5355847u);
r1=LD(u32,4,(0u+r3),5355850u);
ST(u32,4,(0u+r2),r1,5355852u);
r1=LD(u32,4,(4u+r3),5355854u);
ST(u32,4,(4u+r2),r1,5355857u);
r1=LD(u32,4,(8u+r3),5355860u);
ST(u32,4,(8u+r2),r1,5355863u);
r1=LD(u32,4,(12u+r3),5355866u);
ST(u32,4,(12u+r2),r1,5355869u);
r1=LD(u32,4,(16u+r3),5355872u);
ST(u32,4,(16u+r2),r1,5355875u);
r1=LD(u32,4,(20u+r3),5355878u);
ST(u32,4,(20u+r2),r1,5355881u);
L51b96c:steps+=6;
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(24u+r4),5355896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5355796u;goto out_flags;}goto L51b914;}
L51b97e:steps+=3;
{u32 x=LD(u32,4,r4,5355902u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5355903u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5355904u);r4+=4;r3=x;}
L51b981:steps+=2;
{u32 x=LD(u32,4,r4,5355905u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5355906u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51b990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5355920u:goto L51b990;
case 5355976u:goto L51b9c8;
case 5355981u:goto L51b9cd;
case 5355995u:goto L51b9db;
case 5356001u:goto L51b9e1;
case 5356015u:goto L51b9ef;
case 5356025u:goto L51b9f9;
case 5356032u:goto L51ba00;
case 5356037u:goto L51ba05;
case 5356044u:goto L51ba0c;
case 5356053u:goto L51ba15;
default:goto out_flags;}
L51b990:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5355920u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5355923u);r4=p;}
{u32 x=7094321u,p=r4-4;ST(u32,4,p,x,5355925u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5355930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5355936u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5355940u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355941u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5355942u);r4=p;}
r0=LD(u32,4,(7721152u),5355943u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5355950u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5355954u);
ST(u32,4,(4294967280u+r5),r4,5355960u);
r6=LD(u32,4,(12u+r5),5355963u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,5355970u);
ST(u32,4,(4294967292u+r5),r3,5355973u);
L51b9c8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),5355976u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ba15;
L51b9cd:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5355981u);
ST(u32,4,(4294967268u+r5),r6,5355984u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5355989u);
if(zf)goto L51b9e1;
L51b9db:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5355995u);r4=p;}
{u32 t=5348528u,p=r4-4;ST(u32,4,p,5356001u,5355996u);r4=p;pc=t;goto out;}
L51b9e1:steps+=5;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5356004u);
ST(u32,4,(12u+r5),r6,5356007u);
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5355976u;goto out_flags;}goto L51b9c8;}
L51b9ef:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5356015u);
r7=LD(u32,4,(12u+r5),5356018u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51ba0c;
L51b9f9:steps+=1;
r4=(0u+r4);
L51ba00:steps+=1;
{u32 t=4512944u,p=r4-4;ST(u32,4,p,5356037u,5356032u);r4=p;pc=t;goto out;}
L51ba05:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5356032u;goto out_flags;}goto L51ba00;}
L51ba0c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5356046u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5356047u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5356053u,5356048u);r4=p;pc=t;goto out;}
L51ba15:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5356055u);
ST(u32,4,(0u+X->fs),r1,5356058u);
{u32 x=LD(u32,4,r4,5356065u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5356066u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5356067u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5356068u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5356071u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5356072u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51ba30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5356080u:goto L51ba30;
case 5356136u:goto L51ba68;
case 5356141u:goto L51ba6d;
case 5356155u:goto L51ba7b;
case 5356161u:goto L51ba81;
case 5356175u:goto L51ba8f;
case 5356185u:goto L51ba99;
case 5356192u:goto L51baa0;
case 5356197u:goto L51baa5;
case 5356204u:goto L51baac;
case 5356213u:goto L51bab5;
default:goto out_flags;}
L51ba30:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5356080u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5356083u);r4=p;}
{u32 x=7133361u,p=r4-4;ST(u32,4,p,x,5356085u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5356090u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356096u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5356100u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356101u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5356102u);r4=p;}
r0=LD(u32,4,(7721152u),5356103u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356110u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5356114u);
ST(u32,4,(4294967280u+r5),r4,5356120u);
r6=LD(u32,4,(12u+r5),5356123u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,5356130u);
ST(u32,4,(4294967292u+r5),r3,5356133u);
L51ba68:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),5356136u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bab5;
L51ba6d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5356141u);
ST(u32,4,(4294967268u+r5),r6,5356144u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5356149u);
if(zf)goto L51ba81;
L51ba7b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356155u);r4=p;}
{u32 t=5348656u,p=r4-4;ST(u32,4,p,5356161u,5356156u);r4=p;pc=t;goto out;}
L51ba81:steps+=5;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5356164u);
ST(u32,4,(12u+r5),r6,5356167u);
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5356136u;goto out_flags;}goto L51ba68;}
L51ba8f:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5356175u);
r7=LD(u32,4,(12u+r5),5356178u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51baac;
L51ba99:steps+=1;
r4=(0u+r4);
L51baa0:steps+=1;
{u32 t=5335360u,p=r4-4;ST(u32,4,p,5356197u,5356192u);r4=p;pc=t;goto out;}
L51baa5:steps+=3;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5356192u;goto out_flags;}goto L51baa0;}
L51baac:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5356206u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5356207u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5356213u,5356208u);r4=p;pc=t;goto out;}
L51bab5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5356215u);
ST(u32,4,(0u+X->fs),r1,5356218u);
{u32 x=LD(u32,4,r4,5356225u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5356226u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5356227u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5356228u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5356231u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5356232u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f51bad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5356240u:goto L51bad0;
case 5356304u:goto L51bb10;
case 5356308u:goto L51bb14;
case 5356313u:goto L51bb19;
case 5356318u:goto L51bb1e;
case 5356327u:goto L51bb27;
case 5356331u:goto L51bb2b;
case 5356336u:goto L51bb30;
case 5356341u:goto L51bb35;
case 5356346u:goto L51bb3a;
case 5356363u:goto L51bb4b;
case 5356373u:goto L51bb55;
case 5356389u:goto L51bb65;
case 5356394u:goto L51bb6a;
case 5356401u:goto L51bb71;
case 5356412u:goto L51bb7c;
case 5356416u:goto L51bb80;
case 5356419u:goto L51bb83;
case 5356439u:goto L51bb97;
case 5356455u:goto L51bba7;
case 5356463u:goto L51bbaf;
case 5356474u:goto L51bbba;
case 5356478u:goto L51bbbe;
case 5356487u:goto L51bbc7;
default:goto out_flags;}
L51bad0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5356240u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5356243u);r4=p;}
{u32 x=7114192u,p=r4-4;ST(u32,4,p,x,5356245u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5356250u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356256u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5356260u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5356261u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5356262u);r4=p;}
r0=LD(u32,4,(7721152u),5356263u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356270u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5356274u);
ST(u32,4,(4294967280u+r5),r4,5356280u);
r3=LD(u32,4,(24u+r5),5356283u);
r7=LD(u32,4,(28u+r5),5356286u);
ST(u32,4,(4294967272u+r5),r3,5356289u);
ST(u32,4,(4294967276u+r5),r7,5356292u);
ST(u32,4,(4294967292u+r5),0u,5356295u);
r7=r7;
L51bb10:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bb19;
L51bb14:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r5),5356308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bb1e;
L51bb19:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5356318u,5356313u);r4=p;pc=t;goto out;}
L51bb1e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),5356318u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bbc7;
L51bb27:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51bb30;
L51bb2b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5356336u,5356331u);r4=p;pc=t;goto out;}
L51bb30:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5356336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51bb3a;
L51bb35:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5356346u,5356341u);r4=p;pc=t;goto out;}
L51bb3a:steps+=7;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356349u);r4=p;}
r0=LD(u32,4,(20u+r5),5356350u);
r1=LD(u32,4,(4u+r0),5356353u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5356356u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356357u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,5356363u,5356358u);r4=p;pc=t;goto out;}
L51bb4b:steps+=3;
r1=LD(u32,4,(8u+r5),5356363u);
r6=r0;
{u32 t=5339840u,p=r4-4;ST(u32,4,p,5356373u,5356368u);r4=p;pc=t;goto out;}
L51bb55:steps+=6;
r2=LD(u32,4,(20u+r5),5356373u);
ST(u32,4,(4u+r2),r6,5356376u);
r0=LD(u32,4,(4u+r6),5356379u);
ST(u32,4,(0u+r0),r6,5356382u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),5356384u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L51bb6a;
L51bb65:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5356394u,5356389u);r4=p;pc=t;goto out;}
L51bb6a:steps+=3;
r7=LD(u32,4,(0u+r7),5356394u);
ST(u32,4,(28u+r5),r7,5356396u);
{if(steps>=X->end){pc=5356304u;goto out_flags;}goto L51bb10;}
L51bb71:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,5356412u,5356407u);r4=p;pc=t;goto out;}
L51bb7c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L51bbbe;
L51bb80:steps+=1;
r3=LD(u32,4,(8u+r5),5356416u);
L51bb83:steps+=6;
r1=LD(u32,4,(16u+r5),5356419u);
r2=LD(u32,4,(20u+r5),5356422u);
r6=(32u+r5);
ST(u32,4,(32u+r5),r1,5356428u);
ST(u32,4,(36u+r5),r2,5356431u);
{u32 t=6630400u,p=r4-4;ST(u32,4,p,5356439u,5356434u);r4=p;pc=t;goto out;}
L51bb97:steps+=7;
r1=LD(u32,4,(4u+r0),5356439u);
r2=LD(u32,4,(0u+r0),5356442u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5356444u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5356445u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5356449u);r4=p;}
{u32 t=5536304u,p=r4-4;ST(u32,4,p,5356455u,5356450u);r4=p;pc=t;goto out;}
L51bba7:steps+=2;
r6=(4294967272u+r5);
{u32 t=4952992u,p=r4-4;ST(u32,4,p,5356463u,5356458u);r4=p;pc=t;goto out;}
L51bbaf:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,5356474u,5356469u);r4=p;pc=t;goto out;}
L51bbba:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5356419u;goto out_flags;}goto L51bb83;}
L51bbbe:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5356478u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5356480u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5356487u,5356482u);r4=p;pc=t;goto out;}
L51bbc7:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5356487u);
ST(u32,4,(0u+X->fs),r1,5356490u);
{u32 x=LD(u32,4,r4,5356497u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5356498u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5356499u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5356500u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5356503u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5356504u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
