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
u32 a2_f4c2e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4992608u:goto L4c2e60;
case 4992630u:goto L4c2e76;
case 4992640u:goto L4c2e80;
case 4992742u:goto L4c2ee6;
case 4992820u:goto L4c2f34;
case 4992873u:goto L4c2f69;
case 4992880u:goto L4c2f70;
default:goto out_flags;}
L4c2e60:steps+=6;
{u32 x=r4,y=(156u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(3360u+r6),4992614u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4992621u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4992622u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4992623u);r4=p;}
if(zf)goto L4c2f70;
L4c2e76:steps+=2;
{u32 x=LD(u32,4,(96u+r6),4992630u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2f70;
L4c2e80:steps+=29;
r1=LD(u32,4,(3332u+r6),4992640u);
r7=LD(u32,4,(3336u+r6),4992646u);
r5=LD(u32,4,(3348u+r6),4992652u);
r3=LD(u32,4,(3352u+r6),4992658u);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r1,4992684u);
r1=LD(u32,4,(128u+r6),4992688u);
ST(u32,4,(48u+r4),r0,4992694u);
ST(u32,4,(52u+r4),r0,4992698u);
r0=LD(u32,4,(124u+r6),4992702u);
ST(u32,4,(28u+r4),r7,4992705u);
ST(u32,4,(56u+r4),r0,4992709u);
ST(u32,4,(60u+r4),r1,4992713u);
r1=(48u+r4);
r0=(32u+r4);
r7=(16u+r4);
ST(u32,4,(16u+r4),r5,4992729u);
ST(u32,4,(20u+r4),r3,4992733u);
{u32 t=4974464u,p=r4-4;ST(u32,4,p,4992742u,4992737u);r4=p;pc=t;goto out;}
L4c2ee6:steps+=25;
r2=LD(u32,4,(32u+r4),4992742u);
r7=LD(u32,4,(36u+r4),4992746u);
r0=r2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(40u+r4),4992758u);
ST(u32,4,(16u+r4),r0,4992762u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r2,4992768u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r0,4992774u);
r0=LD(u32,4,(44u+r4),4992778u);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4992782u);r4=p;}
ST(u32,4,(44u+r4),r2,4992784u);
ST(u32,4,(24u+r4),r1,4992788u);
r2=(68u+r4);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r7,4992798u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4992804u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4992806u);r4=p;}
ST(u32,4,(40u+r4),r1,4992807u);
ST(u32,4,(56u+r4),r7,4992811u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4992820u,4992815u);r4=p;pc=t;goto out;}
L4c2f34:steps+=16;
r0=LD(u32,4,(184u+r4),4992820u);
r1=LD(u32,4,(0u+r0),4992827u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4992836u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,4992837u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4992846u);r4=p;}
r2=LD(u32,4,(3364u+r6),4992847u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4992853u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4992858u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992859u);r4=p;}
r0=LD(u32,4,(20u+r1),4992860u);
ST(u32,4,(88u+r4),100u,4992863u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4992873u,4992871u);r4=p;pc=t;goto out;}
L4c2f69:steps+=1;
ST(u8,1,(3360u+r6),0u,4992873u);
L4c2f70:steps+=5;
{u32 x=LD(u32,4,r4,4992880u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4992881u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4992882u);r4+=4;r3=x;}
{u32 x=r4,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4992889u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c2f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4992896u:goto L4c2f80;
case 4992954u:goto L4c2fba;
case 4992965u:goto L4c2fc5;
case 4992977u:goto L4c2fd1;
case 4992989u:goto L4c2fdd;
case 4992997u:goto L4c2fe5;
case 4993005u:goto L4c2fed;
case 4993037u:goto L4c300d;
case 4993080u:goto L4c3038;
case 4993121u:goto L4c3061;
case 4993228u:goto L4c30cc;
case 4993256u:goto L4c30e8;
case 4993284u:goto L4c3104;
case 4993304u:goto L4c3118;
case 4993371u:goto L4c315b;
case 4993427u:goto L4c3193;
case 4993435u:goto L4c319b;
case 4993464u:goto L4c31b8;
case 4993599u:goto L4c323f;
case 4993601u:goto L4c3241;
case 4993626u:goto L4c325a;
case 4993636u:goto L4c3264;
case 4993655u:goto L4c3277;
case 4993752u:goto L4c32d8;
case 4993764u:goto L4c32e4;
case 4993769u:goto L4c32e9;
case 4993810u:goto L4c3312;
case 4993829u:goto L4c3325;
case 4993888u:goto L4c3360;
case 4993923u:goto L4c3383;
case 4993935u:goto L4c338f;
case 4993937u:goto L4c3391;
case 4993943u:goto L4c3397;
default:goto out_flags;}
L4c2f80:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4992896u);r4=p;}
{u32 x=7063251u,p=r4-4;ST(u32,4,p,x,4992898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4992903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992909u);r4=p;}
{u32 x=r4,y=(528u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4992916u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4992917u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4992918u);r4=p;}
r0=LD(u32,4,(7721152u),4992919u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4992926u);r4=p;}
r0=(544u+r4);
ST(u32,4,(0u+X->fs),r0,4992934u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(3356u+r6),4992942u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3391;
L4c2fba:steps+=3;
r7=LD(u32,4,(96u+r6),4992954u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3391;
L4c2fc5:steps+=2;
{u32 x=LD(u32,4,(3364u+r6),4992965u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3391;
L4c2fd1:steps+=2;
{u32 x=LD(u32,4,(3368u+r6),4992977u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3391;
L4c2fdd:steps+=2;
{u32 x=LD(u8,1,(3300u+r6),4992989u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c2fed;
L4c2fe5:steps+=2;
r0=(176u+r6);
goto L4c300d;
L4c2fed:steps+=7;
r0=LD(u32,4,(164u+r6),4993005u);
r1=LD(u32,4,(160u+r6),4993011u);
ST(u32,4,(32u+r4),r0,4993017u);
ST(u32,4,(20u+r4),r3,4993021u);
ST(u32,4,(24u+r4),r3,4993025u);
ST(u32,4,(28u+r4),r1,4993029u);
r0=(20u+r4);
L4c300d:steps+=13;
r1=LD(u32,4,(0u+r0),4993037u);
r2=LD(u32,4,(4u+r0),4993039u);
ST(u32,4,(84u+r4),r1,4993042u);
r1=LD(u32,4,(8u+r0),4993046u);
ST(u32,4,(88u+r4),r2,4993049u);
r2=LD(u32,4,(12u+r0),4993053u);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4993056u);r4=p;}
r0=(224u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4993065u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993066u);r4=p;}
ST(u32,4,(104u+r4),r1,4993067u);
ST(u32,4,(108u+r4),r2,4993071u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4993080u,4993075u);r4=p;pc=t;goto out;}
L4c3038:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(220u+r4);
ST(u32,4,(220u+r4),108u,4993090u);
ST(u32,4,(224u+r4),4102u,4993101u);
r1=LD(u32,4,(0u+r7),4993112u);
r0=LD(u32,4,(88u+r1),4993114u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4993117u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4993118u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4993121u,4993119u);r4=p;pc=t;goto out;}
L4c3061:steps+=29;
r1=LD(u32,4,(232u+r4),4993121u);
r2=LD(u32,4,(228u+r4),4993128u);
r7=LD(u32,4,(3332u+r6),4993135u);
r5=LD(u32,4,(3352u+r6),4993141u);
ST(u32,4,(108u+r4),r1,4993147u);
r1=LD(u32,4,(3336u+r6),4993151u);
ST(u32,4,(112u+r4),r2,4993157u);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=LD(u32,4,(3348u+r6),4993177u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,4993187u);
ST(u32,4,(76u+r4),r7,4993191u);
ST(u32,4,(80u+r4),r1,4993195u);
r1=(84u+r4);
r0=(36u+r4);
r7=(68u+r4);
ST(u32,4,(100u+r4),r3,4993211u);
ST(u32,4,(104u+r4),r3,4993215u);
ST(u32,4,(72u+r4),r5,4993219u);
{u32 t=4974464u,p=r4-4;ST(u32,4,p,4993228u,4993223u);r4=p;pc=t;goto out;}
L4c30cc:steps+=8;
r0=LD(u32,4,(40u+r4),4993228u);
r7=LD(u32,4,(36u+r4),4993232u);
r3=r0;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=r7;
{u32 x=r5,y=(LD(u32,4,(68u+r4),4993242u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(564u+r4),4993246u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3118;
L4c30e8:steps+=8;
r1=LD(u32,4,(3296u+r6),4993256u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,4993264u);
ST(u32,4,(72u+r4),r0,4993268u);
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993276u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4993277u);r4=p;}
{u32 t=LD(u32,4,(7230304u),4993278u),p=r4-4;ST(u32,4,p,4993284u,4993278u);r4=p;pc=t;goto out;}
L4c3104:steps+=5;
{u32 x=r7,y=(LD(u32,4,(68u+r4),4993284u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(72u+r4),4993288u);
{u32 x=LD(u32,4,(40u+r4),4993292u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,4993292u);}
r0=LD(u32,4,(40u+r4),4993296u);
ST(u32,4,(36u+r4),r7,4993300u);
L4c3118:steps+=20;
r1=LD(u32,4,(44u+r4),4993304u);
r2=(0u+r1+(r5<<0));
ST(u32,4,(60u+r4),r2,4993311u);
r2=LD(u32,4,(48u+r4),4993315u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(64u+r4),r2,4993321u);
r2=LD(u32,4,(48u+r4),4993325u);
ST(u32,4,(24u+r4),r0,4993329u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4993335u);r4=p;}
ST(u32,4,(36u+r4),r0,4993337u);
r0=(120u+r4);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4993347u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993349u);r4=p;}
ST(u32,4,(64u+r4),r5,4993350u);
ST(u32,4,(68u+r4),r3,4993354u);
ST(u32,4,(32u+r4),r7,4993358u);
ST(u32,4,(40u+r4),r1,4993362u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4993371u,4993366u);r4=p;pc=t;goto out;}
L4c315b:steps+=16;
r0=LD(u32,4,(3364u+r6),4993371u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4993384u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,4993385u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4993394u);r4=p;}
r2=LD(u32,4,(572u+r4),4993395u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4993402u);r4=p;}
r2=(68u+r4);
ST(u32,4,(132u+r4),100u,4993407u);
r1=LD(u32,4,(0u+r0),4993418u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4993420u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993421u);r4=p;}
r0=LD(u32,4,(20u+r1),4993422u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4993427u,4993425u);r4=p;pc=t;goto out;}
L4c3193:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3241;
L4c319b:steps+=7;
r1=LD(u32,4,(40u+r4),4993435u);
ST(u32,4,(88u+r4),r1,4993439u);
ST(u32,4,(84u+r4),r7,4993443u);
r1=(100u+r4);
r0=(68u+r4);
r7=(36u+r4);
{u32 t=4974464u,p=r4-4;ST(u32,4,p,4993464u,4993459u);r4=p;pc=t;goto out;}
L4c31b8:steps+=42;
r1=LD(u32,4,(0u+r0),4993464u);
r2=LD(u32,4,(4u+r0),4993466u);
r7=LD(u32,4,(8u+r0),4993469u);
r0=LD(u32,4,(12u+r0),4993472u);
{u32 x=r3,y=(LD(u32,4,(88u+r4),4993475u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(48u+r4),r0,4993479u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
{u32 x=r0,y=(LD(u32,4,(84u+r4),4993487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r2,4993491u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=r3;
r3=(0u+r7+(r5<<0));
ST(u32,4,(104u+r4),r0,4993502u);
ST(u32,4,(92u+r4),r3,4993506u);
r3=LD(u32,4,(48u+r4),4993510u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4993516u);
r0=(0u+r2+(r3<<0));
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4993527u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,4993528u);r4=p;}
ST(u32,4,(60u+r4),r5,4993533u);
r5=LD(u32,4,(112u+r4),4993537u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4993545u);r4=p;}
r2=LD(u32,4,(572u+r4),4993546u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4993553u);r4=p;}
ST(u32,4,(72u+r4),r5,4993554u);
r5=LD(u32,4,(108u+r4),4993558u);
ST(u32,4,(48u+r4),r0,4993562u);
r0=LD(u32,4,(3364u+r6),4993566u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(68u+r4);
ST(u32,4,(76u+r4),r5,4993578u);
ST(u32,4,(36u+r4),r1,4993582u);
ST(u32,4,(44u+r4),r7,4993586u);
r1=LD(u32,4,(0u+r0),4993590u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4993592u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993593u);r4=p;}
r0=LD(u32,4,(20u+r1),4993594u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4993599u,4993597u);r4=p;pc=t;goto out;}
L4c323f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4c3241:steps+=5;
r7=LD(u32,4,(560u+r4),4993601u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r7,y=(LD(u32,4,(104u+r6),4993611u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(3360u+r6),((r1>>0)&255u),4993614u);
if(!zf)goto L4c32e9;
L4c325a:steps+=2;
{u32 x=LD(u8,1,(56u+r6),4993626u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c32e9;
L4c3264:steps+=4;
r1=LD(u32,4,(3304u+r6),4993636u);
r2=(332u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4993649u);r4=p;}
{u32 t=5137232u,p=r4-4;ST(u32,4,p,4993655u,4993650u);r4=p;pc=t;goto out;}
L4c3277:steps+=32;
ST(u32,4,(552u+r4),0u,4993655u);
r1=LD(u32,4,(3336u+r6),4993666u);
r3=LD(u32,4,(3356u+r6),4993672u);
r7=LD(u32,4,(3332u+r6),4993678u);
r0=r1;
{u32 x=r0,y=(LD(u32,4,(40u+r3),4993686u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(3352u+r6),4993705u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=r7;
{u32 x=r0,y=(LD(u32,4,(36u+r3),4993713u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4993716u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(3348u+r6),4993733u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(336u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4993746u);r4=p;}
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4993752u,4993747u);r4=p;pc=t;goto out;}
L4c32d8:steps+=2;
r1=(332u+r4);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,4993764u,4993759u);r4=p;pc=t;goto out;}
L4c32e4:steps+=1;
goto L4c3397;
L4c32e9:steps+=14;
r0=LD(u32,4,(3368u+r6),4993769u);
r2=LD(u32,4,(0u+r0),4993775u);
r2=LD(u32,4,(20u+r2),4993777u);
r1=(116u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4993784u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,4993785u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4993794u);r4=p;}
r1=LD(u32,4,(3364u+r6),4993795u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4993801u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4993806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993807u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4993810u,4993808u);r4=p;pc=t;goto out;}
L4c3312:steps+=4;
r1=LD(u32,4,(3376u+r6),4993810u);
r0=(436u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993823u);r4=p;}
{u32 t=5137232u,p=r4-4;ST(u32,4,p,4993829u,4993824u);r4=p;pc=t;goto out;}
L4c3325:steps+=16;
ST(u32,4,(552u+r4),1u,4993829u);
r3=LD(u32,4,(3356u+r6),4993840u);
r0=LD(u32,4,(3336u+r6),4993846u);
{u32 x=r0,y=(LD(u32,4,(40u+r3),4993852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993860u);r4=p;}
r0=LD(u32,4,(3332u+r6),4993861u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),4993867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993875u);r4=p;}
r0=(444u+r4);
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4993888u,4993883u);r4=p;pc=t;goto out;}
L4c3360:steps+=13;
r1=LD(u32,4,(0u+r7),4993888u);
r1=LD(u32,4,(20u+r1),4993890u);
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4993897u);r4=p;}
r2=LD(u32,4,(3368u+r6),4993898u);
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,4993904u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993913u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4993914u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993919u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4993920u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,4993923u,4993921u);r4=p;pc=t;goto out;}
L4c3383:steps+=2;
r1=(436u+r4);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,4993935u,4993930u);r4=p;pc=t;goto out;}
L4c338f:steps+=1;
goto L4c3397;
L4c3391:steps+=1;
ST(u8,1,(3360u+r6),((r3>>0)&255u),4993937u);
L4c3397:steps+=8;
r1=LD(u32,4,(544u+r4),4993943u);
ST(u32,4,(0u+X->fs),r1,4993950u);
{u32 x=LD(u32,4,r4,4993957u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4993958u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4993959u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4993960u);r4+=4;r3=x;}
{u32 x=r4,y=(540u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4993967u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c33c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4993984u:goto L4c33c0;
case 4994042u:goto L4c33fa;
case 4994053u:goto L4c3405;
case 4994065u:goto L4c3411;
case 4994077u:goto L4c341d;
case 4994085u:goto L4c3425;
case 4994093u:goto L4c342d;
case 4994128u:goto L4c3450;
case 4994171u:goto L4c347b;
case 4994212u:goto L4c34a4;
case 4994319u:goto L4c350f;
case 4994369u:goto L4c3541;
case 4994532u:goto L4c35e4;
case 4994576u:goto L4c3610;
case 4994679u:goto L4c3677;
case 4994741u:goto L4c36b5;
case 4994749u:goto L4c36bd;
case 4994778u:goto L4c36da;
case 4994934u:goto L4c3776;
case 4995023u:goto L4c37cf;
case 4995031u:goto L4c37d7;
case 4995042u:goto L4c37e2;
case 4995176u:goto L4c3868;
case 4995195u:goto L4c387b;
case 4995280u:goto L4c38d0;
case 4995303u:goto L4c38e7;
case 4995354u:goto L4c391a;
case 4995440u:goto L4c3970;
case 4995459u:goto L4c3983;
case 4995518u:goto L4c39be;
case 4995559u:goto L4c39e7;
case 4995597u:goto L4c3a0d;
case 4995599u:goto L4c3a0f;
case 4995605u:goto L4c3a15;
default:goto out_flags;}
L4c33c0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4993984u);r4=p;}
{u32 x=7063187u,p=r4-4;ST(u32,4,p,x,4993986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4993991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4993997u);r4=p;}
{u32 x=r4,y=(628u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4994004u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4994005u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4994006u);r4=p;}
r0=LD(u32,4,(7721152u),4994007u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4994014u);r4=p;}
r0=(644u+r4);
ST(u32,4,(0u+X->fs),r0,4994022u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(3356u+r6),4994030u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3a0f;
L4c33fa:steps+=3;
r7=LD(u32,4,(96u+r6),4994042u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3a0f;
L4c3405:steps+=2;
{u32 x=LD(u32,4,(3364u+r6),4994053u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3a0f;
L4c3411:steps+=2;
{u32 x=LD(u32,4,(3368u+r6),4994065u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3a0f;
L4c341d:steps+=2;
{u32 x=LD(u8,1,(3300u+r6),4994077u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c342d;
L4c3425:steps+=2;
r0=(176u+r6);
goto L4c3450;
L4c342d:steps+=7;
r0=LD(u32,4,(164u+r6),4994093u);
r1=LD(u32,4,(160u+r6),4994099u);
ST(u32,4,(128u+r4),r0,4994105u);
ST(u32,4,(116u+r4),r3,4994112u);
ST(u32,4,(120u+r4),r3,4994116u);
ST(u32,4,(124u+r4),r1,4994120u);
r0=(116u+r4);
L4c3450:steps+=13;
r1=LD(u32,4,(0u+r0),4994128u);
r2=LD(u32,4,(4u+r0),4994130u);
ST(u32,4,(68u+r4),r1,4994133u);
r1=LD(u32,4,(8u+r0),4994137u);
ST(u32,4,(72u+r4),r2,4994140u);
r2=LD(u32,4,(12u+r0),4994144u);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4994147u);r4=p;}
r0=(320u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4994156u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4994157u);r4=p;}
ST(u32,4,(88u+r4),r1,4994158u);
ST(u32,4,(92u+r4),r2,4994162u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4994171u,4994166u);r4=p;pc=t;goto out;}
L4c347b:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(316u+r4);
ST(u32,4,(316u+r4),108u,4994181u);
ST(u32,4,(320u+r4),4102u,4994192u);
r1=LD(u32,4,(0u+r7),4994203u);
r0=LD(u32,4,(88u+r1),4994205u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4994208u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4994209u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4994212u,4994210u);r4=p;pc=t;goto out;}
L4c34a4:steps+=29;
r1=LD(u32,4,(328u+r4),4994212u);
r2=LD(u32,4,(324u+r4),4994219u);
r7=LD(u32,4,(3332u+r6),4994226u);
ST(u32,4,(92u+r4),r1,4994232u);
r1=LD(u32,4,(3336u+r6),4994236u);
ST(u32,4,(96u+r4),r2,4994242u);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(84u+r4),r3,4994253u);
ST(u32,4,(88u+r4),r3,4994257u);
r3=LD(u32,4,(3352u+r6),4994261u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=LD(u32,4,(3348u+r6),4994276u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4994286u);
ST(u32,4,(28u+r4),r7,4994290u);
ST(u32,4,(32u+r4),r1,4994294u);
r1=(68u+r4);
r0=(36u+r4);
r7=(20u+r4);
ST(u32,4,(24u+r4),r3,4994310u);
{u32 t=4974464u,p=r4-4;ST(u32,4,p,4994319u,4994314u);r4=p;pc=t;goto out;}
L4c350f:steps+=15;
r7=LD(u32,4,(40u+r4),4994319u);
r1=LD(u32,4,(3296u+r6),4994323u);
r5=r7;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(36u+r4),4994333u);
r0=r3;
{u32 x=r0,y=(LD(u32,4,(20u+r4),4994339u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4994343u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4994349u);
ST(u32,4,(56u+r4),r0,4994353u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4994361u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4994362u);r4=p;}
{u32 t=LD(u32,4,(7230304u),4994363u),p=r4-4;ST(u32,4,p,4994369u,4994363u);r4=p;pc=t;goto out;}
L4c3541:steps+=40;
r1=LD(u32,4,(20u+r4),4994369u);
r0=LD(u32,4,(44u+r4),4994373u);
{u32 x=r3,y=(LD(u32,4,(52u+r4),4994377u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(56u+r4),4994381u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(148u+r4),r1,4994385u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(156u+r4),r1,4994394u);
r1=LD(u32,4,(48u+r4),4994401u);
ST(u32,4,(152u+r4),r5,4994405u);
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(196u+r4),r3,4994414u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(160u+r4),r5,4994423u);
ST(u32,4,(200u+r4),r7,4994430u);
ST(u32,4,(204u+r4),r3,4994437u);
r5=LD(u32,4,(668u+r4),4994444u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(3336u+r6),4994453u);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(208u+r4),r7,4994468u);
r7=LD(u32,4,(3332u+r6),4994475u);
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=LD(u32,4,(664u+r4),4994488u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4994499u);
ST(u32,4,(60u+r4),r7,4994503u);
ST(u32,4,(64u+r4),r1,4994507u);
r1=(68u+r4);
r0=(20u+r4);
r7=(52u+r4);
ST(u32,4,(56u+r4),r5,4994523u);
{u32 t=4974464u,p=r4-4;ST(u32,4,p,4994532u,4994527u);r4=p;pc=t;goto out;}
L4c35e4:steps+=13;
r7=LD(u32,4,(24u+r4),4994532u);
r1=LD(u32,4,(3296u+r6),4994536u);
r3=r7;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=LD(u32,4,(20u+r4),4994546u);
{u32 x=r5,y=(LD(u32,4,(52u+r4),4994550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4994556u);
ST(u32,4,(56u+r4),r0,4994560u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4994568u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4994569u);r4=p;}
{u32 t=LD(u32,4,(7230304u),4994570u),p=r4-4;ST(u32,4,p,4994576u,4994570u);r4=p;pc=t;goto out;}
L4c3610:steps+=25;
r1=LD(u32,4,(28u+r4),4994576u);
r0=LD(u32,4,(20u+r4),4994580u);
{u32 x=r0,y=(LD(u32,4,(52u+r4),4994584u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(LD(u32,4,(56u+r4),4994588u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(0u+r1+(r5<<0));
ST(u32,4,(140u+r4),r2,4994595u);
r2=LD(u32,4,(32u+r4),4994602u);
ST(u32,4,(20u+r4),r0,4994606u);
ST(u32,4,(100u+r4),r0,4994610u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(108u+r4),r0,4994618u);
r0=LD(u32,4,(32u+r4),4994622u);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4994626u);r4=p;}
ST(u32,4,(148u+r4),r2,4994628u);
r2=(216u+r4);
r1=(0u+r7+(r0<<0));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4994645u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4994647u);r4=p;}
ST(u32,4,(36u+r4),r7,4994648u);
ST(u32,4,(144u+r4),r5,4994652u);
ST(u32,4,(148u+r4),r3,4994659u);
ST(u32,4,(116u+r4),r7,4994666u);
ST(u32,4,(124u+r4),r1,4994670u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4994679u,4994674u);r4=p;pc=t;goto out;}
L4c3677:steps+=16;
r0=LD(u32,4,(3368u+r6),4994679u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(212u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4994695u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,4994696u);r4=p;}
r2=(108u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4994705u);r4=p;}
r2=LD(u32,4,(672u+r4),4994706u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4994713u);r4=p;}
r2=(148u+r4);
ST(u32,4,(228u+r4),100u,4994721u);
r1=LD(u32,4,(0u+r0),4994732u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4994734u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4994735u);r4=p;}
r0=LD(u32,4,(20u+r1),4994736u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4994741u,4994739u);r4=p;pc=t;goto out;}
L4c36b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3776;
L4c36bd:steps+=7;
r1=LD(u32,4,(20u+r4),4994749u);
ST(u32,4,(36u+r4),r1,4994753u);
ST(u32,4,(40u+r4),r7,4994757u);
r1=(84u+r4);
r0=(68u+r4);
r7=(20u+r4);
{u32 t=4974464u,p=r4-4;ST(u32,4,p,4994778u,4994773u);r4=p;pc=t;goto out;}
L4c36da:steps+=42;
r1=LD(u32,4,(0u+r0),4994778u);
r2=LD(u32,4,(4u+r0),4994780u);
r7=LD(u32,4,(8u+r0),4994783u);
r0=LD(u32,4,(12u+r0),4994786u);
{u32 x=r3,y=(LD(u32,4,(40u+r4),4994789u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r0,4994793u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
{u32 x=r0,y=(LD(u32,4,(36u+r4),4994801u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r2,4994805u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=r3;
r3=(0u+r7+(r5<<0));
ST(u32,4,(88u+r4),r0,4994816u);
ST(u32,4,(44u+r4),r3,4994820u);
r3=LD(u32,4,(32u+r4),4994824u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,4994830u);
r0=(0u+r2+(r3<<0));
r2=(212u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4994847u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,4994848u);r4=p;}
ST(u32,4,(140u+r4),r5,4994853u);
r5=LD(u32,4,(96u+r4),4994860u);
r2=(108u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4994868u);r4=p;}
r2=LD(u32,4,(672u+r4),4994869u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4994876u);r4=p;}
ST(u32,4,(152u+r4),r5,4994877u);
r5=LD(u32,4,(60u+r4),4994884u);
ST(u32,4,(128u+r4),r0,4994888u);
r0=LD(u32,4,(3368u+r6),4994895u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(148u+r4);
ST(u32,4,(156u+r4),r5,4994910u);
ST(u32,4,(116u+r4),r1,4994917u);
ST(u32,4,(124u+r4),r7,4994921u);
r1=LD(u32,4,(0u+r0),4994925u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4994927u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4994928u);r4=p;}
r0=LD(u32,4,(20u+r1),4994929u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4994934u,4994932u);r4=p;pc=t;goto out;}
L4c3776:steps+=19;
r0=LD(u32,4,(3336u+r6),4994934u);
r1=LD(u32,4,(3332u+r6),4994940u);
r3=LD(u32,4,(668u+r4),4994946u);
r5=LD(u32,4,(664u+r4),4994953u);
{u32 x=r3,y=(LD(u32,4,(3352u+r6),4994960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(3348u+r6),4994966u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(92u+r4),r1,4994974u);
ST(u32,4,(96u+r4),r0,4994978u);
ST(u32,4,(44u+r4),r1,4994982u);
ST(u32,4,(48u+r4),r0,4994986u);
r1=(84u+r4);
r0=(68u+r4);
r7=(36u+r4);
ST(u32,4,(84u+r4),r2,4995002u);
ST(u32,4,(88u+r4),r2,4995006u);
ST(u32,4,(36u+r4),r5,4995010u);
ST(u32,4,(40u+r4),r3,4995014u);
{u32 t=4974464u,p=r4-4;ST(u32,4,p,4995023u,4995018u);r4=p;pc=t;goto out;}
L4c37cf:steps+=3;
r7=LD(u32,4,(76u+r4),4995023u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4c37e2;
L4c37d7:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4995031u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c38e7;
L4c37e2:steps+=33;
r2=LD(u32,4,(72u+r4),4995042u);
r0=r2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(68u+r4),4995050u);
ST(u32,4,(164u+r4),r3,4995054u);
r1=r3;
ST(u32,4,(168u+r4),r2,4995063u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(172u+r4),r3,4995072u);
r3=LD(u32,4,(80u+r4),4995079u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(176u+r4),r2,4995085u);
r2=(212u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4995099u);r4=p;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,4995100u);r4=p;}
ST(u32,4,(192u+r4),r0,4995105u);
r2=(172u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4995119u);r4=p;}
r2=LD(u32,4,(3364u+r6),4995120u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4995130u);r4=p;}
ST(u32,4,(196u+r4),r1,4995131u);
ST(u32,4,(208u+r4),r0,4995138u);
r0=LD(u32,4,(3368u+r6),4995145u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(196u+r4);
ST(u32,4,(204u+r4),r1,4995160u);
r1=LD(u32,4,(0u+r0),4995167u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4995169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995170u);r4=p;}
r0=LD(u32,4,(20u+r1),4995171u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4995176u,4995174u);r4=p;pc=t;goto out;}
L4c3868:steps+=4;
r1=(532u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4995183u);r4=p;}
r1=LD(u32,4,(3372u+r6),4995184u);
{u32 t=5137232u,p=r4-4;ST(u32,4,p,4995195u,4995190u);r4=p;pc=t;goto out;}
L4c387b:steps+=20;
ST(u32,4,(652u+r4),0u,4995195u);
r3=LD(u32,4,(3356u+r6),4995206u);
r0=LD(u32,4,(3336u+r6),4995212u);
{u32 x=r0,y=(LD(u32,4,(40u+r3),4995218u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(3352u+r6),4995226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(668u+r4),4995232u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995239u);r4=p;}
r0=LD(u32,4,(3332u+r6),4995240u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),4995246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(3348u+r6),4995254u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(668u+r4),4995260u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995267u);r4=p;}
r0=(540u+r4);
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4995280u,4995275u);r4=p;pc=t;goto out;}
L4c38d0:steps+=3;
r1=(532u+r4);
ST(u32,4,(652u+r4),4294967295u,4995287u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,4995303u,4995298u);r4=p;pc=t;goto out;}
L4c38e7:steps+=14;
r7=LD(u32,4,(660u+r4),4995303u);
r2=LD(u32,4,(0u+r7),4995310u);
r2=LD(u32,4,(20u+r2),4995312u);
r0=(212u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995322u);r4=p;}
r0=LD(u32,4,(3364u+r6),4995323u);
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,4995329u);r4=p;}
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4995341u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995342u);r4=p;}
r1=(212u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4995350u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4995351u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4995354u,4995352u);r4=p;pc=t;goto out;}
L4c391a:steps+=21;
r1=LD(u32,4,(3336u+r6),4995354u);
ST(u32,4,(128u+r4),r1,4995360u);
r1=(212u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4995374u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,4995377u);r4=p;}
ST(u32,4,(124u+r4),r0,4995382u);
ST(u32,4,(128u+r4),r0,4995386u);
r0=LD(u32,4,(3332u+r6),4995393u);
r1=(124u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4995403u);r4=p;}
r1=LD(u32,4,(3368u+r6),4995404u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4995410u);r4=p;}
ST(u32,4,(140u+r4),r0,4995411u);
r0=LD(u32,4,(3364u+r6),4995418u);
r2=LD(u32,4,(0u+r0),4995424u);
r2=LD(u32,4,(20u+r2),4995426u);
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4995436u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995437u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4995440u,4995438u);r4=p;pc=t;goto out;}
L4c3970:steps+=4;
r1=LD(u32,4,(3376u+r6),4995440u);
r0=(428u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995453u);r4=p;}
{u32 t=5137232u,p=r4-4;ST(u32,4,p,4995459u,4995454u);r4=p;pc=t;goto out;}
L4c3983:steps+=16;
ST(u32,4,(652u+r4),1u,4995459u);
r3=LD(u32,4,(3356u+r6),4995470u);
r0=LD(u32,4,(3336u+r6),4995476u);
{u32 x=r0,y=(LD(u32,4,(40u+r3),4995482u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995490u);r4=p;}
r0=LD(u32,4,(3332u+r6),4995491u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),4995497u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995505u);r4=p;}
r0=(436u+r4);
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4995518u,4995513u);r4=p;pc=t;goto out;}
L4c39be:steps+=13;
r1=LD(u32,4,(0u+r7),4995518u);
r1=LD(u32,4,(20u+r1),4995520u);
r2=(212u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4995530u);r4=p;}
r2=LD(u32,4,(3368u+r6),4995531u);
{u32 x=16777216u,p=r4-4;ST(u32,4,p,x,4995537u);r4=p;}
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995549u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4995550u);r4=p;}
r0=(116u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995555u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4995556u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,4995559u,4995557u);r4=p;pc=t;goto out;}
L4c39e7:steps+=6;
r2=LD(u32,4,(664u+r4),4995559u);
r0=LD(u32,4,(668u+r4),4995566u);
r1=(428u+r4);
ST(u32,4,(3348u+r6),r2,4995580u);
ST(u32,4,(3352u+r6),r0,4995586u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,4995597u,4995592u);r4=p;pc=t;goto out;}
L4c3a0d:steps+=1;
goto L4c3a15;
L4c3a0f:steps+=1;
ST(u8,1,(3360u+r6),((r3>>0)&255u),4995599u);
L4c3a15:steps+=8;
r1=LD(u32,4,(644u+r4),4995605u);
ST(u32,4,(0u+X->fs),r1,4995612u);
{u32 x=LD(u32,4,r4,4995619u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4995620u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4995621u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4995622u);r4+=4;r3=x;}
{u32 x=r4,y=(640u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4995629u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4995632u:goto L4c3a30;
case 4995643u:goto L4c3a3b;
case 4995652u:goto L4c3a44;
case 4995664u:goto L4c3a50;
case 4995668u:goto L4c3a54;
case 4995674u:goto L4c3a5a;
default:goto out_flags;}
L4c3a30:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4995632u);r4=p;}
r6=(60u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4995636u);r4=p;}
{u32 t=LD(u32,4,(7229596u),4995637u),p=r4-4;ST(u32,4,p,4995643u,4995637u);r4=p;pc=t;goto out;}
L4c3a3b:steps+=3;
{u32 x=LD(u32,4,(3356u+r7),4995643u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4995649u);r4=p;}
if(zf)goto L4c3a54;
L4c3a44:steps+=2;
ST(u32,4,(3356u+r7),r3,4995652u);
{u32 t=LD(u32,4,(7229628u),4995658u),p=r4-4;ST(u32,4,p,4995664u,4995658u);r4=p;pc=t;goto out;}
L4c3a50:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4995666u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4995667u);r4+=4;goto out;}
L4c3a54:steps+=1;
{u32 t=LD(u32,4,(7229628u),4995668u),p=r4-4;ST(u32,4,p,4995674u,4995668u);r4=p;pc=t;goto out;}
L4c3a5a:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4995676u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4995677u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4995680u:goto L4c3a60;
case 4995735u:goto L4c3a97;
case 4995749u:goto L4c3aa5;
case 4995766u:goto L4c3ab6;
case 4995777u:goto L4c3ac1;
case 4995779u:goto L4c3ac3;
case 4995802u:goto L4c3ada;
case 4995809u:goto L4c3ae1;
default:goto out_flags;}
L4c3a60:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4995680u);r4=p;}
{u32 x=7064664u,p=r4-4;ST(u32,4,p,x,4995682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4995687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995693u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4995694u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4995695u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4995696u);r4=p;}
r0=LD(u32,4,(7721152u),4995697u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995704u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4995709u);
r6=r1;
{u32 x=LD(u8,1,(84u+r6),4995717u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(3340u+r6),r3,4995721u);
ST(u32,4,(3344u+r6),r7,4995727u);
if(!zf)goto L4c3ae1;
L4c3a97:steps+=4;
r5=(60u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4995738u);r4=p;}
ST(u32,4,(16u+r4),r5,4995739u);
{u32 t=LD(u32,4,(7229596u),4995743u),p=r4-4;ST(u32,4,p,4995749u,4995743u);r4=p;pc=t;goto out;}
L4c3aa5:steps+=3;
ST(u32,4,(24u+r4),0u,4995749u);
{u32 x=LD(u8,1,(3360u+r6),4995757u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3ac3;
L4c3ab6:steps+=5;
r0=LD(u32,4,(96u+r6),4995766u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4995769u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4995770u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4995771u);r4=p;}
{u32 t=4993984u,p=r4-4;ST(u32,4,p,4995777u,4995772u);r4=p;pc=t;goto out;}
L4c3ac1:steps+=1;
goto L4c3ada;
L4c3ac3:steps+=6;
r1=LD(u32,4,(96u+r6),4995779u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4995782u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4995784u);r4=p;}
ST(u32,4,(3348u+r6),r3,4995785u);
ST(u32,4,(3352u+r6),r7,4995791u);
{u32 t=4992896u,p=r4-4;ST(u32,4,p,4995802u,4995797u);r4=p;pc=t;goto out;}
L4c3ada:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4995802u);r4=p;}
{u32 t=LD(u32,4,(7229628u),4995803u),p=r4-4;ST(u32,4,p,4995809u,4995803u);r4=p;pc=t;goto out;}
L4c3ae1:steps+=7;
r1=LD(u32,4,(16u+r4),4995809u);
ST(u32,4,(0u+X->fs),r1,4995813u);
{u32 x=LD(u32,4,r4,4995820u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4995821u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4995822u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4995826u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4995840u:goto L4c3b00;
default:goto out_flags;}
L4c3b00:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4995842u);
ST(u32,4,(4u+r0),r1,4995844u);
ST(u32,4,(8u+r0),r1,4995847u);
ST(u32,4,(12u+r0),255u,4995850u);
{pc=LD(u32,4,r4,4995857u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4995872u:goto L4c3b20;
case 4995916u:goto L4c3b4c;
case 4995923u:goto L4c3b53;
default:goto out_flags;}
L4c3b20:steps+=13;
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,4995883u);
r2=((r1>>8)&255u);
ST(u32,4,(4u+r0),r2,4995888u);
r2=r1;
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r0),r2,4995908u);
ST(u32,4,(12u+r0),r1,4995911u);
if(!zf)goto L4c3b53;
L4c3b4c:steps+=1;
ST(u32,4,(12u+r0),255u,4995916u);
L4c3b53:steps+=1;
{pc=LD(u32,4,r4,4995923u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4995936u:goto L4c3b60;
default:goto out_flags;}
L4c3b60:steps+=6;
ST(u32,4,(0u+r0),r1,4995936u);
r1=LD(u32,4,(4u+r4),4995938u);
ST(u32,4,(4u+r0),r2,4995942u);
ST(u32,4,(8u+r0),r1,4995945u);
ST(u32,4,(12u+r0),255u,4995948u);
{pc=LD(u32,4,r4,4995955u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4995968u:goto L4c3b80;
default:goto out_flags;}
L4c3b80:steps+=7;
ST(u32,4,(0u+r0),r1,4995968u);
r1=LD(u32,4,(4u+r4),4995970u);
ST(u32,4,(4u+r0),r2,4995974u);
r2=LD(u32,4,(8u+r4),4995977u);
ST(u32,4,(8u+r0),r1,4995981u);
ST(u32,4,(12u+r0),r2,4995984u);
{pc=LD(u32,4,r4,4995987u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4996000u:goto L4c3ba0;
default:goto out_flags;}
L4c3ba0:steps+=8;
r2=LD(u32,4,(0u+r1),4996000u);
ST(u32,4,(0u+r0),r2,4996002u);
r2=LD(u32,4,(4u+r1),4996004u);
ST(u32,4,(4u+r0),r2,4996007u);
r1=LD(u32,4,(8u+r1),4996010u);
ST(u32,4,(8u+r0),r1,4996013u);
ST(u32,4,(12u+r0),255u,4996016u);
{pc=LD(u32,4,r4,4996023u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4996032u:goto L4c3bc0;
default:goto out_flags;}
L4c3bc0:steps+=2;
r0=LD(u32,4,(0u+r0),4996032u);
{pc=LD(u32,4,r4,4996034u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4996048u:goto L4c3bd0;
default:goto out_flags;}
L4c3bd0:steps+=2;
r0=LD(u32,4,(4u+r0),4996048u);
{pc=LD(u32,4,r4,4996051u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4996064u:goto L4c3be0;
default:goto out_flags;}
L4c3be0:steps+=2;
r0=LD(u32,4,(8u+r0),4996064u);
{pc=LD(u32,4,r4,4996067u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4996080u:goto L4c3bf0;
default:goto out_flags;}
L4c3bf0:steps+=8;
r0=LD(u32,4,(12u+r1),4996080u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r1),4996086u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r1),4996091u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4996097u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4996100u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4996112u:goto L4c3c10;
case 4996118u:goto L4c3c16;
case 4996126u:goto L4c3c1e;
case 4996134u:goto L4c3c26;
case 4996142u:goto L4c3c2e;
case 4996148u:goto L4c3c34;
default:goto out_flags;}
L4c3c10:steps+=3;
r2=LD(u32,4,(0u+r1),4996112u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),4996114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c3c34;
L4c3c16:steps+=3;
r2=LD(u32,4,(4u+r1),4996118u);
{u32 x=r2,y=(LD(u32,4,(4u+r0),4996121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c3c34;
L4c3c1e:steps+=3;
r2=LD(u32,4,(8u+r1),4996126u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),4996129u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c3c34;
L4c3c26:steps+=3;
r1=LD(u32,4,(12u+r1),4996134u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),4996137u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c3c34;
L4c3c2e:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,4996147u);r4+=4;goto out;}
L4c3c34:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4996150u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4996160u:goto L4c3c40;
case 4996166u:goto L4c3c46;
case 4996174u:goto L4c3c4e;
case 4996182u:goto L4c3c56;
case 4996190u:goto L4c3c5e;
case 4996193u:goto L4c3c61;
default:goto out_flags;}
L4c3c40:steps+=3;
r2=LD(u32,4,(0u+r1),4996160u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),4996162u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c3c61;
L4c3c46:steps+=3;
r2=LD(u32,4,(4u+r1),4996166u);
{u32 x=r2,y=(LD(u32,4,(4u+r0),4996169u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c3c61;
L4c3c4e:steps+=3;
r2=LD(u32,4,(8u+r1),4996174u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),4996177u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c3c61;
L4c3c56:steps+=3;
r1=LD(u32,4,(12u+r1),4996182u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),4996185u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c3c61;
L4c3c5e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4996192u);r4+=4;goto out;}
L4c3c61:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,4996198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4996208u:goto L4c3c70;
case 4996270u:goto L4c3cae;
case 4996300u:goto L4c3ccc;
case 4996320u:goto L4c3ce0;
case 4996329u:goto L4c3ce9;
case 4996342u:goto L4c3cf6;
case 4996358u:goto L4c3d06;
case 4996375u:goto L4c3d17;
case 4996393u:goto L4c3d29;
case 4996425u:goto L4c3d49;
case 4996450u:goto L4c3d62;
case 4996461u:goto L4c3d6d;
case 4996471u:goto L4c3d77;
case 4996474u:goto L4c3d7a;
case 4996480u:goto L4c3d80;
case 4996490u:goto L4c3d8a;
case 4996493u:goto L4c3d8d;
case 4996517u:goto L4c3da5;
case 4996527u:goto L4c3daf;
case 4996530u:goto L4c3db2;
case 4996534u:goto L4c3db6;
case 4996536u:goto L4c3db8;
case 4996561u:goto L4c3dd1;
default:goto out_flags;}
L4c3c70:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4996208u);r4=p;}
{u32 x=7127672u,p=r4-4;ST(u32,4,p,x,4996210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4996215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996221u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4996225u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,4996232u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4996236u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4996237u);r4=p;}
r0=LD(u32,4,(7721152u),4996238u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996245u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,4996250u);
r0=LD(u32,4,(116u+r4),4996256u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c3db6;
L4c3cae:steps+=7;
ST(u32,4,(64u+r4),15u,4996270u);
ST(u32,4,(60u+r4),r3,4996278u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4996282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996286u);r4=p;}
r6=(72u+r4);
ST(u32,4,(112u+r4),r3,4996291u);
{u32 t=5441184u,p=r4-4;ST(u32,4,p,4996300u,4996295u);r4=p;pc=t;goto out;}
L4c3ccc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
ST(u8,1,(108u+r4),1u,4996305u);
r6=(1u+r0);
r4=(0u+r4);
L4c3ce0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4996320u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4996320u;goto out_flags;}goto L4c3ce0;}
L4c3ce9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996331u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4996332u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4996342u,4996337u);r4=p;pc=t;goto out;}
L4c3cf6:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4996342u);r4=p;}
{u32 x=7359164u,p=r4-4;ST(u32,4,p,x,4996344u);r4=p;}
r1=(48u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,4996358u,4996353u);r4=p;pc=t;goto out;}
L4c3d06:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4996358u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4996360u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996365u);r4=p;}
r1=(52u+r4);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,4996375u,4996370u);r4=p;pc=t;goto out;}
L4c3d17:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4996375u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4996377u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4996382u);r4=p;}
r1=7741204u;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4996393u,4996388u);r4=p;pc=t;goto out;}
L4c3d29:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4996393u);r4=p;}
{u32 x=7359168u,p=r4-4;ST(u32,4,p,x,4996395u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4996404u);
ST(u32,4,(40u+r4),r3,4996412u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4996416u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4996425u,4996420u);r4=p;pc=t;goto out;}
L4c3d49:steps+=6;
ST(u8,1,(108u+r4),2u,4996425u);
r2=LD(u32,4,(7893360u),4996430u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4996436u);r4=p;}
r0=(44u+r4);
r3=(16u+r4);
{u32 t=5563216u,p=r4-4;ST(u32,4,p,4996450u,4996445u);r4=p;pc=t;goto out;}
L4c3d62:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(36u+r4),4996455u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c3d7a;
L4c3d6d:steps+=3;
r0=LD(u32,4,(16u+r4),4996461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996465u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4996471u,4996466u);r4=p;pc=t;goto out;}
L4c3d77:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c3d7a:steps+=2;
{u32 x=LD(u32,4,(92u+r4),4996474u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c3d8d;
L4c3d80:steps+=3;
r1=LD(u32,4,(72u+r4),4996480u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4996484u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4996490u,4996485u);r4=p;pc=t;goto out;}
L4c3d8a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c3d8d:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),4996495u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,4996499u);
ST(u32,4,(88u+r4),r0,4996507u);
ST(u8,1,(72u+r4),((r0>>0)&255u),4996511u);
if(cf)goto L4c3db2;
L4c3da5:steps+=3;
r2=LD(u32,4,(44u+r4),4996517u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4996521u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4996527u,4996522u);r4=p;pc=t;goto out;}
L4c3daf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c3db2:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4c3db8;
L4c3db6:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L4c3db8:steps+=8;
r1=LD(u32,4,(100u+r4),4996536u);
ST(u32,4,(0u+X->fs),r1,4996540u);
{u32 x=LD(u32,4,r4,4996547u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4996548u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4996549u);r4+=4;r3=x;}
r1=LD(u32,4,(84u+r4),4996550u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4996561u,4996556u);r4=p;pc=t;goto out;}
L4c3dd1:steps+=2;
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4996564u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4996576u:goto L4c3de0;
case 4996625u:goto L4c3e11;
case 4996663u:goto L4c3e37;
default:goto out_flags;}
L4c3de0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4996576u);r4=p;}
{u32 x=7116011u,p=r4-4;ST(u32,4,p,x,4996578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4996583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996589u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4996590u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4996591u);r4=p;}
r0=LD(u32,4,(7721152u),4996592u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996599u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4996604u);
r6=LD(u32,4,(28u+r4),4996610u);
ST(u32,4,(0u+r6),7362212u,4996614u);
{u32 t=4497760u,p=r4-4;ST(u32,4,p,4996625u,4996620u);r4=p;pc=t;goto out;}
L4c3e11:steps+=12;
ST(u32,4,(68u+r6),r0,4996625u);
ST(u8,1,(17u+r0),1u,4996628u);
r0=LD(u32,4,(68u+r6),4996632u);
ST(u32,4,(4u+r0),r0,4996635u);
r0=LD(u32,4,(68u+r6),4996638u);
ST(u32,4,(0u+r0),r0,4996641u);
r0=LD(u32,4,(68u+r6),4996643u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r0),r0,4996648u);
ST(u32,4,(72u+r6),r3,4996651u);
ST(u32,4,(20u+r4),r3,4996654u);
{u32 t=5231168u,p=r4-4;ST(u32,4,p,4996663u,4996658u);r4=p;pc=t;goto out;}
L4c3e37:steps+=26;
ST(u32,4,(80u+r6),r0,4996663u);
ST(u32,4,(84u+r6),r3,4996666u);
r0=64u;
ST(u32,4,(7789756u),r0,4996674u);
ST(u32,4,(7789752u),r0,4996679u);
ST(u32,4,(7788716u),r0,4996684u);
ST(u32,4,(7789748u),r0,4996689u);
ST(u32,4,(4u+r6),r3,4996694u);
ST(u32,4,(8u+r6),640u,4996697u);
ST(u32,4,(12u+r6),480u,4996704u);
ST(u32,4,(16u+r6),r3,4996711u);
ST(u32,4,(20u+r6),r3,4996714u);
ST(u32,4,(24u+r6),r3,4996717u);
ST(u32,4,(28u+r6),r3,4996720u);
ST(u32,4,(32u+r6),r3,4996723u);
ST(u8,1,(60u+r6),((r3>>0)&255u),4996726u);
ST(u8,1,(61u+r6),1u,4996729u);
ST(u32,4,(7789744u),1u,4996733u);
r0=r6;
r1=LD(u32,4,(12u+r4),4996745u);
ST(u32,4,(0u+X->fs),r1,4996749u);
{u32 x=LD(u32,4,r4,4996756u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4996757u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4996758u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4996762u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4996768u:goto L4c3ea0;
case 4996776u:goto L4c3ea8;
case 4996783u:goto L4c3eaf;
case 4996789u:goto L4c3eb5;
case 4996792u:goto L4c3eb8;
default:goto out_flags;}
L4c3ea0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4996768u);r4=p;}
r6=r1;
{u32 t=4996816u,p=r4-4;ST(u32,4,p,4996776u,4996771u);r4=p;pc=t;goto out;}
L4c3ea8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4996776u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c3eb8;
L4c3eaf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4996783u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4996789u,4996784u);r4=p;pc=t;goto out;}
L4c3eb5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c3eb8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4996794u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4996795u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4996800u:goto L4c3ec0;
default:goto out_flags;}
L4c3ec0:steps+=1;
{pc=5231104u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4996816u:goto L4c3ed0;
case 4996877u:goto L4c3f0d;
case 4996885u:goto L4c3f15;
case 4996894u:goto L4c3f1e;
case 4996920u:goto L4c3f38;
default:goto out_flags;}
L4c3ed0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4996816u);r4=p;}
{u32 x=7127606u,p=r4-4;ST(u32,4,p,x,4996818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4996823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996829u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4996830u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4996831u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4996832u);r4=p;}
r0=LD(u32,4,(7721152u),4996833u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996840u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4996845u);
r7=r1;
ST(u32,4,(12u+r4),r7,4996853u);
ST(u32,4,(0u+r7),7362212u,4996857u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4996863u);r4=p;}
ST(u32,4,(28u+r4),1u,4996864u);
{u32 t=5011696u,p=r4-4;ST(u32,4,p,4996877u,4996872u);r4=p;pc=t;goto out;}
L4c3f0d:steps+=2;
r6=(76u+r7);
{u32 t=5339776u,p=r4-4;ST(u32,4,p,4996885u,4996880u);r4=p;pc=t;goto out;}
L4c3f15:steps+=3;
r0=LD(u32,4,(4u+r6),4996885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4996888u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4996894u,4996889u);r4=p;pc=t;goto out;}
L4c3f1e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(64u+r7);
ST(u32,4,(4u+r6),0u,4996900u);
ST(u32,4,(24u+r4),4294967295u,4996907u);
{u32 t=5231104u,p=r4-4;ST(u32,4,p,4996920u,4996915u);r4=p;pc=t;goto out;}
L4c3f38:steps+=7;
r1=LD(u32,4,(16u+r4),4996920u);
ST(u32,4,(0u+X->fs),r1,4996924u);
{u32 x=LD(u32,4,r4,4996931u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4996932u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4996933u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4996937u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c3f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4996944u:goto L4c3f50;
case 4996989u:goto L4c3f7d;
case 4996996u:goto L4c3f84;
case 4997039u:goto L4c3faf;
case 4997082u:goto L4c3fda;
case 4997118u:goto L4c3ffe;
case 4997132u:goto L4c400c;
default:goto out_flags;}
L4c3f50:steps+=13;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4996946u);
ST(u32,4,(8u+r0),r1,4996949u);
ST(u32,4,(12u+r0),r1,4996952u);
ST(u32,4,(16u+r0),r1,4996955u);
ST(u32,4,(20u+r0),r1,4996958u);
ST(u32,4,(24u+r0),r1,4996961u);
ST(u32,4,(28u+r0),r1,4996964u);
r1=LD(u32,4,(4u+r4),4996967u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),32u,4996977u);
if(!(cf|zf))goto L4c400c;
L4c3f7d:steps+=1;
{pc=LD(u32,4,(4997136u+(r1<<2)),4996989u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4c3f84:steps+=7;
ST(u32,4,(4u+r0),65u,4996996u);
ST(u32,4,(12u+r0),32u,4997003u);
ST(u32,4,(28u+r0),4278190080u,4997010u);
ST(u32,4,(16u+r0),16711680u,4997017u);
ST(u32,4,(20u+r0),65280u,4997024u);
ST(u32,4,(24u+r0),255u,4997031u);
{pc=LD(u32,4,r4,4997038u);r4+=4;goto out;}
L4c3faf:steps+=7;
ST(u32,4,(4u+r0),65u,4997039u);
ST(u32,4,(12u+r0),16u,4997046u);
ST(u32,4,(28u+r0),61440u,4997053u);
ST(u32,4,(16u+r0),3840u,4997060u);
ST(u32,4,(20u+r0),240u,4997067u);
ST(u32,4,(24u+r0),15u,4997074u);
{pc=LD(u32,4,r4,4997081u);r4+=4;goto out;}
L4c3fda:steps+=6;
ST(u32,4,(4u+r0),64u,4997082u);
ST(u32,4,(12u+r0),16u,4997089u);
ST(u32,4,(16u+r0),63488u,4997096u);
ST(u32,4,(20u+r0),2016u,4997103u);
ST(u32,4,(24u+r0),31u,4997110u);
{pc=LD(u32,4,r4,4997117u);r4+=4;goto out;}
L4c3ffe:steps+=2;
ST(u32,4,(4u+r0),96u,4997118u);
ST(u32,4,(12u+r0),8u,4997125u);
L4c400c:steps+=1;
{pc=LD(u32,4,r4,4997132u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c4030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4997168u:goto L4c4030;
case 4997176u:goto L4c4038;
case 4997182u:goto L4c403e;
case 4997191u:goto L4c4047;
case 4997200u:goto L4c4050;
case 4997209u:goto L4c4059;
case 4997218u:goto L4c4062;
case 4997222u:goto L4c4066;
case 4997232u:goto L4c4070;
case 4997237u:goto L4c4075;
case 4997246u:goto L4c407e;
case 4997255u:goto L4c4087;
case 4997264u:goto L4c4090;
case 4997270u:goto L4c4096;
case 4997274u:goto L4c409a;
case 4997279u:goto L4c409f;
case 4997284u:goto L4c40a4;
case 4997290u:goto L4c40aa;
case 4997299u:goto L4c40b3;
case 4997308u:goto L4c40bc;
case 4997314u:goto L4c40c2;
case 4997318u:goto L4c40c6;
case 4997323u:goto L4c40cb;
case 4997329u:goto L4c40d1;
case 4997335u:goto L4c40d7;
default:goto out_flags;}
L4c4030:steps+=3;
r1=LD(u32,4,(4u+r0),4997168u);
{u32 x=r1,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4066;
L4c4038:steps+=2;
{u32 x=LD(u32,4,(12u+r0),4997176u),y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4066;
L4c403e:steps+=2;
{u32 x=LD(u32,4,(28u+r0),4997182u),y=(4278190080u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4066;
L4c4047:steps+=2;
{u32 x=LD(u32,4,(16u+r0),4997191u),y=(16711680u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4066;
L4c4050:steps+=2;
{u32 x=LD(u32,4,(20u+r0),4997200u),y=(65280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4066;
L4c4059:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4997209u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4066;
L4c4062:steps+=2;
r0=(4294967232u+r1);
{pc=LD(u32,4,r4,4997221u);r4+=4;goto out;}
L4c4066:steps+=3;
{u32 x=r1,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=16u;
if(!zf)goto L4c409a;
L4c4070:steps+=2;
{u32 x=LD(u32,4,(12u+r0),4997232u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c409a;
L4c4075:steps+=2;
{u32 x=LD(u32,4,(28u+r0),4997237u),y=(61440u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c409a;
L4c407e:steps+=2;
{u32 x=LD(u32,4,(16u+r0),4997246u),y=(3840u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c409a;
L4c4087:steps+=2;
{u32 x=LD(u32,4,(20u+r0),4997255u),y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c409a;
L4c4090:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4997264u),y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c409a;
L4c4096:steps+=2;
r0=(4294967282u+r2);
{pc=LD(u32,4,r4,4997273u);r4+=4;goto out;}
L4c409a:steps+=2;
{u32 x=r1,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c40c6;
L4c409f:steps+=2;
{u32 x=LD(u32,4,(12u+r0),4997279u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c40c6;
L4c40a4:steps+=2;
{u32 x=LD(u32,4,(28u+r0),4997284u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c40c6;
L4c40aa:steps+=2;
{u32 x=LD(u32,4,(16u+r0),4997290u),y=(63488u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c40c6;
L4c40b3:steps+=2;
{u32 x=LD(u32,4,(20u+r0),4997299u),y=(2016u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c40c6;
L4c40bc:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4997308u),y=(31u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c40c6;
L4c40c2:steps+=2;
r0=(4294967236u+r1);
{pc=LD(u32,4,r4,4997317u);r4+=4;goto out;}
L4c40c6:steps+=2;
{u32 x=r1,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c40d7;
L4c40cb:steps+=2;
{u32 x=LD(u32,4,(12u+r0),4997323u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c40d7;
L4c40d1:steps+=2;
r0=8u;
{pc=LD(u32,4,r4,4997334u);r4+=4;goto out;}
L4c40d7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4997337u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c40e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4997344u:goto L4c40e0;
case 4997353u:goto L4c40e9;
default:goto out_flags;}
L4c40e0:steps+=2;
r0=LD(u32,4,(4u+r4),4997344u);
{u32 t=4997168u,p=r4-4;ST(u32,4,p,4997353u,4997348u);r4=p;pc=t;goto out;}
L4c40e9:steps+=3;
{u32 x=LD(u32,4,(7789760u),4997353u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7789760u),z,4997353u);}
r0=1u;
{pc=LD(u32,4,r4,4997364u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c4100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4997376u:goto L4c4100;
case 4997398u:goto L4c4116;
case 4997447u:goto L4c4147;
case 4997453u:goto L4c414d;
case 4997458u:goto L4c4152;
case 4997460u:goto L4c4154;
case 4997508u:goto L4c4184;
default:goto out_flags;}
L4c4100:steps+=9;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4997379u);r4=p;}
r6=r0;
r1=LD(u32,4,(4u+r6),4997382u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4997385u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4997390u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4997391u);r4=p;}
{u32 t=LD(u32,4,(7230316u),4997392u),p=r4-4;ST(u32,4,p,4997398u,4997392u);r4=p;pc=t;goto out;}
L4c4116:steps+=14;
r0=LD(u32,4,(28u+r4),4997398u);
r1=LD(u32,4,(32u+r4),4997402u);
r2=LD(u32,4,(24u+r4),4997406u);
r7=LD(u32,4,(7230304u),4997410u);
ST(u32,4,(12u+r4),r0,4997416u);
r0=(8u+r4);
ST(u32,4,(16u+r4),r1,4997424u);
r1=LD(u32,4,(4u+r6),4997428u);
ST(u32,4,(8u+r4),r2,4997431u);
r2=LD(u32,4,(36u+r4),4997435u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4997439u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4997440u);r4=p;}
ST(u32,4,(28u+r4),r2,4997441u);
{u32 t=r7,p=r4-4;ST(u32,4,p,4997447u,4997445u);r4=p;pc=t;goto out;}
L4c4147:steps+=5;
r0=LD(u32,4,(4u+r6),4997447u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4997454u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4997455u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4997458u,4997456u);r4=p;pc=t;goto out;}
L4c414d:steps+=2;
{u32 x=LD(u8,1,(80u+r2),4997453u),y=(((r2>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(80u+r2),z,4997453u);}
{u32 t=r7,p=r4-4;ST(u32,4,p,4997458u,4997456u);r4=p;pc=t;goto out;}
L4c4152:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997458u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997458u;}LOAD_REGS;LOAD_FLAGS;
L4c4154:steps+=16;
r0=(36u+r6);
ST(u32,4,(0u+r0),0u,4997463u);
ST(u32,4,(4u+r0),0u,4997469u);
r1=LD(u32,4,(8u+r6),4997476u);
ST(u32,4,(8u+r0),r1,4997479u);
r2=LD(u32,4,(12u+r6),4997482u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4997485u;if(X->exec(X->cpu,5,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997485u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997488u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997488u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r0),r2,4997490u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4997493u;if(X->exec(X->cpu,5,66048007077908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4997493u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4997496u);r4=p;}
r6=LD(u32,4,(32u+r6),4997497u);
r1=LD(u32,4,(0u+r6),4997500u);
r2=LD(u32,4,(52u+r1),4997502u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4997505u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4997508u,4997506u);r4=p;pc=t;goto out;}
L4c4184:steps+=4;
{u32 x=LD(u32,4,r4,4997508u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4997509u);r4+=4;r6=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4997513u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c4190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4997520u:goto L4c4190;
case 4997534u:goto L4c419e;
case 4997553u:goto L4c41b1;
default:goto out_flags;}
L4c4190:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4997520u);r4=p;}
r6=LD(u32,4,(8u+r4),4997521u);
{u32 x=LD(u32,4,(4u+r6),4997525u),y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c41b1;
L4c419e:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4997534u);r4=p;}
r7=LD(u32,4,(16u+r4),4997535u);
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4997544u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 4997544u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4997546u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4997549u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4997550u);r4+=12;goto out;}
L4c41b1:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,4997558u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4997559u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c41c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4997568u:goto L4c41c0;
case 4997610u:goto L4c41ea;
case 4997621u:goto L4c41f5;
case 4997628u:goto L4c41fc;
case 4997647u:goto L4c420f;
case 4997654u:goto L4c4216;
case 4997677u:goto L4c422d;
case 4997688u:goto L4c4238;
case 4997695u:goto L4c423f;
case 4997712u:goto L4c4250;
case 4997731u:goto L4c4263;
case 4997742u:goto L4c426e;
case 4997749u:goto L4c4275;
case 4997843u:goto L4c42d3;
case 4997880u:goto L4c42f8;
case 4997887u:goto L4c42ff;
case 4997897u:goto L4c4309;
case 4997905u:goto L4c4311;
case 4997915u:goto L4c431b;
case 4997924u:goto L4c4324;
case 4997929u:goto L4c4329;
case 4997938u:goto L4c4332;
case 4997943u:goto L4c4337;
case 4997947u:goto L4c433b;
case 4997957u:goto L4c4345;
case 4997985u:goto L4c4361;
case 4997995u:goto L4c436b;
case 4998002u:goto L4c4372;
case 4998009u:goto L4c4379;
case 4998034u:goto L4c4392;
case 4998064u:goto L4c43b0;
case 4998083u:goto L4c43c3;
default:goto out_flags;}
L4c41c0:steps+=15;
{u32 x=r4,y=(288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4997574u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(280u+r4),r0,4997581u);
r0=LD(u32,4,(16u+r6),4997588u);
r1=LD(u32,4,(0u+r0),4997591u);
r2=LD(u32,4,(0u+r1),4997593u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4997595u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4997596u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4997597u);r4=p;}
r3=(28u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4997601u);r4=p;}
{u32 x=7358184u,p=r4-4;ST(u32,4,p,x,4997602u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4997607u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4997610u,4997608u);r4=p;pc=t;goto out;}
L4c41ea:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4997610u);r4=p;}
r7=7359188u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,4997621u,4997616u);r4=p;pc=t;goto out;}
L4c41f5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4216;
L4c41fc:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4997630u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4997631u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4997632u);r4+=4;r3=x;}
r1=LD(u32,4,(280u+r4),4997633u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4997647u,4997642u);r4=p;pc=t;goto out;}
L4c420f:steps+=2;
{u32 x=r4,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4997653u);r4+=4;goto out;}
L4c4216:steps+=10;
r2=LD(u32,4,(20u+r6),4997654u);
r0=LD(u32,4,(0u+r3),4997657u);
r1=LD(u32,4,(0u+r0),4997659u);
r5=(32u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4997664u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4997665u);r4=p;}
{u32 x=7358200u,p=r4-4;ST(u32,4,p,x,4997666u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4997671u);r4=p;}
r0=LD(u32,4,(16u+r1),4997672u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4997677u,4997675u);r4=p;pc=t;goto out;}
L4c422d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4997677u);r4=p;}
r7=7359220u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,4997688u,4997683u);r4=p;pc=t;goto out;}
L4c4238:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4997628u;goto out_flags;}goto L4c41fc;}
L4c423f:steps+=5;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,4997695u);r4=p;}
r1=(52u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4997704u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4997706u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4997712u,4997707u);r4=p;pc=t;goto out;}
L4c4250:steps+=8;
r0=LD(u32,4,(0u+r5),4997712u);
r2=LD(u32,4,(0u+r0),4997715u);
r2=LD(u32,4,(12u+r2),4997717u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4997727u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4997728u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4997731u,4997729u);r4=p;pc=t;goto out;}
L4c4263:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4997731u);r4=p;}
r7=7301825u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,4997742u,4997737u);r4=p;pc=t;goto out;}
L4c426e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4997628u;goto out_flags;}goto L4c41fc;}
L4c4275:steps+=18;
r0=LD(u32,4,(140u+r4),4997749u);
r1=LD(u32,4,(176u+r4),4997756u);
r2=LD(u32,4,(172u+r4),4997763u);
r7=LD(u32,4,(192u+r4),4997770u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(r0&4294967040u)|((((u32)(~(((r0>>0)&255u))))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(7787681u),((r0>>0)&255u),4997784u);
r0=LD(u32,4,(180u+r4),4997789u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7789752u),r1,4997798u);
r1=LD(u32,4,(184u+r4),4997804u);
ST(u32,4,(7789756u),r2,4997811u);
ST(u32,4,(7788716u),r0,4997817u);
ST(u32,4,(7789748u),r1,4997822u);
ST(u32,4,(7789744u),r7,4997828u);
ST(u8,1,(7893212u),0u,4997834u);
if(!zf)goto L4c42f8;
L4c42d3:steps+=7;
r0=64u;
ST(u32,4,(7788716u),r0,4997848u);
ST(u32,4,(7789748u),r0,4997853u);
ST(u32,4,(7789756u),r0,4997858u);
ST(u32,4,(7789752u),r0,4997863u);
ST(u32,4,(7789744u),1u,4997868u);
goto L4c4345;
L4c42f8:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c4309;
L4c42ff:steps+=1;
ST(u32,4,(7788716u),1024u,4997887u);
L4c4309:steps+=2;
{u32 x=r1,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c431b;
L4c4311:steps+=1;
ST(u32,4,(7789748u),1024u,4997905u);
L4c431b:steps+=3;
r0=1u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c4329;
L4c4324:steps+=1;
ST(u32,4,(7789756u),r0,4997924u);
L4c4329:steps+=2;
{u32 x=LD(u32,4,(176u+r4),4997929u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c4337;
L4c4332:steps+=1;
ST(u32,4,(7789756u),r0,4997938u);
L4c4337:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4345;
L4c433b:steps+=1;
ST(u32,4,(7789744u),65536u,4997947u);
L4c4345:steps+=8;
r0=LD(u32,4,(0u+r5),4997957u);
r2=LD(u32,4,(0u+r0),4997960u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4997962u);r4=p;}
{u32 x=4997344u,p=r4-4;ST(u32,4,p,x,4997964u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4997969u);r4=p;}
r0=LD(u32,4,(16u+r2),4997970u);
ST(u32,4,(7789760u),0u,4997973u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4997985u,4997983u);r4=p;pc=t;goto out;}
L4c4361:steps+=2;
{u32 x=LD(u8,1,(140u+r4),4997985u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4372;
L4c436b:steps+=1;
{u32 x=LD(u32,4,(7789760u),4997995u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7789760u),z,4997995u);}
L4c4372:steps+=2;
r0=r6;
{u32 t=4997376u,p=r4-4;ST(u32,4,p,4998009u,4998004u);r4=p;pc=t;goto out;}
L4c4379:steps+=9;
r0=LD(u32,4,(0u+r3),4998009u);
r1=LD(u32,4,(0u+r0),4998011u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4998017u);r4=p;}
{u32 x=4997520u,p=r4-4;ST(u32,4,p,x,4998018u);r4=p;}
{u32 x=7358200u,p=r4-4;ST(u32,4,p,x,4998023u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998028u);r4=p;}
r0=LD(u32,4,(24u+r1),4998029u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4998034u,4998032u);r4=p;pc=t;goto out;}
L4c4392:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=4998034u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4998034u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r5),4998036u);
r1=LD(u32,4,(0u+r0),4998039u);
r2=LD(u32,4,(40u+r1),4998041u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998044u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4998046u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4998047u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4998047u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4278190080u,p=r4-4;ST(u32,4,p,x,4998050u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4998055u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998057u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998059u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998061u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998064u,4998062u);r4=p;pc=t;goto out;}
L4c43b0:steps+=7;
r1=LD(u32,4,(292u+r4),4998064u);
{u32 x=LD(u32,4,r4,4998071u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4998072u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4998073u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4998083u,4998078u);r4=p;pc=t;goto out;}
L4c43c3:steps+=2;
{u32 x=r4,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4998089u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c43d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4998096u:goto L4c43d0;
case 4998115u:goto L4c43e3;
case 4998164u:goto L4c4414;
case 4998175u:goto L4c441f;
case 4998182u:goto L4c4426;
case 4998188u:goto L4c442c;
case 4998202u:goto L4c443a;
default:goto out_flags;}
L4c43d0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4998096u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4998097u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4998098u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4998099u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998101u);r4=p;}
r1=7741204u;
r6=r0;
{u32 t=4200832u,p=r4-4;ST(u32,4,p,4998115u,4998110u);r4=p;pc=t;goto out;}
L4c43e3:steps+=16;
r0=LD(u32,4,(92u+r3),4998115u);
ST(u32,4,(16u+r6),r0,4998118u);
r1=LD(u32,4,(3296u+r3),4998121u);
ST(u32,4,(4u+r6),r1,4998127u);
r2=LD(u32,4,(124u+r3),4998130u);
ST(u32,4,(8u+r6),r2,4998133u);
r0=LD(u32,4,(128u+r3),4998136u);
ST(u32,4,(12u+r6),r0,4998142u);
r0=LD(u32,4,(104u+r3),4998145u);
r1=LD(u32,4,(0u+r0),4998148u);
r2=(20u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4998153u);r4=p;}
{u32 x=7358168u,p=r4-4;ST(u32,4,p,x,4998154u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998159u);r4=p;}
r0=LD(u32,4,(0u+r1),4998160u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4998164u,4998162u);r4=p;pc=t;goto out;}
L4c4414:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998164u);r4=p;}
r7=7359256u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,4998175u,4998170u);r4=p;pc=t;goto out;}
L4c441f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c442c;
L4c4426:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4998184u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4998185u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4998186u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4998187u);r4+=4;goto out;}
L4c442c:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(3300u+r3),4998188u)))<<0)&255u);
ST(u8,1,(61u+r6),((r1>>0)&255u),4998194u);
{u32 t=4997568u,p=r4-4;ST(u32,4,p,4998202u,4998197u);r4=p;pc=t;goto out;}
L4c443a:steps+=4;
{u32 x=LD(u32,4,r4,4998202u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4998203u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4998204u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4998205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c4440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4998208u:goto L4c4440;
case 4998222u:goto L4c444e;
case 4998232u:goto L4c4458;
case 4998249u:goto L4c4469;
case 4998253u:goto L4c446d;
case 4998260u:goto L4c4474;
case 4998263u:goto L4c4477;
case 4998281u:goto L4c4489;
case 4998296u:goto L4c4498;
case 4998311u:goto L4c44a7;
case 4998326u:goto L4c44b6;
case 4998344u:goto L4c44c8;
case 4998364u:goto L4c44dc;
case 4998384u:goto L4c44f0;
case 4998404u:goto L4c4504;
case 4998424u:goto L4c4518;
case 4998444u:goto L4c452c;
case 4998464u:goto L4c4540;
case 4998467u:goto L4c4543;
case 4998468u:goto L4c4544;
case 4998479u:goto L4c454f;
case 4998494u:goto L4c455e;
case 4998509u:goto L4c456d;
case 4998524u:goto L4c457c;
case 4998539u:goto L4c458b;
case 4998550u:goto L4c4596;
default:goto out_flags;}
L4c4440:steps+=3;
r0=LD(u32,4,(7893360u),4998208u);
{u32 x=LD(u8,1,(1232u+r0),4998213u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4474;
L4c444e:steps+=2;
{u32 x=LD(u8,1,(60u+r6),4998222u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4596;
L4c4458:steps+=8;
r0=LD(u32,4,(32u+r6),4998232u);
r2=LD(u32,4,(20u+r6),4998235u);
r1=LD(u32,4,(0u+r0),4998238u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998240u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4998242u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998243u);r4=p;}
r0=LD(u32,4,(32u+r1),4998244u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4998249u,4998247u);r4=p;pc=t;goto out;}
L4c4469:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c4477;
L4c446d:steps+=1;
ST(u8,1,(7893213u),1u,4998253u);
L4c4474:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4998262u);r4+=4;goto out;}
L4c4477:steps+=6;
r0=LD(u32,4,(32u+r6),4998263u);
r1=LD(u32,4,(0u+r0),4998266u);
r2=LD(u32,4,(20u+r1),4998268u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998271u);r4=p;}
ST(u8,1,(7893213u),0u,4998272u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4998281u,4998279u);r4=p;pc=t;goto out;}
L4c4489:steps+=7;
r0=LD(u32,4,(32u+r6),4998281u);
r1=LD(u32,4,(0u+r0),4998284u);
r2=LD(u32,4,(80u+r1),4998286u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4998289u);r4=p;}
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4998291u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998293u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998296u,4998294u);r4=p;pc=t;goto out;}
L4c4498:steps+=7;
r0=LD(u32,4,(32u+r6),4998296u);
r1=LD(u32,4,(0u+r0),4998299u);
r2=LD(u32,4,(80u+r1),4998301u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4998304u);r4=p;}
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4998306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998308u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998311u,4998309u);r4=p;pc=t;goto out;}
L4c44a7:steps+=7;
r0=LD(u32,4,(32u+r6),4998311u);
r1=LD(u32,4,(0u+r0),4998314u);
r2=LD(u32,4,(80u+r1),4998316u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4998319u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4998321u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998323u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998326u,4998324u);r4=p;pc=t;goto out;}
L4c44b6:steps+=7;
r0=LD(u32,4,(32u+r6),4998326u);
r1=LD(u32,4,(0u+r0),4998329u);
r2=LD(u32,4,(80u+r1),4998331u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998334u);r4=p;}
{u32 x=137u,p=r4-4;ST(u32,4,p,x,4998336u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998341u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998344u,4998342u);r4=p;pc=t;goto out;}
L4c44c8:steps+=8;
r0=LD(u32,4,(32u+r6),4998344u);
r1=LD(u32,4,(0u+r0),4998347u);
r2=LD(u32,4,(148u+r1),4998349u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4998355u);r4=p;}
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4998357u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998361u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998364u,4998362u);r4=p;pc=t;goto out;}
L4c44dc:steps+=8;
r0=LD(u32,4,(32u+r6),4998364u);
r1=LD(u32,4,(0u+r0),4998367u);
r2=LD(u32,4,(148u+r1),4998369u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4998375u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4998377u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998379u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998381u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998384u,4998382u);r4=p;pc=t;goto out;}
L4c44f0:steps+=8;
r0=LD(u32,4,(32u+r6),4998384u);
r1=LD(u32,4,(0u+r0),4998387u);
r2=LD(u32,4,(148u+r1),4998389u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4998395u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4998397u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998399u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998401u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998404u,4998402u);r4=p;pc=t;goto out;}
L4c4504:steps+=8;
r0=LD(u32,4,(32u+r6),4998404u);
r1=LD(u32,4,(0u+r0),4998407u);
r2=LD(u32,4,(148u+r1),4998409u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4998415u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4998417u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998421u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998424u,4998422u);r4=p;pc=t;goto out;}
L4c4518:steps+=8;
r0=LD(u32,4,(32u+r6),4998424u);
r1=LD(u32,4,(0u+r0),4998427u);
r2=LD(u32,4,(148u+r1),4998429u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4998435u);r4=p;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4998437u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998439u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998441u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998444u,4998442u);r4=p;pc=t;goto out;}
L4c452c:steps+=8;
r0=LD(u32,4,(32u+r6),4998444u);
r1=LD(u32,4,(0u+r0),4998447u);
r2=LD(u32,4,(148u+r1),4998449u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4998455u);r4=p;}
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4998457u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998461u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998464u,4998462u);r4=p;pc=t;goto out;}
L4c4540:steps+=1;
r0=LD(u32,4,(32u+r6),4998464u);
L4c4543:steps+=6;
r1=LD(u32,4,(0u+r0),4998467u);
r2=LD(u32,4,(80u+r1),4998469u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998472u);r4=p;}
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4998474u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998476u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998479u,4998477u);r4=p;pc=t;goto out;}
L4c4544:steps+=4;
{u32 x=LD(u8,1,(6967377u+r3),4998468u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6967377u+r3),z,4998468u);}
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4998474u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998476u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998479u,4998477u);r4=p;pc=t;goto out;}
L4c454f:steps+=7;
r0=LD(u32,4,(32u+r6),4998479u);
r1=LD(u32,4,(0u+r0),4998482u);
r2=LD(u32,4,(80u+r1),4998484u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998487u);r4=p;}
{u32 x=29u,p=r4-4;ST(u32,4,p,x,4998489u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998491u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998494u,4998492u);r4=p;pc=t;goto out;}
L4c455e:steps+=7;
r0=LD(u32,4,(32u+r6),4998494u);
r1=LD(u32,4,(0u+r0),4998497u);
r2=LD(u32,4,(80u+r1),4998499u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998502u);r4=p;}
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4998504u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998506u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998509u,4998507u);r4=p;pc=t;goto out;}
L4c456d:steps+=7;
r0=LD(u32,4,(32u+r6),4998509u);
r1=LD(u32,4,(0u+r0),4998512u);
r2=LD(u32,4,(80u+r1),4998514u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998517u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4998519u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998521u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998524u,4998522u);r4=p;pc=t;goto out;}
L4c457c:steps+=7;
r0=LD(u32,4,(32u+r6),4998524u);
r1=LD(u32,4,(0u+r0),4998527u);
r2=LD(u32,4,(80u+r1),4998529u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4998532u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4998534u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998536u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998539u,4998537u);r4=p;pc=t;goto out;}
L4c458b:steps+=2;
ST(u8,1,(60u+r6),1u,4998539u);
ST(u8,1,(7893212u),0u,4998543u);
L4c4596:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4998552u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c45a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4998560u:goto L4c45a0;
case 4998606u:goto L4c45ce;
case 4998617u:goto L4c45d9;
case 4998628u:goto L4c45e4;
case 4998642u:goto L4c45f2;
case 4998724u:goto L4c4644;
case 4998747u:goto L4c465b;
case 4998751u:goto L4c465f;
case 4998764u:goto L4c466c;
case 4998777u:goto L4c4679;
case 4998790u:goto L4c4686;
case 4998793u:goto L4c4689;
case 4998811u:goto L4c469b;
case 4998818u:goto L4c46a2;
case 4998838u:goto L4c46b6;
default:goto out_flags;}
L4c45a0:steps+=14;
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4998566u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r4),r0,4998573u);
r0=LD(u32,4,(168u+r4),4998580u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4998587u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4998588u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998589u);r4=p;}
r6=r1;
r1=LD(u32,4,(0u+r0),4998593u);
r2=LD(u32,4,(140u+r1),4998595u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998601u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998603u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998606u,4998604u);r4=p;pc=t;goto out;}
L4c45ce:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998606u);r4=p;}
r7=7359276u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,4998617u,4998612u);r4=p;pc=t;goto out;}
L4c45d9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4689;
L4c45e4:steps+=5;
{u32 x=124u,p=r4-4;ST(u32,4,p,x,4998628u);r4=p;}
r0=(16u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998636u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4998642u,4998637u);r4=p;pc=t;goto out;}
L4c45f2:steps+=14;
r0=LD(u32,4,(200u+r4),4998642u);
r1=LD(u32,4,(192u+r4),4998649u);
r2=LD(u32,4,(196u+r4),4998656u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998666u);r4=p;}
r0=(88u+r4);
ST(u32,4,(16u+r4),124u,4998671u);
ST(u32,4,(20u+r4),4103u,4998679u);
ST(u32,4,(120u+r4),4096u,4998687u);
ST(u32,4,(124u+r4),131072u,4998695u);
ST(u32,4,(28u+r4),r1,4998703u);
ST(u32,4,(24u+r4),r2,4998707u);
ST(u32,4,(88u+r4),32u,4998711u);
{u32 t=4996944u,p=r4-4;ST(u32,4,p,4998724u,4998719u);r4=p;pc=t;goto out;}
L4c4644:steps+=10;
r1=LD(u32,4,(0u+r6),4998724u);
r1=LD(u32,4,(24u+r1),4998726u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4998732u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4998738u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998743u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4998744u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,4998747u,4998745u);r4=p;pc=t;goto out;}
L4c465b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c46a2;
L4c465f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4998751u);r4=p;}
r6=(144u+r4);
{u32 t=5441184u,p=r4-4;ST(u32,4,p,4998764u,4998759u);r4=p;pc=t;goto out;}
L4c466c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(164u+r4),4998767u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c4689;
L4c4679:steps+=3;
r2=LD(u32,4,(144u+r4),4998777u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4998784u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4998790u,4998785u);r4=p;pc=t;goto out;}
L4c4686:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c4689:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4998795u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4998796u);r4+=4;r6=x;}
r1=LD(u32,4,(160u+r4),4998797u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4998811u,4998806u);r4=p;pc=t;goto out;}
L4c469b:steps+=2;
{u32 x=r4,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4998817u);r4+=4;goto out;}
L4c46a2:steps+=6;
r1=LD(u32,4,(168u+r4),4998818u);
r0=LD(u32,4,(8u+r4),4998825u);
{u32 x=LD(u32,4,r4,4998829u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4998830u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4998838u,4998833u);r4=p;pc=t;goto out;}
L4c46b6:steps+=2;
{u32 x=r4,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4998844u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c46c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4998848u:goto L4c46c0;
case 4998866u:goto L4c46d2;
case 4998870u:goto L4c46d6;
case 4998892u:goto L4c46ec;
case 4998908u:goto L4c46fc;
case 4998912u:goto L4c4700;
case 4998922u:goto L4c470a;
case 4998928u:goto L4c4710;
case 4998941u:goto L4c471d;
case 4998948u:goto L4c4724;
case 4998953u:goto L4c4729;
case 4998960u:goto L4c4730;
case 4998974u:goto L4c473e;
case 4998981u:goto L4c4745;
case 4999005u:goto L4c475d;
case 4999009u:goto L4c4761;
case 4999023u:goto L4c476f;
case 4999024u:goto L4c4770;
case 4999044u:goto L4c4784;
case 4999051u:goto L4c478b;
case 4999056u:goto L4c4790;
case 4999063u:goto L4c4797;
case 4999080u:goto L4c47a8;
default:goto out_flags;}
L4c46c0:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4998851u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4998852u);r4=p;}
r5=LD(u32,4,(72u+r7),4998853u);
r3=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4998858u);r4=p;}
r0=r7;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4998866u,4998861u);r4=p;pc=t;goto out;}
L4c46d2:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4745;
L4c46d6:steps+=9;
r6=r0;
r0=LD(u32,4,(0u+r7),4998872u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(32u+r4),4998877u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(124u+r0),4998881u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4998892u,4998890u);r4=p;pc=t;goto out;}
L4c46ec:steps+=5;
r5=LD(u32,4,(24u+r4),4998892u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c47a8;
L4c46fc:steps+=1;
ST(u32,4,(12u+r4),r3,4998908u);
L4c4700:steps+=4;
r6=LD(u32,4,(36u+r4),4998912u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(((sf^of)|zf))goto L4c471d;
L4c470a:steps+=3;
r2=r1;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r7;
L4c4710:steps+=5;
r3=LD(u32,4,(0u+r2+(r0<<0)),4998928u);
ST(u32,4,(0u+r0),r3,4998931u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=4998928u;goto out_flags;}goto L4c4710;}
L4c471d:steps+=2;
{u32 x=LD(u8,1,(40u+r4),4998941u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4729;
L4c4724:steps+=2;
r2=LD(u32,4,(4294967292u+r0),4998948u);
ST(u32,4,(0u+r0),r2,4998951u);
L4c4729:steps+=2;
r0=r7;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4998960u,4998955u);r4=p;pc=t;goto out;}
L4c4730:steps+=4;
{u32 x=r5,y=(LD(u32,4,(28u+r4),4998960u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(12u+r4),4998964u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,4998964u);}
r1=(0u+r1+(r0<<2));
if(!zf){if(steps>=X->end){pc=4998912u;goto out_flags;}goto L4c4700;}
L4c473e:steps+=5;
{u32 x=LD(u32,4,r4,4998974u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4998975u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4998976u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4998980u);r4+=4;goto out;}
L4c4745:steps+=8;
r1=r0;
r0=LD(u32,4,(24u+r4),4998983u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(76u+r7),4998990u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r4),r0,4998993u);
{u32 x=r1,y=(LD(u32,4,(32u+r4),4998997u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c47a8;
L4c475d:steps+=1;
ST(u32,4,(16u+r4),r3,4999005u);
L4c4761:steps+=5;
r6=LD(u32,4,(36u+r4),4999009u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r4),4999015u);
r2=r1;
if(((sf^of)|zf))goto L4c4784;
L4c476f:steps+=1;

L4c4770:steps+=7;
r3=LD(u8,1,(0u+r2),4999024u);
r3=LD(u32,4,(0u+r5+(r3<<2)),4999027u);
ST(u32,4,(0u+r0),r3,4999031u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=4999024u;goto out_flags;}goto L4c4770;}
L4c4784:steps+=2;
{u32 x=LD(u8,1,(40u+r4),4999044u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4790;
L4c478b:steps+=2;
r2=LD(u32,4,(4294967292u+r0),4999051u);
ST(u32,4,(0u+r0),r2,4999054u);
L4c4790:steps+=2;
r0=r7;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4999063u,4999058u);r4=p;pc=t;goto out;}
L4c4797:steps+=5;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(28u+r4),4999065u);
{u32 x=LD(u32,4,(12u+r4),4999069u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,4999069u);}
{u32 x=LD(u32,4,(16u+r4),4999073u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4999073u);}
if(!zf){if(steps>=X->end){pc=4999009u;goto out_flags;}goto L4c4761;}
L4c47a8:steps+=5;
{u32 x=LD(u32,4,r4,4999080u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4999081u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4999082u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4999086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c47b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4999088u:goto L4c47b0;
case 4999104u:goto L4c47c0;
case 4999128u:goto L4c47d8;
case 4999136u:goto L4c47e0;
case 4999140u:goto L4c47e4;
case 4999150u:goto L4c47ee;
case 4999154u:goto L4c47f2;
case 4999167u:goto L4c47ff;
case 4999174u:goto L4c4806;
case 4999188u:goto L4c4814;
default:goto out_flags;}
L4c47b0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4999088u);r4=p;}
r5=LD(u32,4,(24u+r4),4999089u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4999093u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4999094u);r4=p;}
r7=r0;
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4999104u,4999099u);r4=p;pc=t;goto out;}
L4c47c0:steps+=9;
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(24u+r4),4999106u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(20u+r4),4999111u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(0u+r3),4999115u);
r2=LD(u32,4,(124u+r0),4999117u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4999128u,4999126u);r4=p;pc=t;goto out;}
L4c47d8:steps+=4;
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c4814;
L4c47e0:steps+=1;
ST(u32,4,(32u+r4),r5,4999136u);
L4c47e4:steps+=4;
r6=LD(u32,4,(28u+r4),4999140u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(((sf^of)|zf))goto L4c47ff;
L4c47ee:steps+=2;
r2=r1;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4c47f2:steps+=5;
r5=LD(u32,4,(0u+r0),4999154u);
ST(u32,4,(0u+r2+(r0<<0)),r5,4999156u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=4999154u;goto out_flags;}goto L4c47f2;}
L4c47ff:steps+=2;
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4999174u,4999169u);r4=p;pc=t;goto out;}
L4c4806:steps+=4;
{u32 x=r7,y=(LD(u32,4,(16u+r4),4999174u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(32u+r4),4999178u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,4999178u);}
r1=(0u+r1+(r0<<2));
if(!zf){if(steps>=X->end){pc=4999140u;goto out_flags;}goto L4c47e4;}
L4c4814:steps+=4;
{u32 x=LD(u32,4,r4,4999188u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4999189u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4999190u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4999191u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c4820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4999200u:goto L4c4820;
case 4999230u:goto L4c483e;
case 4999235u:goto L4c4843;
case 4999255u:goto L4c4857;
case 4999263u:goto L4c485f;
case 4999275u:goto L4c486b;
case 4999280u:goto L4c4870;
case 4999294u:goto L4c487e;
case 4999296u:goto L4c4880;
case 4999357u:goto L4c48bd;
case 4999361u:goto L4c48c1;
case 4999368u:goto L4c48c8;
case 4999375u:goto L4c48cf;
case 4999382u:goto L4c48d6;
case 4999401u:goto L4c48e9;
case 4999409u:goto L4c48f1;
case 4999414u:goto L4c48f6;
case 4999440u:goto L4c4910;
case 4999444u:goto L4c4914;
case 4999454u:goto L4c491e;
case 4999456u:goto L4c4920;
case 4999489u:goto L4c4941;
case 4999495u:goto L4c4947;
case 4999525u:goto L4c4965;
case 4999529u:goto L4c4969;
case 4999536u:goto L4c4970;
case 4999543u:goto L4c4977;
case 4999550u:goto L4c497e;
case 4999571u:goto L4c4993;
default:goto out_flags;}
L4c4820:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4999203u);r4=p;}
r3=LD(u32,4,(28u+r4),4999204u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4999208u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4999209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4999210u);r4=p;}
r7=r0;
r0=LD(u32,4,(72u+r3),4999213u);
ST(u32,4,(24u+r4),r0,4999216u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(!zf)goto L4c48f1;
L4c483e:steps+=1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4999235u,4999230u);r4=p;pc=t;goto out;}
L4c4843:steps+=9;
r6=r0;
r0=LD(u32,4,(0u+r3),4999237u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(124u+r0),4999244u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4999255u,4999253u);r4=p;pc=t;goto out;}
L4c4857:steps+=3;
r5=r0;
r0=LD(u32,4,(32u+r4),4999257u);
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4c485f:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4999265u);
if(((sf^of)|zf))goto L4c4993;
L4c486b:steps+=2;
ST(u32,4,(20u+r4),r7,4999275u);

L4c4870:steps+=5;
r6=LD(u32,4,(44u+r4),4999280u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(16u+r4),4999286u);
r2=r5;
if(((sf^of)|zf))goto L4c48c1;
L4c487e:steps+=1;
r7=r7;
L4c4880:steps+=20;
r0=LD(u32,4,(0u+r2),4999296u);
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=r0;
{u32 k=(12u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(3840u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(61440u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r0;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r1),((r7>>0)&65535u),4999343u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=4999296u;goto out_flags;}goto L4c4880;}
L4c48bd:steps+=1;
r3=LD(u32,4,(40u+r4),4999357u);
L4c48c1:steps+=2;
{u32 x=LD(u8,1,(48u+r4),4999361u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c48cf;
L4c48c8:steps+=2;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(4294967294u+r1),4999368u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),4999372u);
L4c48cf:steps+=2;
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4999382u,4999377u);r4=p;pc=t;goto out;}
L4c48d6:steps+=5;
r5=(0u+r5+(r0<<2));
r0=LD(u32,4,(36u+r4),4999386u);
{u32 x=LD(u32,4,(16u+r4),4999390u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4999390u);}
{u32 x=LD(u32,4,(20u+r4),4999394u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4999394u);}
if(!zf){if(steps>=X->end){pc=4999280u;goto out_flags;}goto L4c4870;}
L4c48e9:steps+=6;
{u32 x=LD(u32,4,r4,4999401u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4999402u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4999403u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4999404u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4999408u);r4+=4;goto out;}
L4c48f1:steps+=1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4999414u,4999409u);r4=p;pc=t;goto out;}
L4c48f6:steps+=8;
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(76u+r3),4999419u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(32u+r4),4999422u);
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,4999430u);
if(((sf^of)|zf))goto L4c4993;
L4c4910:steps+=1;
ST(u32,4,(16u+r4),r7,4999440u);
L4c4914:steps+=4;
r7=LD(u32,4,(44u+r4),4999444u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(((sf^of)|zf))goto L4c4969;
L4c491e:steps+=1;
r7=r7;
L4c4920:steps+=12;
r0=LD(u8,1,(0u+r2),4999456u);
r3=LD(u32,4,(24u+r4),4999459u);
r0=LD(u32,4,(0u+r3+(r0<<2)),4999463u);
r3=r0;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=r0;
{u32 k=(12u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(3840u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(61440u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=r0;
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
goto L4c4947;
L4c4941:steps+=1;
X->fpc=4999489u;X->fault=2;goto fault;
L4c4947:steps+=10;
{u32 x=r5,y=(240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r1),((r3>>0)&65535u),4999511u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=4999456u;goto out_flags;}goto L4c4920;}
L4c4965:steps+=1;
r3=LD(u32,4,(40u+r4),4999525u);
L4c4969:steps+=2;
{u32 x=LD(u8,1,(48u+r4),4999529u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4977;
L4c4970:steps+=2;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(4294967294u+r1),4999536u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),4999540u);
L4c4977:steps+=2;
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4999550u,4999545u);r4=p;pc=t;goto out;}
L4c497e:steps+=6;
r1=LD(u32,4,(20u+r4),4999550u);
{u32 x=r1,y=(LD(u32,4,(36u+r4),4999554u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),4999560u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4999560u);}
ST(u32,4,(20u+r4),r1,4999565u);
if(!zf){if(steps>=X->end){pc=4999444u;goto out_flags;}goto L4c4914;}
L4c4993:steps+=6;
{u32 x=LD(u32,4,r4,4999571u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4999572u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4999573u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4999574u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4999578u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c49a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4999584u:goto L4c49a0;
case 4999607u:goto L4c49b7;
case 4999631u:goto L4c49cf;
case 4999639u:goto L4c49d7;
case 4999648u:goto L4c49e0;
case 4999662u:goto L4c49ee;
case 4999664u:goto L4c49f0;
case 4999721u:goto L4c4a29;
case 4999725u:goto L4c4a2d;
case 4999732u:goto L4c4a34;
case 4999750u:goto L4c4a46;
default:goto out_flags;}
L4c49a0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4999584u);r4=p;}
r3=LD(u32,4,(12u+r4),4999585u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4999589u);r4=p;}
r5=LD(u32,4,(32u+r4),4999590u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4999594u);r4=p;}
ST(u32,4,(36u+r4),r0,4999595u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4999599u);r4=p;}
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4999607u,4999602u);r4=p;pc=t;goto out;}
L4c49b7:steps+=9;
r2=LD(u32,4,(0u+r3),4999607u);
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(32u+r4),4999611u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(28u+r4),4999616u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(124u+r2),4999620u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4999631u,4999629u);r4=p;pc=t;goto out;}
L4c49cf:steps+=4;
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c4a46;
L4c49d7:steps+=2;
ST(u32,4,(32u+r4),r5,4999639u);
goto L4c49e0;
L4c49e0:steps+=5;
r6=LD(u32,4,(36u+r4),4999648u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(40u+r4),4999654u);
r2=r7;
if(((sf^of)|zf))goto L4c4a2d;
L4c49ee:steps+=1;
r7=r7;
L4c49f0:steps+=18;
r0=LD(u16,2,(0u+r1),4999664u);
r0=((r0>>0)&65535u);
r3=r0;
{u32 x=r3,y=(4294967040u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294963200u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=r0;
{u32 x=r5,y=(240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r2),r3,4999708u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=4999664u;goto out_flags;}goto L4c49f0;}
L4c4a29:steps+=1;
r3=LD(u32,4,(24u+r4),4999721u);
L4c4a2d:steps+=2;
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4999732u,4999727u);r4=p;pc=t;goto out;}
L4c4a34:steps+=5;
r1=LD(u32,4,(20u+r4),4999732u);
{u32 x=LD(u32,4,(40u+r4),4999736u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,4999736u);}
{u32 x=LD(u32,4,(32u+r4),4999740u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,4999740u);}
r7=(0u+r7+(r0<<2));
if(!zf){if(steps>=X->end){pc=4999648u;goto out_flags;}goto L4c49e0;}
L4c4a46:steps+=5;
{u32 x=LD(u32,4,r4,4999750u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4999751u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4999752u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4999753u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4999754u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c4a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4999760u:goto L4c4a50;
case 4999790u:goto L4c4a6e;
case 4999795u:goto L4c4a73;
case 4999815u:goto L4c4a87;
case 4999835u:goto L4c4a9b;
case 4999840u:goto L4c4aa0;
case 4999854u:goto L4c4aae;
case 4999856u:goto L4c4ab0;
case 4999904u:goto L4c4ae0;
case 4999908u:goto L4c4ae4;
case 4999915u:goto L4c4aeb;
case 4999922u:goto L4c4af2;
case 4999929u:goto L4c4af9;
case 4999948u:goto L4c4b0c;
case 4999956u:goto L4c4b14;
case 4999961u:goto L4c4b19;
case 4999983u:goto L4c4b2f;
case 4999987u:goto L4c4b33;
case 4999997u:goto L4c4b3d;
case 5000000u:goto L4c4b40;
case 5000056u:goto L4c4b78;
case 5000060u:goto L4c4b7c;
case 5000067u:goto L4c4b83;
case 5000074u:goto L4c4b8a;
case 5000081u:goto L4c4b91;
case 5000102u:goto L4c4ba6;
default:goto out_flags;}
L4c4a50:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4999763u);r4=p;}
r3=LD(u32,4,(28u+r4),4999764u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4999768u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4999769u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4999770u);r4=p;}
r7=r0;
r0=LD(u32,4,(72u+r3),4999773u);
ST(u32,4,(24u+r4),r0,4999776u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(!zf)goto L4c4b14;
L4c4a6e:steps+=1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4999795u,4999790u);r4=p;pc=t;goto out;}
L4c4a73:steps+=9;
r6=r0;
r0=LD(u32,4,(0u+r3),4999797u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(124u+r0),4999804u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4999815u,4999813u);r4=p;pc=t;goto out;}
L4c4a87:steps+=6;
r5=r0;
r0=LD(u32,4,(32u+r4),4999817u);
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4999825u);
if(((sf^of)|zf))goto L4c4ba6;
L4c4a9b:steps+=2;
ST(u32,4,(20u+r4),r7,4999835u);

L4c4aa0:steps+=5;
r6=LD(u32,4,(44u+r4),4999840u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(16u+r4),4999846u);
r2=r5;
if(((sf^of)|zf))goto L4c4ae4;
L4c4aae:steps+=1;
r7=r7;
L4c4ab0:steps+=16;
r0=LD(u32,4,(0u+r2),4999856u);
r7=r0;
r3=r0;
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u16,2,(0u+r1),((r7>>0)&65535u),4999890u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=4999856u;goto out_flags;}goto L4c4ab0;}
L4c4ae0:steps+=1;
r3=LD(u32,4,(40u+r4),4999904u);
L4c4ae4:steps+=2;
{u32 x=LD(u8,1,(48u+r4),4999908u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4af2;
L4c4aeb:steps+=2;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(4294967294u+r1),4999915u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),4999919u);
L4c4af2:steps+=2;
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4999929u,4999924u);r4=p;pc=t;goto out;}
L4c4af9:steps+=5;
r5=(0u+r5+(r0<<2));
r0=LD(u32,4,(36u+r4),4999933u);
{u32 x=LD(u32,4,(16u+r4),4999937u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4999937u);}
{u32 x=LD(u32,4,(20u+r4),4999941u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4999941u);}
if(!zf){if(steps>=X->end){pc=4999840u;goto out_flags;}goto L4c4aa0;}
L4c4b0c:steps+=6;
{u32 x=LD(u32,4,r4,4999948u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4999949u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4999950u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4999951u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4999955u);r4+=4;goto out;}
L4c4b14:steps+=1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4999961u,4999956u);r4=p;pc=t;goto out;}
L4c4b19:steps+=8;
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(76u+r3),4999966u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(32u+r4),4999969u);
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,4999977u);
if(((sf^of)|zf))goto L4c4ba6;
L4c4b2f:steps+=1;
ST(u32,4,(16u+r4),r7,4999983u);
L4c4b33:steps+=4;
r7=LD(u32,4,(44u+r4),4999987u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(((sf^of)|zf))goto L4c4b7c;
L4c4b3d:steps+=1;
r1=(0u+r1);
L4c4b40:steps+=18;
r0=LD(u8,1,(0u+r2),5000000u);
r3=LD(u32,4,(24u+r4),5000003u);
r0=LD(u32,4,(0u+r3+(r0<<2)),5000007u);
r3=r0;
r5=r0;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(5u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r3,y=(63488u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(0u+r1),((r3>>0)&65535u),5000042u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5000000u;goto out_flags;}goto L4c4b40;}
L4c4b78:steps+=1;
r3=LD(u32,4,(40u+r4),5000056u);
L4c4b7c:steps+=2;
{u32 x=LD(u8,1,(48u+r4),5000060u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4b8a;
L4c4b83:steps+=2;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(4294967294u+r1),5000067u)))<<0)&65535u);
ST(u16,2,(0u+r1),((r2>>0)&65535u),5000071u);
L4c4b8a:steps+=2;
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5000081u,5000076u);r4=p;pc=t;goto out;}
L4c4b91:steps+=6;
r1=LD(u32,4,(20u+r4),5000081u);
{u32 x=r1,y=(LD(u32,4,(36u+r4),5000085u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),5000091u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5000091u);}
ST(u32,4,(20u+r4),r1,5000096u);
if(!zf){if(steps>=X->end){pc=4999987u;goto out_flags;}goto L4c4b33;}
L4c4ba6:steps+=6;
{u32 x=LD(u32,4,r4,5000102u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5000103u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5000104u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5000105u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5000109u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c4bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5000112u:goto L4c4bb0;
case 5000135u:goto L4c4bc7;
case 5000159u:goto L4c4bdf;
case 5000167u:goto L4c4be7;
case 5000176u:goto L4c4bf0;
case 5000190u:goto L4c4bfe;
case 5000192u:goto L4c4c00;
case 5000256u:goto L4c4c40;
case 5000257u:goto L4c4c41;
case 5000260u:goto L4c4c44;
case 5000267u:goto L4c4c4b;
case 5000271u:goto L4c4c4f;
case 5000277u:goto L4c4c55;
case 5000285u:goto L4c4c5d;
default:goto out_flags;}
L4c4bb0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5000112u);r4=p;}
r3=LD(u32,4,(12u+r4),5000113u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5000117u);r4=p;}
r5=LD(u32,4,(32u+r4),5000118u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5000122u);r4=p;}
ST(u32,4,(36u+r4),r0,5000123u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5000127u);r4=p;}
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5000135u,5000130u);r4=p;pc=t;goto out;}
L4c4bc7:steps+=9;
r2=LD(u32,4,(0u+r3),5000135u);
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(32u+r4),5000139u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(28u+r4),5000144u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(124u+r2),5000148u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5000159u,5000157u);r4=p;pc=t;goto out;}
L4c4bdf:steps+=4;
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c4c5d;
L4c4be7:steps+=2;
ST(u32,4,(32u+r4),r5,5000167u);
goto L4c4bf0;
L4c4bf0:steps+=5;
r6=LD(u32,4,(36u+r4),5000176u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(40u+r4),5000182u);
r2=r7;
if(((sf^of)|zf))goto L4c4c44;
L4c4bfe:steps+=1;
r7=r7;
L4c4c00:steps+=23;
r0=LD(u16,2,(0u+r1),5000192u);
r0=((r0>>0)&65535u);
r3=r0;
{u32 x=r3,y=(4294965248u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=r0;
{u32 x=r5,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5000243u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5000192u;goto out_flags;}goto L4c4c00;}
L4c4c40:steps+=1;
r3=LD(u32,4,(24u+r4),5000256u);
goto L4c4c44;
L4c4c41:steps+=2;
{u32 x=LD(u32,4,r4,5000257u);r4+=4;r4=x;}
{u32 x=((r0>>0)&255u),y=(24u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L4c4c44:steps+=2;
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5000267u,5000262u);r4=p;pc=t;goto out;}
L4c4c4b:steps+=1;
r1=LD(u32,4,(20u+r4),5000267u);
L4c4c4f:steps+=4;
{u32 x=LD(u32,4,(40u+r4),5000271u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5000271u);}
{u32 x=LD(u32,4,(32u+r4),5000275u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5000275u);}
r7=(0u+r7+(r0<<2));
if(!zf){if(steps>=X->end){pc=5000176u;goto out_flags;}goto L4c4bf0;}
goto L4c4c5d;
L4c4c55:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(2473953084u+r5),5000279u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2473953084u+r5),z,5000279u);}
L4c4c5d:steps+=5;
{u32 x=LD(u32,4,r4,5000285u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5000286u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5000287u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5000288u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5000289u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c4c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5000304u:goto L4c4c70;
case 5000315u:goto L4c4c7b;
case 5000337u:goto L4c4c91;
case 5000342u:goto L4c4c96;
case 5000350u:goto L4c4c9e;
case 5000352u:goto L4c4ca0;
case 5000367u:goto L4c4caf;
case 5000374u:goto L4c4cb6;
case 5000379u:goto L4c4cbb;
case 5000386u:goto L4c4cc2;
case 5000399u:goto L4c4ccf;
case 5000400u:goto L4c4cd0;
default:goto out_flags;}
L4c4c70:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5000304u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5000305u);r4=p;}
r6=r0;
r0=r2;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5000315u,5000310u);r4=p;pc=t;goto out;}
L4c4c7b:steps+=7;
r5=LD(u32,4,(12u+r4),5000315u);
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5000321u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(76u+r2),5000326u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),5000329u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c4cd0;
L4c4c91:steps+=2;
ST(u32,4,(24u+r4),r6,5000337u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5000341u);r4=p;}
L4c4c96:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r5;
if(((sf^of)|zf))goto L4c4caf;
L4c4c9e:steps+=1;
r7=r7;
L4c4ca0:steps+=6;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r1<<0)),5000352u)))<<0)&255u);
ST(u8,1,(0u+r6),((r3>>0)&255u),5000355u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5000352u;goto out_flags;}goto L4c4ca0;}
L4c4caf:steps+=2;
{u32 x=LD(u8,1,(32u+r4),5000367u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4cbb;
L4c4cb6:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r6),5000374u)))<<0)&255u);
ST(u8,1,(0u+r6),((r0>>0)&255u),5000377u);
L4c4cbb:steps+=2;
r0=r2;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5000386u,5000381u);r4=p;pc=t;goto out;}
L4c4cc2:steps+=4;
{u32 x=r5,y=(LD(u32,4,(20u+r4),5000386u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(28u+r4),5000392u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5000392u);}
if(!zf){if(steps>=X->end){pc=5000342u;goto out_flags;}goto L4c4c96;}
L4c4ccf:steps+=1;
{u32 x=LD(u32,4,r4,5000399u);r4+=4;r3=x;}
L4c4cd0:steps+=3;
{u32 x=LD(u32,4,r4,5000400u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5000401u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5000402u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c4ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5000416u:goto L4c4ce0;
case 5000451u:goto L4c4d03;
case 5000481u:goto L4c4d21;
case 5000508u:goto L4c4d3c;
case 5000519u:goto L4c4d47;
case 5000528u:goto L4c4d50;
case 5000545u:goto L4c4d61;
case 5000591u:goto L4c4d8f;
case 5000598u:goto L4c4d96;
case 5000605u:goto L4c4d9d;
case 5000626u:goto L4c4db2;
default:goto out_flags;}
L4c4ce0:steps+=10;
{u32 x=r4,y=(1032u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5000422u);r4=p;}
r3=LD(u32,4,(1044u+r4),5000423u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5000430u);r4=p;}
r5=LD(u32,4,(1068u+r4),5000431u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5000438u);r4=p;}
ST(u32,4,(12u+r4),r0,5000439u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5000443u);r4=p;}
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5000451u,5000446u);r4=p;pc=t;goto out;}
L4c4d03:steps+=9;
r2=LD(u32,4,(0u+r3),5000451u);
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(1064u+r4),5000455u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(1060u+r4),5000463u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(124u+r2),5000470u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5000481u,5000479u);r4=p;pc=t;goto out;}
L4c4d21:steps+=11;
r1=LD(u32,4,(0u+r5),5000481u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5000488u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5000489u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5000494u);r4=p;}
r7=r0;
r0=LD(u32,4,(16u+r1),5000498u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5000501u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5000503u);r4=p;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5000508u,5000506u);r4=p;pc=t;goto out;}
L4c4d3c:steps+=3;
r0=LD(u32,4,(1072u+r4),5000508u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c4db2;
L4c4d47:steps+=2;
ST(u32,4,(20u+r4),r0,5000519u);
goto L4c4d50;
L4c4d50:steps+=5;
r6=LD(u32,4,(1068u+r4),5000528u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(16u+r4),5000537u);
r2=r7;
if(((sf^of)|zf))goto L4c4d96;
L4c4d61:steps+=15;
r0=LD(u8,1,(0u+r1),5000545u);
r0=LD(u32,4,(24u+r4+(r0<<2)),5000548u);
r3=r0;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=((r0>>0)&255u);
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278255360u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5000578u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5000545u;goto out_flags;}goto L4c4d61;}
L4c4d8f:steps+=1;
r3=LD(u32,4,(1056u+r4),5000591u);
L4c4d96:steps+=2;
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5000605u,5000600u);r4=p;pc=t;goto out;}
L4c4d9d:steps+=5;
r1=LD(u32,4,(1052u+r4),5000605u);
{u32 x=LD(u32,4,(16u+r4),5000612u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5000612u);}
{u32 x=LD(u32,4,(20u+r4),5000616u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5000616u);}
r7=(0u+r7+(r0<<2));
if(!zf){if(steps>=X->end){pc=5000528u;goto out_flags;}goto L4c4d50;}
L4c4db2:steps+=6;
{u32 x=LD(u32,4,r4,5000626u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5000627u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5000628u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5000629u);r4+=4;r3=x;}
{u32 x=r4,y=(1032u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5000636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c4dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5000640u:goto L4c4dc0;
case 5000668u:goto L4c4ddc;
case 5000695u:goto L4c4df7;
case 5000706u:goto L4c4e02;
case 5000717u:goto L4c4e0d;
case 5000724u:goto L4c4e14;
case 5000744u:goto L4c4e28;
case 5000751u:goto L4c4e2f;
case 5000755u:goto L4c4e33;
case 5000762u:goto L4c4e3a;
case 5000773u:goto L4c4e45;
case 5000775u:goto L4c4e47;
case 5000779u:goto L4c4e4b;
case 5000786u:goto L4c4e52;
case 5000790u:goto L4c4e56;
case 5000819u:goto L4c4e73;
case 5000827u:goto L4c4e7b;
case 5000842u:goto L4c4e8a;
case 5000849u:goto L4c4e91;
case 5000877u:goto L4c4ead;
case 5000879u:goto L4c4eaf;
case 5000905u:goto L4c4ec9;
case 5000907u:goto L4c4ecb;
case 5000933u:goto L4c4ee5;
case 5000935u:goto L4c4ee7;
case 5000961u:goto L4c4f01;
case 5000964u:goto L4c4f04;
case 5000971u:goto L4c4f0b;
case 5000996u:goto L4c4f24;
case 5000999u:goto L4c4f27;
case 5001019u:goto L4c4f3b;
case 5001030u:goto L4c4f46;
case 5001033u:goto L4c4f49;
case 5001042u:goto L4c4f52;
default:goto out_flags;}
L4c4dc0:steps+=8;
r0=LD(u32,4,(4u+r4),5000640u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5000652u);r4=p;}
r5=LD(u32,4,(148u+r4),5000653u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5000660u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5000661u);r4=p;}
if(zf)goto L4c4f49;
L4c4ddc:steps+=10;
r1=LD(u32,4,(0u+r0),5000668u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5000670u);r4=p;}
{u32 x=33u,p=r4-4;ST(u32,4,p,x,5000672u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5000678u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5000679u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000681u);r4=p;}
r0=LD(u32,4,(100u+r1),5000682u);
ST(u32,4,(40u+r4),124u,5000685u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5000695u,5000693u);r4=p;pc=t;goto out;}
L4c4df7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000695u);r4=p;}
r7=7359292u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5000706u,5000701u);r4=p;pc=t;goto out;}
L4c4e02:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c4f49;
L4c4e0d:steps+=2;
r0=r5;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5000724u,5000719u);r4=p;pc=t;goto out;}
L4c4e14:steps+=5;
r2=LD(u32,4,(160u+r4),5000724u);
r7=LD(u32,4,(164u+r4),5000731u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4c4e33;
L4c4e28:steps+=2;
r0=r5;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5000751u,5000746u);r4=p;pc=t;goto out;}
L4c4e2f:steps+=2;
r7=r0;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4c4e33:steps+=2;
r0=r5;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5000762u,5000757u);r4=p;pc=t;goto out;}
L4c4e3a:steps+=3;
r1=LD(u32,4,(168u+r4),5000762u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4c4e45:steps+=1;
if(!(sf^of))goto L4c4e4b;
L4c4e47:steps+=2;
r6=r1;
goto L4c4e56;
L4c4e4b:steps+=2;
r0=r5;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5000786u,5000781u);r4=p;pc=t;goto out;}
L4c4e52:steps+=2;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c4e56:steps+=7;
{u32 x=r7,y=(LD(u32,4,(164u+r4),5000790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(15u+r4),(sf^of),5000802u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),5000809u);
if(((sf^of)|zf))goto L4c4f27;
L4c4e73:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c4f27;
L4c4e7b:steps+=4;
r0=LD(u32,4,(172u+r4),5000827u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4c4f04;
L4c4e8a:steps+=1;
{pc=LD(u32,4,(5001044u+(r0<<2)),5000842u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4c4e91:steps+=12;
r1=LD(u32,4,(16u+r4),5000849u);
r0=LD(u32,4,(56u+r4),5000853u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5000857u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5000858u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5000859u);r4=p;}
r2=LD(u32,4,(48u+r4),5000860u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5000864u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000865u);r4=p;}
r0=r6;
r2=r3;
r7=r5;
{u32 t=4998848u,p=r4-4;ST(u32,4,p,5000877u,5000872u);r4=p;pc=t;goto out;}
L4c4ead:steps+=1;
goto L4c4f01;
L4c4eaf:steps+=11;
r1=LD(u32,4,(16u+r4),5000879u);
r0=LD(u32,4,(36u+r4),5000883u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5000887u);r4=p;}
r1=LD(u32,4,(60u+r4),5000888u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5000892u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5000893u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000894u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5000895u);r4=p;}
r0=r6;
r1=r3;
{u32 t=4999200u,p=r4-4;ST(u32,4,p,5000905u,5000900u);r4=p;pc=t;goto out;}
L4c4ec9:steps+=1;
goto L4c4f01;
L4c4ecb:steps+=11;
r0=LD(u32,4,(16u+r4),5000907u);
r1=LD(u32,4,(36u+r4),5000911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000915u);r4=p;}
r0=LD(u32,4,(60u+r4),5000916u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5000920u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5000921u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5000922u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000923u);r4=p;}
r0=r6;
r1=r3;
{u32 t=4999760u,p=r4-4;ST(u32,4,p,5000933u,5000928u);r4=p;pc=t;goto out;}
L4c4ee5:steps+=1;
goto L4c4f01;
L4c4ee7:steps+=11;
r1=LD(u32,4,(16u+r4),5000935u);
r0=LD(u32,4,(56u+r4),5000939u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5000943u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5000944u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5000945u);r4=p;}
r2=LD(u32,4,(48u+r4),5000946u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5000950u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000951u);r4=p;}
r0=r6;
r2=r5;
{u32 t=5000304u,p=r4-4;ST(u32,4,p,5000961u,5000956u);r4=p;pc=t;goto out;}
L4c4f01:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c4f04:steps+=2;
{u32 x=LD(u8,1,(15u+r4),5000964u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4f27;
L4c4f0b:steps+=10;
r1=LD(u32,4,(36u+r4),5000971u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(56u+r4),5000980u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5000984u);r4=p;}
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5000989u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5000990u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5000996u,5000991u);r4=p;pc=t;goto out;}
L4c4f24:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c4f27:steps+=6;
r0=LD(u32,4,(152u+r4),5000999u);
r1=LD(u32,4,(0u+r0),5001006u);
r2=LD(u32,4,(128u+r1),5001008u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5001014u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001016u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5001019u,5001017u);r4=p;pc=t;goto out;}
L4c4f3b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001019u);r4=p;}
r7=7359308u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5001030u,5001025u);r4=p;pc=t;goto out;}
L4c4f46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c4f49:steps+=4;
{u32 x=LD(u32,4,r4,5001033u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5001034u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5001035u);r4+=4;r5=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c4f52:steps+=1;
{pc=LD(u32,4,r4,5001042u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c4f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5001088u:goto L4c4f80;
case 5001097u:goto L4c4f89;
case 5001104u:goto L4c4f90;
case 5001110u:goto L4c4f96;
default:goto out_flags;}
L4c4f80:steps+=3;
r0=1u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c4f96;
L4c4f89:steps+=1;
r4=(0u+r4);
L4c4f90:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5001104u;goto out_flags;}goto L4c4f90;}
L4c4f96:steps+=1;
{pc=LD(u32,4,r4,5001110u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c4fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5001120u:goto L4c4fa0;
case 5001126u:goto L4c4fa6;
case 5001139u:goto L4c4fb3;
default:goto out_flags;}
L4c4fa0:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c4fb3;
L4c4fa6:steps+=6;
r2=r0;
{u32 x=r2,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5001126u;goto out_flags;}goto L4c4fa6;}
L4c4fb3:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{pc=LD(u32,4,r4,5001147u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c4fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5001152u:goto L4c4fc0;
case 5001162u:goto L4c4fca;
case 5001184u:goto L4c4fe0;
case 5001196u:goto L4c4fec;
case 5001216u:goto L4c5000;
case 5001220u:goto L4c5004;
case 5001222u:goto L4c5006;
case 5001233u:goto L4c5011;
case 5001245u:goto L4c501d;
case 5001248u:goto L4c5020;
case 5001255u:goto L4c5027;
case 5001259u:goto L4c502b;
case 5001271u:goto L4c5037;
case 5001289u:goto L4c5049;
case 5001309u:goto L4c505d;
case 5001314u:goto L4c5062;
case 5001324u:goto L4c506c;
case 5001331u:goto L4c5073;
case 5001340u:goto L4c507c;
case 5001349u:goto L4c5085;
case 5001359u:goto L4c508f;
case 5001364u:goto L4c5094;
case 5001366u:goto L4c5096;
case 5001375u:goto L4c509f;
case 5001382u:goto L4c50a6;
case 5001392u:goto L4c50b0;
case 5001394u:goto L4c50b2;
case 5001404u:goto L4c50bc;
case 5001406u:goto L4c50be;
case 5001410u:goto L4c50c2;
case 5001425u:goto L4c50d1;
case 5001436u:goto L4c50dc;
case 5001446u:goto L4c50e6;
case 5001448u:goto L4c50e8;
case 5001463u:goto L4c50f7;
case 5001474u:goto L4c5102;
default:goto out_flags;}
L4c4fc0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5001152u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(20u+r4),5001153u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c4fe0;
L4c4fca:steps+=6;
r0=LD(u32,4,(12u+r4),5001162u);
r1=LD(u32,4,(8u+r4),5001166u);
ST(u32,4,(0u+r0),64u,5001170u);
ST(u32,4,(0u+r1),64u,5001176u);
{u32 x=LD(u32,4,r4,5001182u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5001183u);r4+=4;goto out;}
L4c4fe0:steps+=5;
{u32 x=LD(u8,1,(8128072u),5001184u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5001191u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5001192u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5001193u);r4=p;}
if(!zf)goto L4c5049;
L4c4fec:steps+=4;
ST(u8,1,(8128072u),1u,5001196u);
r5=1u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(0u+r3);
L4c5000:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c5006;
L4c5004:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4c5006:steps+=5;
r2=r5;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r5;
if(((sf^of)|zf))goto L4c5037;
L4c5011:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5001238u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5001238u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4c5037;
L4c501d:steps+=1;
r1=(0u+r1);
L4c5020:steps+=2;
r0=r2;
{u32 t=5001120u,p=r4-4;ST(u32,4,p,5001255u,5001250u);r4=p;pc=t;goto out;}
L4c5027:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c5037;
L4c502b:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5001264u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5001264u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5001248u;goto out_flags;}goto L4c5020;}
L4c5037:steps+=4;
ST(u32,4,(8193832u+(r7<<2)),r6,5001271u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5001216u;goto out_flags;}goto L4c5000;}
L4c5049:steps+=6;
{u32 x=LD(u8,1,(28u+r4),5001289u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(20u+r4),5001294u);
r7=LD(u32,4,(24u+r4),5001298u);
r1=LD(u32,4,(0u+r5),5001302u);
r6=LD(u32,4,(0u+r7),5001305u);
if(!zf)goto L4c5085;
L4c505d:steps+=2;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c5085;
L4c5062:steps+=3;
r2=LD(u32,4,(7788716u),5001314u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c5073;
L4c506c:steps+=1;
r2=LD(u32,4,(8193832u+(r1<<2)),5001324u);
L4c5073:steps+=3;
r0=LD(u32,4,(7789748u),5001331u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c50a6;
L4c507c:steps+=2;
r0=LD(u32,4,(8193832u+(r6<<2)),5001340u);
goto L4c50a6;
L4c5085:steps+=3;
r2=LD(u32,4,(7788716u),5001349u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c5096;
L4c508f:steps+=1;
{u32 t=5001088u,p=r4-4;ST(u32,4,p,5001364u,5001359u);r4=p;pc=t;goto out;}
L4c5094:steps+=1;
r2=r0;
L4c5096:steps+=3;
r0=LD(u32,4,(7789748u),5001366u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c50a6;
L4c509f:steps+=2;
r1=r6;
{u32 t=5001088u,p=r4-4;ST(u32,4,p,5001382u,5001377u);r4=p;pc=t;goto out;}
L4c50a6:steps+=3;
r1=LD(u32,4,(7789756u),5001382u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c50b2;
L4c50b0:steps+=1;
r2=r1;
L4c50b2:steps+=3;
r1=LD(u32,4,(7789752u),5001394u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c50be;
L4c50bc:steps+=1;
r0=r1;
L4c50be:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c50e6;
L4c50c2:steps+=5;
r1=LD(u32,4,(7789744u),5001410u);
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c5102;
L4c50d1:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5001425u;goto out_flags;}goto L4c50d1;}
L4c50dc:steps+=7;
ST(u32,4,(0u+r5),r2,5001436u);
ST(u32,4,(0u+r7),r0,5001439u);
{u32 x=LD(u32,4,r4,5001441u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5001442u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5001443u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5001444u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5001445u);r4+=4;goto out;}
L4c50e6:steps+=1;
if(((sf^of)|zf))goto L4c5102;
L4c50e8:steps+=5;
r1=LD(u32,4,(7789744u),5001448u);
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c5102;
L4c50f7:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5001463u;goto out_flags;}goto L4c50f7;}
L4c5102:steps+=7;
ST(u32,4,(0u+r5),r2,5001474u);
ST(u32,4,(0u+r7),r0,5001477u);
{u32 x=LD(u32,4,r4,5001479u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5001480u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5001481u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5001482u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5001483u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c5110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5001488u:goto L4c5110;
default:goto out_flags;}
L4c5110:steps+=17;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=64u;
ST(u32,4,(4u+r0),r1,5001495u);
ST(u32,4,(8u+r0),r1,5001498u);
ST(u32,4,(12u+r0),r1,5001501u);
ST(u32,4,(20u+r0),r1,5001504u);
ST(u32,4,(24u+r0),r1,5001507u);
ST(u32,4,(28u+r0),r1,5001510u);
ST(u32,4,(32u+r0),r1,5001513u);
ST(u32,4,(44u+r0),r1,5001516u);
ST(u32,4,(48u+r0),r1,5001519u);
ST(u32,4,(36u+r0),r2,5001522u);
ST(u32,4,(40u+r0),r2,5001525u);
ST(u32,4,(16u+r0),r1,5001528u);
ST(u32,4,(60u+r0),r1,5001531u);
ST(u32,4,(64u+r0),r1,5001534u);
{pc=LD(u32,4,r4,5001537u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c5150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5001552u:goto L4c5150;
case 5001603u:goto L4c5183;
case 5001610u:goto L4c518a;
case 5001616u:goto L4c5190;
case 5001619u:goto L4c5193;
default:goto out_flags;}
L4c5150:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5001552u);r4=p;}
{u32 x=7062488u,p=r4-4;ST(u32,4,p,x,5001554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5001559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001565u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5001566u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5001567u);r4=p;}
r0=LD(u32,4,(7721152u),5001568u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001575u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5001580u);
r6=LD(u32,4,(28u+r4),5001586u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(20u+r4),r7,5001594u);
{u32 t=5001648u,p=r4-4;ST(u32,4,p,5001603u,5001598u);r4=p;pc=t;goto out;}
L4c5183:steps+=3;
r0=LD(u32,4,(4u+r6),5001603u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c5193;
L4c518a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001610u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5001616u,5001611u);r4=p;pc=t;goto out;}
L4c5190:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5193:steps+=10;
ST(u32,4,(4u+r6),r7,5001619u);
ST(u32,4,(8u+r6),r7,5001622u);
ST(u32,4,(12u+r6),r7,5001625u);
r1=LD(u32,4,(12u+r4),5001628u);
ST(u32,4,(0u+X->fs),r1,5001632u);
{u32 x=LD(u32,4,r4,5001639u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5001640u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5001641u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5001645u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c51b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5001648u:goto L4c51b0;
case 5001662u:goto L4c51be;
case 5001666u:goto L4c51c2;
case 5001668u:goto L4c51c4;
case 5001675u:goto L4c51cb;
case 5001700u:goto L4c51e4;
case 5001705u:goto L4c51e9;
case 5001715u:goto L4c51f3;
case 5001723u:goto L4c51fb;
case 5001736u:goto L4c5208;
case 5001740u:goto L4c520c;
case 5001745u:goto L4c5211;
case 5001759u:goto L4c521f;
case 5001767u:goto L4c5227;
case 5001774u:goto L4c522e;
default:goto out_flags;}
L4c51b0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5001648u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5001649u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5001650u);r4=p;}
r7=r0;
r1=r7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4921872u,p=r4-4;ST(u32,4,p,5001662u,5001657u);r4=p;pc=t;goto out;}
L4c51be:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c520c;
L4c51c2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c51c4:steps+=3;
r0=LD(u32,4,(4u+r7),5001668u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c51e4;
L4c51cb:steps+=10;
r1=LD(u32,4,(8u+r7),5001675u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5001685u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5001685u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c51e9;
L4c51e4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5001705u,5001700u);r4=p;pc=t;goto out;}
L4c51e9:steps+=4;
r0=LD(u32,4,(4u+r7),5001705u);
r0=LD(u32,4,(0u+r3+(r0<<0)),5001708u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c51fb;
L4c51f3:steps+=4;
r1=LD(u32,4,(0u+r0),5001715u);
r2=LD(u32,4,(8u+r1),5001717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001720u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5001723u,5001721u);r4=p;pc=t;goto out;}
L4c51fb:steps+=4;
r1=r7;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4921872u,p=r4-4;ST(u32,4,p,5001736u,5001731u);r4=p;pc=t;goto out;}
L4c5208:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5001668u;goto out_flags;}goto L4c51c4;}
L4c520c:steps+=1;
{u32 t=5224912u,p=r4-4;ST(u32,4,p,5001745u,5001740u);r4=p;pc=t;goto out;}
L4c5211:steps+=4;
r0=LD(u32,4,(16u+r7),5001745u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r7),0u,5001750u);
if(zf)goto L4c522e;
L4c521f:steps+=4;
r1=LD(u32,4,(0u+r0),5001759u);
r2=LD(u32,4,(8u+r1),5001761u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001764u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5001767u,5001765u);r4=p;pc=t;goto out;}
L4c5227:steps+=1;
ST(u32,4,(16u+r7),0u,5001767u);
L4c522e:steps+=4;
{u32 x=LD(u32,4,r4,5001774u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5001775u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5001776u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5001777u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c5240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5001792u:goto L4c5240;
case 5001798u:goto L4c5246;
case 5001813u:goto L4c5255;
case 5001826u:goto L4c5262;
case 5001855u:goto L4c527f;
case 5001881u:goto L4c5299;
case 5001902u:goto L4c52ae;
case 5001907u:goto L4c52b3;
case 5001911u:goto L4c52b7;
case 5001934u:goto L4c52ce;
case 5001955u:goto L4c52e3;
case 5001960u:goto L4c52e8;
case 5001964u:goto L4c52ec;
case 5002001u:goto L4c5311;
case 5002053u:goto L4c5345;
case 5002055u:goto L4c5347;
case 5002064u:goto L4c5350;
case 5002068u:goto L4c5354;
case 5002070u:goto L4c5356;
case 5002077u:goto L4c535d;
case 5002102u:goto L4c5376;
case 5002107u:goto L4c537b;
case 5002143u:goto L4c539f;
case 5002147u:goto L4c53a3;
case 5002160u:goto L4c53b0;
case 5002164u:goto L4c53b4;
case 5002171u:goto L4c53bb;
case 5002196u:goto L4c53d4;
case 5002201u:goto L4c53d9;
case 5002234u:goto L4c53fa;
case 5002238u:goto L4c53fe;
case 5002255u:goto L4c540f;
case 5002259u:goto L4c5413;
case 5002272u:goto L4c5420;
case 5002279u:goto L4c5427;
case 5002304u:goto L4c5440;
case 5002309u:goto L4c5445;
case 5002341u:goto L4c5465;
case 5002345u:goto L4c5469;
case 5002353u:goto L4c5471;
case 5002358u:goto L4c5476;
case 5002370u:goto L4c5482;
case 5002375u:goto L4c5487;
case 5002380u:goto L4c548c;
case 5002388u:goto L4c5494;
case 5002393u:goto L4c5499;
case 5002408u:goto L4c54a8;
case 5002413u:goto L4c54ad;
case 5002425u:goto L4c54b9;
case 5002430u:goto L4c54be;
case 5002435u:goto L4c54c3;
case 5002443u:goto L4c54cb;
case 5002448u:goto L4c54d0;
default:goto out_flags;}
L4c5240:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5001792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5246:steps+=7;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5001801u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5001802u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5001805u);r4=p;}
r0=r1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5001813u,5001808u);r4=p;pc=t;goto out;}
L4c5255:steps+=4;
r7=r0;
r0=r1;
ST(u32,4,(48u+r4),r7,5001817u);
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5001826u,5001821u);r4=p;pc=t;goto out;}
L4c5262:steps+=12;
r2=LD(u32,4,(64u+r6),5001826u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5001829u);r4=p;}
r3=r0;
r1=(40u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5001835u);r4=p;}
r0=(36u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5001840u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001841u);r4=p;}
ST(u32,4,(68u+r4),r3,5001842u);
ST(u32,4,(0u+r0),r7,5001846u);
ST(u32,4,(0u+r1),r3,5001848u);
{u32 t=5001152u,p=r4-4;ST(u32,4,p,5001855u,5001850u);r4=p;pc=t;goto out;}
L4c527f:steps+=10;
r1=LD(u32,4,(36u+r6),5001855u);
r0=r7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5001861u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5001861u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(40u+r6),5001863u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,5001869u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,5001875u);
if(((sf^of)|zf))goto L4c52b3;
L4c5299:steps+=8;
r1=LD(u32,4,(64u+r6),5001881u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5001884u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5001885u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5001891u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001896u);r4=p;}
{u32 t=5001152u,p=r4-4;ST(u32,4,p,5001902u,5001897u);r4=p;pc=t;goto out;}
L4c52ae:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c52b7;
L4c52b3:steps+=1;
ST(u32,4,(16u+r4),r1,5001907u);
L4c52b7:steps+=9;
r1=LD(u32,4,(36u+r6),5001911u);
r0=r3;
ST(u32,4,(28u+r4),r1,5001916u);
r1=LD(u32,4,(40u+r6),5001920u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5001924u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5001924u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,5001928u);
if(((sf^of)|zf))goto L4c52e8;
L4c52ce:steps+=8;
r2=LD(u32,4,(64u+r6),5001934u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5001937u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5001938u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001944u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5001949u);r4=p;}
{u32 t=5001152u,p=r4-4;ST(u32,4,p,5001955u,5001950u);r4=p;pc=t;goto out;}
L4c52e3:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4c52ec;
L4c52e8:steps+=1;
ST(u32,4,(20u+r4),r1,5001960u);
L4c52ec:steps+=12;
r1=LD(u32,4,(64u+r6),5001964u);
r2=LD(u32,4,(16u+r4),5001967u);
r0=LD(u32,4,(20u+r4),5001971u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5001975u);r4=p;}
ST(u32,4,(40u+r4),r2,5001976u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5001980u);r4=p;}
r2=(52u+r4);
ST(u32,4,(52u+r4),r0,5001986u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5001990u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5001995u);r4=p;}
{u32 t=5001152u,p=r4-4;ST(u32,4,p,5002001u,5001996u);r4=p;pc=t;goto out;}
L4c5311:steps+=21;
r1=LD(u32,4,(36u+r6),5002001u);
r0=(4294967295u+r1+(r7<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5002009u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5002009u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(40u+r6),5002011u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(4294967295u+r1+(r3<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5002024u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5002024u;}LOAD_REGS;LOAD_FLAGS;
r2=r4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5002030u);
ST(u32,4,(4u+r2),r1,5002032u);
ST(u32,4,(28u+r6),r7,5002035u);
ST(u32,4,(8u+r2),r1,5002038u);
ST(u32,4,(32u+r6),r0,5002041u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002047u);r4=p;}
r0=r6;
{u32 t=5230000u,p=r4-4;ST(u32,4,p,5002055u,5002050u);r4=p;pc=t;goto out;}
L4c5345:steps+=1;
{u32 x=r0,y=(LD(u32,4,(0u+r0),5002053u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c5347:steps+=3;
r1=r6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4921872u,p=r4-4;ST(u32,4,p,5002064u,5002059u);r4=p;pc=t;goto out;}
L4c5350:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c53a3;
L4c5354:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4c5356:steps+=3;
r0=LD(u32,4,(4u+r6),5002070u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c5376;
L4c535d:steps+=10;
r1=LD(u32,4,(8u+r6),5002077u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5002087u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5002087u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c537b;
L4c5376:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5002107u,5002102u);r4=p;pc=t;goto out;}
L4c537b:steps+=11;
r0=LD(u32,4,(4u+r6),5002107u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),0u,5002112u);
r1=LD(u32,4,(36u+r6),5002118u);
ST(u32,4,(4u+r0),r1,5002121u);
r2=LD(u32,4,(40u+r6),5002124u);
r1=r6;
ST(u32,4,(8u+r0),r2,5002129u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4921872u,p=r4-4;ST(u32,4,p,5002143u,5002138u);r4=p;pc=t;goto out;}
L4c539f:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5002070u;goto out_flags;}goto L4c5356;}
L4c53a3:steps+=4;
r7=LD(u32,4,(28u+r6),5002147u);
r1=r6;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4921872u,p=r4-4;ST(u32,4,p,5002160u,5002155u);r4=p;pc=t;goto out;}
L4c53b0:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c53fe;
L4c53b4:steps+=3;
r0=LD(u32,4,(4u+r6),5002164u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c53d4;
L4c53bb:steps+=10;
r1=LD(u32,4,(8u+r6),5002171u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5002181u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5002181u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c53d9;
L4c53d4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5002201u,5002196u);r4=p;pc=t;goto out;}
L4c53d9:steps+=10;
r1=LD(u32,4,(4u+r6),5002201u);
r2=LD(u32,4,(16u+r4),5002204u);
r0=(0u+r7+(r7<<1));
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(24u+r4),5002214u);
ST(u32,4,(8u+r0),r1,5002218u);
ST(u32,4,(4u+r0),r2,5002221u);
{u32 x=r7,y=(LD(u32,4,(28u+r6),5002224u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 t=4921872u,p=r4-4;ST(u32,4,p,5002234u,5002229u);r4=p;pc=t;goto out;}
L4c53fa:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5002164u;goto out_flags;}goto L4c53b4;}
L4c53fe:steps+=5;
r7=LD(u32,4,(32u+r6),5002238u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r6),5002244u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r6;
{u32 t=4921872u,p=r4-4;ST(u32,4,p,5002255u,5002250u);r4=p;pc=t;goto out;}
L4c540f:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c5469;
L4c5413:steps+=4;
r3=(0u+r7+(r7<<1));
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L4c5420:steps+=3;
r0=LD(u32,4,(4u+r6),5002272u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c5440;
L4c5427:steps+=10;
r1=LD(u32,4,(8u+r6),5002279u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5002289u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5002289u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5445;
L4c5440:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5002309u,5002304u);r4=p;pc=t;goto out;}
L4c5445:steps+=10;
r0=LD(u32,4,(4u+r6),5002309u);
r1=LD(u32,4,(20u+r4),5002312u);
r2=LD(u32,4,(28u+r4),5002316u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r1,5002322u);
r1=r6;
ST(u32,4,(4u+r0),r2,5002327u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4921872u,p=r4-4;ST(u32,4,p,5002341u,5002336u);r4=p;pc=t;goto out;}
L4c5465:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5002272u;goto out_flags;}goto L4c5420;}
L4c5469:steps+=3;
r7=LD(u32,4,(8u+r6),5002345u);
{u32 x=LD(u32,4,(4u+r6),5002348u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4c5476;
L4c5471:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5002358u,5002353u);r4=p;pc=t;goto out;}
L4c5476:steps+=4;
r0=(4294967284u+r7);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5002361u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,5002364u);
if(!(cf|zf))goto L4c5487;
L4c5482:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),5002370u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c548c;
L4c5487:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5002380u,5002375u);r4=p;pc=t;goto out;}
L4c548c:steps+=3;
{u32 x=r7,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5002383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5499;
L4c5494:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5002393u,5002388u);r4=p;pc=t;goto out;}
L4c5499:steps+=5;
r2=LD(u32,4,(36u+r4),5002393u);
ST(u32,4,(4u+r7),r2,5002397u);
r7=LD(u32,4,(8u+r6),5002400u);
{u32 x=LD(u32,4,(4u+r6),5002403u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4c54ad;
L4c54a8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5002413u,5002408u);r4=p;pc=t;goto out;}
L4c54ad:steps+=4;
r0=(4294967284u+r7);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5002416u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r7,5002419u);
if(!(cf|zf))goto L4c54be;
L4c54b9:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),5002425u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c54c3;
L4c54be:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5002435u,5002430u);r4=p;pc=t;goto out;}
L4c54c3:steps+=3;
{u32 x=r7,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5002438u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c54d0;
L4c54cb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5002448u,5002443u);r4=p;pc=t;goto out;}
L4c54d0:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5002448u;if(X->exec(X->cpu,7,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5002448u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(44u+r4),5002452u);
ST(u32,4,(8u+r7),r0,5002456u);
{u32 x=LD(u32,4,r4,5002459u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5002460u;if(X->exec(X->cpu,26,67697274519588ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5002460u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5002463u;if(X->exec(X->cpu,5,67697274519604ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5002463u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5002466u;if(X->exec(X->cpu,7,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5002466u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5002470u;if(X->exec(X->cpu,26,67697274519592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5002470u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5002473u;if(X->exec(X->cpu,5,67697274519608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5002473u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5002476u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5002477u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5002480u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5002481u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c5500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5002496u:goto L4c5500;
case 5002549u:goto L4c5535;
case 5002565u:goto L4c5545;
case 5002567u:goto L4c5547;
case 5002578u:goto L4c5552;
case 5002584u:goto L4c5558;
case 5002588u:goto L4c555c;
case 5002594u:goto L4c5562;
case 5002606u:goto L4c556e;
case 5002621u:goto L4c557d;
case 5002629u:goto L4c5585;
case 5002640u:goto L4c5590;
case 5002688u:goto L4c55c0;
case 5002717u:goto L4c55dd;
case 5002721u:goto L4c55e1;
case 5002731u:goto L4c55eb;
case 5002744u:goto L4c55f8;
case 5002764u:goto L4c560c;
case 5002777u:goto L4c5619;
case 5002780u:goto L4c561c;
case 5002784u:goto L4c5620;
case 5002791u:goto L4c5627;
case 5002796u:goto L4c562c;
case 5002805u:goto L4c5635;
case 5002807u:goto L4c5637;
case 5002812u:goto L4c563c;
case 5002821u:goto L4c5645;
case 5002833u:goto L4c5651;
case 5002846u:goto L4c565e;
case 5002854u:goto L4c5666;
case 5002859u:goto L4c566b;
case 5002864u:goto L4c5670;
case 5002871u:goto L4c5677;
case 5002889u:goto L4c5689;
case 5002894u:goto L4c568e;
case 5002908u:goto L4c569c;
case 5002921u:goto L4c56a9;
case 5002929u:goto L4c56b1;
case 5002936u:goto L4c56b8;
case 5002949u:goto L4c56c5;
case 5002959u:goto L4c56cf;
case 5002964u:goto L4c56d4;
case 5002969u:goto L4c56d9;
case 5002977u:goto L4c56e1;
case 5002997u:goto L4c56f5;
case 5003009u:goto L4c5701;
case 5003024u:goto L4c5710;
case 5003031u:goto L4c5717;
case 5003056u:goto L4c5730;
case 5003061u:goto L4c5735;
case 5003075u:goto L4c5743;
case 5003102u:goto L4c575e;
case 5003115u:goto L4c576b;
case 5003122u:goto L4c5772;
case 5003131u:goto L4c577b;
case 5003146u:goto L4c578a;
case 5003173u:goto L4c57a5;
case 5003207u:goto L4c57c7;
case 5003215u:goto L4c57cf;
case 5003230u:goto L4c57de;
case 5003234u:goto L4c57e2;
case 5003255u:goto L4c57f7;
case 5003272u:goto L4c5808;
case 5003281u:goto L4c5811;
default:goto out_flags;}
L4c5500:steps+=16;
{u32 x=r4,y=(1108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5002502u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1104u+r4),r0,5002509u);
r0=LD(u32,4,(1112u+r4),5002516u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5002523u);r4=p;}
r3=r2;
r2=LD(u32,4,(0u+r3),5002526u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5002528u);r4=p;}
ST(u32,4,(52u+r4),r0,5002529u);
r0=LD(u32,4,(84u+r2),5002533u);
ST(u32,4,(44u+r4),r1,5002536u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5002540u);r4=p;}
r1=r3;
ST(u32,4,(52u+r4),r3,5002543u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5002549u,5002547u);r4=p;pc=t;goto out;}
L4c5535:steps+=5;
r2=LD(u32,4,(0u+r3),5002549u);
r0=LD(u32,4,(104u+r2),5002551u);
r5=1u;
r1=r3;
ST(u32,4,(16u+r4),r5,5002561u);
L4c5545:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,5002567u,5002565u);r4=p;pc=t;goto out;}
L4c5547:steps+=3;
{u32 x=LD(u8,1,(82u+r3),5002567u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(7789760u),5002571u)))<<0)&255u);
if(!zf)goto L4c556e;
L4c5552:steps+=2;
{u32 x=LD(u8,1,(81u+r3),5002578u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c556e;
L4c5558:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c556e;
L4c555c:steps+=2;
{u32 x=LD(u8,1,(68u+r3),5002588u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c556e;
L4c5562:steps+=2;
ST(u32,4,(16u+r4),4u,5002594u);
r5=LD(u32,4,(16u+r4),5002602u);
L4c556e:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(76u+r3),5002608u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,5002611u);
if(zf)goto L4c5620;
L4c557d:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c5620;
L4c5585:steps+=4;
r2=LD(u32,4,(72u+r3),5002629u);
r0=(64u+r4);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r7;
L4c5590:steps+=14;
r0=(0u+r2+(r1<<2));
r0=LD(u32,4,(64u+r4+(r0<<0)),5002643u);
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r5=((r0>>0)&255u);
{u32 x=r6,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r6,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4278255360u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(64u+r4+(r1<<2)),r6,5002673u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5002640u;goto out_flags;}goto L4c5590;}
L4c55c0:steps+=11;
r0=LD(u32,4,(48u+r4),5002688u);
r1=LD(u32,4,(0u+r0),5002692u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5002694u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5002700u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5002705u);r4=p;}
{u32 x=1092u,p=r4-4;ST(u32,4,p,x,5002706u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002711u);r4=p;}
r0=LD(u32,4,(20u+r1),5002712u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5002717u,5002715u);r4=p;pc=t;goto out;}
L4c55dd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4c55eb;
L4c55e1:steps+=2;
ST(u32,4,(16u+r4),8u,5002721u);
goto L4c561c;
L4c55eb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5002731u);r4=p;}
r6=(1092u+r4);
{u32 t=5441184u,p=r4-4;ST(u32,4,p,5002744u,5002739u);r4=p;pc=t;goto out;}
L4c55f8:steps+=4;
{u32 x=LD(u32,4,(7789760u),5002744u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7789760u),z,5002744u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(1112u+r4),5002754u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c561c;
L4c560c:steps+=3;
r1=LD(u32,4,(1092u+r4),5002764u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5002771u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5002777u,5002772u);r4=p;pc=t;goto out;}
L4c5619:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c561c:steps+=1;
r5=LD(u32,4,(16u+r4),5002780u);
L4c5620:steps+=3;
r0=LD(u32,4,(68u+r3),5002784u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c5637;
L4c5627:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c5651;
L4c562c:steps+=2;
{u32 x=LD(u8,1,(7789760u),5002796u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c563c;
L4c5635:steps+=1;
goto L4c5645;
L4c5637:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c5651;
L4c563c:steps+=2;
{u32 x=LD(u8,1,(7789760u),5002812u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c5651;
L4c5645:steps+=2;
ST(u32,4,(16u+r4),2u,5002821u);
r5=LD(u32,4,(16u+r4),5002829u);
L4c5651:steps+=4;
r2=LD(u32,4,(20u+r7),5002833u);
{u32 x=r2,y=(LD(u32,4,(36u+r3),5002836u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),0u,5002839u);
if(!zf)goto L4c5670;
L4c565e:steps+=3;
r1=LD(u32,4,(24u+r7),5002846u);
{u32 x=r1,y=(LD(u32,4,(40u+r3),5002849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c5670;
L4c5666:steps+=2;
{u32 x=r5,y=(LD(u32,4,(60u+r7),5002854u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c5670;
L4c566b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(64u+r7),5002859u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c568e;
L4c5670:steps+=2;
r0=r7;
{u32 t=5001648u,p=r4-4;ST(u32,4,p,5002871u,5002866u);r4=p;pc=t;goto out;}
L4c5677:steps+=6;
ST(u32,4,(60u+r7),r5,5002871u);
r2=LD(u32,4,(68u+r3),5002874u);
r1=r3;
r0=r7;
ST(u32,4,(64u+r7),r2,5002881u);
{u32 t=5001792u,p=r4-4;ST(u32,4,p,5002889u,5002884u);r4=p;pc=t;goto out;}
L4c5689:steps+=1;
ST(u8,1,(23u+r4),1u,5002889u);
L4c568e:steps+=4;
r2=LD(u32,4,(40u+r4),5002894u);
r0=r3;
ST(u32,4,(16u+r7),r2,5002900u);
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5002908u,5002903u);r4=p;pc=t;goto out;}
L4c569c:steps+=4;
r1=r0;
r0=r3;
ST(u32,4,(60u+r4),r1,5002912u);
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5002921u,5002916u);r4=p;pc=t;goto out;}
L4c56a9:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5002923u);
if(zf)goto L4c56b8;
L4c56b1:steps+=1;
{u32 x=LD(u32,4,(48u+r7),5002929u),y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r7),z,5002929u);}
L4c56b8:steps+=3;
{u32 x=r5,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),4u,5002939u);
if(!zf)goto L4c56cf;
L4c56c5:steps+=2;
ST(u32,4,(24u+r4),1u,5002949u);
goto L4c56e1;
L4c56cf:steps+=2;
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c56d9;
L4c56d4:steps+=2;
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c56e1;
L4c56d9:steps+=1;
ST(u32,4,(24u+r4),2u,5002969u);
L4c56e1:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,5002983u);
ST(u32,4,(36u+r4),r0,5002987u);
if(((sf^of)|zf))goto L4c57e2;
L4c56f5:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(44u+r4),5002999u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c57cf;
L4c5701:steps+=5;
r0=(0u+r6+(r6<<1));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5003016u);
r4=(0u+r4);
L4c5710:steps+=3;
r0=LD(u32,4,(4u+r7),5003024u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c5730;
L4c5717:steps+=10;
r1=LD(u32,4,(8u+r7),5003031u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5003041u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003041u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c5735;
L4c5730:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5003061u,5003056u);r4=p;pc=t;goto out;}
L4c5735:steps+=4;
r6=LD(u32,4,(4u+r7),5003061u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),5003064u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(23u+r4),5003068u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c578a;
L4c5743:steps+=10;
r0=LD(u32,4,(16u+r4),5003075u);
r1=LD(u32,4,(8u+r6),5003079u);
r2=LD(u32,4,(4u+r6),5003082u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003085u);r4=p;}
r0=LD(u32,4,(60u+r4),5003086u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5003090u);r4=p;}
r1=LD(u32,4,(56u+r4),5003091u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5003095u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003096u);r4=p;}
{u32 t=4998560u,p=r4-4;ST(u32,4,p,5003102u,5003097u);r4=p;pc=t;goto out;}
L4c575e:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,5003107u);
if(zf)goto L4c5811;
L4c576b:steps+=3;
r1=LD(u32,4,(16u+r7),5003115u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c577b;
L4c5772:steps+=5;
r2=LD(u32,4,(0u+r0),5003122u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5003124u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003125u);r4=p;}
r0=LD(u32,4,(124u+r2),5003126u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5003131u,5003129u);r4=p;pc=t;goto out;}
L4c577b:steps+=4;
r1=LD(u32,4,(4u+r6),5003131u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5003134u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r6),5003139u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=LD(u32,4,(48u+r7),5003143u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r7),z,5003143u);}
L4c578a:steps+=12;
r2=LD(u32,4,(16u+r4),5003146u);
r0=LD(u32,4,(8u+r6),5003150u);
r1=LD(u32,4,(4u+r6),5003153u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5003156u);r4=p;}
r2=LD(u32,4,(0u+r6),5003157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003159u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5003160u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5003161u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5003162u);r4=p;}
r3=LD(u32,4,(56u+r4),5003163u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5003167u);r4=p;}
{u32 t=5000640u,p=r4-4;ST(u32,4,p,5003173u,5003168u);r4=p;pc=t;goto out;}
L4c57a5:steps+=8;
{u32 x=r5,y=(LD(u32,4,(36u+r7),5003173u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(52u+r4),5003176u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5003176u);}
{u32 x=LD(u32,4,(56u+r4),5003181u),y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5003181u);}
r3=LD(u32,4,(76u+r4),5003186u);
r6=LD(u32,4,(52u+r4),5003190u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(LD(u32,4,(44u+r4),5003197u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5003024u;goto out_flags;}goto L4c5710;}
L4c57c7:steps+=2;
r1=LD(u32,4,(60u+r4),5003207u);
r0=LD(u32,4,(36u+r4),5003211u);
L4c57cf:steps+=4;
{u32 x=r0,y=(LD(u32,4,(40u+r7),5003215u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5003220u);
if((sf^of)){if(steps>=X->end){pc=5002997u;goto out_flags;}goto L4c56f5;}
L4c57de:steps+=1;
r5=LD(u32,4,(16u+r4),5003230u);
L4c57e2:steps+=7;
r0=LD(u32,4,(36u+r3),5003234u);
ST(u32,4,(20u+r7),r0,5003237u);
r1=LD(u32,4,(40u+r3),5003240u);
ST(u32,4,(24u+r7),r1,5003243u);
r2=LD(u32,4,(60u+r3),5003246u);
ST(u32,4,(44u+r7),r2,5003249u);
ST(u32,4,(60u+r7),r5,5003252u);
L4c57f7:steps+=6;
r1=LD(u32,4,(1116u+r4),5003255u);
{u32 x=LD(u32,4,r4,5003262u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5003263u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5003264u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5003272u,5003267u);r4=p;pc=t;goto out;}
L4c5808:steps+=2;
{u32 x=r4,y=(1108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5003278u);r4+=8;goto out;}
L4c5811:steps+=2;
ST(u32,4,(60u+r7),0u,5003281u);
{if(steps>=X->end){pc=5003255u;goto out_flags;}goto L4c57f7;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c5820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5003296u:goto L4c5820;
case 5003305u:goto L4c5829;
case 5003313u:goto L4c5831;
case 5003321u:goto L4c5839;
case 5003329u:goto L4c5841;
case 5003337u:goto L4c5849;
case 5003351u:goto L4c5857;
default:goto out_flags;}
L4c5820:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5003296u);r4=p;}
r7=r0;
{u32 x=LD(u32,4,(60u+r7),5003299u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c5849;
L4c5829:steps+=3;
r0=LD(u32,4,(36u+r2),5003305u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),5003308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c5849;
L4c5831:steps+=3;
r1=LD(u32,4,(40u+r2),5003313u);
{u32 x=r1,y=(LD(u32,4,(24u+r7),5003316u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c5849;
L4c5839:steps+=3;
r0=LD(u32,4,(60u+r2),5003321u);
{u32 x=r0,y=(LD(u32,4,(44u+r7),5003324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c5849;
L4c5841:steps+=3;
r1=LD(u32,4,(68u+r2),5003329u);
{u32 x=r1,y=(LD(u32,4,(64u+r7),5003332u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c5857;
L4c5849:steps+=4;
r0=LD(u32,4,(8u+r4),5003337u);
r1=LD(u32,4,(12u+r4),5003341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003345u);r4=p;}
{u32 t=5002496u,p=r4-4;ST(u32,4,p,5003351u,5003346u);r4=p;pc=t;goto out;}
L4c5857:steps+=2;
{u32 x=LD(u32,4,r4,5003351u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5003352u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c5860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5003360u:goto L4c5860;
case 5003400u:goto L4c5888;
case 5003425u:goto L4c58a1;
case 5003430u:goto L4c58a6;
case 5003493u:goto L4c58e5;
case 5003499u:goto L4c58eb;
case 5003506u:goto L4c58f2;
case 5003512u:goto L4c58f8;
default:goto out_flags;}
L4c5860:steps+=19;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5003363u);r4=p;}
r3=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5003366u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5003368u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5003371u;if(X->exec(X->cpu,21,67697274519592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003371u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(24u+r4),5003374u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5003378u);r4=p;}
r7=r0;
r0=r5;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r6),5003383u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5003388u;if(X->exec(X->cpu,21,67697274519588ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003388u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(4u+r6),5003393u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c58a1;
L4c5888:steps+=10;
r1=LD(u32,4,(8u+r6),5003400u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5003410u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003410u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c58a6;
L4c58a1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5003430u,5003425u);r4=p;pc=t;goto out;}
L4c58a6:steps+=23;
r1=LD(u32,4,(4u+r6),5003430u);
r0=(0u+r7+(r7<<1));
r1=(0u+r1+(r0<<2));
r0=r5;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5003442u;if(X->exec(X->cpu,21,67697274519588ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003442u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
r5=LD(u32,4,(36u+r4),5003447u);
r3=LD(u32,4,(4u+r1),5003451u);
r7=r2;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5003457u;if(X->exec(X->cpu,21,67697274519592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003457u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(32u+r4),5003460u);
r0=LD(u32,4,(0u+r0),5003464u);
r6=LD(u32,4,(0u+r5),5003466u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r7,5003471u);
ST(u32,4,(28u+r4),r0,5003475u);
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,5003483u);
ST(u32,4,(36u+r4),r6,5003487u);
if(((sf^of)|zf))goto L4c58eb;
L4c58e5:steps+=2;
r0=r3;
ST(u32,4,(28u+r4),r3,5003495u);
L4c58eb:steps+=3;
r3=LD(u32,4,(8u+r1),5003499u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c58f8;
L4c58f2:steps+=2;
r6=r3;
ST(u32,4,(36u+r4),r3,5003508u);
L4c58f8:steps+=28;
SAVE_REGS;SAVE_FLAGS;*X->eip=5003512u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003512u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(32u+r4),5003518u);
ST(u32,4,(0u+r7),r0,5003522u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r5),r6,5003526u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5003529u;if(X->exec(X->cpu,26,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003529u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(40u+r4),5003532u);
r0=LD(u32,4,(44u+r4),5003536u);
{u32 x=LD(u32,4,r4,5003540u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5003541u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5003542u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5003543u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5003544u;if(X->exec(X->cpu,5,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003544u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5003546u;if(X->exec(X->cpu,7,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003546u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),5003550u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5003554u;if(X->exec(X->cpu,26,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003554u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5003557u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003557u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5003559u;if(X->exec(X->cpu,7,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003559u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(36u+r4),5003563u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5003567u;if(X->exec(X->cpu,26,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003567u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5003570u;if(X->exec(X->cpu,5,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003570u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5003572u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003572u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5003576u;if(X->exec(X->cpu,26,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003576u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5003579u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003579u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),5003581u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5003586u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c5950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5003600u:goto L4c5950;
case 5003611u:goto L4c595b;
case 5003632u:goto L4c5970;
case 5003637u:goto L4c5975;
case 5003653u:goto L4c5985;
case 5003659u:goto L4c598b;
case 5003678u:goto L4c599e;
case 5003684u:goto L4c59a4;
case 5003703u:goto L4c59b7;
case 5003709u:goto L4c59bd;
case 5003718u:goto L4c59c6;
default:goto out_flags;}
L4c5950:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5003600u);r4=p;}
{u32 x=LD(u8,1,(7893212u),5003601u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5003607u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5003608u);r4=p;}
if(zf)goto L4c59c6;
L4c595b:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r7=7359324u;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L4c5975;
L4c5970:steps+=1;
r7=7359352u;
L4c5975:steps+=7;
r1=LD(u32,4,(0u+r6),5003637u);
r2=LD(u32,4,(148u+r1),5003639u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5003645u);r4=p;}
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5003646u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5003648u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5003650u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5003653u,5003651u);r4=p;pc=t;goto out;}
L4c5985:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003653u);r4=p;}
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5003659u,5003654u);r4=p;pc=t;goto out;}
L4c598b:steps+=8;
r0=LD(u32,4,(0u+r6),5003659u);
r1=LD(u32,4,(148u+r0),5003661u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5003670u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5003671u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5003673u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5003675u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5003678u,5003676u);r4=p;pc=t;goto out;}
L4c599e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003678u);r4=p;}
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5003684u,5003679u);r4=p;pc=t;goto out;}
L4c59a4:steps+=8;
r2=LD(u32,4,(0u+r6),5003684u);
r0=LD(u32,4,(148u+r2),5003686u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5003695u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5003696u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5003698u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5003700u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5003703u,5003701u);r4=p;pc=t;goto out;}
L4c59b7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003703u);r4=p;}
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5003709u,5003704u);r4=p;pc=t;goto out;}
L4c59bd:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(7893212u),((r3>>0)&255u),5003712u);
L4c59c6:steps+=4;
{u32 x=LD(u32,4,r4,5003718u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5003719u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5003720u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5003721u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c59d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5003728u:goto L4c59d0;
case 5003815u:goto L4c5a27;
case 5003823u:goto L4c5a2f;
case 5003825u:goto L4c5a31;
case 5003837u:goto L4c5a3d;
case 5003854u:goto L4c5a4e;
case 5003872u:goto L4c5a60;
case 5003880u:goto L4c5a68;
case 5003937u:goto L4c5aa1;
case 5004206u:goto L4c5bae;
case 5004247u:goto L4c5bd7;
case 5004258u:goto L4c5be2;
case 5004286u:goto L4c5bfe;
case 5004297u:goto L4c5c09;
case 5004326u:goto L4c5c26;
case 5004360u:goto L4c5c48;
case 5004384u:goto L4c5c60;
case 5004394u:goto L4c5c6a;
case 5004400u:goto L4c5c70;
case 5004401u:goto L4c5c71;
default:goto out_flags;}
L4c59d0:steps+=27;
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5003734u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5003737u;if(X->exec(X->cpu,3,67147518705876ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003737u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5003744u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5003745u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003745u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(0u+r1),5003749u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5003751u);r4=p;}
r5=LD(u32,4,(212u+r4),5003752u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5003759u);r4=p;}
r6=LD(u32,4,(12u+r2),5003760u);
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(0u+r2),5003766u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5003768u);r4=p;}
r7=LD(u32,4,(4u+r1),5003769u);
r1=LD(u32,4,(12u+r1),5003772u);
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(4u+r2),5003778u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(8u+r2),5003786u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r3,5003793u);
ST(u32,4,(40u+r4),r0,5003797u);
ST(u32,4,(44u+r4),r1,5003801u);
ST(u32,4,(24u+r4),r7,5003805u);
if(!(sf^of))goto L4c5c48;
L4c5a27:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c5c48;
L4c5a2f:steps+=1;
goto L4c5a3d;
L4c5a31:steps+=3;
r1=LD(u32,4,(44u+r4),5003825u);
r0=LD(u32,4,(40u+r4),5003829u);
r3=LD(u32,4,(48u+r4),5003833u);
L4c5a3d:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5003837u;if(X->exec(X->cpu,3,67147518705888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003837u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(LD(u32,4,(24u+r4),5003844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5003848u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003848u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5003852u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003852u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r1,5003856u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5003860u;if(X->exec(X->cpu,22,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003860u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5003866u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003866u;}LOAD_REGS;LOAD_FLAGS;
goto L4c5a68;
L4c5a4e:steps+=5;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(68u+r4),r1,5003856u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5003860u;if(X->exec(X->cpu,22,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003860u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5003866u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003866u;}LOAD_REGS;LOAD_FLAGS;
goto L4c5a68;
L4c5a60:steps+=2;
r1=LD(u32,4,(68u+r4),5003872u);
r0=LD(u32,4,(40u+r4),5003876u);
L4c5a68:steps+=19;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5003882u);
ST(u32,4,(20u+r4),r1,5003886u);
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003894u);r4=p;}
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5003899u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5003904u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5003909u);r4=p;}
r0=LD(u32,4,(40u+r4),5003910u);
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5003918u);r4=p;}
r1=LD(u32,4,(236u+r4),5003919u);
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5003930u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5003931u);r4=p;}
{u32 t=5003360u,p=r4-4;ST(u32,4,p,5003937u,5003932u);r4=p;pc=t;goto out;}
L4c5aa1:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=5003937u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003937u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5003941u;if(X->exec(X->cpu,22,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003941u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r6,5003949u);
ST(u32,4,(100u+r4),r1,5003953u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5003957u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003957u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(128u+r4),r6,5003961u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5003968u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003968u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(132u+r4),r1,5003972u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5003979u;if(X->exec(X->cpu,20,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003979u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(160u+r4),r6,5003983u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5003990u;if(X->exec(X->cpu,3,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5003990u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(164u+r4),r1,5003994u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5004001u;if(X->exec(X->cpu,20,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004001u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004005u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004005u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004007u;if(X->exec(X->cpu,20,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004007u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004011u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004011u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004013u;if(X->exec(X->cpu,20,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004013u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004017u;if(X->exec(X->cpu,3,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004017u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004021u;if(X->exec(X->cpu,20,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004021u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004025u;if(X->exec(X->cpu,3,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004025u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004029u;if(X->exec(X->cpu,20,67147518705772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004029u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004033u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5004033u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004035u;if(X->exec(X->cpu,20,67147518705776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004035u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004039u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004039u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004043u;if(X->exec(X->cpu,8,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004043u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004045u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004045u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004049u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004049u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004053u;if(X->exec(X->cpu,20,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004053u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004057u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5004057u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004059u;if(X->exec(X->cpu,20,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004063u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5004063u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004065u;if(X->exec(X->cpu,20,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004065u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004069u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5004069u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004071u;if(X->exec(X->cpu,5,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004071u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004078u;if(X->exec(X->cpu,3,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004078u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004082u;if(X->exec(X->cpu,20,67147518705804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004082u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004089u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004089u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004093u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004093u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004097u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004097u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004101u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004101u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004103u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5004103u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004105u;if(X->exec(X->cpu,5,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004105u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004109u;if(X->exec(X->cpu,3,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004109u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004113u;if(X->exec(X->cpu,20,67147518705808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004120u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5004120u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004122u;if(X->exec(X->cpu,5,67147518705812ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004122u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004129u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5004129u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004131u;if(X->exec(X->cpu,20,67147518705816ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004131u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004138u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5004138u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004140u;if(X->exec(X->cpu,20,67147518705820ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004140u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004147u;if(X->exec(X->cpu,3,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004147u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004151u;if(X->exec(X->cpu,20,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004151u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004158u;if(X->exec(X->cpu,60,184683593728ull,1833951035392ull,0ull)){X->fault=3;*X->steps=steps;return 5004158u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004160u;if(X->exec(X->cpu,5,67147518705836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004160u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004167u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5004167u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004169u;if(X->exec(X->cpu,5,67147518705840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004169u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004176u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5004176u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004178u;if(X->exec(X->cpu,5,67147518705844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004178u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004185u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5004185u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004187u;if(X->exec(X->cpu,5,67147518705848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004187u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004194u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5004194u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r5),5004196u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5004199u;if(X->exec(X->cpu,5,67147518705852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004199u;}LOAD_REGS;LOAD_FLAGS;
L4c5bae:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5004206u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5004207u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5004207u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(140u+r2),5004209u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5004215u;if(X->exec(X->cpu,5,67147518705868ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004215u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5004222u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5004223u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5004224u;if(X->exec(X->cpu,5,67147518705880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004224u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(204u+r4),r6,5004231u);
ST(u32,4,(208u+r4),r1,5004238u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5004247u,5004245u);r4=p;pc=t;goto out;}
L4c5bd7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5004247u);r4=p;}
r7=7359380u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5004258u,5004253u);r4=p;pc=t;goto out;}
L4c5be2:steps+=11;
r1=LD(u32,4,(0u+r5),5004258u);
r0=LD(u32,4,(100u+r1),5004261u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5004267u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5004269u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5004275u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5004276u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5004281u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5004283u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5004286u,5004284u);r4=p;pc=t;goto out;}
L4c5bfe:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5004286u);r4=p;}
r7=7359400u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5004297u,5004292u);r4=p;pc=t;goto out;}
L4c5c09:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004297u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004297u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5004301u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5004305u;if(X->exec(X->cpu,8,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004305u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(40u+r4),5004312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5004316u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004316u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=5003872u;goto out_flags;}goto L4c5a60;}
L4c5c26:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004326u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004326u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r4),5004330u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5004334u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r4),5004338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5004342u;if(X->exec(X->cpu,8,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004342u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5004346u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5004350u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004350u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=5003825u;goto out_flags;}goto L4c5a31;}
L4c5c48:steps+=6;
{u32 x=LD(u32,4,r4,5004360u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5004361u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5004362u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5004363u);r4+=4;r3=x;}
{u32 x=r4,y=(196u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5004370u);r4+=20;goto out;}
L4c5c60:steps+=3;
r0=LD(u32,4,(3200u+r1),5004384u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c5c71;
L4c5c6a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5004394u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5004400u,5004395u);r4=p;pc=t;goto out;}
L4c5c70:steps+=1;
{u32 x=LD(u32,4,r4,5004400u);r4+=4;r1=x;}
L4c5c71:steps+=1;
{pc=LD(u32,4,r4,5004401u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c5c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5004416u:goto L4c5c80;
case 5004424u:goto L4c5c88;
case 5004453u:goto L4c5ca5;
case 5004478u:goto L4c5cbe;
case 5004491u:goto L4c5ccb;
case 5004497u:goto L4c5cd1;
case 5004500u:goto L4c5cd4;
case 5004507u:goto L4c5cdb;
default:goto out_flags;}
L4c5c80:steps+=2;
{u32 x=LD(u32,4,(3208u+r6),5004416u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c5cdb;
L4c5c88:steps+=10;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(3208u+r6),r0,5004426u);
r2=32u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004437u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004437u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5004442u);r4=p;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5004447u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5004453u,5004448u);r4=p;pc=t;goto out;}
L4c5ca5:steps+=8;
r1=LD(u32,4,(3200u+r6),5004453u);
r7=r0;
r0=LD(u32,4,(3204u+r6),5004461u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5004470u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5004471u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5004472u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5004478u,5004473u);r4=p;pc=t;goto out;}
L4c5cbe:steps+=4;
r0=LD(u32,4,(3200u+r6),5004478u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c5cd4;
L4c5ccb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5004491u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5004497u,5004492u);r4=p;pc=t;goto out;}
L4c5cd1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c5cd4:steps+=2;
ST(u32,4,(3200u+r6),r7,5004500u);
{u32 x=LD(u32,4,r4,5004506u);r4+=4;r7=x;}
L4c5cdb:steps+=1;
{pc=LD(u32,4,r4,5004507u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c5ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5004512u:goto L4c5ce0;
case 5004528u:goto L4c5cf0;
case 5004537u:goto L4c5cf9;
default:goto out_flags;}
L4c5ce0:steps+=5;
r0=LD(u32,4,(3208u+r3),5004512u);
{u32 x=LD(u32,4,(3204u+r3),5004518u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5004524u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5004525u);r4=p;}
if(!zf)goto L4c5cf9;
L4c5cf0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r3;
{u32 t=5004416u,p=r4-4;ST(u32,4,p,5004537u,5004532u);r4=p;pc=t;goto out;}
L4c5cf9:steps+=10;
r7=LD(u32,4,(3204u+r3),5004537u);
r6=LD(u32,4,(12u+r4),5004543u);
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(3200u+r3),5004550u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004561u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5004561u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(3204u+r3),5004563u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3204u+r3),z,5004563u);}
{u32 x=LD(u32,4,r4,5004570u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5004571u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5004572u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c5d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5004576u:goto L4c5d20;
case 5004590u:goto L4c5d2e;
case 5004625u:goto L4c5d51;
default:goto out_flags;}
L4c5d20:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5004576u);r4=p;}
r6=r0;
r0=LD(u32,4,(3204u+r7),5004579u);
{u32 t=5004416u,p=r4-4;ST(u32,4,p,5004590u,5004585u);r4=p;pc=t;goto out;}
L4c5d2e:steps+=9;
r0=LD(u32,4,(3204u+r7),5004590u);
r1=LD(u32,4,(3200u+r6),5004596u);
ST(u32,4,(3204u+r6),r0,5004602u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5004611u);r4=p;}
r0=LD(u32,4,(3200u+r7),5004612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5004618u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5004619u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5004625u,5004620u);r4=p;pc=t;goto out;}
L4c5d51:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5004628u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5004629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c5d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5004640u:goto L4c5d60;
case 5004645u:goto L4c5d65;
case 5004652u:goto L4c5d6c;
case 5004655u:goto L4c5d6f;
case 5004659u:goto L4c5d73;
case 5004663u:goto L4c5d77;
case 5004667u:goto L4c5d7b;
case 5004671u:goto L4c5d7f;
case 5004676u:goto L4c5d84;
case 5004677u:goto L4c5d85;
default:goto out_flags;}
L4c5d60:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4c5d7f;
L4c5d65:steps+=1;
{pc=LD(u32,4,(5004676u+(r1<<2)),5004645u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4c5d6c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004652u;if(X->exec(X->cpu,3,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004652u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5004654u);r4+=4;goto out;}
L4c5d6f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004655u;if(X->exec(X->cpu,3,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004655u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5004658u);r4+=4;goto out;}
L4c5d73:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004659u;if(X->exec(X->cpu,3,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004659u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5004662u);r4+=4;goto out;}
L4c5d77:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004663u;if(X->exec(X->cpu,3,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004663u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5004666u);r4+=4;goto out;}
L4c5d7b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004667u;if(X->exec(X->cpu,3,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004667u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5004670u);r4+=4;goto out;}
L4c5d7f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004671u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004671u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5004673u);r4+=4;goto out;}
L4c5d84:steps+=1;
X->fpc=5004676u;X->fault=2;goto fault;
L4c5d85:steps+=12;
{u32 x=LD(u32,4,r4,5004677u);r4+=4;r5=x;}
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(93u+r7),5004679u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(93u+r7),z,5004679u);}
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(93u+r3),5004683u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(93u+r3),z,5004683u);}
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(93u+r7),5004687u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(93u+r7),z,5004687u);}
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(93u+r3),5004691u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(93u+r3),z,5004691u);}
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>8)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294902015u)|((((u32)(z))<<8)&65280u);}
X->fpc=5004697u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c5da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5004704u:goto L4c5da0;
case 5004800u:goto L4c5e00;
case 5004854u:goto L4c5e36;
case 5004860u:goto L4c5e3c;
case 5004874u:goto L4c5e4a;
case 5004880u:goto L4c5e50;
case 5004939u:goto L4c5e8b;
case 5004945u:goto L4c5e91;
case 5005010u:goto L4c5ed2;
case 5005016u:goto L4c5ed8;
case 5005078u:goto L4c5f16;
case 5005084u:goto L4c5f1c;
case 5005098u:goto L4c5f2a;
case 5005104u:goto L4c5f30;
case 5005155u:goto L4c5f63;
default:goto out_flags;}
L4c5da0:steps+=36;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004704u;if(X->exec(X->cpu,3,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004704u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5004709u;if(X->exec(X->cpu,22,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004709u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5004711u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5004712u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004712u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(20u+r4),5004716u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5004720u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004720u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5004722u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5004723u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004723u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5004725u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5004726u;if(X->exec(X->cpu,3,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004726u;}LOAD_REGS;LOAD_FLAGS;
r1=8u;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004735u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004735u;}LOAD_REGS;LOAD_FLAGS;
r7=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004739u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5004739u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004741u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5004741u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004743u;if(X->exec(X->cpu,5,67422396612608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004743u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004746u;if(X->exec(X->cpu,3,66597762891780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004746u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004749u;if(X->exec(X->cpu,22,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004749u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004752u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004752u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004754u;if(X->exec(X->cpu,8,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004754u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(16u+r0),5004757u);
{u32 x=r1,y=(LD(u32,4,(16u+r2),5004760u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5004763u;if(X->exec(X->cpu,5,67422396612612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004763u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004766u;if(X->exec(X->cpu,3,66597762891800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004766u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004769u;if(X->exec(X->cpu,22,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004769u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004772u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004772u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004774u;if(X->exec(X->cpu,8,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004774u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004777u;if(X->exec(X->cpu,5,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004777u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004780u;if(X->exec(X->cpu,3,66597762891804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004780u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004783u;if(X->exec(X->cpu,22,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004783u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004786u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004786u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004788u;if(X->exec(X->cpu,8,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004788u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004791u;if(X->exec(X->cpu,5,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004791u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4c5f63;
L4c5e00:steps+=18;
r7=r1;
r1=LD(u8,1,(18u+r0),5004802u);
r0=LD(u8,1,(17u+r0),5004806u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5004810u);r4=p;}
r3=LD(u32,4,(16u+r2),5004811u);
ST(u32,4,(16u+r4),r0,5004814u);
r6=r7;
r0=r3;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(36u+r4),r1,5004828u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 x=r1,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5004844u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5004848u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004848u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L4c5e3c;
L4c5e36:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004854u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004854u;}LOAD_REGS;LOAD_FLAGS;
L4c5e3c:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5004862u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004862u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r6,5004864u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5004868u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004868u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L4c5e50;
L4c5e4a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004874u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004874u;}LOAD_REGS;LOAD_FLAGS;
L4c5e50:steps+=16;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004880u;if(X->exec(X->cpu,30,67113158967328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004880u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(32u+r4),5004884u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5004889u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004889u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5004896u);
r0=LD(u8,1,(18u+r2),5004900u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5004904u;if(X->exec(X->cpu,31,67113158967316ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004904u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5004908u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5004912u;if(X->exec(X->cpu,32,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004912u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(20u+r4),5004916u);
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5004925u;if(X->exec(X->cpu,31,67113158967328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004925u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,5004929u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5004933u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004933u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L4c5e91;
L4c5e8b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004939u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004939u;}LOAD_REGS;LOAD_FLAGS;
L4c5e91:steps+=18;
r2=LD(u8,1,(17u+r2),5004945u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5004949u;if(X->exec(X->cpu,30,67113158967328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004949u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(32u+r4),5004953u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5004958u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004958u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(16u+r4),5004960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5004964u;if(X->exec(X->cpu,36,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004964u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5004973u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5004977u;if(X->exec(X->cpu,31,67113158967332ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004977u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5004981u;if(X->exec(X->cpu,32,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004981u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r4),5004985u);
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5004996u;if(X->exec(X->cpu,31,67113158967328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5004996u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r2,5005000u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5005004u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005004u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L4c5ed8;
L4c5ed2:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5005010u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005010u;}LOAD_REGS;LOAD_FLAGS;
L4c5ed8:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=5005016u;if(X->exec(X->cpu,30,67113158967328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005016u;}LOAD_REGS;LOAD_FLAGS;
r2=((r3>>0)&255u);
r0=LD(u16,2,(32u+r4),5005023u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5005028u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005028u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5005035u;if(X->exec(X->cpu,36,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005035u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,5005039u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5005045u;if(X->exec(X->cpu,31,67113158967332ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005045u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5005049u;if(X->exec(X->cpu,32,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005049u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r4),5005053u);
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5005064u;if(X->exec(X->cpu,31,67113158967328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005064u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r2,5005068u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5005072u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005072u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L4c5f1c;
L4c5f16:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5005078u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005078u;}LOAD_REGS;LOAD_FLAGS;
L4c5f1c:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5005086u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005086u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r1,5005088u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5005092u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005092u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L4c5f30;
L4c5f2a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5005098u;if(X->exec(X->cpu,8,70171183110992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005098u;}LOAD_REGS;LOAD_FLAGS;
L4c5f30:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=5005104u;if(X->exec(X->cpu,30,67113158967328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005104u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5005108u);r4+=4;r3=x;}
r0=LD(u16,2,(28u+r4),5005109u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5005114u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005114u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5005121u);
{u32 x=LD(u32,4,r4,5005125u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5005126u;if(X->exec(X->cpu,31,67113158967324ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005126u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5005130u;if(X->exec(X->cpu,32,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005130u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r4),5005134u);
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r5),r6,5005140u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5005143u;if(X->exec(X->cpu,31,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005143u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5005147u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5005150u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5005154u);r4+=4;goto out;}
L4c5f63:steps+=7;
{u32 x=LD(u32,4,r4,5005155u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5005156u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005156u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5005158u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5005161u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5005165u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c5f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5005168u:goto L4c5f70;
case 5005192u:goto L4c5f88;
case 5005318u:goto L4c6006;
case 5005355u:goto L4c602b;
case 5005413u:goto L4c6065;
case 5005445u:goto L4c6085;
case 5005473u:goto L4c60a1;
case 5005505u:goto L4c60c1;
case 5005521u:goto L4c60d1;
case 5005533u:goto L4c60dd;
case 5005544u:goto L4c60e8;
case 5005549u:goto L4c60ed;
case 5005558u:goto L4c60f6;
case 5005569u:goto L4c6101;
case 5005573u:goto L4c6105;
case 5005598u:goto L4c611e;
case 5005607u:goto L4c6127;
case 5005671u:goto L4c6167;
case 5005680u:goto L4c6170;
case 5005744u:goto L4c61b0;
case 5005753u:goto L4c61b9;
case 5005803u:goto L4c61eb;
case 5005821u:goto L4c61fd;
case 5005827u:goto L4c6203;
case 5005830u:goto L4c6206;
case 5005845u:goto L4c6215;
case 5005851u:goto L4c621b;
case 5005854u:goto L4c621e;
default:goto out_flags;}
L4c5f70:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5005168u);r4=p;}
{u32 x=7063126u,p=r4-4;ST(u32,4,p,x,5005170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5005175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5005181u);r4=p;}
r0=6452u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,5005192u,5005187u);r4=p;pc=t;goto out;}
L4c5f88:steps+=27;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5005192u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5005193u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5005194u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5005195u);r4=p;}
r0=LD(u32,4,(7721152u),5005196u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5005203u);r4=p;}
r0=(6472u+r4);
ST(u32,4,(0u+X->fs),r0,5005211u);
r5=LD(u32,4,(6492u+r4),5005217u);
r3=r1;
r7=r2;
r0=(36u+r4);
ST(u32,4,(3236u+r4),r0,5005232u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=100u;
ST(u32,4,(3240u+r4),r0,5005246u);
ST(u32,4,(3244u+r4),r1,5005253u);
ST(u32,4,(6480u+r4),r0,5005260u);
r2=(3252u+r4);
ST(u32,4,(6452u+r4),r2,5005274u);
ST(u32,4,(6456u+r4),r0,5005281u);
ST(u32,4,(6460u+r4),r1,5005288u);
ST(u8,1,(6480u+r4),1u,5005295u);
r0=LD(u32,4,(3204u+r3),5005303u);
r6=(36u+r4);
{u32 t=5004416u,p=r4-4;ST(u32,4,p,5005318u,5005313u);r4=p;pc=t;goto out;}
L4c6006:steps+=9;
r0=LD(u32,4,(3204u+r3),5005318u);
r1=LD(u32,4,(3236u+r4),5005324u);
ST(u32,4,(3240u+r4),r0,5005331u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5005341u);r4=p;}
r0=LD(u32,4,(3200u+r3),5005342u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5005348u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5005349u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5005355u,5005350u);r4=p;pc=t;goto out;}
L4c602b:steps+=19;
r0=LD(u32,4,(0u+r7),5005355u);
r2=LD(u32,4,(8u+r7),5005357u);
r1=LD(u32,4,(12u+r7),5005360u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,5005368u);
r0=LD(u32,4,(4u+r7),5005372u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5005375u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005375u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(28u+r4),r2,5005379u);
r2=(3252u+r4);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5005392u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5005393u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5005394u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005394u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5005399u);r4=p;}
ST(u32,4,(44u+r4),r0,5005400u);
ST(u32,4,(32u+r4),r1,5005404u);
{u32 t=5248544u,p=r4-4;ST(u32,4,p,5005413u,5005408u);r4=p;pc=t;goto out;}
L4c6065:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5005413u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005413u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5005419u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5005420u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5005421u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005421u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5005424u);r4=p;}
r6=(3264u+r4);
ST(u32,4,(3252u+r4),r3,5005433u);
{u32 t=5248544u,p=r4-4;ST(u32,4,p,5005445u,5005440u);r4=p;pc=t;goto out;}
L4c6085:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5005445u;if(X->exec(X->cpu,7,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005445u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5005451u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5005452u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5005453u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005453u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5005456u);r4=p;}
r6=(48u+r4);
ST(u32,4,(6468u+r4),r3,5005461u);
{u32 t=5248688u,p=r4-4;ST(u32,4,p,5005473u,5005468u);r4=p;pc=t;goto out;}
L4c60a1:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5005473u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005473u;}LOAD_REGS;LOAD_FLAGS;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5005479u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5005480u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5005481u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5005481u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5005484u);r4=p;}
r6=(3264u+r4);
ST(u32,4,(3252u+r4),r3,5005493u);
{u32 t=5248688u,p=r4-4;ST(u32,4,p,5005505u,5005500u);r4=p;pc=t;goto out;}
L4c60c1:steps+=3;
r0=LD(u32,4,(3240u+r4),5005505u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c61eb;
L4c60d1:steps+=3;
r1=LD(u32,4,(6488u+r4),5005521u);
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c60ed;
L4c60dd:steps+=3;
r7=(36u+r4);
r0=r5;
{u32 t=5004576u,p=r4-4;ST(u32,4,p,5005544u,5005539u);r4=p;pc=t;goto out;}
L4c60e8:steps+=1;
goto L4c61eb;
L4c60ed:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c61eb;
L4c60f6:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4c61eb;
L4c6101:steps+=1;
ST(u32,4,(24u+r4),r0,5005569u);
L4c6105:steps+=5;
r0=LD(u32,4,(3236u+r4),5005573u);
ST(u32,4,(20u+r4),r0,5005580u);
r0=LD(u32,4,(3208u+r5),5005584u);
{u32 x=LD(u32,4,(3204u+r5),5005590u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6127;
L4c611e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r5;
{u32 t=5004416u,p=r4-4;ST(u32,4,p,5005607u,5005602u);r4=p;pc=t;goto out;}
L4c6127:steps+=14;
r7=LD(u32,4,(3204u+r5),5005607u);
r6=LD(u32,4,(20u+r4),5005613u);
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(3200u+r5),5005620u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5005631u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5005631u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(3236u+r4),5005633u);
{u32 x=LD(u32,4,(3204u+r5),5005640u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3204u+r5),z,5005640u);}
r1=LD(u32,4,(3204u+r5),5005647u);
r0=(32u+r3+(r2<<0));
ST(u32,4,(20u+r4),r0,5005657u);
r0=LD(u32,4,(3208u+r5),5005661u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6170;
L4c6167:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r5;
{u32 t=5004416u,p=r4-4;ST(u32,4,p,5005680u,5005675u);r4=p;pc=t;goto out;}
L4c6170:steps+=14;
r7=LD(u32,4,(3204u+r5),5005680u);
r6=LD(u32,4,(20u+r4),5005686u);
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(3200u+r5),5005693u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5005704u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5005704u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(3236u+r4),5005706u);
{u32 x=LD(u32,4,(3204u+r5),5005713u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3204u+r5),z,5005713u);}
r1=LD(u32,4,(3204u+r5),5005720u);
r0=(64u+r3+(r2<<0));
ST(u32,4,(20u+r4),r0,5005730u);
r0=LD(u32,4,(3208u+r5),5005734u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c61b9;
L4c61b0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r5;
{u32 t=5004416u,p=r4-4;ST(u32,4,p,5005753u,5005748u);r4=p;pc=t;goto out;}
L4c61b9:steps+=11;
r7=LD(u32,4,(3204u+r5),5005753u);
r6=LD(u32,4,(20u+r4),5005759u);
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(3200u+r5),5005766u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=8u;
r0=1u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5005782u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5005782u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(3204u+r5),5005784u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3204u+r5),z,5005784u);}
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(24u+r4),5005793u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5005793u);}
if(!zf){if(steps>=X->end){pc=5005573u;goto out_flags;}goto L4c6105;}
L4c61eb:steps+=4;
r0=LD(u32,4,(6452u+r4),5005803u);
r1=(3252u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6206;
L4c61fd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5005821u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5005827u,5005822u);r4=p;pc=t;goto out;}
L4c6203:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c6206:steps+=4;
r0=LD(u32,4,(3236u+r4),5005830u);
r2=(36u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c621e;
L4c6215:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5005845u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5005851u,5005846u);r4=p;pc=t;goto out;}
L4c621b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c621e:steps+=9;
r1=LD(u32,4,(6472u+r4),5005854u);
ST(u32,4,(0u+X->fs),r1,5005861u);
{u32 x=LD(u32,4,r4,5005868u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5005869u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5005870u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5005871u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5005872u);r4+=4;r3=x;}
{u32 x=r4,y=(6464u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5005879u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c6240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5005888u:goto L4c6240;
case 5005985u:goto L4c62a1;
case 5006000u:goto L4c62b0;
case 5006025u:goto L4c62c9;
case 5006036u:goto L4c62d4;
case 5006039u:goto L4c62d7;
case 5006054u:goto L4c62e6;
case 5006060u:goto L4c62ec;
case 5006063u:goto L4c62ef;
default:goto out_flags;}
L4c6240:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5005888u);r4=p;}
{u32 x=7135067u,p=r4-4;ST(u32,4,p,x,5005890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5005895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5005901u);r4=p;}
{u32 x=r4,y=(3220u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5005908u);r4=p;}
r0=LD(u32,4,(7721152u),5005909u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5005916u);r4=p;}
r0=(3228u+r4);
ST(u32,4,(0u+X->fs),r0,5005924u);
r0=(8u+r4);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(3208u+r4),r0,5005936u);
ST(u32,4,(3212u+r4),r7,5005943u);
ST(u32,4,(3216u+r4),100u,5005950u);
r1=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5005963u);r4=p;}
r1=LD(u32,4,(3248u+r4),5005964u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5005971u);r4=p;}
ST(u32,4,(3244u+r4),r7,5005973u);
{u32 t=5005168u,p=r4-4;ST(u32,4,p,5005985u,5005980u);r4=p;pc=t;goto out;}
L4c62a1:steps+=4;
r0=LD(u32,4,(3220u+r4),5005985u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4c62d7;
L4c62b0:steps+=10;
r2=LD(u32,4,(0u+r6),5006000u);
r1=LD(u32,4,(100u+r2),5006002u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5006005u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006006u);r4=p;}
r0=LD(u32,4,(3216u+r4),5006007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006014u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5006015u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5006020u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5006022u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5006025u,5006023u);r4=p;pc=t;goto out;}
L4c62c9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006025u);r4=p;}
r7=7359424u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5006036u,5006031u);r4=p;pc=t;goto out;}
L4c62d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c62d7:steps+=4;
r0=LD(u32,4,(3208u+r4),5006039u);
r2=(8u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c62ef;
L4c62e6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006054u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5006060u,5006055u);r4=p;pc=t;goto out;}
L4c62ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c62ef:steps+=6;
r1=LD(u32,4,(3228u+r4),5006063u);
ST(u32,4,(0u+X->fs),r1,5006070u);
{u32 x=LD(u32,4,r4,5006077u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5006078u);r4+=4;r7=x;}
{u32 x=r4,y=(3232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5006085u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c6310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006096u:goto L4c6310;
case 5006195u:goto L4c6373;
case 5006219u:goto L4c638b;
case 5006244u:goto L4c63a4;
case 5006268u:goto L4c63bc;
case 5006281u:goto L4c63c9;
case 5006287u:goto L4c63cf;
case 5006290u:goto L4c63d2;
default:goto out_flags;}
L4c6310:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5006096u);r4=p;}
{u32 x=7063067u,p=r4-4;ST(u32,4,p,x,5006098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5006103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006109u);r4=p;}
{u32 x=r4,y=(3220u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5006116u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5006117u);r4=p;}
r0=LD(u32,4,(7721152u),5006118u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006125u);r4=p;}
r0=(3232u+r4);
ST(u32,4,(0u+X->fs),r0,5006133u);
r0=(12u+r4);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(3212u+r4),r0,5006145u);
ST(u32,4,(3216u+r4),r3,5006152u);
ST(u32,4,(3220u+r4),100u,5006159u);
r1=r0;
ST(u32,4,(3240u+r4),r3,5006172u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5006179u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006179u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5006181u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5006182u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5006183u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006183u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5006186u);r4=p;}
r6=r7;
{u32 t=5248544u,p=r4-4;ST(u32,4,p,5006195u,5006190u);r4=p;pc=t;goto out;}
L4c6373:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006195u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006195u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5006197u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5006198u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5006199u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006199u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5006202u);r4=p;}
r6=(24u+r4);
ST(u32,4,(3204u+r7),r3,5006208u);
{u32 t=5248544u,p=r4-4;ST(u32,4,p,5006219u,5006214u);r4=p;pc=t;goto out;}
L4c638b:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006219u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006219u;}LOAD_REGS;LOAD_FLAGS;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5006223u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5006224u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5006225u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006225u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5006228u);r4=p;}
r6=r7;
ST(u32,4,(3228u+r4),r3,5006232u);
{u32 t=5248688u,p=r4-4;ST(u32,4,p,5006244u,5006239u);r4=p;pc=t;goto out;}
L4c63a4:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006244u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006244u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5006246u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5006247u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5006248u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006248u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5006251u);r4=p;}
r6=(24u+r4);
ST(u32,4,(3204u+r7),r3,5006257u);
{u32 t=5248688u,p=r4-4;ST(u32,4,p,5006268u,5006263u);r4=p;pc=t;goto out;}
L4c63bc:steps+=4;
r0=LD(u32,4,(3212u+r4),5006268u);
r1=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c63d2;
L4c63c9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006281u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5006287u,5006282u);r4=p;pc=t;goto out;}
L4c63cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c63d2:steps+=7;
r1=LD(u32,4,(3232u+r4),5006290u);
ST(u32,4,(0u+X->fs),r1,5006297u);
{u32 x=LD(u32,4,r4,5006304u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5006305u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5006306u);r4+=4;r3=x;}
{u32 x=r4,y=(3232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5006313u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c63f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5006320u:goto L4c63f0;
case 5006435u:goto L4c6463;
case 5006479u:goto L4c648f;
case 5006481u:goto L4c6491;
case 5006523u:goto L4c64bb;
case 5006533u:goto L4c64c5;
case 5006544u:goto L4c64d0;
case 5006551u:goto L4c64d7;
case 5006624u:goto L4c6520;
case 5006635u:goto L4c652b;
case 5006702u:goto L4c656e;
case 5006864u:goto L4c6610;
case 5006890u:goto L4c662a;
case 5006941u:goto L4c665d;
case 5006961u:goto L4c6671;
case 5007009u:goto L4c66a1;
case 5007022u:goto L4c66ae;
case 5007039u:goto L4c66bf;
case 5007059u:goto L4c66d3;
case 5007076u:goto L4c66e4;
case 5007084u:goto L4c66ec;
case 5007086u:goto L4c66ee;
case 5007091u:goto L4c66f3;
case 5007093u:goto L4c66f5;
case 5007411u:goto L4c6833;
case 5007422u:goto L4c683e;
case 5007432u:goto L4c6848;
case 5007459u:goto L4c6863;
case 5007470u:goto L4c686e;
case 5007475u:goto L4c6873;
case 5007623u:goto L4c6907;
case 5007655u:goto L4c6927;
case 5007661u:goto L4c692d;
case 5007664u:goto L4c6930;
case 5007694u:goto L4c694e;
case 5007728u:goto L4c6970;
default:goto out_flags;}
L4c63f0:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5006320u);r4=p;}
{u32 x=7142539u,p=r4-4;ST(u32,4,p,x,5006322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5006327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006333u);r4=p;}
{u32 x=r4,y=(3532u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5006340u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5006341u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5006342u);r4=p;}
r0=LD(u32,4,(7721152u),5006343u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006350u);r4=p;}
r0=(3548u+r4);
ST(u32,4,(0u+X->fs),r0,5006358u);
r6=r1;
r0=LD(u32,4,(3572u+r4),5006366u);
{u32 x=LD(u8,1,(3588u+r4),5006373u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5006381u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006381u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(0u+r0),5006383u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5006385u;if(X->exec(X->cpu,20,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006385u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(8u+r0),5006389u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5006392u;if(X->exec(X->cpu,20,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006392u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r0),5006396u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5006399u;if(X->exec(X->cpu,3,70171183111500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006399u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r0),5006405u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5006408u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006408u;}LOAD_REGS;LOAD_FLAGS;
r5=(0u+r2+(r7<<0));
ST(u32,4,(48u+r4),r5,5006415u);
r5=(0u+r0+(r1<<0));
ST(u32,4,(136u+r4),r7,5006422u);
ST(u32,4,(44u+r4),r5,5006429u);
if(zf)goto L4c648f;
L4c6463:steps+=13;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,5006437u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5006441u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006441u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5006447u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006447u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5006453u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5006457u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5006457u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006459u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5006459u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006461u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006461u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006465u;if(X->exec(X->cpu,42,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006465u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006469u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006469u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006473u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006473u;}LOAD_REGS;LOAD_FLAGS;
goto L4c6491;
L4c648f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006479u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006479u;}LOAD_REGS;LOAD_FLAGS;
L4c6491:steps+=12;
r5=LD(u32,4,(12u+r6),5006481u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5006484u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006484u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5006491u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006491u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(LD(u32,4,(0u+r6),5006495u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(40u+r4),r1,5006497u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(LD(u32,4,(4u+r6),5006504u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(LD(u32,4,(8u+r6),5006510u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(LD(u32,4,(48u+r4),5006513u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c6970;
L4c64bb:steps+=2;
{u32 x=r1,y=(LD(u32,4,(44u+r4),5006523u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c6970;
L4c64c5:steps+=1;
goto L4c64d7;
L4c64d0:steps+=1;
r7=LD(u32,4,(136u+r4),5006544u);
L4c64d7:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006551u;if(X->exec(X->cpu,3,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006551u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(44u+r4),5006555u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5006559u;if(X->exec(X->cpu,3,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006559u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(LD(u32,4,(40u+r4),5006563u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5006567u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006567u;}LOAD_REGS;LOAD_FLAGS;
r0=r7;
ST(u32,4,(52u+r4),r7,5006573u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5006577u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006577u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(132u+r4),r1,5006579u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5006586u;if(X->exec(X->cpu,22,67147518709244ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006586u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006593u;if(X->exec(X->cpu,5,67216238182700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006593u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006600u;if(X->exec(X->cpu,22,67147518709248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006600u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006607u;if(X->exec(X->cpu,5,67216238182708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006607u;}LOAD_REGS;LOAD_FLAGS;
goto L4c652b;
L4c6520:steps+=2;
r1=LD(u32,4,(132u+r4),5006624u);
r0=LD(u32,4,(52u+r4),5006631u);
L4c652b:steps+=20;
r2=LD(u32,4,(48u+r4),5006635u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r1,5006641u);
ST(u32,4,(64u+r4),r2,5006645u);
r1=(116u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5006653u);r4=p;}
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5006658u);r4=p;}
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5006666u);r4=p;}
r2=(132u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5006674u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5006679u);r4=p;}
r1=LD(u32,4,(3584u+r4),5006680u);
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5006691u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5006692u);r4=p;}
r0=LD(u32,4,(68u+r4),5006693u);
{u32 t=5003360u,p=r4-4;ST(u32,4,p,5006702u,5006697u);r4=p;pc=t;goto out;}
L4c656e:steps+=37;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006702u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006702u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006706u;if(X->exec(X->cpu,20,67147518705932ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006706u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5006715u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006715u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(108u+r4),r0,5006719u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5006723u;if(X->exec(X->cpu,20,67147518705936ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006723u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5006732u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006732u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006736u;if(X->exec(X->cpu,8,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006736u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006738u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006738u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006742u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006742u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006746u;if(X->exec(X->cpu,20,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006746u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006750u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5006750u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006752u;if(X->exec(X->cpu,20,67147518705940ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006752u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006759u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006759u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006763u;if(X->exec(X->cpu,5,67147518705944ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006763u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006770u;if(X->exec(X->cpu,36,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006770u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006774u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006774u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006778u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006778u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006782u;if(X->exec(X->cpu,20,67147518705948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006782u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006789u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006789u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006793u;if(X->exec(X->cpu,5,67147518705952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006793u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006800u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006800u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006804u;if(X->exec(X->cpu,3,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006804u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006808u;if(X->exec(X->cpu,5,67147518705956ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006808u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006815u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006815u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006819u;if(X->exec(X->cpu,5,67147518705960ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006819u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006826u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006826u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006828u;if(X->exec(X->cpu,20,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006828u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006832u;if(X->exec(X->cpu,20,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006832u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006836u;if(X->exec(X->cpu,20,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006836u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006840u;if(X->exec(X->cpu,20,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006840u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006844u;if(X->exec(X->cpu,20,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006844u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006848u;if(X->exec(X->cpu,20,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006848u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006852u;if(X->exec(X->cpu,20,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006852u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006856u;if(X->exec(X->cpu,5,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006856u;}LOAD_REGS;LOAD_FLAGS;
r4=(0u+r4);
L4c6610:steps+=4;
r1=LD(u32,4,(3568u+r4),5006864u);
r2=(268u+r4+(r6<<0));
r0=(316u+r4);
{u32 t=5397232u,p=r4-4;ST(u32,4,p,5006890u,5006885u);r4=p;pc=t;goto out;}
L4c662a:steps+=13;
r1=LD(u32,4,(0u+r0),5006890u);
r2=LD(u32,4,(4u+r0),5006892u);
ST(u32,4,(68u+r4+(r6<<0)),r1,5006895u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5006899u;if(X->exec(X->cpu,3,27565100105796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006899u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006903u;if(X->exec(X->cpu,22,67216238182700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006903u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4+(r6<<0)),r2,5006910u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5006920u;if(X->exec(X->cpu,5,27565100105788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006920u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006924u;if(X->exec(X->cpu,3,27565100105792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006924u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006928u;if(X->exec(X->cpu,22,67216238182708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006928u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006935u;if(X->exec(X->cpu,5,27565100105792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006935u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=5006864u;goto out_flags;}goto L4c6610;}
L4c665d:steps+=4;
r1=LD(u32,4,(3576u+r4),5006941u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),0u,5006950u);
if(zf)goto L4c66f5;
L4c6671:steps+=14;
r0=LD(u32,4,(0u+r1),5006961u);
r2=LD(u32,4,(8u+r1),5006963u);
ST(u32,4,(32u+r4),r0,5006966u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5006970u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006970u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4u+r1),5006976u);
r1=LD(u32,4,(12u+r1),5006979u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5006984u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006984u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5006988u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5006988u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(104u+r4),r1,5006992u);
ST(u32,4,(56u+r4),r2,5006996u);
ST(u32,4,(128u+r4),r0,5007000u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4c66a1:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007009u;if(X->exec(X->cpu,3,216681100083268ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007009u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007013u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007013u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007015u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007015u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4c66ee;
L4c66ae:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007022u;if(X->exec(X->cpu,3,216681100083268ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007022u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007026u;if(X->exec(X->cpu,7,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007026u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007030u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007030u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007032u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007032u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4c66ee;
L4c66bf:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007039u;if(X->exec(X->cpu,3,216681100083272ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007039u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007043u;if(X->exec(X->cpu,7,67147518705792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007043u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007050u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007050u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007052u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007052u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c66ee;
L4c66d3:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007059u;if(X->exec(X->cpu,3,216681100083272ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007063u;if(X->exec(X->cpu,7,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007063u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007067u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007067u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007069u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007069u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4c66ee;
L4c66e4:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5007009u;goto out_flags;}goto L4c66a1;}
L4c66ec:steps+=1;
goto L4c66f3;
L4c66ee:steps+=1;
ST(u8,1,(27u+r4),1u,5007086u);
L4c66f3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007091u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007091u;}LOAD_REGS;LOAD_FLAGS;
L4c66f5:steps+=61;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007093u;if(X->exec(X->cpu,3,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007093u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(108u+r4),5007097u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007101u;if(X->exec(X->cpu,5,67147518705804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007101u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r3),5007108u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007110u;if(X->exec(X->cpu,3,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007110u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(140u+r2),5007114u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007120u;if(X->exec(X->cpu,5,67147518705808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007120u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5007127u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5007128u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007128u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5007130u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5007131u;if(X->exec(X->cpu,20,67147518705820ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007131u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5007138u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5007139u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007139u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(168u+r4),r5,5007141u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007148u;if(X->exec(X->cpu,20,67147518705828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007148u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(172u+r4),r7,5007155u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007162u;if(X->exec(X->cpu,3,67147518705796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007162u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(200u+r4),r5,5007169u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007176u;if(X->exec(X->cpu,20,67147518705840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007176u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(204u+r4),r7,5007183u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007190u;if(X->exec(X->cpu,3,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007190u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(232u+r4),r5,5007197u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007204u;if(X->exec(X->cpu,20,67147518705844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007204u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(236u+r4),r7,5007211u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007218u;if(X->exec(X->cpu,3,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007218u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(264u+r4),r5,5007222u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007229u;if(X->exec(X->cpu,5,67147518705848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007229u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(268u+r4),r7,5007236u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007243u;if(X->exec(X->cpu,3,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007243u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007247u;if(X->exec(X->cpu,5,67147518705852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007247u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007254u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5007254u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007256u;if(X->exec(X->cpu,20,67147518705856ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007256u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007263u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5007263u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007265u;if(X->exec(X->cpu,20,67147518705860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007265u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007272u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5007272u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007274u;if(X->exec(X->cpu,5,67147518705872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007274u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007281u;if(X->exec(X->cpu,3,67147518705792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007281u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007288u;if(X->exec(X->cpu,20,67147518705876ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007288u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007295u;if(X->exec(X->cpu,3,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007295u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007299u;if(X->exec(X->cpu,5,67147518705880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007299u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007306u;if(X->exec(X->cpu,3,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007306u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007310u;if(X->exec(X->cpu,5,67147518705884ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007310u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007317u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5007317u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007319u;if(X->exec(X->cpu,20,67147518705888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007319u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007326u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5007326u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007328u;if(X->exec(X->cpu,20,67147518705892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007328u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007335u;if(X->exec(X->cpu,3,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007335u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007339u;if(X->exec(X->cpu,20,67147518705904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007339u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007346u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5007346u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007348u;if(X->exec(X->cpu,5,67147518705908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007348u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007355u;if(X->exec(X->cpu,3,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007355u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007359u;if(X->exec(X->cpu,5,67147518705912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007359u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007366u;if(X->exec(X->cpu,3,67147518705772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007366u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007370u;if(X->exec(X->cpu,5,67147518705916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007370u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007377u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5007377u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007379u;if(X->exec(X->cpu,5,67147518705920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007379u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007386u;if(X->exec(X->cpu,5,67147518705924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007386u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007393u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5007393u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007395u;if(X->exec(X->cpu,5,67147518705936ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007395u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007402u;if(X->exec(X->cpu,5,67147518705940ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007402u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r1,p=r4-4;ST(u32,4,p,5007411u,5007409u);r4=p;pc=t;goto out;}
L4c6833:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5007411u);r4=p;}
r7=7359380u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5007422u,5007417u);r4=p;pc=t;goto out;}
L4c683e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(27u+r4),5007425u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6873;
L4c6848:steps+=10;
r2=LD(u32,4,(0u+r3),5007432u);
r1=LD(u32,4,(100u+r2),5007434u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5007437u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5007439u);r4=p;}
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5007448u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5007449u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5007454u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5007456u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5007459u,5007457u);r4=p;pc=t;goto out;}
L4c6863:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5007459u);r4=p;}
r7=7359448u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5007470u,5007465u);r4=p;pc=t;goto out;}
L4c686e:steps+=1;
goto L4c692d;
L4c6873:steps+=26;
r2=(324u+r4);
ST(u32,4,(3524u+r4),r2,5007482u);
ST(u32,4,(3532u+r4),100u,5007489u);
ST(u32,4,(3556u+r4),0u,5007500u);
r1=8u;
r6=(140u+r4);
r7=(324u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007530u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5007530u;}LOAD_REGS;LOAD_FLAGS;
r1=8u;
r6=(172u+r4);
r7=(356u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007551u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5007551u;}LOAD_REGS;LOAD_FLAGS;
r1=8u;
r6=(236u+r4);
r7=(388u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007572u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5007572u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
r2=LD(u32,4,(3576u+r4),5007576u);
r1=8u;
r6=(204u+r4);
r7=(420u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007602u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5007602u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5007604u);r4=p;}
r6=r3;
ST(u32,4,(3532u+r4),4u,5007607u);
{u32 t=5005888u,p=r4-4;ST(u32,4,p,5007623u,5007618u);r4=p;pc=t;goto out;}
L4c6907:steps+=6;
ST(u32,4,(3560u+r4),4294967295u,5007623u);
r0=LD(u32,4,(3528u+r4),5007634u);
r1=(328u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6930;
L4c6927:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5007655u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5007661u,5007656u);r4=p;pc=t;goto out;}
L4c692d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c6930:steps+=7;
r0=LD(u32,4,(52u+r4),5007664u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007668u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007668u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5007672u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5007676u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007676u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(48u+r4),5007680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,5007684u);
if((sf^of)){if(steps>=X->end){pc=5006624u;goto out_flags;}goto L4c6520;}
L4c694e:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007694u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007694u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(40u+r4),5007698u);
{u32 x=r0,y=(LD(u32,4,(36u+r4),5007702u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r4),5007706u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5007710u;if(X->exec(X->cpu,8,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007710u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(40u+r4),r0,5007714u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007718u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007718u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=5006544u;goto out_flags;}goto L4c64d0;}
L4c6970:steps+=8;
r1=LD(u32,4,(3548u+r4),5007728u);
ST(u32,4,(0u+X->fs),r1,5007735u);
{u32 x=LD(u32,4,r4,5007742u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5007743u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5007744u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5007745u);r4+=4;r5=x;}
{u32 x=r4,y=(3544u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5007752u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4c6990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5007760u:goto L4c6990;
case 5007793u:goto L4c69b1;
case 5007838u:goto L4c69de;
case 5007852u:goto L4c69ec;
case 5007861u:goto L4c69f5;
case 5007884u:goto L4c6a0c;
case 5007889u:goto L4c6a11;
case 5007908u:goto L4c6a24;
case 5007919u:goto L4c6a2f;
case 5007940u:goto L4c6a44;
case 5007960u:goto L4c6a58;
case 5007972u:goto L4c6a64;
case 5008031u:goto L4c6a9f;
case 5008034u:goto L4c6aa2;
case 5008097u:goto L4c6ae1;
case 5008100u:goto L4c6ae4;
case 5008161u:goto L4c6b21;
case 5008164u:goto L4c6b24;
case 5008197u:goto L4c6b45;
case 5008253u:goto L4c6b7d;
case 5008352u:goto L4c6be0;
case 5008382u:goto L4c6bfe;
case 5008395u:goto L4c6c0b;
case 5008416u:goto L4c6c20;
case 5008484u:goto L4c6c64;
case 5008517u:goto L4c6c85;
case 5008528u:goto L4c6c90;
case 5008543u:goto L4c6c9f;
case 5008561u:goto L4c6cb1;
case 5008579u:goto L4c6cc3;
case 5008585u:goto L4c6cc9;
case 5008588u:goto L4c6ccc;
case 5008617u:goto L4c6ce9;
case 5008623u:goto L4c6cef;
case 5008626u:goto L4c6cf2;
case 5008633u:goto L4c6cf9;
case 5008645u:goto L4c6d05;
case 5008681u:goto L4c6d29;
case 5008692u:goto L4c6d34;
case 5008703u:goto L4c6d3f;
case 5008728u:goto L4c6d58;
case 5008751u:goto L4c6d6f;
case 5008759u:goto L4c6d77;
case 5008784u:goto L4c6d90;
case 5008798u:goto L4c6d9e;
case 5008845u:goto L4c6dcd;
case 5008849u:goto L4c6dd1;
case 5008914u:goto L4c6e12;
case 5008918u:goto L4c6e16;
case 5008993u:goto L4c6e61;
case 5009000u:goto L4c6e68;
case 5009072u:goto L4c6eb0;
case 5009076u:goto L4c6eb4;
case 5009093u:goto L4c6ec5;
case 5009097u:goto L4c6ec9;
case 5009108u:goto L4c6ed4;
case 5009114u:goto L4c6eda;
case 5009116u:goto L4c6edc;
case 5009127u:goto L4c6ee7;
case 5009133u:goto L4c6eed;
case 5009135u:goto L4c6eef;
case 5009152u:goto L4c6f00;
case 5009156u:goto L4c6f04;
case 5009173u:goto L4c6f15;
case 5009177u:goto L4c6f19;
case 5009190u:goto L4c6f26;
case 5009198u:goto L4c6f2e;
case 5009200u:goto L4c6f30;
case 5009213u:goto L4c6f3d;
case 5009219u:goto L4c6f43;
case 5009221u:goto L4c6f45;
case 5009241u:goto L4c6f59;
case 5009245u:goto L4c6f5d;
case 5009265u:goto L4c6f71;
case 5009269u:goto L4c6f75;
case 5009282u:goto L4c6f82;
case 5009290u:goto L4c6f8a;
case 5009292u:goto L4c6f8c;
case 5009305u:goto L4c6f99;
case 5009311u:goto L4c6f9f;
case 5009313u:goto L4c6fa1;
case 5009470u:goto L4c703e;
case 5009483u:goto L4c704b;
case 5009501u:goto L4c705d;
case 5009514u:goto L4c706a;
case 5009528u:goto L4c7078;
case 5009541u:goto L4c7085;
case 5009557u:goto L4c7095;
case 5009573u:goto L4c70a5;
case 5009581u:goto L4c70ad;
case 5009589u:goto L4c70b5;
case 5009593u:goto L4c70b9;
case 5009595u:goto L4c70bb;
case 5009604u:goto L4c70c4;
case 5009608u:goto L4c70c8;
case 5009619u:goto L4c70d3;
case 5009625u:goto L4c70d9;
case 5009632u:goto L4c70e0;
case 5009655u:goto L4c70f7;
case 5009660u:goto L4c70fc;
case 5009679u:goto L4c710f;
case 5009680u:goto L4c7110;
case 5009698u:goto L4c7122;
case 5009712u:goto L4c7130;
case 5009731u:goto L4c7143;
case 5009756u:goto L4c715c;
case 5009761u:goto L4c7161;
case 5009816u:goto L4c7198;
case 5009845u:goto L4c71b5;
case 5009875u:goto L4c71d3;
case 5009896u:goto L4c71e8;
case 5009902u:goto L4c71ee;
case 5009905u:goto L4c71f1;
case 5009921u:goto L4c7201;
case 5009939u:goto L4c7213;
case 5010022u:goto L4c7266;
case 5010041u:goto L4c7279;
case 5010055u:goto L4c7287;
case 5010074u:goto L4c729a;
case 5010114u:goto L4c72c2;
case 5010133u:goto L4c72d5;
case 5010143u:goto L4c72df;
case 5010162u:goto L4c72f2;
case 5010202u:goto L4c731a;
case 5010221u:goto L4c732d;
case 5010231u:goto L4c7337;
case 5010250u:goto L4c734a;
case 5010262u:goto L4c7356;
case 5010272u:goto L4c7360;
case 5010291u:goto L4c7373;
case 5010302u:goto L4c737e;
case 5010341u:goto L4c73a5;
case 5010352u:goto L4c73b0;
case 5010355u:goto L4c73b3;
case 5010381u:goto L4c73cd;
case 5010387u:goto L4c73d3;
case 5010390u:goto L4c73d6;
case 5010411u:goto L4c73eb;
case 5010432u:goto L4c7400;
case 5010450u:goto L4c7412;
case 5010456u:goto L4c7418;
case 5010459u:goto L4c741b;
case 5010488u:goto L4c7438;
case 5010494u:goto L4c743e;
case 5010497u:goto L4c7441;
case 5010513u:goto L4c7451;
case 5010536u:goto L4c7468;
case 5010538u:goto L4c746a;
default:goto out_flags;}
L4c6990:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5007760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5007766u);r4=p;}
{u32 x=7135015u,p=r4-4;ST(u32,4,p,x,5007768u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5007773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5007779u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=19384u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,5007793u,5007788u);r4=p;pc=t;goto out;}
L4c69b1:steps+=14;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5007793u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5007794u);r4=p;}
r0=LD(u32,4,(7721152u),5007795u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5007802u);r4=p;}
r0=(19448u+r4);
ST(u32,4,(0u+X->fs),r0,5007810u);
r6=LD(u32,4,(16u+r5),5007816u);
r7=LD(u32,4,(8u+r5),5007819u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007822u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007822u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007824u;if(X->exec(X->cpu,27,66872640798772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007824u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007827u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007827u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6d6f;
L4c69de:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007838u;if(X->exec(X->cpu,27,66872640798776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007838u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007841u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007841u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6d6f;
L4c69ec:steps+=4;
r0=LD(u32,4,(4u+r3),5007852u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007855u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007855u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6a0c;
L4c69f5:steps+=9;
r1=LD(u32,4,(8u+r3),5007861u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007871u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007871u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4c6a11;
L4c6a0c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5007889u,5007884u);r4=p;pc=t;goto out;}
L4c6a11:steps+=8;
r0=LD(u32,4,(4u+r3),5007889u);
r2=LD(u32,4,(0u+r0),5007892u);
r1=LD(u32,4,(0u+r7),5007894u);
r0=LD(u32,4,(140u+r1),5007896u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5007902u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5007903u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5007905u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5007908u,5007906u);r4=p;pc=t;goto out;}
L4c6a24:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5007908u);r4=p;}
r7=7359380u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5007919u,5007914u);r4=p;pc=t;goto out;}
L4c6a2f:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,5007926u);
ST(u32,4,(20u+r4),r0,5007930u);
if(((sf^of)|zf))goto L4c746a;
L4c6a44:steps+=7;
r1=LD(u32,4,(12u+r5),5007940u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007943u;if(X->exec(X->cpu,3,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007943u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007946u;if(X->exec(X->cpu,3,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007946u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5007952u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007952u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r1,5007954u);
goto L4c6a64;
L4c6a58:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007960u;if(X->exec(X->cpu,3,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007960u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007963u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007963u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007965u;if(X->exec(X->cpu,3,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007965u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007968u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5007968u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5007970u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5007970u;}LOAD_REGS;LOAD_FLAGS;
L4c6a64:steps+=20;
r0=LD(u32,4,(12u+r4),5007972u);
r6=(0u+r0+(r0<<1));
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,5007982u);
r0=LD(u32,4,(16u+r4),5007986u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007990u;if(X->exec(X->cpu,3,66052302045168ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007990u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r0),5007993u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5007995u;if(X->exec(X->cpu,8,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5007995u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r6=(9796u+r4+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5008011u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008011u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008013u;if(X->exec(X->cpu,3,66052302045172ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008013u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008016u;if(X->exec(X->cpu,8,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008016u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008018u;if(X->exec(X->cpu,5,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008018u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008021u;if(X->exec(X->cpu,20,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008021u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008024u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008024u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008026u;if(X->exec(X->cpu,20,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008026u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4c6aa2;
L4c6a9f:steps+=1;
r1=LD(u32,4,(20u+r5),5008031u);
L4c6aa2:steps+=23;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008034u;if(X->exec(X->cpu,3,66052302045176ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008034u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r6),r1,5008037u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5008040u;if(X->exec(X->cpu,17,66872640798772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008040u;}LOAD_REGS;LOAD_FLAGS;
r1=(32u+r6);
ST(u32,4,(36u+r4),r1,5008046u);
ST(u32,4,(20u+r6),r7,5008050u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5008053u;if(X->exec(X->cpu,5,67697274519576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008053u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008056u;if(X->exec(X->cpu,3,66052302045180ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008056u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008059u;if(X->exec(X->cpu,17,66872640798776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008062u;if(X->exec(X->cpu,5,67697274519580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008062u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008065u;if(X->exec(X->cpu,3,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008065u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008068u;if(X->exec(X->cpu,8,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008068u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008070u;if(X->exec(X->cpu,5,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008070u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r0),5008072u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5008077u;if(X->exec(X->cpu,3,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008077u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008080u;if(X->exec(X->cpu,8,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008080u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008082u;if(X->exec(X->cpu,5,67697274519588ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008082u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008085u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5008085u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008087u;if(X->exec(X->cpu,20,67697274519592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008087u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008090u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5008090u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008092u;if(X->exec(X->cpu,20,67697274519596ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008092u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4c6ae4;
L4c6ae1:steps+=1;
r1=LD(u32,4,(20u+r5),5008097u);
L4c6ae4:steps+=23;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008100u;if(X->exec(X->cpu,3,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008100u;}LOAD_REGS;LOAD_FLAGS;
r2=(64u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=5008106u;if(X->exec(X->cpu,17,66872640798772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008106u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r6),r1,5008109u);
r1=LD(u32,4,(40u+r0),5008112u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5008117u;if(X->exec(X->cpu,5,67697274519608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008117u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r6),r7,5008120u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5008123u;if(X->exec(X->cpu,3,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008123u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008126u;if(X->exec(X->cpu,17,66872640798776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008126u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008129u;if(X->exec(X->cpu,5,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008129u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008132u;if(X->exec(X->cpu,3,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008132u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008135u;if(X->exec(X->cpu,61,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008135u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008137u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5008137u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008139u;if(X->exec(X->cpu,5,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008139u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008141u;if(X->exec(X->cpu,3,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008141u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008144u;if(X->exec(X->cpu,61,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008144u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008146u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5008146u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008148u;if(X->exec(X->cpu,5,67697274519620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008148u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008151u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5008151u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008153u;if(X->exec(X->cpu,5,67697274519624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008153u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008156u;if(X->exec(X->cpu,5,67697274519628ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008156u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4c6b24;
L4c6b21:steps+=1;
r1=LD(u32,4,(20u+r5),5008161u);
L4c6b24:steps+=10;
{u32 x=LD(u32,4,(32u+r5),5008164u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5008167u;if(X->exec(X->cpu,3,66048007077920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008167u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008170u;if(X->exec(X->cpu,17,66872640798772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008170u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r6),r1,5008173u);
ST(u32,4,(84u+r6),r7,5008176u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5008179u;if(X->exec(X->cpu,5,67697274519640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008179u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008182u;if(X->exec(X->cpu,3,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008182u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008185u;if(X->exec(X->cpu,17,66872640798776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008185u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008188u;if(X->exec(X->cpu,5,67697274519644ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008188u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4c6cf2;
L4c6b45:steps+=9;
r0=(3364u+r4);
ST(u32,4,(6564u+r4),r0,5008204u);
r0=100u;
ST(u32,4,(6572u+r4),r0,5008216u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(19456u+r4),r1,5008225u);
r7=(148u+r4);
ST(u32,4,(3348u+r4),r7,5008239u);
ST(u32,4,(3352u+r4),r1,5008246u);
L4c6b7d:steps+=20;
ST(u32,4,(3356u+r4),r0,5008253u);
ST(u8,1,(19456u+r4),1u,5008260u);
r1=8u;
r7=(3364u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5008280u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5008280u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(36u+r4),5008282u);
r1=8u;
r7=(3396u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5008298u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5008298u;}LOAD_REGS;LOAD_FLAGS;
r6=r2;
r2=LD(u32,4,(32u+r5),5008302u);
r1=8u;
r7=(3428u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5008317u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5008317u;}LOAD_REGS;LOAD_FLAGS;
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5008326u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5008327u);r4=p;}
r1=(3372u+r4);
ST(u32,4,(6576u+r4),3u,5008336u);
{u32 t=5005168u,p=r4-4;ST(u32,4,p,5008352u,5008347u);r4=p;pc=t;goto out;}
L4c6be0:steps+=8;
r1=LD(u32,4,(3360u+r4),5008352u);
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008364u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008364u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4c6cb1;
L4c6bfe:steps+=3;
{u32 x=LD(u32,4,(12u+r4),5008382u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,5008382u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c6cb1;
L4c6c0b:steps+=5;
r2=LD(u32,4,(3348u+r4),5008395u);
{u32 x=r2,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r2,5008405u);
ST(u32,4,(24u+r4),r0,5008409u);
r1=(0u+r1);
L4c6c20:steps+=20;
r1=LD(u32,4,(12u+r4),5008416u);
r0=(0u+r1+(r1<<1));
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r4),r1,5008426u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(12u+r4),5008433u),y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(9796u+r4+(r0<<0));
r6=(4294967232u+r2);
r1=8u;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008455u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5008455u;}LOAD_REGS;LOAD_FLAGS;
r6=(4294967264u+r2);
r7=(32u+r0);
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008468u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5008468u;}LOAD_REGS;LOAD_FLAGS;
r7=(64u+r0);
r1=8u;
r6=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008480u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5008480u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4c6c9f;
L4c6c64:steps+=11;
r0=LD(u32,4,(8u+r5),5008484u);
r2=LD(u32,4,(0u+r0),5008487u);
r2=LD(u32,4,(100u+r2),5008489u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5008492u);r4=p;}
{u32 x=300u,p=r4-4;ST(u32,4,p,x,5008494u);r4=p;}
r1=(9804u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5008506u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5008507u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5008512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5008514u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5008517u,5008515u);r4=p;pc=t;goto out;}
L4c6c85:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5008517u);r4=p;}
r7=7359472u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5008528u,5008523u);r4=p;pc=t;goto out;}
L4c6c90:steps+=3;
r2=LD(u32,4,(36u+r4),5008528u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),0u,5008535u);
L4c6c9f:steps+=4;
{u32 x=r2,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),5008546u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5008546u);}
ST(u32,4,(32u+r4),r2,5008551u);
if(!zf){if(steps>=X->end){pc=5008416u;goto out_flags;}goto L4c6c20;}
L4c6cb1:steps+=4;
r0=LD(u32,4,(3348u+r4),5008561u);
r1=(148u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6ccc;
L4c6cc3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5008579u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5008585u,5008580u);r4=p;pc=t;goto out;}
L4c6cc9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c6ccc:steps+=5;
ST(u32,4,(19456u+r4),4294967295u,5008588u);
r0=LD(u32,4,(6564u+r4),5008599u);
r2=(3364u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6cf2;
L4c6ce9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5008617u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5008623u,5008618u);r4=p;pc=t;goto out;}
L4c6cef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c6cf2:steps+=2;
{u32 x=LD(u32,4,(12u+r4),5008626u),y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c6d05;
L4c6cf9:steps+=4;
r0=LD(u32,4,(16u+r5),5008633u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5008639u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6d3f;
L4c6d05:steps+=13;
r0=LD(u32,4,(12u+r4),5008645u);
r1=LD(u32,4,(8u+r5),5008649u);
r2=LD(u32,4,(0u+r1),5008652u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5008654u);r4=p;}
r0=(0u+r0+(r0<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5008659u);r4=p;}
r0=(9804u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5008667u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5008668u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5008673u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5008675u);r4=p;}
r1=LD(u32,4,(100u+r2),5008676u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5008681u,5008679u);r4=p;pc=t;goto out;}
L4c6d29:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5008681u);r4=p;}
r7=7359504u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5008692u,5008687u);r4=p;pc=t;goto out;}
L4c6d34:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),0u,5008695u);
L4c6d3f:steps+=6;
r0=LD(u32,4,(20u+r4),5008703u);
{u32 x=LD(u32,4,(16u+r4),5008707u),y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5008707u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r5),5008715u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5008718u);
if((sf^of)){if(steps>=X->end){pc=5007960u;goto out_flags;}goto L4c6a58;}
L4c6d58:steps+=8;
r1=LD(u32,4,(19448u+r4),5008728u);
ST(u32,4,(0u+X->fs),r1,5008735u);
{u32 x=LD(u32,4,r4,5008742u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5008743u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5008744u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5008747u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5008748u);r4+=32;goto out;}
L4c6d6f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c7468;
L4c6d77:steps+=8;
r2=LD(u32,4,(12u+r5),5008759u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5008762u;if(X->exec(X->cpu,3,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008762u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008765u;if(X->exec(X->cpu,3,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008765u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5008771u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008771u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r2,5008773u);
ST(u32,4,(36u+r4),r6,5008777u);
goto L4c6d9e;
L4c6d90:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008784u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008784u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008786u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008786u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008788u;if(X->exec(X->cpu,3,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008788u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008791u;if(X->exec(X->cpu,3,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008791u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008794u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5008794u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008796u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5008796u;}LOAD_REGS;LOAD_FLAGS;
L4c6d9e:steps+=16;
r0=LD(u32,4,(32u+r4),5008798u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5008802u;if(X->exec(X->cpu,3,66052302045168ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008802u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r0),5008805u);
r6=LD(u32,4,(20u+r5),5008807u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5008810u;if(X->exec(X->cpu,8,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008810u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5008816u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008816u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r1,5008820u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5008824u;if(X->exec(X->cpu,3,66052302045172ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008824u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008827u;if(X->exec(X->cpu,8,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008827u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008829u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008829u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008833u;if(X->exec(X->cpu,20,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008833u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008837u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5008837u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008839u;if(X->exec(X->cpu,20,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008839u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4c6dd1;
L4c6dcd:steps+=1;
ST(u32,4,(68u+r4),r6,5008845u);
L4c6dd1:steps+=21;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008849u;if(X->exec(X->cpu,3,66052302045176ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008849u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r0),5008852u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5008857u;if(X->exec(X->cpu,17,66872640798772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008857u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r2,5008860u);
ST(u32,4,(100u+r4),r1,5008864u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5008868u;if(X->exec(X->cpu,5,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008868u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008872u;if(X->exec(X->cpu,3,66052302045180ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008872u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008875u;if(X->exec(X->cpu,17,66872640798776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008875u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008878u;if(X->exec(X->cpu,5,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008878u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008882u;if(X->exec(X->cpu,3,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008882u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008885u;if(X->exec(X->cpu,8,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008885u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008887u;if(X->exec(X->cpu,5,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008887u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008891u;if(X->exec(X->cpu,3,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008891u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008894u;if(X->exec(X->cpu,8,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008894u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008896u;if(X->exec(X->cpu,5,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008896u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008900u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5008900u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008902u;if(X->exec(X->cpu,20,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008902u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008906u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5008906u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008908u;if(X->exec(X->cpu,20,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008908u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4c6e16;
L4c6e12:steps+=1;
ST(u32,4,(100u+r4),r6,5008914u);
L4c6e16:steps+=23;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008918u;if(X->exec(X->cpu,3,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008918u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(40u+r0),5008921u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5008926u;if(X->exec(X->cpu,17,66872640798772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008926u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(104u+r4),r2,5008929u);
ST(u32,4,(132u+r4),r1,5008933u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5008940u;if(X->exec(X->cpu,5,67147518705772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008940u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008944u;if(X->exec(X->cpu,3,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008944u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008947u;if(X->exec(X->cpu,17,66872640798776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008947u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008950u;if(X->exec(X->cpu,5,67147518705776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008950u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008954u;if(X->exec(X->cpu,3,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008954u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008957u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008957u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008959u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5008959u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008961u;if(X->exec(X->cpu,5,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008961u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008965u;if(X->exec(X->cpu,3,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008965u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008968u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008968u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008970u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5008970u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008972u;if(X->exec(X->cpu,5,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008972u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008976u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5008976u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008978u;if(X->exec(X->cpu,20,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008978u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008982u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5008982u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5008984u;if(X->exec(X->cpu,5,67147518705792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5008984u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4c6e68;
L4c6e61:steps+=1;
ST(u32,4,(132u+r4),r6,5008993u);
L4c6e68:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009000u;if(X->exec(X->cpu,3,66048007077920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009000u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(136u+r4),r2,5009003u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5009010u;if(X->exec(X->cpu,17,66872640798772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009010u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009013u;if(X->exec(X->cpu,5,67147518705804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009013u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009020u;if(X->exec(X->cpu,3,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009020u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009023u;if(X->exec(X->cpu,17,66872640798776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009023u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009026u;if(X->exec(X->cpu,5,67147518705808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009026u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009033u;if(X->exec(X->cpu,3,66872640798772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009033u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009036u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009036u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009040u;if(X->exec(X->cpu,3,66872640798776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009040u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009043u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009043u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009047u;if(X->exec(X->cpu,20,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009047u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009051u;if(X->exec(X->cpu,20,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009051u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009055u;if(X->exec(X->cpu,3,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009055u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009059u;if(X->exec(X->cpu,3,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009063u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009063u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009065u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009065u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6eb4;
L4c6eb0:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009072u;if(X->exec(X->cpu,20,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009072u;}LOAD_REGS;LOAD_FLAGS;
L4c6eb4:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009076u;if(X->exec(X->cpu,3,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009076u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009080u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009080u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009084u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009084u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009086u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009086u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6ec9;
L4c6ec5:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009093u;if(X->exec(X->cpu,20,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009093u;}LOAD_REGS;LOAD_FLAGS;
L4c6ec9:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009097u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5009097u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009099u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009099u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009101u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009101u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6eda;
L4c6ed4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009108u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009108u;}LOAD_REGS;LOAD_FLAGS;
goto L4c6edc;
L4c6eda:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009114u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009114u;}LOAD_REGS;LOAD_FLAGS;
L4c6edc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009116u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009116u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009118u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009118u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009120u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009120u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6eed;
L4c6ee7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009127u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009127u;}LOAD_REGS;LOAD_FLAGS;
goto L4c6eef;
L4c6eed:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009133u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009133u;}LOAD_REGS;LOAD_FLAGS;
L4c6eef:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009135u;if(X->exec(X->cpu,3,67147518705772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009135u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009139u;if(X->exec(X->cpu,3,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009139u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009143u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009143u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009145u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009145u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6f04;
L4c6f00:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009152u;if(X->exec(X->cpu,20,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009152u;}LOAD_REGS;LOAD_FLAGS;
L4c6f04:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009156u;if(X->exec(X->cpu,3,67147518705776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009156u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009160u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009160u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009164u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009164u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009166u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009166u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6f19;
L4c6f15:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009173u;if(X->exec(X->cpu,20,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009173u;}LOAD_REGS;LOAD_FLAGS;
L4c6f19:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009177u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009177u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009181u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009181u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009183u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009183u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c6f2e;
L4c6f26:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009190u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5009190u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009192u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009192u;}LOAD_REGS;LOAD_FLAGS;
goto L4c6f30;
L4c6f2e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009198u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009198u;}LOAD_REGS;LOAD_FLAGS;
L4c6f30:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009200u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009200u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009204u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009204u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009206u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009206u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c6f43;
L4c6f3d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009213u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009213u;}LOAD_REGS;LOAD_FLAGS;
goto L4c6f45;
L4c6f43:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009219u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009219u;}LOAD_REGS;LOAD_FLAGS;
L4c6f45:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009221u;if(X->exec(X->cpu,3,67147518705804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009221u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009228u;if(X->exec(X->cpu,3,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009228u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009232u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009232u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009234u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009234u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6f5d;
L4c6f59:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009241u;if(X->exec(X->cpu,20,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009241u;}LOAD_REGS;LOAD_FLAGS;
L4c6f5d:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009245u;if(X->exec(X->cpu,3,67147518705808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009245u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009252u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009252u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009256u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009256u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009258u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009258u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c6f75;
L4c6f71:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009265u;if(X->exec(X->cpu,20,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009265u;}LOAD_REGS;LOAD_FLAGS;
L4c6f75:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009269u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009269u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009273u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009273u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009275u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009275u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c6f8a;
L4c6f82:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009282u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5009282u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009284u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009284u;}LOAD_REGS;LOAD_FLAGS;
goto L4c6f8c;
L4c6f8a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009290u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009290u;}LOAD_REGS;LOAD_FLAGS;
L4c6f8c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009292u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009292u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009296u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009296u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009298u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009298u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4c6f9f;
L4c6f99:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009305u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009305u;}LOAD_REGS;LOAD_FLAGS;
goto L4c6fa1;
L4c6f9f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009311u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009311u;}LOAD_REGS;LOAD_FLAGS;
L4c6fa1:steps+=27;
r0=(3364u+r4);
ST(u32,4,(6564u+r4),r0,5009320u);
r0=100u;
ST(u32,4,(6572u+r4),r0,5009332u);
ST(u32,4,(19456u+r4),2u,5009339u);
r1=8u;
r6=(52u+r4);
r7=(3364u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5009366u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5009366u;}LOAD_REGS;LOAD_FLAGS;
r1=8u;
r6=(84u+r4);
r7=(3396u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5009384u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5009384u;}LOAD_REGS;LOAD_FLAGS;
r1=8u;
r6=(116u+r4);
r7=(3428u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5009402u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5009402u;}LOAD_REGS;LOAD_FLAGS;
r1=(6580u+r4);
ST(u32,4,(6568u+r4),3u,5009411u);
ST(u32,4,(9780u+r4),r1,5009422u);
ST(u32,4,(9784u+r4),0u,5009429u);
ST(u32,4,(9788u+r4),r0,5009440u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5009450u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009450u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(19464u+r4),3u,5009454u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5009462u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009462u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5009470u,5009465u);r4=p;pc=t;goto out;}
L4c703e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009470u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009470u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009474u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009474u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5009483u,5009478u);r4=p;pc=t;goto out;}
L4c704b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009483u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009483u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009489u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009489u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r4),r7,5009492u);
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5009501u,5009496u);r4=p;pc=t;goto out;}
L4c705d:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009501u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009501u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009505u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009505u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5009514u,5009509u);r4=p;pc=t;goto out;}
L4c706a:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009514u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009514u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009518u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009518u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
{u32 t=6910448u,p=r4-4;ST(u32,4,p,5009528u,5009523u);r4=p;pc=t;goto out;}
L4c7078:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009528u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009528u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009532u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009532u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5009541u,5009536u);r4=p;pc=t;goto out;}
L4c7085:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009541u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009541u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009545u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009545u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,5009548u);
{u32 t=6910448u,p=r4-4;ST(u32,4,p,5009557u,5009552u);r4=p;pc=t;goto out;}
L4c7095:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009557u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009557u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009561u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009561u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5009573u,5009568u);r4=p;pc=t;goto out;}
L4c70a5:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,5009575u);
if(!(sf^of))goto L4c70b5;
L4c70ad:steps+=1;
ST(u32,4,(44u+r4),0u,5009581u);
L4c70b5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4c70bb;
L4c70b9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c70bb:steps+=3;
r0=LD(u32,4,(28u+r3),5009595u);
{u32 x=LD(u32,4,(24u+r4),5009598u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c70c8;
L4c70c4:steps+=1;
ST(u32,4,(24u+r4),r0,5009604u);
L4c70c8:steps+=4;
r0=LD(u32,4,(32u+r3),5009608u);
r7=LD(u32,4,(12u+r4),5009611u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4c70d9;
L4c70d3:steps+=2;
r7=r0;
ST(u32,4,(12u+r4),r7,5009621u);
L4c70d9:steps+=3;
r0=LD(u32,4,(4u+r3),5009625u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c70f7;
L4c70e0:steps+=9;
r1=LD(u32,4,(8u+r3),5009632u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009642u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009642u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4c70fc;
L4c70f7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5009660u,5009655u);r4=p;pc=t;goto out;}
L4c70fc:steps+=5;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5009662u);
ST(u32,4,(28u+r4),r1,5009665u);
ST(u32,4,(16u+r4),r6,5009669u);
if(!(sf^of))goto L4c7400;
L4c710f:steps+=1;

L4c7110:steps+=4;
r0=LD(u32,4,(44u+r4),5009680u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),5009684u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5009688u);
if(!(sf^of))goto L4c73eb;
L4c7122:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009698u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009698u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009702u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009702u;}LOAD_REGS;LOAD_FLAGS;
r3=(0u+r3);
L4c7130:steps+=6;
r6=LD(u32,4,(28u+r3),5009712u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(16u+r4),5009715u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(4u+r3),5009720u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),5009723u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c715c;
L4c7143:steps+=10;
r1=LD(u32,4,(8u+r3),5009731u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009741u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009741u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c7161;
L4c715c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5009761u,5009756u);r4=p;pc=t;goto out;}
L4c7161:steps+=11;
r0=LD(u32,4,(4u+r3),5009761u);
r7=LD(u32,4,(6568u+r4),5009764u);
{u32 x=r7,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r6+(r6<<1));
r6=(0u+r0+(r2<<2));
r1=(148u+r4);
r0=r7;
ST(u32,4,(3348u+r4),r1,5009789u);
ST(u32,4,(3352u+r4),r0,5009796u);
ST(u32,4,(3356u+r4),100u,5009803u);
if(((sf^of)|zf))goto L4c7201;
L4c7198:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=32u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009823u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009823u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
ST(u32,4,(3356u+r4),r7,5009828u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5009839u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5009845u,5009840u);r4=p;pc=t;goto out;}
L4c71b5:steps+=9;
r1=LD(u32,4,(3352u+r4),5009845u);
r7=r0;
r0=LD(u32,4,(3356u+r4),5009854u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5009867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5009868u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5009869u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5009875u,5009870u);r4=p;pc=t;goto out;}
L4c71d3:steps+=5;
r0=LD(u32,4,(3360u+r4),5009875u);
r2=(160u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c71f1;
L4c71e8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5009896u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5009902u,5009897u);r4=p;pc=t;goto out;}
L4c71ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c71f1:steps+=3;
r0=LD(u32,4,(3352u+r4),5009905u);
r1=r7;
ST(u32,4,(3348u+r4),r1,5009914u);
L4c7201:steps+=6;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5009924u);r4=p;}
r0=LD(u32,4,(6568u+r4),5009925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5009932u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5009933u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5009939u,5009934u);r4=p;pc=t;goto out;}
L4c7213:steps+=24;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5009942u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009942u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(19456u+r4),4u,5009946u);
r0=LD(u32,4,(3348u+r4),5009954u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5009961u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009961u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(16u+r4),5009965u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5009969u;if(X->exec(X->cpu,3,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009969u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009972u;if(X->exec(X->cpu,3,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009972u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009976u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009976u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009978u;if(X->exec(X->cpu,57,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009978u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009980u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5009980u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009982u;if(X->exec(X->cpu,5,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009982u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(3348u+r4),5009985u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5009992u;if(X->exec(X->cpu,3,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009992u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009995u;if(X->exec(X->cpu,3,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009995u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5009999u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5009999u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010001u;if(X->exec(X->cpu,57,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010001u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010003u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5010003u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010005u;if(X->exec(X->cpu,5,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010005u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r3),5010008u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(28u+r4),5010016u);
if(!zf)goto L4c7279;
L4c7266:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010022u;if(X->exec(X->cpu,7,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010022u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(3348u+r4),5010025u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5010032u;if(X->exec(X->cpu,26,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010032u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010035u;if(X->exec(X->cpu,17,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010035u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010038u;if(X->exec(X->cpu,5,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010038u;}LOAD_REGS;LOAD_FLAGS;
L4c7279:steps+=5;
r0=LD(u32,4,(28u+r3),5010041u);
r7=LD(u32,4,(20u+r4),5010044u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c729a;
L4c7287:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010055u;if(X->exec(X->cpu,7,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010055u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(3348u+r4),5010058u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5010065u;if(X->exec(X->cpu,26,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010065u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010068u;if(X->exec(X->cpu,17,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010068u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010071u;if(X->exec(X->cpu,5,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010071u;}LOAD_REGS;LOAD_FLAGS;
L4c729a:steps+=12;
r0=LD(u32,4,(3348u+r4),5010074u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5010081u;if(X->exec(X->cpu,3,66048007077944ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010081u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010084u;if(X->exec(X->cpu,22,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010084u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010086u;if(X->exec(X->cpu,5,66048007077944ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010086u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(3348u+r4),5010089u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5010096u;if(X->exec(X->cpu,3,66048007077948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010096u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010099u;if(X->exec(X->cpu,22,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010099u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010101u;if(X->exec(X->cpu,5,66048007077948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010101u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(32u+r3),5010104u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c72d5;
L4c72c2:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010114u;if(X->exec(X->cpu,7,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010114u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(3348u+r4),5010117u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5010124u;if(X->exec(X->cpu,26,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010124u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010127u;if(X->exec(X->cpu,17,66048007077948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010127u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010130u;if(X->exec(X->cpu,5,66048007077948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010130u;}LOAD_REGS;LOAD_FLAGS;
L4c72d5:steps+=4;
r0=LD(u32,4,(28u+r3),5010133u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c72f2;
L4c72df:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010143u;if(X->exec(X->cpu,7,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010143u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(3348u+r4),5010146u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5010153u;if(X->exec(X->cpu,26,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010153u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010156u;if(X->exec(X->cpu,17,66048007077944ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010156u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010159u;if(X->exec(X->cpu,5,66048007077944ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010159u;}LOAD_REGS;LOAD_FLAGS;
L4c72f2:steps+=12;
r0=LD(u32,4,(3348u+r4),5010162u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5010169u;if(X->exec(X->cpu,3,66048007077976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010169u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010172u;if(X->exec(X->cpu,11,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010172u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010174u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5010174u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010176u;if(X->exec(X->cpu,5,66048007077976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010176u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(3348u+r4),5010179u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5010186u;if(X->exec(X->cpu,40,66048007077980ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010186u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010189u;if(X->exec(X->cpu,5,66048007077980ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010189u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(32u+r3),5010192u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c732d;
L4c731a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010202u;if(X->exec(X->cpu,7,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010202u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(3348u+r4),5010205u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5010212u;if(X->exec(X->cpu,26,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010212u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010215u;if(X->exec(X->cpu,17,66048007077980ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010215u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010218u;if(X->exec(X->cpu,5,66048007077980ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010218u;}LOAD_REGS;LOAD_FLAGS;
L4c732d:steps+=4;
r2=LD(u32,4,(28u+r3),5010221u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c734a;
L4c7337:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010231u;if(X->exec(X->cpu,7,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010231u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(3348u+r4),5010234u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5010241u;if(X->exec(X->cpu,26,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010241u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010244u;if(X->exec(X->cpu,17,66048007077976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010244u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010247u;if(X->exec(X->cpu,5,66048007077976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010247u;}LOAD_REGS;LOAD_FLAGS;
L4c734a:steps+=2;
r7=(148u+r4);
{u32 t=5006096u,p=r4-4;ST(u32,4,p,5010262u,5010257u);r4=p;pc=t;goto out;}
L4c7356:steps+=2;
{u32 x=LD(u32,4,(3352u+r4),5010262u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4c73b3;
L4c7360:steps+=8;
r2=LD(u32,4,(0u+r6),5010272u);
r0=LD(u32,4,(8u+r5),5010274u);
r1=LD(u32,4,(0u+r0),5010277u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5010279u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5010280u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5010282u);r4=p;}
r0=LD(u32,4,(140u+r1),5010283u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5010291u,5010289u);r4=p;pc=t;goto out;}
L4c7373:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5010291u);r4=p;}
r7=7359380u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5010302u,5010297u);r4=p;pc=t;goto out;}
L4c737e:steps+=13;
r2=LD(u32,4,(3356u+r4),5010302u);
r0=LD(u32,4,(8u+r5),5010309u);
r1=LD(u32,4,(0u+r0),5010312u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5010317u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5010319u);r4=p;}
r2=LD(u32,4,(3356u+r4),5010320u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5010327u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5010328u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5010333u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5010335u);r4=p;}
r0=LD(u32,4,(100u+r1),5010336u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5010341u,5010339u);r4=p;pc=t;goto out;}
L4c73a5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5010341u);r4=p;}
r7=7359528u;
{u32 t=4996208u,p=r4-4;ST(u32,4,p,5010352u,5010347u);r4=p;pc=t;goto out;}
L4c73b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c73b3:steps+=5;
ST(u8,1,(19456u+r4),3u,5010355u);
r0=LD(u32,4,(3348u+r4),5010363u);
r1=(148u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c73d6;
L4c73cd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5010381u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5010387u,5010382u);r4=p;pc=t;goto out;}
L4c73d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c73d6:steps+=5;
r0=LD(u32,4,(20u+r4),5010390u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),5010397u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5010401u);
if((sf^of)){if(steps>=X->end){pc=5009712u;goto out_flags;}goto L4c7130;}
L4c73eb:steps+=5;
r0=LD(u32,4,(16u+r4),5010411u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),5010418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5010422u);
if((sf^of)){if(steps>=X->end){pc=5009680u;goto out_flags;}goto L4c7110;}
L4c7400:steps+=4;
r0=LD(u32,4,(9780u+r4),5010432u);
r2=(6580u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c741b;
L4c7412:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5010450u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5010456u,5010451u);r4=p;pc=t;goto out;}
L4c7418:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c741b:steps+=5;
ST(u32,4,(19456u+r4),4294967295u,5010459u);
r0=LD(u32,4,(6564u+r4),5010470u);
r1=(3364u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c7441;
L4c7438:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5010488u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5010494u,5010489u);r4=p;pc=t;goto out;}
L4c743e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c7441:steps+=3;
{u32 x=LD(u32,4,(32u+r4),5010497u),y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5010497u);}
{u32 x=LD(u32,4,(36u+r4),5010502u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5010502u);}
if(!zf){if(steps>=X->end){pc=5008784u;goto out_flags;}goto L4c6d90;}
L4c7451:steps+=8;
r1=LD(u32,4,(19448u+r4),5010513u);
ST(u32,4,(0u+X->fs),r1,5010520u);
{u32 x=LD(u32,4,r4,5010527u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5010528u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5010529u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5010532u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5010533u);r4+=32;goto out;}
L4c7468:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5010536u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5010536u;}LOAD_REGS;LOAD_FLAGS;
L4c746a:steps+=8;
r1=LD(u32,4,(19448u+r4),5010538u);
ST(u32,4,(0u+X->fs),r1,5010545u);
{u32 x=LD(u32,4,r4,5010552u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5010553u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5010554u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5010557u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5010558u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
