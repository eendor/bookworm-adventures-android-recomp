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
u32 a2_f5de800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6154240u:goto L5de800;
case 6154287u:goto L5de82f;
case 6154293u:goto L5de835;
case 6154300u:goto L5de83c;
case 6154307u:goto L5de843;
case 6154314u:goto L5de84a;
case 6154332u:goto L5de85c;
case 6154338u:goto L5de862;
case 6154345u:goto L5de869;
case 6154356u:goto L5de874;
case 6154383u:goto L5de88f;
case 6154384u:goto L5de890;
case 6154388u:goto L5de894;
case 6154394u:goto L5de89a;
case 6154401u:goto L5de8a1;
case 6154412u:goto L5de8ac;
case 6154452u:goto L5de8d4;
case 6154480u:goto L5de8f0;
case 6154484u:goto L5de8f4;
case 6154494u:goto L5de8fe;
case 6154505u:goto L5de909;
case 6154512u:goto L5de910;
case 6154543u:goto L5de92f;
case 6154639u:goto L5de98f;
case 6154725u:goto L5de9e5;
case 6154739u:goto L5de9f3;
case 6154745u:goto L5de9f9;
case 6154763u:goto L5dea0b;
case 6154766u:goto L5dea0e;
case 6154776u:goto L5dea18;
case 6154780u:goto L5dea1c;
case 6154790u:goto L5dea26;
case 6154801u:goto L5dea31;
case 6154812u:goto L5dea3c;
case 6154835u:goto L5dea53;
case 6154847u:goto L5dea5f;
case 6154859u:goto L5dea6b;
case 6154866u:goto L5dea72;
case 6154870u:goto L5dea76;
case 6154875u:goto L5dea7b;
case 6154899u:goto L5dea93;
case 6154902u:goto L5dea96;
case 6154907u:goto L5dea9b;
case 6154914u:goto L5deaa2;
case 6154916u:goto L5deaa4;
case 6154987u:goto L5deaeb;
case 6154991u:goto L5deaef;
case 6154995u:goto L5deaf3;
case 6155013u:goto L5deb05;
case 6155016u:goto L5deb08;
case 6155023u:goto L5deb0f;
case 6155041u:goto L5deb21;
default:goto out_flags;}
L5de800:steps+=15;
{u32 x=r4,y=(300u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6154246u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(296u+r4),r0,6154253u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6154260u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6154261u);r4=p;}
r5=LD(u32,4,(312u+r4),6154262u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6154269u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6154270u);r4=p;}
r7=LD(u32,4,(24u+r5),6154271u);
r6=LD(u32,4,(4u+r7),6154274u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r7),6154279u);
ST(u32,4,(28u+r4),r7,6154281u);
if(!zf)goto L5de84a;
L5de82f:steps+=3;
r0=LD(u32,4,(12u+r7),6154287u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6154290u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6154293u,6154291u);r4=p;pc=t;goto out;}
L5de835:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5de843;
L5de83c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L5deb0f;
L5de843:steps+=3;
r1=LD(u32,4,(4u+r7),6154307u);
r3=LD(u32,4,(0u+r7),6154310u);
r6=r1;
L5de84a:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(0u+r3),6154316u)))<<8)&65280u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6154326u);
if(!zf)goto L5de874;
L5de85c:steps+=3;
r2=LD(u32,4,(12u+r7),6154332u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6154335u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6154338u,6154336u);r4=p;pc=t;goto out;}
L5de862:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6154300u;goto out_flags;}goto L5de83c;}
L5de869:steps+=4;
r0=LD(u32,4,(4u+r7),6154345u);
r3=LD(u32,4,(0u+r7),6154348u);
r6=r0;
r0=LD(u32,4,(20u+r4),6154352u);
L5de874:steps+=8;
r1=LD(u8,1,(0u+r3),6154356u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6154373u);
if(((sf^of)|zf))goto L5deaef;
L5de88f:steps+=1;

L5de890:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5de8ac;
L5de894:steps+=3;
r2=LD(u32,4,(12u+r7),6154388u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6154391u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6154394u,6154392u);r4=p;pc=t;goto out;}
L5de89a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6154300u;goto out_flags;}goto L5de83c;}
L5de8a1:steps+=4;
r0=LD(u32,4,(4u+r7),6154401u);
r3=LD(u32,4,(0u+r7),6154404u);
ST(u32,4,(16u+r4),r0,6154406u);
r6=r0;
L5de8ac:steps+=13;
r0=LD(u8,1,(0u+r3),6154412u);
r1=LD(u32,4,(0u+r5),6154415u);
ST(u32,4,(20u+r1),80u,6154418u);
r2=LD(u32,4,(0u+r5),6154425u);
ST(u32,4,(24u+r2),r0,6154428u);
ST(u32,4,(32u+r4),r0,6154431u);
r0=LD(u32,4,(0u+r5),6154435u);
r1=LD(u32,4,(4u+r0),6154438u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6154441u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6154443u);r4=p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6154452u,6154450u);r4=p;pc=t;goto out;}
L5de8d4:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(36u+r4),0u,6154455u);
ST(u32,4,(24u+r4),0u,6154460u);
r7=1u;
r4=(0u+r4);
L5de8f0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5de910;
L5de8f4:steps+=4;
r6=LD(u32,4,(28u+r4),6154484u);
r2=LD(u32,4,(12u+r6),6154488u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6154491u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6154494u,6154492u);r4=p;pc=t;goto out;}
L5de8fe:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6154300u;goto out_flags;}goto L5de83c;}
L5de909:steps+=3;
r0=LD(u32,4,(4u+r6),6154505u);
r3=LD(u32,4,(0u+r6),6154508u);
r6=r0;
L5de910:steps+=10;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6154512u)))<<0)&255u);
r2=((r1>>0)&255u);
{u32 x=LD(u32,4,(24u+r4),6154517u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6154517u);}
ST(u8,1,(36u+r4+(r7<<0)),((r1>>0)&255u),6154521u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,6154537u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6154480u;goto out_flags;}goto L5de8f0;}
L5de92f:steps+=27;
r0=LD(u32,4,(0u+r5),6154543u);
r1=LD(u8,1,(37u+r4),6154546u);
r2=LD(u8,1,(38u+r4),6154551u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6154559u),y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6154559u);}
ST(u32,4,(0u+r0),r1,6154564u);
r1=LD(u8,1,(39u+r4),6154566u);
ST(u32,4,(4u+r0),r2,6154571u);
r2=LD(u8,1,(40u+r4),6154574u);
ST(u32,4,(8u+r0),r1,6154579u);
r1=LD(u8,1,(41u+r4),6154582u);
ST(u32,4,(12u+r0),r2,6154587u);
r2=LD(u8,1,(42u+r4),6154590u);
ST(u32,4,(16u+r0),r1,6154595u);
r1=LD(u8,1,(43u+r4),6154598u);
ST(u32,4,(20u+r0),r2,6154603u);
r2=LD(u8,1,(44u+r4),6154606u);
ST(u32,4,(24u+r0),r1,6154611u);
ST(u32,4,(28u+r0),r2,6154614u);
r0=LD(u32,4,(0u+r5),6154617u);
r7=86u;
ST(u32,4,(20u+r0),r7,6154625u);
r1=LD(u32,4,(0u+r5),6154628u);
r2=LD(u32,4,(4u+r1),6154631u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6154634u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6154636u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6154639u,6154637u);r4=p;pc=t;goto out;}
L5de98f:steps+=25;
r0=LD(u32,4,(0u+r5),6154639u);
r1=LD(u8,1,(53u+r4),6154642u);
r2=LD(u8,1,(54u+r4),6154647u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6154655u);
r1=LD(u8,1,(55u+r4),6154657u);
ST(u32,4,(4u+r0),r2,6154662u);
r2=LD(u8,1,(56u+r4),6154665u);
ST(u32,4,(8u+r0),r1,6154670u);
r1=LD(u8,1,(57u+r4),6154673u);
ST(u32,4,(12u+r0),r2,6154678u);
r2=LD(u8,1,(58u+r4),6154681u);
ST(u32,4,(16u+r0),r1,6154686u);
r1=LD(u8,1,(59u+r4),6154689u);
ST(u32,4,(20u+r0),r2,6154694u);
r2=LD(u8,1,(60u+r4),6154697u);
ST(u32,4,(24u+r0),r1,6154702u);
ST(u32,4,(28u+r0),r2,6154705u);
r0=LD(u32,4,(0u+r5),6154708u);
ST(u32,4,(20u+r0),r7,6154711u);
r1=LD(u32,4,(0u+r5),6154714u);
r2=LD(u32,4,(4u+r1),6154717u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6154720u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6154722u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6154725u,6154723u);r4=p;pc=t;goto out;}
L5de9e5:steps+=4;
r0=LD(u32,4,(40u+r4),6154725u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5de9f9;
L5de9f3:steps+=2;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6154739u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dea0e;
L5de9f9:steps+=6;
r0=LD(u32,4,(0u+r5),6154745u);
ST(u32,4,(20u+r0),8u,6154748u);
r1=LD(u32,4,(0u+r5),6154755u);
r2=LD(u32,4,(0u+r1),6154758u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6154760u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6154763u,6154761u);r4=p;pc=t;goto out;}
L5dea0b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dea0e:steps+=4;
r0=LD(u32,4,(24u+r4),6154766u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dea53;
L5dea18:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dea3c;
L5dea1c:steps+=4;
r6=LD(u32,4,(28u+r4),6154780u);
r0=LD(u32,4,(12u+r6),6154784u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6154787u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6154790u,6154788u);r4=p;pc=t;goto out;}
L5dea26:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6154300u;goto out_flags;}goto L5de83c;}
L5dea31:steps+=4;
r1=LD(u32,4,(4u+r6),6154801u);
r3=LD(u32,4,(0u+r6),6154804u);
r0=LD(u32,4,(24u+r4),6154806u);
r6=r1;
L5dea3c:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6154812u)))<<0)&255u);
ST(u8,1,(56u+r4+(r7<<0)),((r2>>0)&255u),6154814u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,6154829u);
if((sf^of)){if(steps>=X->end){pc=6154776u;goto out_flags;}goto L5dea18;}
L5dea53:steps+=4;
{u32 x=LD(u32,4,(20u+r4),6154835u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6154835u);}
r0=LD(u32,4,(32u+r4),6154839u);
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dea6b;
L5dea5f:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(176u+r5+(r0<<2));
goto L5dea72;
L5dea6b:steps+=1;
r6=(160u+r5+(r0<<2));
L5dea72:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5dea7b;
L5dea76:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5dea96;
L5dea7b:steps+=8;
r1=LD(u32,4,(0u+r5),6154875u);
ST(u32,4,(20u+r1),30u,6154878u);
r2=LD(u32,4,(0u+r5),6154885u);
ST(u32,4,(24u+r2),r0,6154888u);
r0=LD(u32,4,(0u+r5),6154891u);
r1=LD(u32,4,(0u+r0),6154894u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6154896u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6154899u,6154897u);r4=p;pc=t;goto out;}
L5dea93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dea96:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6154902u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5deaa4;
L5dea9b:steps+=2;
r0=r5;
{u32 t=6166944u,p=r4-4;ST(u32,4,p,6154914u,6154909u);r4=p;pc=t;goto out;}
L5deaa2:steps+=1;
ST(u32,4,(0u+r6),r0,6154914u);
L5deaa4:steps+=20;
r0=LD(u32,4,(0u+r6),6154916u);
r2=LD(u32,4,(36u+r4),6154918u);
r1=LD(u32,4,(40u+r4),6154922u);
ST(u32,4,(0u+r0),r2,6154926u);
r2=LD(u32,4,(44u+r4),6154928u);
ST(u32,4,(4u+r0),r1,6154932u);
r1=LD(u32,4,(48u+r4),6154935u);
ST(u32,4,(8u+r0),r2,6154939u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(52u+r4),6154942u)))<<0)&255u);
ST(u32,4,(12u+r0),r1,6154946u);
ST(u8,1,(16u+r0),((r2>>0)&255u),6154949u);
r7=LD(u32,4,(0u+r6),6154952u);
{u32 x=r7,y=(17u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),6154957u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=64u;
r6=(56u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6154971u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6154971u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(16u+r4),6154973u);
r7=LD(u32,4,(28u+r4),6154977u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6154384u;goto out_flags;}goto L5de890;}
L5deaeb:steps+=1;
r0=LD(u32,4,(20u+r4),6154987u);
L5deaef:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5deb08;
L5deaf3:steps+=6;
r0=LD(u32,4,(0u+r5),6154995u);
ST(u32,4,(20u+r0),11u,6154998u);
r1=LD(u32,4,(0u+r5),6155005u);
r2=LD(u32,4,(0u+r1),6155008u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6155010u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6155013u,6155011u);r4=p;pc=t;goto out;}
L5deb05:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5deb08:steps+=3;
ST(u32,4,(0u+r7),r3,6155016u);
ST(u32,4,(4u+r7),r6,6155018u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L5deb0f:steps+=7;
r1=LD(u32,4,(312u+r4),6155023u);
{u32 x=LD(u32,4,r4,6155030u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6155031u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6155032u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6155033u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6155041u,6155036u);r4=p;pc=t;goto out;}
L5deb21:steps+=2;
{u32 x=r4,y=(300u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6155047u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5deb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6155056u:goto L5deb30;
case 6155078u:goto L5deb46;
case 6155084u:goto L5deb4c;
case 6155091u:goto L5deb53;
case 6155100u:goto L5deb5c;
case 6155105u:goto L5deb61;
case 6155123u:goto L5deb73;
case 6155129u:goto L5deb79;
case 6155136u:goto L5deb80;
case 6155145u:goto L5deb89;
case 6155171u:goto L5deba3;
case 6155175u:goto L5deba7;
case 6155181u:goto L5debad;
case 6155188u:goto L5debb4;
case 6155193u:goto L5debb9;
case 6155243u:goto L5debeb;
case 6155251u:goto L5debf3;
case 6155272u:goto L5dec08;
case 6155275u:goto L5dec0b;
case 6155285u:goto L5dec15;
case 6155292u:goto L5dec1c;
case 6155299u:goto L5dec23;
case 6155319u:goto L5dec37;
case 6155326u:goto L5dec3e;
case 6155334u:goto L5dec46;
case 6155340u:goto L5dec4c;
case 6155351u:goto L5dec57;
case 6155356u:goto L5dec5c;
case 6155374u:goto L5dec6e;
case 6155380u:goto L5dec74;
case 6155391u:goto L5dec7f;
case 6155396u:goto L5dec84;
case 6155409u:goto L5dec91;
case 6155413u:goto L5dec95;
case 6155423u:goto L5dec9f;
case 6155434u:goto L5decaa;
case 6155440u:goto L5decb0;
case 6155447u:goto L5decb7;
case 6155487u:goto L5decdf;
case 6155495u:goto L5dece7;
case 6155506u:goto L5decf2;
case 6155584u:goto L5ded40;
case 6155597u:goto L5ded4d;
case 6155609u:goto L5ded59;
case 6155614u:goto L5ded5e;
case 6155629u:goto L5ded6d;
case 6155635u:goto L5ded73;
case 6155637u:goto L5ded75;
case 6155653u:goto L5ded85;
case 6155656u:goto L5ded88;
default:goto out_flags;}
L5deb30:steps+=10;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6155059u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6155060u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6155061u);r4=p;}
r6=LD(u32,4,(24u+r7),6155062u);
r5=LD(u32,4,(4u+r6),6155065u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r6),6155070u);
ST(u32,4,(16u+r4),r6,6155072u);
if(!zf)goto L5deb61;
L5deb46:steps+=3;
r0=LD(u32,4,(12u+r6),6155078u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6155081u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6155084u,6155082u);r4=p;pc=t;goto out;}
L5deb4c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5deb5c;
L5deb53:steps+=6;
{u32 x=LD(u32,4,r4,6155091u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6155092u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6155095u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6155099u);r4+=4;goto out;}
L5deb5c:steps+=2;
r3=LD(u32,4,(0u+r6),6155100u);
r5=LD(u32,4,(4u+r6),6155102u);
L5deb61:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(0u+r3),6155107u)))<<8)&65280u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6155117u);
if(!zf)goto L5deb89;
L5deb73:steps+=3;
r1=LD(u32,4,(12u+r6),6155123u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6155126u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6155129u,6155127u);r4=p;pc=t;goto out;}
L5deb79:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6155091u;goto out_flags;}goto L5deb53;}
L5deb80:steps+=3;
r3=LD(u32,4,(0u+r6),6155136u);
r5=LD(u32,4,(4u+r6),6155138u);
r0=LD(u32,4,(12u+r4),6155141u);
L5deb89:steps+=8;
r2=LD(u8,1,(0u+r3),6155145u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6155161u);
if(((sf^of)|zf))goto L5ded73;
L5deba3:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5debb9;
L5deba7:steps+=3;
r0=LD(u32,4,(12u+r6),6155175u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6155178u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6155181u,6155179u);r4=p;pc=t;goto out;}
L5debad:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6155091u;goto out_flags;}goto L5deb53;}
L5debb4:steps+=2;
r3=LD(u32,4,(0u+r6),6155188u);
r5=LD(u32,4,(4u+r6),6155190u);
L5debb9:steps+=18;
r6=LD(u8,1,(0u+r3),6155193u);
r1=LD(u32,4,(0u+r7),6155196u);
ST(u32,4,(20u+r1),81u,6155198u);
r2=LD(u32,4,(0u+r7),6155205u);
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r2),r6,6155215u);
r1=LD(u32,4,(0u+r7),6155218u);
ST(u32,4,(28u+r1),r0,6155220u);
r2=LD(u32,4,(0u+r7),6155223u);
ST(u32,4,(28u+r4),r0,6155225u);
r0=LD(u32,4,(4u+r2),6155229u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6155232u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6155234u);r4=p;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6155243u,6155241u);r4=p;pc=t;goto out;}
L5debeb:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5dec0b;
L5debf3:steps+=8;
r1=LD(u32,4,(0u+r7),6155251u);
ST(u32,4,(20u+r1),31u,6155253u);
r2=LD(u32,4,(0u+r7),6155260u);
ST(u32,4,(24u+r2),r6,6155262u);
r0=LD(u32,4,(0u+r7),6155265u);
r1=LD(u32,4,(0u+r0),6155267u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6155269u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6155272u,6155270u);r4=p;pc=t;goto out;}
L5dec08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dec0b:steps+=2;
{u32 x=LD(u32,4,(144u+r7+(r6<<2)),6155275u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dec23;
L5dec15:steps+=2;
r0=r7;
{u32 t=6166912u,p=r4-4;ST(u32,4,p,6155292u,6155287u);r4=p;pc=t;goto out;}
L5dec1c:steps+=1;
ST(u32,4,(144u+r7+(r6<<2)),r0,6155292u);
L5dec23:steps+=4;
r2=LD(u32,4,(144u+r7+(r6<<2)),6155299u);
r6=7294688u;
ST(u32,4,(32u+r4),r2,6155311u);
ST(u32,4,(24u+r4),r6,6155315u);
L5dec37:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6155319u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dec91;
L5dec3e:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),6155328u);
if(!zf)goto L5dec5c;
L5dec46:steps+=3;
r0=LD(u32,4,(12u+r6),6155334u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6155337u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6155340u,6155338u);r4=p;pc=t;goto out;}
L5dec4c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6155091u;goto out_flags;}goto L5deb53;}
L5dec57:steps+=2;
r3=LD(u32,4,(0u+r6),6155351u);
r5=LD(u32,4,(4u+r6),6155353u);
L5dec5c:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(0u+r3),6155358u)))<<8)&65280u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6155368u);
if(!zf)goto L5dec84;
L5dec6e:steps+=3;
r2=LD(u32,4,(12u+r6),6155374u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6155377u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6155380u,6155378u);r4=p;pc=t;goto out;}
L5dec74:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6155091u;goto out_flags;}goto L5deb53;}
L5dec7f:steps+=2;
r3=LD(u32,4,(0u+r6),6155391u);
r5=LD(u32,4,(4u+r6),6155393u);
L5dec84:steps+=4;
r0=LD(u8,1,(0u+r3),6155396u);
{u32 x=LD(u32,4,(20u+r4),6155399u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6155399u);}
r6=LD(u32,4,(24u+r4),6155403u);
goto L5decb7;
L5dec91:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5decb0;
L5dec95:steps+=4;
r5=LD(u32,4,(16u+r4),6155413u);
r1=LD(u32,4,(12u+r5),6155417u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6155420u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6155423u,6155421u);r4=p;pc=t;goto out;}
L5dec9f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6155091u;goto out_flags;}goto L5deb53;}
L5decaa:steps+=2;
r3=LD(u32,4,(0u+r5),6155434u);
r5=LD(u32,4,(4u+r5),6155437u);
L5decb0:steps+=2;
r2=LD(u8,1,(0u+r3),6155440u);
ST(u32,4,(20u+r4),r2,6155443u);
L5decb7:steps+=10;
r1=LD(u32,4,(0u+r6),6155447u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(20u+r4),6155449u)))<<0)&65535u);
r0=LD(u32,4,(32u+r4),6155454u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(7294944u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(0u+r0+(r1<<1)),((r2>>0)&65535u),6155473u);
ST(u32,4,(24u+r4),r6,6155477u);
if((sf^of)){if(steps>=X->end){pc=6155319u;goto out_flags;}goto L5dec37;}
L5decdf:steps+=3;
r1=LD(u32,4,(0u+r7),6155487u);
{u32 x=LD(u32,4,(104u+r1),6155489u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5ded4d;
L5dece7:steps+=2;
r6=(4u+r0);
ST(u32,4,(24u+r4),8u,6155498u);
L5decf2:steps+=25;
r0=LD(u32,4,(0u+r7),6155506u);
r2=LD(u16,2,(4294967292u+r6),6155508u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,6155515u);
r1=LD(u16,2,(4294967294u+r6),6155517u);
ST(u32,4,(4u+r0),r1,6155521u);
r2=LD(u16,2,(0u+r6),6155524u);
ST(u32,4,(8u+r0),r2,6155527u);
r1=LD(u16,2,(2u+r6),6155530u);
ST(u32,4,(12u+r0),r1,6155534u);
r2=LD(u16,2,(4u+r6),6155537u);
ST(u32,4,(16u+r0),r2,6155541u);
r1=LD(u16,2,(6u+r6),6155544u);
ST(u32,4,(20u+r0),r1,6155548u);
r2=LD(u16,2,(8u+r6),6155551u);
ST(u32,4,(24u+r0),r2,6155555u);
r1=LD(u16,2,(10u+r6),6155558u);
ST(u32,4,(28u+r0),r1,6155562u);
r2=LD(u32,4,(0u+r7),6155565u);
ST(u32,4,(20u+r2),93u,6155567u);
r0=LD(u32,4,(0u+r7),6155574u);
r1=LD(u32,4,(4u+r0),6155576u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6155579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6155581u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6155584u,6155582u);r4=p;pc=t;goto out;}
L5ded40:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r4),6155590u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6155590u);}
if(!zf){if(steps>=X->end){pc=6155506u;goto out_flags;}goto L5decf2;}
L5ded4d:steps+=3;
{u32 x=LD(u32,4,(12u+r4),6155597u),y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6155597u);}
{u32 x=LD(u32,4,(28u+r4),6155602u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ded5e;
L5ded59:steps+=1;
{u32 x=LD(u32,4,(12u+r4),6155609u),y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6155609u);}
L5ded5e:steps+=3;
{u32 x=LD(u32,4,(12u+r4),6155614u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),6155619u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6155171u;goto out_flags;}goto L5deba3;}
L5ded6d:steps+=2;
r0=LD(u32,4,(12u+r4),6155629u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L5ded73:steps+=1;
if(zf)goto L5ded88;
L5ded75:steps+=6;
r2=LD(u32,4,(0u+r7),6155637u);
ST(u32,4,(20u+r2),11u,6155639u);
r0=LD(u32,4,(0u+r7),6155646u);
r1=LD(u32,4,(0u+r0),6155648u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6155650u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6155653u,6155651u);r4=p;pc=t;goto out;}
L5ded85:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ded88:steps+=8;
ST(u32,4,(0u+r6),r3,6155656u);
ST(u32,4,(4u+r6),r5,6155658u);
{u32 x=LD(u32,4,r4,6155661u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6155662u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6155665u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6155669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5deda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6155680u:goto L5deda0;
case 6155700u:goto L5dedb4;
case 6155706u:goto L5dedba;
case 6155713u:goto L5dedc1;
case 6155720u:goto L5dedc8;
case 6155725u:goto L5dedcd;
case 6155743u:goto L5deddf;
case 6155749u:goto L5dede5;
case 6155756u:goto L5dedec;
case 6155765u:goto L5dedf5;
case 6155781u:goto L5dee05;
case 6155799u:goto L5dee17;
case 6155802u:goto L5dee1a;
case 6155806u:goto L5dee1e;
case 6155812u:goto L5dee24;
case 6155819u:goto L5dee2b;
case 6155824u:goto L5dee30;
case 6155842u:goto L5dee42;
case 6155848u:goto L5dee48;
case 6155859u:goto L5dee53;
case 6155864u:goto L5dee58;
case 6155904u:goto L5dee80;
default:goto out_flags;}
L5deda0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6155680u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6155681u);r4=p;}
r5=LD(u32,4,(12u+r4),6155682u);
r3=LD(u32,4,(24u+r5),6155686u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6155689u);r4=p;}
r6=LD(u32,4,(0u+r3),6155690u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6155692u);r4=p;}
r7=LD(u32,4,(4u+r3),6155693u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dedcd;
L5dedb4:steps+=3;
r0=LD(u32,4,(12u+r3),6155700u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6155703u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6155706u,6155704u);r4=p;pc=t;goto out;}
L5dedba:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dedc8;
L5dedc1:steps+=6;
{u32 x=LD(u32,4,r4,6155713u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6155714u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6155715u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6155718u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6155719u);r4+=4;goto out;}
L5dedc8:steps+=2;
r6=LD(u32,4,(0u+r3),6155720u);
r7=LD(u32,4,(4u+r3),6155722u);
L5dedcd:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(0u+r6),6155727u)))<<8)&65280u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6155737u);
if(!zf)goto L5dedf5;
L5deddf:steps+=3;
r1=LD(u32,4,(12u+r3),6155743u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6155746u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6155749u,6155747u);r4=p;pc=t;goto out;}
L5dede5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6155713u;goto out_flags;}goto L5dedc1;}
L5dedec:steps+=3;
r6=LD(u32,4,(0u+r3),6155756u);
r7=LD(u32,4,(4u+r3),6155758u);
r0=LD(u32,4,(20u+r4),6155761u);
L5dedf5:steps+=6;
r2=LD(u8,1,(0u+r6),6155765u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dee1a;
L5dee05:steps+=6;
r0=LD(u32,4,(0u+r5),6155781u);
ST(u32,4,(20u+r0),11u,6155784u);
r1=LD(u32,4,(0u+r5),6155791u);
r2=LD(u32,4,(0u+r1),6155794u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6155796u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6155799u,6155797u);r4=p;pc=t;goto out;}
L5dee17:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dee1a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dee30;
L5dee1e:steps+=3;
r0=LD(u32,4,(12u+r3),6155806u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6155809u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6155812u,6155810u);r4=p;pc=t;goto out;}
L5dee24:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6155713u;goto out_flags;}goto L5dedc1;}
L5dee2b:steps+=2;
r6=LD(u32,4,(0u+r3),6155819u);
r7=LD(u32,4,(4u+r3),6155821u);
L5dee30:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(0u+r6),6155826u)))<<8)&65280u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6155836u);
if(!zf)goto L5dee58;
L5dee42:steps+=3;
r2=LD(u32,4,(12u+r3),6155842u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6155845u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6155848u,6155846u);r4=p;pc=t;goto out;}
L5dee48:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6155713u;goto out_flags;}goto L5dedc1;}
L5dee53:steps+=2;
r6=LD(u32,4,(0u+r3),6155859u);
r7=LD(u32,4,(4u+r3),6155861u);
L5dee58:steps+=13;
r1=LD(u8,1,(0u+r6),6155864u);
r2=LD(u32,4,(0u+r5),6155867u);
r0=LD(u32,4,(20u+r4),6155870u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r2),82u,6155876u);
r1=LD(u32,4,(0u+r5),6155883u);
ST(u32,4,(24u+r1),r0,6155886u);
r2=LD(u32,4,(0u+r5),6155889u);
ST(u32,4,(20u+r4),r0,6155892u);
r0=LD(u32,4,(4u+r2),6155896u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6155899u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6155901u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6155904u,6155902u);r4=p;pc=t;goto out;}
L5dee80:steps+=13;
r1=LD(u32,4,(28u+r4),6155904u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(252u+r5),r1,6155911u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r3),r7,6155923u);
{u32 x=LD(u32,4,r4,6155926u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,6155927u);
{u32 x=LD(u32,4,r4,6155929u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6155930u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6155933u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6155934u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5deea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6155936u:goto L5deea0;
case 6155951u:goto L5deeaf;
case 6155960u:goto L5deeb8;
case 6155969u:goto L5deec1;
case 6155979u:goto L5deecb;
case 6155988u:goto L5deed4;
case 6155998u:goto L5deede;
case 6156087u:goto L5def37;
case 6156130u:goto L5def62;
case 6156133u:goto L5def65;
case 6156206u:goto L5defae;
case 6156217u:goto L5defb9;
case 6156254u:goto L5defde;
case 6156257u:goto L5defe1;
case 6156282u:goto L5deffa;
case 6156306u:goto L5df012;
case 6156311u:goto L5df017;
case 6156320u:goto L5df020;
case 6156329u:goto L5df029;
case 6156338u:goto L5df032;
case 6156349u:goto L5df03d;
case 6156358u:goto L5df046;
case 6156368u:goto L5df050;
case 6156380u:goto L5df05c;
case 6156385u:goto L5df061;
case 6156392u:goto L5df068;
case 6156420u:goto L5df084;
case 6156425u:goto L5df089;
case 6156444u:goto L5df09c;
case 6156449u:goto L5df0a1;
case 6156470u:goto L5df0b6;
case 6156475u:goto L5df0bb;
case 6156496u:goto L5df0d0;
case 6156501u:goto L5df0d5;
case 6156525u:goto L5df0ed;
case 6156528u:goto L5df0f0;
default:goto out_flags;}
L5deea0:steps+=5;
{u32 x=r0,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6155939u);r4=p;}
r3=(0u+r0+(r1<<0));
r1=(r1&4294967040u)|((((u32)(70u))<<0)&255u);
if(cf)goto L5df017;
L5deeaf:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6155951u),y=(74u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df017;
L5deeb8:steps+=2;
{u32 x=LD(u8,1,(1u+r7),6155960u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df017;
L5deec1:steps+=2;
{u32 x=LD(u8,1,(2u+r7),6155969u),y=(73u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df017;
L5deecb:steps+=2;
{u32 x=LD(u8,1,(3u+r7),6155979u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df017;
L5deed4:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6155988u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df017;
L5deede:steps+=19;
ST(u8,1,(256u+r6),1u,6155998u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5u+r7),6156005u)))<<0)&255u);
ST(u8,1,(257u+r6),((r2>>0)&255u),6156008u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(6u+r7),6156014u)))<<0)&255u);
ST(u8,1,(258u+r6),((r0>>0)&255u),6156017u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(7u+r7),6156023u)))<<0)&255u);
ST(u8,1,(259u+r6),((r1>>0)&255u),6156026u);
r2=LD(u8,1,(8u+r7),6156032u);
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(9u+r7),6156036u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r2>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(260u+r6),((r2>>0)&65535u),6156048u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(10u+r7),6156055u)))<<0)&65535u);
r2=LD(u8,1,(11u+r7),6156060u);
{u32 k=(8u)&31;if(k){u32 x=((r1>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r1>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=LD(u8,1,(257u+r6),6156071u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(262u+r6),((r1>>0)&65535u),6156078u);
if(zf)goto L5def65;
L5def37:steps+=13;
r0=LD(u32,4,(0u+r6),6156087u);
ST(u32,4,(20u+r0),119u,6156089u);
r1=LD(u8,1,(257u+r6),6156096u);
r2=LD(u32,4,(0u+r6),6156103u);
ST(u32,4,(24u+r2),r1,6156105u);
r0=LD(u8,1,(258u+r6),6156108u);
r1=LD(u32,4,(0u+r6),6156115u);
ST(u32,4,(28u+r1),r0,6156117u);
r2=LD(u32,4,(0u+r6),6156120u);
r0=LD(u32,4,(4u+r2),6156122u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6156125u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6156127u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6156130u,6156128u);r4=p;pc=t;goto out;}
L5def62:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5def65:steps+=19;
r0=LD(u32,4,(0u+r6),6156133u);
r1=LD(u8,1,(257u+r6),6156135u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6156145u);
r2=LD(u8,1,(258u+r6),6156147u);
ST(u32,4,(4u+r0),r2,6156154u);
r1=LD(u16,2,(260u+r6),6156157u);
ST(u32,4,(8u+r0),r1,6156164u);
r2=LD(u16,2,(262u+r6),6156167u);
ST(u32,4,(12u+r0),r2,6156174u);
r1=LD(u8,1,(259u+r6),6156177u);
ST(u32,4,(16u+r0),r1,6156184u);
r2=LD(u32,4,(0u+r6),6156187u);
ST(u32,4,(20u+r2),87u,6156189u);
r0=LD(u32,4,(0u+r6),6156196u);
r1=LD(u32,4,(4u+r0),6156198u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6156201u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6156203u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6156206u,6156204u);r4=p;pc=t;goto out;}
L5defae:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(12u+r7),6156206u)))<<0)&255u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(13u+r7),6156212u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L5defe1;
L5defb9:steps+=13;
r0=LD(u32,4,(0u+r6),6156217u);
ST(u32,4,(20u+r0),90u,6156219u);
r1=LD(u8,1,(12u+r7),6156226u);
r2=LD(u32,4,(0u+r6),6156230u);
ST(u32,4,(24u+r2),r1,6156232u);
r0=LD(u8,1,(13u+r7),6156235u);
r1=LD(u32,4,(0u+r6),6156239u);
ST(u32,4,(28u+r1),r0,6156241u);
r2=LD(u32,4,(0u+r6),6156244u);
r0=LD(u32,4,(4u+r2),6156246u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6156249u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6156251u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6156254u,6156252u);r4=p;pc=t;goto out;}
L5defde:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5defe1:steps+=7;
r0=LD(u8,1,(12u+r7),6156257u);
r1=LD(u8,1,(13u+r7),6156261u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(0u+r0+(r0<<1));
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5df0f0;
L5deffa:steps+=9;
r0=LD(u32,4,(0u+r6),6156282u);
ST(u32,4,(20u+r0),88u,6156284u);
r1=LD(u32,4,(0u+r6),6156291u);
ST(u32,4,(24u+r1),r3,6156293u);
r2=LD(u32,4,(0u+r6),6156296u);
r0=LD(u32,4,(4u+r2),6156298u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6156301u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6156303u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6156306u,6156304u);r4=p;pc=t;goto out;}
L5df012:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6156309u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6156310u);r4+=4;goto out;}
L5df017:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5df0d5;
L5df020:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6156320u),y=(74u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df0d5;
L5df029:steps+=2;
{u32 x=LD(u8,1,(1u+r7),6156329u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df0d5;
L5df032:steps+=3;
r0=(r0&4294967040u)|((((u32)(88u))<<0)&255u);
{u32 x=LD(u8,1,(2u+r7),6156340u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df0d5;
L5df03d:steps+=2;
{u32 x=LD(u8,1,(3u+r7),6156349u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df0d5;
L5df046:steps+=2;
{u32 x=LD(u8,1,(4u+r7),6156358u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df0d5;
L5df050:steps+=5;
r0=LD(u8,1,(5u+r7),6156368u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6156375u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6156377u);r4=p;}
if(zf)goto L5df0bb;
L5df05c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5df0a1;
L5df061:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r6),6156388u);
if(zf)goto L5df089;
L5df068:steps+=9;
ST(u32,4,(20u+r1),89u,6156392u);
r2=LD(u8,1,(5u+r7),6156399u);
r0=LD(u32,4,(0u+r6),6156403u);
ST(u32,4,(24u+r0),r2,6156405u);
r1=LD(u32,4,(0u+r6),6156408u);
ST(u32,4,(28u+r1),r3,6156410u);
r2=LD(u32,4,(0u+r6),6156413u);
r0=LD(u32,4,(4u+r2),6156415u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6156420u,6156418u);r4=p;pc=t;goto out;}
L5df084:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6156423u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6156424u);r4+=4;goto out;}
L5df089:steps+=6;
ST(u32,4,(20u+r1),110u,6156425u);
r2=LD(u32,4,(0u+r6),6156432u);
ST(u32,4,(24u+r2),r3,6156434u);
r0=LD(u32,4,(0u+r6),6156437u);
r1=LD(u32,4,(4u+r0),6156439u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6156444u,6156442u);r4=p;pc=t;goto out;}
L5df09c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6156447u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6156448u);r4+=4;goto out;}
L5df0a1:steps+=7;
r2=LD(u32,4,(0u+r6),6156449u);
ST(u32,4,(20u+r2),109u,6156451u);
r0=LD(u32,4,(0u+r6),6156458u);
ST(u32,4,(24u+r0),r3,6156460u);
r1=LD(u32,4,(0u+r6),6156463u);
r2=LD(u32,4,(4u+r1),6156465u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6156470u,6156468u);r4=p;pc=t;goto out;}
L5df0b6:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6156473u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6156474u);r4+=4;goto out;}
L5df0bb:steps+=7;
r0=LD(u32,4,(0u+r6),6156475u);
ST(u32,4,(20u+r0),108u,6156477u);
r1=LD(u32,4,(0u+r6),6156484u);
ST(u32,4,(24u+r1),r3,6156486u);
r2=LD(u32,4,(0u+r6),6156489u);
r0=LD(u32,4,(4u+r2),6156491u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6156496u,6156494u);r4=p;pc=t;goto out;}
L5df0d0:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6156499u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6156500u);r4+=4;goto out;}
L5df0d5:steps+=9;
r1=LD(u32,4,(0u+r6),6156501u);
ST(u32,4,(20u+r1),77u,6156503u);
r2=LD(u32,4,(0u+r6),6156510u);
ST(u32,4,(24u+r2),r3,6156512u);
r0=LD(u32,4,(0u+r6),6156515u);
r1=LD(u32,4,(4u+r0),6156517u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6156520u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6156522u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6156525u,6156523u);r4=p;pc=t;goto out;}
L5df0ed:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5df0f0:steps+=2;
{u32 x=LD(u32,4,r4,6156528u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6156529u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5df100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6156544u:goto L5df100;
case 6156553u:goto L5df109;
case 6156558u:goto L5df10e;
case 6156564u:goto L5df114;
case 6156570u:goto L5df11a;
case 6156576u:goto L5df120;
case 6156582u:goto L5df126;
case 6156663u:goto L5df177;
case 6156683u:goto L5df18b;
case 6156713u:goto L5df1a9;
default:goto out_flags;}
L5df100:steps+=2;
{u32 x=r1,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5df18b;
L5df109:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6156553u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df18b;
L5df10e:steps+=2;
{u32 x=LD(u8,1,(1u+r0),6156558u),y=(100u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df18b;
L5df114:steps+=2;
{u32 x=LD(u8,1,(2u+r0),6156564u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df18b;
L5df11a:steps+=2;
{u32 x=LD(u8,1,(3u+r0),6156570u),y=(98u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df18b;
L5df120:steps+=2;
{u32 x=LD(u8,1,(4u+r0),6156576u),y=(101u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df18b;
L5df126:steps+=29;
r2=LD(u8,1,(7u+r0),6156582u);
r1=LD(u8,1,(8u+r0),6156586u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6156590u);r4=p;}
r3=LD(u8,1,(11u+r0),6156591u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6156595u);r4=p;}
r5=LD(u8,1,(5u+r0),6156596u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6156600u);r4=p;}
r7=LD(u8,1,(9u+r0),6156601u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u8,1,(10u+r0),6156610u);
r0=LD(u8,1,(6u+r0),6156614u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(0u+r6),6156623u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r1),r5,6156633u);
ST(u32,4,(4u+r1),r2,6156635u);
ST(u32,4,(8u+r1),r7,6156638u);
ST(u32,4,(12u+r1),r3,6156641u);
r1=LD(u32,4,(0u+r6),6156644u);
ST(u32,4,(20u+r1),76u,6156646u);
r2=LD(u32,4,(0u+r6),6156653u);
r0=LD(u32,4,(4u+r2),6156655u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6156658u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6156660u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6156663u,6156661u);r4=p;pc=t;goto out;}
L5df177:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6156666u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6156667u);r4+=4;r5=x;}
ST(u8,1,(265u+r6),((r3>>0)&255u),6156668u);
ST(u8,1,(264u+r6),1u,6156674u);
{u32 x=LD(u32,4,r4,6156681u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6156682u);r4+=4;goto out;}
L5df18b:steps+=11;
r2=LD(u32,4,(0u+r6),6156683u);
r0=LD(u32,4,(4u+r4),6156685u);
ST(u32,4,(20u+r2),78u,6156689u);
r2=LD(u32,4,(0u+r6),6156696u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r2),r1,6156700u);
r0=LD(u32,4,(0u+r6),6156703u);
r1=LD(u32,4,(4u+r0),6156705u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6156708u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6156710u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6156713u,6156711u);r4=p;pc=t;goto out;}
L5df1a9:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6156716u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5df1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6156720u:goto L5df1b0;
case 6156761u:goto L5df1d9;
case 6156767u:goto L5df1df;
case 6156774u:goto L5df1e6;
case 6156788u:goto L5df1f4;
case 6156792u:goto L5df1f8;
case 6156797u:goto L5df1fd;
case 6156814u:goto L5df20e;
case 6156824u:goto L5df218;
case 6156835u:goto L5df223;
case 6156840u:goto L5df228;
case 6156859u:goto L5df23b;
case 6156870u:goto L5df246;
case 6156888u:goto L5df258;
case 6156898u:goto L5df262;
case 6156902u:goto L5df266;
case 6156912u:goto L5df270;
case 6156919u:goto L5df277;
case 6156932u:goto L5df284;
case 6156955u:goto L5df29b;
case 6156979u:goto L5df2b3;
case 6156984u:goto L5df2b8;
case 6157011u:goto L5df2d3;
case 6157016u:goto L5df2d8;
case 6157033u:goto L5df2e9;
case 6157037u:goto L5df2ed;
case 6157051u:goto L5df2fb;
case 6157056u:goto L5df300;
case 6157069u:goto L5df30d;
case 6157073u:goto L5df311;
case 6157077u:goto L5df315;
case 6157086u:goto L5df31e;
case 6157100u:goto L5df32c;
case 6157103u:goto L5df32f;
case 6157120u:goto L5df340;
default:goto out_flags;}
L5df1b0:steps+=15;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6156723u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6156730u);
r0=LD(u32,4,(40u+r4),6156734u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6156738u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6156739u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6156740u);r4=p;}
r7=LD(u32,4,(24u+r0),6156741u);
r5=LD(u32,4,(4u+r7),6156744u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r7),6156749u);
ST(u32,4,(16u+r4),r0,6156751u);
ST(u32,4,(24u+r4),r7,6156755u);
if(!zf)goto L5df1fd;
L5df1d9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6156761u);r4=p;}
r0=LD(u32,4,(12u+r7),6156762u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6156767u,6156765u);r4=p;pc=t;goto out;}
L5df1df:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df1f8;
L5df1e6:steps+=6;
{u32 x=LD(u32,4,r4,6156774u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6156775u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6156776u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),6156777u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6156788u,6156783u);r4=p;pc=t;goto out;}
L5df1f4:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6156791u);r4+=4;goto out;}
L5df1f8:steps+=2;
r3=LD(u32,4,(0u+r7),6156792u);
r5=LD(u32,4,(4u+r7),6156794u);
L5df1fd:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(0u+r3),6156799u)))<<8)&65280u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6156809u);r4=p;}
r6=r1;
if(!zf)goto L5df228;
L5df20e:steps+=4;
r2=LD(u32,4,(20u+r4),6156814u);
r0=LD(u32,4,(12u+r7),6156818u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6156821u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6156824u,6156822u);r4=p;pc=t;goto out;}
L5df218:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5df2d8;
L5df223:steps+=2;
r3=LD(u32,4,(0u+r7),6156835u);
r5=LD(u32,4,(4u+r7),6156837u);
L5df228:steps+=7;
r1=LD(u8,1,(0u+r3),6156840u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5df246;
L5df23b:steps+=3;
r0=14u;
ST(u32,4,(24u+r4),r0,6156864u);
goto L5df258;
L5df246:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r2,6156882u);
r0=r2;
L5df258:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6156892u);
if((cf|zf))goto L5df29b;
L5df262:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df284;
L5df266:steps+=4;
r0=LD(u32,4,(20u+r4),6156902u);
r1=LD(u32,4,(12u+r7),6156906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6156909u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6156912u,6156910u);r4=p;pc=t;goto out;}
L5df270:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5df2d8;
L5df277:steps+=4;
r3=LD(u32,4,(0u+r7),6156919u);
r5=LD(u32,4,(4u+r7),6156921u);
r0=LD(u32,4,(24u+r4),6156924u);
r1=LD(u32,4,(16u+r4),6156928u);
L5df284:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6156932u)))<<0)&255u);
ST(u8,1,(32u+r4+(r1<<0)),((r2>>0)&255u),6156934u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6156949u);
if(cf){if(steps>=X->end){pc=6156898u;goto out_flags;}goto L5df262;}
L5df29b:steps+=6;
r2=LD(u32,4,(20u+r4),6156955u);
r1=LD(u32,4,(380u+r2),6156959u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(224u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r6,6156973u);
if(zf)goto L5df300;
L5df2b3:steps+=2;
{u32 x=r1,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L5df2ed;
L5df2b8:steps+=9;
r0=LD(u32,4,(0u+r2),6156984u);
ST(u32,4,(20u+r0),68u,6156986u);
r1=LD(u32,4,(0u+r2),6156993u);
r0=LD(u32,4,(380u+r2),6156995u);
ST(u32,4,(24u+r1),r0,6157001u);
r1=LD(u32,4,(0u+r2),6157004u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6157006u);r4=p;}
r2=LD(u32,4,(0u+r1),6157007u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6157011u,6157009u);r4=p;pc=t;goto out;}
L5df2d3:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5df315;
L5df2d8:steps+=8;
{u32 x=LD(u32,4,r4,6157016u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6157017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6157018u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6157021u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),6157022u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6157033u,6157028u);r4=p;pc=t;goto out;}
L5df2e9:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6157036u);r4+=4;goto out;}
L5df2ed:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6157037u);r4=p;}
r1=r0;
r0=(36u+r4);
r6=r2;
{u32 t=6156544u,p=r4-4;ST(u32,4,p,6157051u,6157046u);r4=p;pc=t;goto out;}
L5df2fb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5df311;
L5df300:steps+=4;
r1=r6;
r7=(32u+r4);
r6=r2;
{u32 t=6155936u,p=r4-4;ST(u32,4,p,6157069u,6157064u);r4=p;pc=t;goto out;}
L5df30d:steps+=1;
r7=LD(u32,4,(28u+r4),6157069u);
L5df311:steps+=1;
r6=LD(u32,4,(16u+r4),6157073u);
L5df315:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r3,6157079u);
ST(u32,4,(4u+r7),r5,6157081u);
if(((sf^of)|zf))goto L5df32f;
L5df31e:steps+=6;
r0=LD(u32,4,(20u+r4),6157086u);
r1=LD(u32,4,(24u+r0),6157090u);
r2=LD(u32,4,(16u+r1),6157093u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6157096u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6157097u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6157100u,6157098u);r4=p;pc=t;goto out;}
L5df32c:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5df32f:steps+=8;
r1=LD(u32,4,(48u+r4),6157103u);
{u32 x=LD(u32,4,r4,6157107u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6157108u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6157109u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6157110u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6157120u,6157115u);r4=p;pc=t;goto out;}
L5df340:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6157123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5df350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6157136u:goto L5df350;
case 6157156u:goto L5df364;
case 6157162u:goto L5df36a;
case 6157169u:goto L5df371;
case 6157176u:goto L5df378;
case 6157181u:goto L5df37d;
case 6157199u:goto L5df38f;
case 6157205u:goto L5df395;
case 6157212u:goto L5df39c;
case 6157217u:goto L5df3a1;
case 6157267u:goto L5df3d3;
case 6157289u:goto L5df3e9;
case 6157299u:goto L5df3f3;
case 6157302u:goto L5df3f6;
default:goto out_flags;}
L5df350:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6157136u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6157137u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6157138u);r4=p;}
r6=LD(u32,4,(16u+r4),6157139u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6157143u);r4=p;}
r7=LD(u32,4,(24u+r6),6157144u);
r5=LD(u32,4,(4u+r7),6157147u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r7),6157152u);
if(!zf)goto L5df37d;
L5df364:steps+=3;
r0=LD(u32,4,(12u+r7),6157156u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6157159u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6157162u,6157160u);r4=p;pc=t;goto out;}
L5df36a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df378;
L5df371:steps+=6;
{u32 x=LD(u32,4,r4,6157169u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6157170u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6157171u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6157174u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6157175u);r4+=4;goto out;}
L5df378:steps+=2;
r3=LD(u32,4,(0u+r7),6157176u);
r5=LD(u32,4,(4u+r7),6157178u);
L5df37d:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(0u+r3),6157183u)))<<8)&65280u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6157193u);
if(!zf)goto L5df3a1;
L5df38f:steps+=3;
r2=LD(u32,4,(12u+r7),6157199u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6157202u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6157205u,6157203u);r4=p;pc=t;goto out;}
L5df395:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6157169u;goto out_flags;}goto L5df371;}
L5df39c:steps+=2;
r3=LD(u32,4,(0u+r7),6157212u);
r5=LD(u32,4,(4u+r7),6157214u);
L5df3a1:steps+=16;
r0=LD(u8,1,(0u+r3),6157217u);
r2=LD(u32,4,(0u+r6),6157220u);
r1=LD(u32,4,(20u+r4),6157222u);
ST(u32,4,(20u+r2),91u,6157226u);
r2=LD(u32,4,(380u+r6),6157233u);
r0=(4294967294u+r1+(r0<<0));
r1=LD(u32,4,(0u+r6),6157243u);
ST(u32,4,(24u+r1),r2,6157245u);
r1=LD(u32,4,(0u+r6),6157248u);
ST(u32,4,(28u+r1),r0,6157250u);
r2=LD(u32,4,(0u+r6),6157253u);
ST(u32,4,(20u+r4),r0,6157255u);
r0=LD(u32,4,(4u+r2),6157259u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6157262u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6157264u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6157267u,6157265u);r4=p;pc=t;goto out;}
L5df3d3:steps+=8;
r0=LD(u32,4,(28u+r4),6157267u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r3,6157282u);
ST(u32,4,(4u+r7),r5,6157284u);
if(((sf^of)|zf))goto L5df3f6;
L5df3e9:steps+=5;
r1=LD(u32,4,(24u+r6),6157289u);
r2=LD(u32,4,(16u+r1),6157292u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6157295u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6157296u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6157299u,6157297u);r4=p;pc=t;goto out;}
L5df3f3:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5df3f6:steps+=6;
{u32 x=LD(u32,4,r4,6157302u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6157303u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6157304u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6157307u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6157308u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5df400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6157312u:goto L5df400;
case 6157329u:goto L5df411;
case 6157333u:goto L5df415;
case 6157339u:goto L5df41b;
case 6157350u:goto L5df426;
case 6157356u:goto L5df42c;
case 6157372u:goto L5df43c;
case 6157376u:goto L5df440;
case 6157396u:goto L5df454;
case 6157402u:goto L5df45a;
case 6157409u:goto L5df461;
case 6157415u:goto L5df467;
case 6157431u:goto L5df477;
case 6157440u:goto L5df480;
case 6157444u:goto L5df484;
case 6157448u:goto L5df488;
case 6157454u:goto L5df48e;
case 6157461u:goto L5df495;
case 6157467u:goto L5df49b;
case 6157484u:goto L5df4ac;
case 6157492u:goto L5df4b4;
case 6157517u:goto L5df4cd;
case 6157524u:goto L5df4d4;
case 6157536u:goto L5df4e0;
case 6157574u:goto L5df506;
case 6157594u:goto L5df51a;
default:goto out_flags;}
L5df400:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6157312u);r4=p;}
r3=LD(u32,4,(8u+r4),6157313u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6157317u);r4=p;}
r5=LD(u32,4,(24u+r3),6157318u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6157321u);r4=p;}
r6=LD(u32,4,(0u+r5),6157322u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6157325u);r4=p;}
r7=LD(u32,4,(4u+r5),6157326u);
L5df411:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df42c;
L5df415:steps+=3;
r0=LD(u32,4,(12u+r5),6157333u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6157336u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6157339u,6157337u);r4=p;pc=t;goto out;}
L5df41b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5df4cd;
L5df426:steps+=2;
r6=LD(u32,4,(0u+r5),6157350u);
r7=LD(u32,4,(4u+r5),6157353u);
L5df42c:steps+=5;
r0=LD(u8,1,(0u+r6),6157356u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5df484;
L5df43c:steps+=1;
r4=(0u+r4);
L5df440:steps+=6;
r0=LD(u32,4,(404u+r3),6157376u);
{u32 x=LD(u32,4,(20u+r0),6157382u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6157382u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r5),r6,6157388u);
ST(u32,4,(4u+r5),r7,6157391u);
if(!zf)goto L5df467;
L5df454:steps+=3;
r1=LD(u32,4,(12u+r5),6157396u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6157399u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6157402u,6157400u);r4=p;pc=t;goto out;}
L5df45a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5df4cd;
L5df461:steps+=2;
r6=LD(u32,4,(0u+r5),6157409u);
r7=LD(u32,4,(4u+r5),6157412u);
L5df467:steps+=5;
r0=LD(u8,1,(0u+r6),6157415u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6157376u;goto out_flags;}goto L5df440;}
L5df477:steps+=1;
goto L5df484;
L5df480:steps+=1;
r3=LD(u32,4,(20u+r4),6157440u);
L5df484:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df49b;
L5df488:steps+=3;
r2=LD(u32,4,(12u+r5),6157448u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6157451u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6157454u,6157452u);r4=p;pc=t;goto out;}
L5df48e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5df4cd;
L5df495:steps+=2;
r6=LD(u32,4,(0u+r5),6157461u);
r7=LD(u32,4,(4u+r5),6157464u);
L5df49b:steps+=5;
r3=LD(u8,1,(0u+r6),6157467u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6157440u;goto out_flags;}goto L5df480;}
L5df4ac:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),6157486u);
if(!zf)goto L5df4d4;
L5df4b4:steps+=6;
r0=LD(u32,4,(404u+r0),6157492u);
{u32 x=LD(u32,4,(20u+r0),6157498u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6157498u);}
r3=LD(u32,4,(20u+r4),6157502u);
ST(u32,4,(0u+r5),r6,6157506u);
ST(u32,4,(4u+r5),r7,6157509u);
{if(steps>=X->end){pc=6157329u;goto out_flags;}goto L5df411;}
L5df4cd:steps+=6;
{u32 x=LD(u32,4,r4,6157517u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6157518u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6157519u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6157522u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6157523u);r4+=4;goto out;}
L5df4d4:steps+=3;
r1=LD(u32,4,(404u+r0),6157524u);
{u32 x=LD(u32,4,(20u+r1),6157530u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5df51a;
L5df4e0:steps+=13;
r2=LD(u32,4,(0u+r0),6157536u);
ST(u32,4,(20u+r2),116u,6157538u);
r1=LD(u32,4,(404u+r0),6157545u);
r2=LD(u32,4,(0u+r0),6157551u);
r1=LD(u32,4,(20u+r1),6157553u);
ST(u32,4,(24u+r2),r1,6157556u);
r2=LD(u32,4,(0u+r0),6157559u);
ST(u32,4,(28u+r2),r3,6157561u);
r1=LD(u32,4,(0u+r0),6157564u);
r2=LD(u32,4,(4u+r1),6157566u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6157569u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6157571u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6157574u,6157572u);r4=p;pc=t;goto out;}
L5df506:steps+=4;
r0=LD(u32,4,(28u+r4),6157574u);
r1=LD(u32,4,(404u+r0),6157578u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r1),0u,6157587u);
L5df51a:steps+=9;
ST(u32,4,(380u+r0),r3,6157594u);
ST(u32,4,(4u+r5),r7,6157600u);
{u32 x=LD(u32,4,r4,6157603u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,6157604u);
{u32 x=LD(u32,4,r4,6157607u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6157608u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6157611u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6157612u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5df530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6157616u:goto L5df530;
case 6157636u:goto L5df544;
case 6157642u:goto L5df54a;
case 6157649u:goto L5df551;
case 6157656u:goto L5df558;
case 6157661u:goto L5df55d;
case 6157678u:goto L5df56e;
case 6157684u:goto L5df574;
case 6157691u:goto L5df57b;
case 6157700u:goto L5df584;
case 6157721u:goto L5df599;
case 6157728u:goto L5df5a0;
case 6157758u:goto L5df5be;
case 6157765u:goto L5df5c5;
default:goto out_flags;}
L5df530:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6157616u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6157617u);r4=p;}
r5=LD(u32,4,(12u+r4),6157618u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6157622u);r4=p;}
r6=LD(u32,4,(24u+r5),6157623u);
r3=LD(u32,4,(0u+r6),6157626u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6157628u);r4=p;}
r7=LD(u32,4,(4u+r6),6157629u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df55d;
L5df544:steps+=3;
r0=LD(u32,4,(12u+r6),6157636u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6157639u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6157642u,6157640u);r4=p;pc=t;goto out;}
L5df54a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df558;
L5df551:steps+=6;
{u32 x=LD(u32,4,r4,6157649u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6157650u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6157651u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6157654u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6157655u);r4+=4;goto out;}
L5df558:steps+=2;
r3=LD(u32,4,(0u+r6),6157656u);
r7=LD(u32,4,(4u+r6),6157658u);
L5df55d:steps+=6;
r1=LD(u8,1,(0u+r3),6157661u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6157672u);
if(!zf)goto L5df584;
L5df56e:steps+=3;
r1=LD(u32,4,(12u+r6),6157678u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6157681u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6157684u,6157682u);r4=p;pc=t;goto out;}
L5df574:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6157649u;goto out_flags;}goto L5df551;}
L5df57b:steps+=3;
r3=LD(u32,4,(0u+r6),6157691u);
r7=LD(u32,4,(4u+r6),6157693u);
r1=LD(u32,4,(20u+r4),6157696u);
L5df584:steps+=6;
r0=LD(u8,1,(0u+r3),6157700u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6157715u);
if(!zf)goto L5df5a0;
L5df599:steps+=2;
{u32 x=r0,y=(216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5df5c5;
L5df5a0:steps+=10;
r2=LD(u32,4,(0u+r5),6157728u);
ST(u32,4,(20u+r2),53u,6157731u);
r2=LD(u32,4,(0u+r5),6157738u);
ST(u32,4,(24u+r2),r1,6157741u);
r1=LD(u32,4,(0u+r5),6157744u);
ST(u32,4,(28u+r1),r0,6157747u);
r2=LD(u32,4,(0u+r5),6157750u);
r0=LD(u32,4,(0u+r2),6157753u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6157755u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6157758u,6157756u);r4=p;pc=t;goto out;}
L5df5be:steps+=2;
r0=LD(u32,4,(24u+r4),6157758u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5df5c5:steps+=9;
ST(u32,4,(380u+r5),r0,6157765u);
ST(u32,4,(4u+r6),r7,6157771u);
{u32 x=LD(u32,4,r4,6157774u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),r3,6157775u);
{u32 x=LD(u32,4,r4,6157777u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6157778u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6157781u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6157782u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5df5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6157792u:goto L5df5e0;
case 6157808u:goto L5df5f0;
case 6157816u:goto L5df5f8;
case 6157828u:goto L5df604;
case 6157833u:goto L5df609;
case 6157835u:goto L5df60b;
case 6157840u:goto L5df610;
case 6157847u:goto L5df617;
case 6157868u:goto L5df62c;
case 6157882u:goto L5df63a;
case 6157887u:goto L5df63f;
case 6157895u:goto L5df647;
case 6157901u:goto L5df64d;
case 6157910u:goto L5df656;
case 6157914u:goto L5df65a;
case 6157922u:goto L5df662;
case 6157931u:goto L5df66b;
case 6157935u:goto L5df66f;
case 6157946u:goto L5df67a;
case 6157955u:goto L5df683;
case 6157959u:goto L5df687;
case 6157970u:goto L5df692;
case 6157979u:goto L5df69b;
case 6157983u:goto L5df69f;
case 6157994u:goto L5df6aa;
case 6158021u:goto L5df6c5;
case 6158035u:goto L5df6d3;
case 6158041u:goto L5df6d9;
case 6158052u:goto L5df6e4;
case 6158063u:goto L5df6ef;
case 6158069u:goto L5df6f5;
case 6158080u:goto L5df700;
case 6158091u:goto L5df70b;
case 6158098u:goto L5df712;
case 6158106u:goto L5df71a;
case 6158117u:goto L5df725;
case 6158123u:goto L5df72b;
case 6158134u:goto L5df736;
case 6158145u:goto L5df741;
case 6158161u:goto L5df751;
case 6158172u:goto L5df75c;
case 6158183u:goto L5df767;
case 6158195u:goto L5df773;
case 6158206u:goto L5df77e;
case 6158217u:goto L5df789;
case 6158247u:goto L5df7a7;
case 6158261u:goto L5df7b5;
case 6158288u:goto L5df7d0;
case 6158291u:goto L5df7d3;
case 6158302u:goto L5df7de;
case 6158307u:goto L5df7e3;
case 6158315u:goto L5df7eb;
case 6158330u:goto L5df7fa;
case 6158349u:goto L5df80d;
case 6158688u:goto L5df960;
case 6158702u:goto L5df96e;
case 6158708u:goto L5df974;
case 6158715u:goto L5df97b;
case 6158719u:goto L5df97f;
case 6158742u:goto L5df996;
case 6158775u:goto L5df9b7;
case 6158790u:goto L5df9c6;
case 6158800u:goto L5df9d0;
case 6158807u:goto L5df9d7;
default:goto out_flags;}
L5df5e0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6157792u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6157793u);r4=p;}
r6=LD(u32,4,(12u+r4),6157794u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6157798u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L5df5f0:steps+=2;
{u32 x=LD(u32,4,(380u+r6),6157808u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df617;
L5df5f8:steps+=4;
r0=LD(u32,4,(404u+r6),6157816u);
{u32 x=LD(u8,1,(12u+r0),6157822u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6157825u);r4=p;}
if(!zf)goto L5df60b;
L5df604:steps+=1;
{u32 t=6157616u,p=r4-4;ST(u32,4,p,6157833u,6157828u);r4=p;pc=t;goto out;}
L5df609:steps+=1;
goto L5df610;
L5df60b:steps+=1;
{u32 t=6157312u,p=r4-4;ST(u32,4,p,6157840u,6157835u);r4=p;pc=t;goto out;}
L5df610:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5df647;
L5df617:steps+=4;
r0=LD(u32,4,(380u+r6),6157847u);
r1=(4294967295u+r0);
{u32 x=r1,y=(253u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5df7b5;
L5df62c:steps+=2;
r1=LD(u8,1,(6158432u+r1),6157868u);
{pc=LD(u32,4,(6158368u+(r1<<2)),6157875u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5df63a:steps+=1;
{u32 t=6152448u,p=r4-4;ST(u32,4,p,6157887u,6157882u);r4=p;pc=t;goto out;}
L5df63f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df7d3;
L5df647:steps+=5;
{u32 x=LD(u32,4,r4,6157895u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6157896u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6157899u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6157900u);r4+=4;goto out;}
L5df64d:steps+=3;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=6152624u,p=r4-4;ST(u32,4,p,6157910u,6157905u);r4=p;pc=t;goto out;}
L5df656:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6157895u;goto out_flags;}goto L5df647;}
L5df65a:steps+=2;
ST(u32,4,(380u+r6),r3,6157914u);
{if(steps>=X->end){pc=6157808u;goto out_flags;}goto L5df5f0;}
L5df662:steps+=3;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=6152624u,p=r4-4;ST(u32,4,p,6157931u,6157926u);r4=p;pc=t;goto out;}
L5df66b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6157895u;goto out_flags;}goto L5df647;}
L5df66f:steps+=2;
ST(u32,4,(380u+r6),r3,6157935u);
{if(steps>=X->end){pc=6157808u;goto out_flags;}goto L5df5f0;}
L5df67a:steps+=3;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=6152624u,p=r4-4;ST(u32,4,p,6157955u,6157950u);r4=p;pc=t;goto out;}
L5df683:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6157895u;goto out_flags;}goto L5df647;}
L5df687:steps+=2;
ST(u32,4,(380u+r6),r3,6157959u);
{if(steps>=X->end){pc=6157808u;goto out_flags;}goto L5df5f0;}
L5df692:steps+=3;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 t=6152624u,p=r4-4;ST(u32,4,p,6157979u,6157974u);r4=p;pc=t;goto out;}
L5df69b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6157895u;goto out_flags;}goto L5df647;}
L5df69f:steps+=2;
ST(u32,4,(380u+r6),r3,6157983u);
{if(steps>=X->end){pc=6157808u;goto out_flags;}goto L5df5f0;}
L5df6aa:steps+=9;
r2=LD(u32,4,(0u+r6),6157994u);
ST(u32,4,(20u+r2),60u,6157996u);
r0=LD(u32,4,(0u+r6),6158003u);
r1=LD(u32,4,(380u+r6),6158005u);
ST(u32,4,(24u+r0),r1,6158011u);
r2=LD(u32,4,(0u+r6),6158014u);
r0=LD(u32,4,(0u+r2),6158016u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6158018u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6158021u,6158019u);r4=p;pc=t;goto out;}
L5df6c5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(380u+r6),r3,6158024u);
{if(steps>=X->end){pc=6157808u;goto out_flags;}goto L5df5f0;}
L5df6d3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6158035u);r4=p;}
{u32 t=6157136u,p=r4-4;ST(u32,4,p,6158041u,6158036u);r4=p;pc=t;goto out;}
L5df6d9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6157895u;goto out_flags;}goto L5df647;}
L5df6e4:steps+=2;
ST(u32,4,(380u+r6),r3,6158052u);
{if(steps>=X->end){pc=6157808u;goto out_flags;}goto L5df5f0;}
L5df6ef:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6158063u);r4=p;}
{u32 t=6154240u,p=r4-4;ST(u32,4,p,6158069u,6158064u);r4=p;pc=t;goto out;}
L5df6f5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6157895u;goto out_flags;}goto L5df647;}
L5df700:steps+=2;
ST(u32,4,(380u+r6),r3,6158080u);
{if(steps>=X->end){pc=6157808u;goto out_flags;}goto L5df5f0;}
L5df70b:steps+=2;
r7=r6;
{u32 t=6155056u,p=r4-4;ST(u32,4,p,6158098u,6158093u);r4=p;pc=t;goto out;}
L5df712:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6157895u;goto out_flags;}goto L5df647;}
L5df71a:steps+=2;
ST(u32,4,(380u+r6),r3,6158106u);
{if(steps>=X->end){pc=6157808u;goto out_flags;}goto L5df5f0;}
L5df725:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6158117u);r4=p;}
{u32 t=6155680u,p=r4-4;ST(u32,4,p,6158123u,6158118u);r4=p;pc=t;goto out;}
L5df72b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6157895u;goto out_flags;}goto L5df647;}
L5df736:steps+=2;
ST(u32,4,(380u+r6),r3,6158134u);
{if(steps>=X->end){pc=6157808u;goto out_flags;}goto L5df5f0;}
L5df741:steps+=4;
r1=LD(u32,4,(404u+r6),6158145u);
r2=LD(u32,4,(4294966428u+r1+(r0<<2)),6158151u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6158158u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6158161u,6158159u);r4=p;pc=t;goto out;}
L5df751:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6157895u;goto out_flags;}goto L5df647;}
L5df75c:steps+=2;
ST(u32,4,(380u+r6),r3,6158172u);
{if(steps>=X->end){pc=6157808u;goto out_flags;}goto L5df5f0;}
L5df767:steps+=4;
r0=LD(u32,4,(404u+r6),6158183u);
r1=LD(u32,4,(24u+r0),6158189u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6158192u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6158195u,6158193u);r4=p;pc=t;goto out;}
L5df773:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6157895u;goto out_flags;}goto L5df647;}
L5df77e:steps+=2;
ST(u32,4,(380u+r6),r3,6158206u);
{if(steps>=X->end){pc=6157808u;goto out_flags;}goto L5df5f0;}
L5df789:steps+=10;
r2=LD(u32,4,(0u+r6),6158217u);
ST(u32,4,(20u+r2),92u,6158219u);
r0=LD(u32,4,(0u+r6),6158226u);
r1=LD(u32,4,(380u+r6),6158228u);
ST(u32,4,(24u+r0),r1,6158234u);
r2=LD(u32,4,(0u+r6),6158237u);
r0=LD(u32,4,(4u+r2),6158239u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6158242u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6158244u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6158247u,6158245u);r4=p;pc=t;goto out;}
L5df7a7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(380u+r6),r3,6158250u);
{if(steps>=X->end){pc=6157808u;goto out_flags;}goto L5df5f0;}
L5df7b5:steps+=9;
r1=LD(u32,4,(0u+r6),6158261u);
ST(u32,4,(20u+r1),68u,6158263u);
r2=LD(u32,4,(0u+r6),6158270u);
r0=LD(u32,4,(380u+r6),6158272u);
ST(u32,4,(24u+r2),r0,6158278u);
r1=LD(u32,4,(0u+r6),6158281u);
r2=LD(u32,4,(0u+r1),6158283u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6158285u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6158288u,6158286u);r4=p;pc=t;goto out;}
L5df7d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5df7d3:steps+=2;
ST(u32,4,(380u+r6),r3,6158291u);
{if(steps>=X->end){pc=6157808u;goto out_flags;}goto L5df5f0;}
L5df7de:steps+=1;
{u32 t=6153440u,p=r4-4;ST(u32,4,p,6158307u,6158302u);r4=p;pc=t;goto out;}
L5df7e3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6157895u;goto out_flags;}goto L5df647;}
L5df7eb:steps+=6;
{u32 x=LD(u32,4,r4,6158315u);r4+=4;r7=x;}
ST(u32,4,(380u+r6),r3,6158316u);
{u32 x=LD(u32,4,r4,6158322u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6158328u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6158329u);r4+=4;goto out;}
L5df7fa:steps+=7;
r0=LD(u32,4,(0u+r6),6158330u);
ST(u32,4,(20u+r0),85u,6158332u);
r1=LD(u32,4,(0u+r6),6158339u);
r2=LD(u32,4,(4u+r1),6158341u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6158344u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6158346u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6158349u,6158347u);r4=p;pc=t;goto out;}
L5df80d:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6158352u);r4+=4;r7=x;}
ST(u32,4,(380u+r6),r3,6158353u);
{u32 x=LD(u32,4,r4,6158359u);r4+=4;r6=x;}
r0=2u;
{u32 x=LD(u32,4,r4,6158365u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6158366u);r4+=4;goto out;}
L5df960:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6158688u);r4=p;}
r6=LD(u32,4,(8u+r4),6158689u);
{u32 x=LD(u32,4,(380u+r6),6158693u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df97f;
L5df96e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6158702u);r4=p;}
{u32 t=6157312u,p=r4-4;ST(u32,4,p,6158708u,6158703u);r4=p;pc=t;goto out;}
L5df974:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df97f;
L5df97b:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6158717u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6158718u);r4+=4;goto out;}
L5df97f:steps+=5;
r0=LD(u32,4,(404u+r6),6158719u);
r0=LD(u32,4,(16u+r0),6158725u);
r1=(208u+r0);
{u32 x=LD(u32,4,(380u+r6),6158734u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5df9c6;
L5df996:steps+=11;
r2=LD(u32,4,(0u+r6),6158742u);
ST(u32,4,(20u+r2),98u,6158744u);
r0=LD(u32,4,(404u+r6),6158751u);
r1=LD(u32,4,(0u+r6),6158757u);
r2=LD(u32,4,(16u+r0),6158759u);
ST(u32,4,(24u+r1),r2,6158762u);
r0=LD(u32,4,(0u+r6),6158765u);
r1=LD(u32,4,(4u+r0),6158767u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6158770u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6158772u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6158775u,6158773u);r4=p;pc=t;goto out;}
L5df9b7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(380u+r6),0u,6158778u);
goto L5df9d7;
L5df9c6:steps+=5;
r2=LD(u32,4,(24u+r6),6158790u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6158793u);r4=p;}
r0=LD(u32,4,(20u+r2),6158794u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6158797u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6158800u,6158798u);r4=p;pc=t;goto out;}
L5df9d0:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6158715u;goto out_flags;}goto L5df97b;}
L5df9d7:steps+=8;
r6=LD(u32,4,(404u+r6),6158807u);
r1=LD(u32,4,(16u+r6),6158813u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r6),r1,6158822u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6158827u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6158828u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5df9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6158832u:goto L5df9f0;
case 6158879u:goto L5dfa1f;
case 6158882u:goto L5dfa22;
case 6158890u:goto L5dfa2a;
case 6158897u:goto L5dfa31;
case 6158908u:goto L5dfa3c;
case 6158923u:goto L5dfa4b;
case 6158939u:goto L5dfa5b;
case 6158955u:goto L5dfa6b;
case 6158970u:goto L5dfa7a;
case 6158977u:goto L5dfa81;
case 6158982u:goto L5dfa86;
case 6159011u:goto L5dfaa3;
case 6159019u:goto L5dfaab;
case 6159024u:goto L5dfab0;
case 6159033u:goto L5dfab9;
case 6159040u:goto L5dfac0;
case 6159046u:goto L5dfac6;
case 6159053u:goto L5dfacd;
case 6159064u:goto L5dfad8;
case 6159071u:goto L5dfadf;
default:goto out_flags;}
L5df9f0:steps+=18;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6158832u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6158833u);r4=p;}
r5=LD(u32,4,(16u+r4),6158834u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6158838u);r4=p;}
r6=LD(u32,4,(16u+r4),6158839u);
r0=LD(u32,4,(0u+r6),6158843u);
r3=LD(u32,4,(380u+r6),6158845u);
ST(u32,4,(20u+r0),121u,6158851u);
r1=LD(u32,4,(0u+r6),6158858u);
ST(u32,4,(24u+r1),r3,6158860u);
r2=LD(u32,4,(0u+r6),6158863u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6158865u);r4=p;}
ST(u32,4,(28u+r2),r5,6158866u);
r0=LD(u32,4,(0u+r6),6158869u);
r1=LD(u32,4,(4u+r0),6158871u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6158874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6158876u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6158879u,6158877u);r4=p;pc=t;goto out;}
L5dfa1f:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dfa22:steps+=2;
{u32 x=r3,y=(192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5dfa31;
L5dfa2a:steps+=2;
r7=2u;
goto L5dfa86;
L5dfa31:steps+=3;
r2=(4294967088u+r3);
{u32 x=r2,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5dfa81;
L5dfa3c:steps+=5;
r0=(1u+r5);
{u32 x=r0,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dfa81;
L5dfa4b:steps+=5;
r1=(2u+r5);
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dfa81;
L5dfa5b:steps+=5;
r2=(4294967295u+r5);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6158890u;goto out_flags;}goto L5dfa2a;}
L5dfa6b:steps+=5;
r0=(4294967294u+r5);
{u32 x=r0,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6158890u;goto out_flags;}goto L5dfa2a;}
L5dfa7a:steps+=2;
r7=1u;
goto L5dfa86;
L5dfa81:steps+=1;
r7=3u;
L5dfa86:steps+=11;
r1=LD(u32,4,(0u+r6),6158982u);
ST(u32,4,(20u+r1),97u,6158984u);
r2=LD(u32,4,(0u+r6),6158991u);
ST(u32,4,(24u+r2),r3,6158993u);
r0=LD(u32,4,(0u+r6),6158996u);
ST(u32,4,(28u+r0),r7,6158998u);
r1=LD(u32,4,(0u+r6),6159001u);
r2=LD(u32,4,(4u+r1),6159003u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6159006u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6159008u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6159011u,6159009u);r4=p;pc=t;goto out;}
L5dfaa3:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dfadf;
L5dfaab:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dfac0;
L5dfab0:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6158882u;goto out_flags;}goto L5dfa22;}
L5dfab9:steps+=6;
{u32 x=LD(u32,4,r4,6159033u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6159034u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6159035u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6159038u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6159039u);r4+=4;goto out;}
L5dfac0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6159040u);r4=p;}
{u32 t=6157312u,p=r4-4;ST(u32,4,p,6159046u,6159041u);r4=p;pc=t;goto out;}
L5dfac6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dfad8;
L5dfacd:steps+=2;
r3=LD(u32,4,(380u+r6),6159053u);
{if(steps>=X->end){pc=6158882u;goto out_flags;}goto L5dfa22;}
L5dfad8:steps+=6;
{u32 x=LD(u32,4,r4,6159064u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6159065u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6159066u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6159069u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6159070u);r4+=4;goto out;}
L5dfadf:steps+=7;
{u32 x=LD(u32,4,r4,6159071u);r4+=4;r7=x;}
ST(u32,4,(380u+r6),0u,6159072u);
{u32 x=LD(u32,4,r4,6159082u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6159083u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6159086u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6159087u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dfaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6159088u:goto L5dfaf0;
default:goto out_flags;}
L5dfaf0:steps+=11;
r1=LD(u32,4,(4u+r4),6159088u);
r0=LD(u32,4,(404u+r1),6159092u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(196u+r1),r2,6159100u);
ST(u32,4,(124u+r1),r2,6159106u);
ST(u32,4,(380u+r1),r2,6159109u);
ST(u8,1,(12u+r0),((r2>>0)&255u),6159115u);
ST(u8,1,(13u+r0),((r2>>0)&255u),6159118u);
ST(u32,4,(20u+r0),r2,6159121u);
ST(u32,4,(160u+r0),r2,6159124u);
{pc=LD(u32,4,r4,6159130u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dfb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6159136u:goto L5dfb20;
case 6159151u:goto L5dfb2f;
case 6159216u:goto L5dfb70;
case 6159237u:goto L5dfb85;
case 6159254u:goto L5dfb96;
default:goto out_flags;}
L5dfb20:steps+=6;
r0=LD(u32,4,(4u+r6),6159136u);
r1=LD(u32,4,(0u+r0),6159139u);
{u32 x=168u,p=r4-4;ST(u32,4,p,x,6159141u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6159146u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6159148u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6159151u,6159149u);r4=p;pc=t;goto out;}
L5dfb2f:steps+=10;
ST(u32,4,(404u+r6),r0,6159151u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r0),6159088u,6159160u);
ST(u32,4,(4u+r0),6157792u,6159166u);
ST(u32,4,(8u+r0),6158688u,6159173u);
ST(u32,4,(24u+r0),6157136u,6159180u);
ST(u32,4,(92u+r0),0u,6159187u);
r1=(96u+r0);
r2=16u;
goto L5dfb70;
L5dfb70:steps+=5;
ST(u32,4,(4294967228u+r1),6157136u,6159216u);
ST(u32,4,(0u+r1),0u,6159223u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6159216u;goto out_flags;}goto L5dfb70;}
L5dfb85:steps+=5;
r1=6156720u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6159242u);r4=p;}
ST(u32,4,(28u+r0),r1,6159243u);
ST(u32,4,(84u+r0),r1,6159246u);
{u32 t=6159088u,p=r4-4;ST(u32,4,p,6159254u,6159249u);r4=p;pc=t;goto out;}
L5dfb96:steps+=2;
{u32 x=LD(u32,4,r4,6159254u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6159255u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dfba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6159264u:goto L5dfba0;
case 6159277u:goto L5dfbad;
case 6159301u:goto L5dfbc5;
case 6159304u:goto L5dfbc8;
case 6159311u:goto L5dfbcf;
case 6159318u:goto L5dfbd6;
case 6159322u:goto L5dfbda;
case 6159331u:goto L5dfbe3;
case 6159363u:goto L5dfc03;
case 6159370u:goto L5dfc0a;
case 6159377u:goto L5dfc11;
case 6159384u:goto L5dfc18;
case 6159389u:goto L5dfc1d;
case 6159429u:goto L5dfc45;
case 6159436u:goto L5dfc4c;
case 6159443u:goto L5dfc53;
case 6159450u:goto L5dfc5a;
case 6159455u:goto L5dfc5f;
case 6159495u:goto L5dfc87;
case 6159502u:goto L5dfc8e;
case 6159509u:goto L5dfc95;
case 6159516u:goto L5dfc9c;
case 6159521u:goto L5dfca1;
case 6159562u:goto L5dfcca;
case 6159569u:goto L5dfcd1;
case 6159576u:goto L5dfcd8;
case 6159583u:goto L5dfcdf;
case 6159588u:goto L5dfce4;
case 6159615u:goto L5dfcff;
default:goto out_flags;}
L5dfba0:steps+=6;
{u32 x=LD(u32,4,(20u+r3),6159264u),y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6159268u);r4=p;}
r5=LD(u32,4,(8u+r4),6159269u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6159273u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6159274u);r4=p;}
if(zf)goto L5dfbc8;
L5dfbad:steps+=9;
r0=LD(u32,4,(0u+r3),6159277u);
ST(u32,4,(20u+r0),20u,6159279u);
r1=LD(u32,4,(0u+r3),6159286u);
r2=LD(u32,4,(20u+r3),6159288u);
ST(u32,4,(24u+r1),r2,6159291u);
r0=LD(u32,4,(0u+r3),6159294u);
r1=LD(u32,4,(0u+r0),6159296u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6159298u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6159301u,6159299u);r4=p;pc=t;goto out;}
L5dfbc5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dfbc8:steps+=2;
{u32 x=LD(u32,4,(72u+r3+(r5<<2)),6159304u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dfbda;
L5dfbcf:steps+=2;
r0=r3;
{u32 t=6166912u,p=r4-4;ST(u32,4,p,6159318u,6159313u);r4=p;pc=t;goto out;}
L5dfbd6:steps+=1;
ST(u32,4,(72u+r3+(r5<<2)),r0,6159318u);
L5dfbda:steps+=3;
r7=LD(u32,4,(20u+r4),6159322u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5dfbe3:steps+=11;
r1=LD(u32,4,(4294967288u+r7),6159331u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6159334u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6159347u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6159347u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5dfc0a;
L5dfc03:steps+=2;
r0=1u;
goto L5dfc1d;
L5dfc0a:steps+=2;
{u32 x=r0,y=(32767u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5dfc18;
L5dfc11:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dfc1d;
L5dfc18:steps+=1;
r0=255u;
L5dfc1d:steps+=13;
r2=LD(u32,4,(72u+r3+(r5<<2)),6159389u);
ST(u16,2,(0u+r6+(r2<<0)),((r0>>0)&65535u),6159393u);
r1=LD(u32,4,(4294967292u+r7),6159397u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6159400u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6159413u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6159413u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5dfc4c;
L5dfc45:steps+=2;
r0=1u;
goto L5dfc5f;
L5dfc4c:steps+=2;
{u32 x=r0,y=(32767u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5dfc5a;
L5dfc53:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dfc5f;
L5dfc5a:steps+=1;
r0=255u;
L5dfc5f:steps+=13;
r1=LD(u32,4,(72u+r3+(r5<<2)),6159455u);
ST(u16,2,(2u+r1+(r6<<0)),((r0>>0)&65535u),6159459u);
r1=LD(u32,4,(0u+r7),6159464u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6159466u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6159479u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6159479u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5dfc8e;
L5dfc87:steps+=2;
r0=1u;
goto L5dfca1;
L5dfc8e:steps+=2;
{u32 x=r0,y=(32767u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5dfc9c;
L5dfc95:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dfca1;
L5dfc9c:steps+=1;
r0=255u;
L5dfca1:steps+=13;
r2=LD(u32,4,(72u+r3+(r5<<2)),6159521u);
ST(u16,2,(4u+r2+(r6<<0)),((r0>>0)&65535u),6159525u);
r1=LD(u32,4,(4u+r7),6159530u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6159533u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6159546u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6159546u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5dfcd1;
L5dfcca:steps+=2;
r0=1u;
goto L5dfce4;
L5dfcd1:steps+=2;
{u32 x=r0,y=(32767u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5dfcdf;
L5dfcd8:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dfce4;
L5dfcdf:steps+=1;
r0=255u;
L5dfce4:steps+=6;
r1=LD(u32,4,(72u+r3+(r5<<2)),6159588u);
ST(u16,2,(6u+r6+(r1<<0)),((r0>>0)&65535u),6159592u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6159331u;goto out_flags;}goto L5dfbe3;}
L5dfcff:steps+=6;
r2=LD(u32,4,(72u+r3+(r5<<2)),6159615u);
{u32 x=LD(u32,4,r4,6159619u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6159620u);r4+=4;r6=x;}
ST(u8,1,(128u+r2),0u,6159621u);
{u32 x=LD(u32,4,r4,6159628u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6159629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dfd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6159632u:goto L5dfd10;
case 6159648u:goto L5dfd20;
case 6159661u:goto L5dfd2d;
default:goto out_flags;}
L5dfd10:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6159632u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6159633u);r4=p;}
{u32 x=7296552u,p=r4-4;ST(u32,4,p,x,6159634u);r4=p;}
r3=r0;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6159641u);r4=p;}
{u32 t=6159264u,p=r4-4;ST(u32,4,p,6159648u,6159643u);r4=p;pc=t;goto out;}
L5dfd20:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6159648u);r4=p;}
{u32 x=7296808u,p=r4-4;ST(u32,4,p,x,6159649u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6159654u);r4=p;}
{u32 t=6159264u,p=r4-4;ST(u32,4,p,6159661u,6159656u);r4=p;pc=t;goto out;}
L5dfd2d:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6159664u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6159665u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dfd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6159680u:goto L5dfd40;
default:goto out_flags;}
L5dfd40:steps+=2;
r0=50u;
{pc=LD(u32,4,r4,6159685u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dfd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6159696u:goto L5dfd50;
case 6159702u:goto L5dfd56;
case 6159713u:goto L5dfd61;
default:goto out_flags;}
L5dfd50:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6159696u);r4=p;}
{u32 t=6159680u,p=r4-4;ST(u32,4,p,6159702u,6159697u);r4=p;pc=t;goto out;}
L5dfd56:steps+=3;
r6=r0;
r0=LD(u32,4,(8u+r4),6159704u);
{u32 t=6159632u,p=r4-4;ST(u32,4,p,6159713u,6159708u);r4=p;pc=t;goto out;}
L5dfd61:steps+=2;
{u32 x=LD(u32,4,r4,6159713u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6159714u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dfd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6159728u:goto L5dfd70;
case 6159742u:goto L5dfd7e;
case 6159749u:goto L5dfd85;
case 6159751u:goto L5dfd87;
case 6159792u:goto L5dfdb0;
case 6159824u:goto L5dfdd0;
case 6159829u:goto L5dfdd5;
case 6159837u:goto L5dfddd;
case 6159855u:goto L5dfdef;
case 6159858u:goto L5dfdf2;
case 6159875u:goto L5dfe03;
default:goto out_flags;}
L5dfd70:steps+=7;
{u32 x=LD(u32,4,(0u+r3),6159728u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6159731u);r4=p;}
r5=LD(u32,4,(8u+r4),6159732u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6159736u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6159737u);r4=p;}
r6=r0;
if(!zf)goto L5dfd87;
L5dfd7e:steps+=2;
r0=r5;
{u32 t=6166944u,p=r4-4;ST(u32,4,p,6159749u,6159744u);r4=p;pc=t;goto out;}
L5dfd85:steps+=1;
ST(u32,4,(0u+r3),r0,6159749u);
L5dfd87:steps+=15;
r0=LD(u32,4,(0u+r3),6159751u);
r1=LD(u32,4,(0u+r6),6159753u);
ST(u32,4,(0u+r0),r1,6159755u);
r2=LD(u32,4,(4u+r6),6159757u);
ST(u32,4,(4u+r0),r2,6159760u);
r1=LD(u32,4,(8u+r6),6159763u);
ST(u32,4,(8u+r0),r1,6159766u);
r2=LD(u32,4,(12u+r6),6159769u);
ST(u32,4,(12u+r0),r2,6159772u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r6),6159775u)))<<0)&255u);
ST(u8,1,(16u+r0),((r1>>0)&255u),6159778u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(3u+r6);
r1=(4u+r7);
r1=(0u+r1);
L5dfdb0:steps+=11;
r6=LD(u8,1,(4294967295u+r0),6159792u);
r2=LD(u8,1,(4294967294u+r0),6159796u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u8,1,(1u+r0),6159802u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u8,1,(0u+r0),6159808u);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r6+(r2<<0));
if(!zf){if(steps>=X->end){pc=6159792u;goto out_flags;}goto L5dfdb0;}
L5dfdd0:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5dfddd;
L5dfdd5:steps+=2;
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dfdf2;
L5dfddd:steps+=6;
r0=LD(u32,4,(0u+r5),6159837u);
ST(u32,4,(20u+r0),8u,6159840u);
r1=LD(u32,4,(0u+r5),6159847u);
r2=LD(u32,4,(0u+r1),6159850u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6159852u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6159855u,6159853u);r4=p;pc=t;goto out;}
L5dfdef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dfdf2:steps+=7;
r0=LD(u32,4,(20u+r4),6159858u);
r1=LD(u32,4,(0u+r3),6159862u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6159864u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6159865u);r4=p;}
{u32 x=r1,y=(17u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6159869u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6159875u,6159870u);r4=p;pc=t;goto out;}
L5dfe03:steps+=7;
r2=LD(u32,4,(0u+r3),6159875u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6159880u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6159881u);r4+=4;r6=x;}
ST(u8,1,(273u+r2),0u,6159882u);
{u32 x=LD(u32,4,r4,6159889u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6159890u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dfe20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6159904u:goto L5dfe20;
case 6159924u:goto L5dfe34;
case 6159943u:goto L5dfe47;
case 6159962u:goto L5dfe5a;
case 6159981u:goto L5dfe6d;
default:goto out_flags;}
L5dfe20:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6159904u);r4=p;}
{u32 x=7256940u,p=r4-4;ST(u32,4,p,x,6159905u);r4=p;}
r3=(88u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6159913u);r4=p;}
r0=7256148u;
{u32 t=6159728u,p=r4-4;ST(u32,4,p,6159924u,6159919u);r4=p;pc=t;goto out;}
L5dfe34:steps+=5;
{u32 x=7297064u,p=r4-4;ST(u32,4,p,x,6159924u);r4=p;}
r3=(104u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6159932u);r4=p;}
r0=7261428u;
{u32 t=6159728u,p=r4-4;ST(u32,4,p,6159943u,6159938u);r4=p;pc=t;goto out;}
L5dfe47:steps+=5;
{u32 x=7259260u,p=r4-4;ST(u32,4,p,x,6159943u);r4=p;}
r3=(92u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6159951u);r4=p;}
r0=7259044u;
{u32 t=6159728u,p=r4-4;ST(u32,4,p,6159962u,6159957u);r4=p;pc=t;goto out;}
L5dfe5a:steps+=5;
{u32 x=7297232u,p=r4-4;ST(u32,4,p,x,6159962u);r4=p;}
r3=(108u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6159970u);r4=p;}
r0=7261836u;
{u32 t=6159728u,p=r4-4;ST(u32,4,p,6159981u,6159976u);r4=p;pc=t;goto out;}
L5dfe6d:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6159984u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6159985u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dfe80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6160000u:goto L5dfe80;
case 6160010u:goto L5dfe8a;
case 6160034u:goto L5dfea2;
case 6160037u:goto L5dfea5;
case 6160044u:goto L5dfeac;
case 6160058u:goto L5dfeba;
case 6160064u:goto L5dfec0;
case 6160077u:goto L5dfecd;
case 6160085u:goto L5dfed5;
case 6160101u:goto L5dfee5;
case 6160116u:goto L5dfef4;
case 6160152u:goto L5dff18;
case 6160158u:goto L5dff1e;
case 6160240u:goto L5dff70;
case 6160248u:goto L5dff78;
case 6160255u:goto L5dff7f;
case 6160265u:goto L5dff89;
case 6160275u:goto L5dff93;
case 6160285u:goto L5dff9d;
case 6160295u:goto L5dffa7;
case 6160302u:goto L5dffae;
case 6160318u:goto L5dffbe;
default:goto out_flags;}
L5dfe80:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6160000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6160001u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(20u+r6),6160004u),y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dfea5;
L5dfe8a:steps+=9;
r0=LD(u32,4,(0u+r6),6160010u);
ST(u32,4,(20u+r0),20u,6160012u);
r1=LD(u32,4,(0u+r6),6160019u);
r2=LD(u32,4,(20u+r6),6160021u);
ST(u32,4,(24u+r1),r2,6160024u);
r0=LD(u32,4,(0u+r6),6160027u);
r1=LD(u32,4,(0u+r0),6160029u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6160031u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6160034u,6160032u);r4=p;pc=t;goto out;}
L5dfea2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dfea5:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(68u+r6),6160039u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dfec0;
L5dfeac:steps+=6;
r2=LD(u32,4,(4u+r6),6160044u);
r0=LD(u32,4,(0u+r2),6160047u);
{u32 x=840u,p=r4-4;ST(u32,4,p,x,6160049u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6160054u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6160055u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6160058u,6160056u);r4=p;pc=t;goto out;}
L5dfeba:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(68u+r6),r0,6160061u);
L5dfec0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6160064u);r4=p;}
ST(u32,4,(56u+r6),8u,6160065u);
{u32 t=6159696u,p=r4-4;ST(u32,4,p,6160077u,6160072u);r4=p;pc=t;goto out;}
L5dfecd:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6159904u,p=r4-4;ST(u32,4,p,6160085u,6160080u);r4=p;pc=t;goto out;}
L5dfed5:steps+=3;
r0=(136u+r6);
r1=16u;
r2=1u;
L5dfee5:steps+=6;
ST(u8,1,(4294967280u+r0),((r3>>0)&255u),6160101u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6160104u);
ST(u8,1,(16u+r0),5u,6160106u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6160101u;goto out_flags;}goto L5dfee5;}
L5dfef4:steps+=7;
{u32 x=LD(u32,4,(56u+r6),6160116u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(172u+r6),r3,6160120u);
ST(u32,4,(168u+r6),r3,6160126u);
ST(u8,1,(176u+r6),((r3>>0)&255u),6160132u);
ST(u8,1,(177u+r6),((r3>>0)&255u),6160138u);
ST(u8,1,(178u+r6),((r3>>0)&255u),6160144u);
if(((sf^of)|zf))goto L5dff1e;
L5dff18:steps+=1;
ST(u8,1,(178u+r6),((r2>>0)&255u),6160152u);
L5dff1e:steps+=14;
ST(u8,1,(179u+r6),((r3>>0)&255u),6160158u);
ST(u32,4,(180u+r6),r3,6160164u);
ST(u32,4,(184u+r6),r3,6160170u);
ST(u32,4,(188u+r6),r3,6160176u);
ST(u32,4,(192u+r6),r3,6160182u);
ST(u8,1,(199u+r6),((r3>>0)&255u),6160188u);
ST(u8,1,(197u+r6),((r2>>0)&255u),6160194u);
ST(u8,1,(198u+r6),((r2>>0)&255u),6160200u);
ST(u16,2,(200u+r6),((r2>>0)&65535u),6160206u);
ST(u16,2,(202u+r6),((r2>>0)&65535u),6160213u);
r1=r6;
{u32 x=LD(u32,4,r4,6160222u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6160223u);r4+=4;r3=x;}
goto L5dff70;
L5dff70:steps+=3;
r0=LD(u32,4,(40u+r1),6160240u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5dffae;
L5dff78:steps+=1;
{pc=LD(u32,4,(6160320u+(r0<<2)),6160248u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5dff7f:steps+=2;
r0=1u;
{pc=6160352u;goto out_flags;}
L5dff89:steps+=2;
r0=3u;
{pc=6160352u;goto out_flags;}
L5dff93:steps+=2;
r0=4u;
{pc=6160352u;goto out_flags;}
L5dff9d:steps+=2;
r0=5u;
{pc=6160352u;goto out_flags;}
L5dffa7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=6160352u;goto out_flags;}
L5dffae:steps+=6;
r0=LD(u32,4,(0u+r1),6160302u);
ST(u32,4,(20u+r0),9u,6160304u);
r2=LD(u32,4,(0u+r1),6160311u);
r0=LD(u32,4,(0u+r2),6160313u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6160315u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6160318u,6160316u);r4=p;pc=t;goto out;}
L5dffbe:steps+=2;
{u32 x=LD(u32,4,r4,6160318u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6160319u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dffe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6160352u:goto L5dffe0;
case 6160365u:goto L5dffed;
case 6160389u:goto L5e0005;
case 6160392u:goto L5e0008;
case 6160418u:goto L5e0022;
case 6160425u:goto L5e0029;
case 6160465u:goto L5e0051;
case 6160570u:goto L5e00ba;
case 6160672u:goto L5e0120;
case 6160807u:goto L5e01a7;
case 6160939u:goto L5e022b;
case 6160954u:goto L5e023a;
case 6160959u:goto L5e023f;
case 6160992u:goto L5e0260;
case 6160995u:goto L5e0263;
case 6161004u:goto L5e026c;
case 6161008u:goto L5e0270;
case 6161040u:goto L5e0290;
case 6161044u:goto L5e0294;
case 6161060u:goto L5e02a4;
case 6161063u:goto L5e02a7;
default:goto out_flags;}
L5dffe0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6160352u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6160353u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(20u+r6),6160356u),y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6160360u);r4=p;}
r7=r0;
if(zf)goto L5e0008;
L5dffed:steps+=9;
r0=LD(u32,4,(0u+r6),6160365u);
ST(u32,4,(20u+r0),20u,6160367u);
r1=LD(u32,4,(0u+r6),6160374u);
r2=LD(u32,4,(20u+r6),6160376u);
ST(u32,4,(24u+r1),r2,6160379u);
r0=LD(u32,4,(0u+r6),6160382u);
r1=LD(u32,4,(0u+r0),6160384u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6160386u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6160389u,6160387u);r4=p;pc=t;goto out;}
L5e0005:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e0008:steps+=5;
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r6),r7,6160395u);
ST(u8,1,(196u+r6),0u,6160398u);
ST(u8,1,(204u+r6),0u,6160405u);
if(!(cf|zf))goto L5e0294;
L5e0022:steps+=1;
{pc=LD(u32,4,(6161068u+(r7<<2)),6160418u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5e0029:steps+=15;
r3=1u;
ST(u8,1,(196u+r6),((r3>>0)&255u),6160430u);
ST(u32,4,(60u+r6),r3,6160436u);
r6=LD(u32,4,(68u+r6),6160439u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6160444u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),r3,6160445u);
ST(u32,4,(8u+r6),r3,6160447u);
ST(u32,4,(12u+r6),r3,6160450u);
ST(u32,4,(16u+r6),r0,6160453u);
ST(u32,4,(20u+r6),r0,6160456u);
ST(u32,4,(24u+r6),r0,6160459u);
{u32 x=LD(u32,4,r4,6160462u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6160463u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6160464u);r4+=4;goto out;}
L5e0051:steps+=31;
r0=LD(u32,4,(68u+r6),6160465u);
ST(u32,4,(60u+r6),3u,6160468u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=1u;
ST(u8,1,(204u+r6),((r3>>0)&255u),6160482u);
ST(u32,4,(8u+r0),r3,6160488u);
ST(u32,4,(12u+r0),r3,6160491u);
ST(u32,4,(0u+r0),82u,6160494u);
ST(u32,4,(16u+r0),r1,6160500u);
ST(u32,4,(20u+r0),r1,6160503u);
ST(u32,4,(24u+r0),r1,6160506u);
r0=LD(u32,4,(68u+r6),6160509u);
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r3,6160515u);
ST(u32,4,(12u+r0),r3,6160518u);
ST(u32,4,(0u+r0),71u,6160521u);
ST(u32,4,(16u+r0),r1,6160527u);
ST(u32,4,(20u+r0),r1,6160530u);
ST(u32,4,(24u+r0),r1,6160533u);
r6=LD(u32,4,(68u+r6),6160536u);
{u32 x=r6,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,6160545u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r3,6160546u);
ST(u32,4,(12u+r6),r3,6160549u);
ST(u32,4,(0u+r6),66u,6160552u);
ST(u32,4,(16u+r6),r1,6160558u);
ST(u32,4,(20u+r6),r1,6160561u);
ST(u32,4,(24u+r6),r1,6160564u);
{u32 x=LD(u32,4,r4,6160567u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6160568u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6160569u);r4+=4;goto out;}
L5e00ba:steps+=32;
r0=LD(u32,4,(68u+r6),6160570u);
ST(u32,4,(60u+r6),3u,6160573u);
r3=1u;
ST(u8,1,(196u+r6),((r3>>0)&255u),6160585u);
ST(u32,4,(0u+r0),r3,6160591u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r0),r1,6160595u);
ST(u32,4,(20u+r0),r1,6160598u);
ST(u32,4,(24u+r0),r1,6160601u);
r2=2u;
ST(u32,4,(8u+r0),r2,6160609u);
ST(u32,4,(12u+r0),r2,6160612u);
r0=LD(u32,4,(68u+r6),6160615u);
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r3,6160621u);
ST(u32,4,(12u+r0),r3,6160624u);
ST(u32,4,(16u+r0),r3,6160627u);
ST(u32,4,(20u+r0),r3,6160630u);
ST(u32,4,(24u+r0),r3,6160633u);
ST(u32,4,(0u+r0),r2,6160636u);
r6=LD(u32,4,(68u+r6),6160638u);
{u32 x=r6,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,6160647u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r3,6160648u);
ST(u32,4,(12u+r6),r3,6160651u);
ST(u32,4,(16u+r6),r3,6160654u);
ST(u32,4,(20u+r6),r3,6160657u);
ST(u32,4,(24u+r6),r3,6160660u);
ST(u32,4,(0u+r6),3u,6160663u);
{u32 x=LD(u32,4,r4,6160669u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6160670u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6160671u);r4+=4;goto out;}
L5e0120:steps+=39;
r0=LD(u32,4,(68u+r6),6160672u);
ST(u32,4,(60u+r6),4u,6160675u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=1u;
ST(u8,1,(204u+r6),((r3>>0)&255u),6160689u);
ST(u32,4,(8u+r0),r3,6160695u);
ST(u32,4,(12u+r0),r3,6160698u);
ST(u32,4,(0u+r0),67u,6160701u);
ST(u32,4,(16u+r0),r1,6160707u);
ST(u32,4,(20u+r0),r1,6160710u);
ST(u32,4,(24u+r0),r1,6160713u);
r0=LD(u32,4,(68u+r6),6160716u);
ST(u32,4,(92u+r0),r3,6160719u);
ST(u32,4,(96u+r0),r3,6160722u);
ST(u32,4,(84u+r0),77u,6160725u);
ST(u32,4,(100u+r0),r1,6160732u);
ST(u32,4,(104u+r0),r1,6160735u);
ST(u32,4,(108u+r0),r1,6160738u);
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(68u+r6),6160744u);
{u32 x=r0,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r3,6160752u);
ST(u32,4,(12u+r0),r3,6160755u);
ST(u32,4,(0u+r0),89u,6160758u);
ST(u32,4,(16u+r0),r1,6160764u);
ST(u32,4,(20u+r0),r1,6160767u);
ST(u32,4,(24u+r0),r1,6160770u);
r6=LD(u32,4,(68u+r6),6160773u);
{u32 x=r6,y=(252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,6160782u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r3,6160783u);
ST(u32,4,(12u+r6),r3,6160786u);
ST(u32,4,(0u+r6),75u,6160789u);
ST(u32,4,(16u+r6),r1,6160795u);
ST(u32,4,(20u+r6),r1,6160798u);
ST(u32,4,(24u+r6),r1,6160801u);
{u32 x=LD(u32,4,r4,6160804u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6160805u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6160806u);r4+=4;goto out;}
L5e01a7:steps+=40;
r0=LD(u32,4,(68u+r6),6160807u);
ST(u32,4,(60u+r6),4u,6160810u);
r3=1u;
ST(u8,1,(204u+r6),((r3>>0)&255u),6160822u);
ST(u32,4,(0u+r0),r3,6160828u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r0),r1,6160832u);
ST(u32,4,(20u+r0),r1,6160835u);
ST(u32,4,(24u+r0),r1,6160838u);
r2=2u;
ST(u32,4,(8u+r0),r2,6160846u);
ST(u32,4,(12u+r0),r2,6160849u);
r0=LD(u32,4,(68u+r6),6160852u);
ST(u32,4,(92u+r0),r3,6160855u);
ST(u32,4,(96u+r0),r3,6160858u);
ST(u32,4,(100u+r0),r3,6160861u);
ST(u32,4,(104u+r0),r3,6160864u);
ST(u32,4,(108u+r0),r3,6160867u);
ST(u32,4,(84u+r0),r2,6160870u);
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(68u+r6),6160876u);
{u32 x=r0,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r3,6160884u);
ST(u32,4,(12u+r0),r3,6160887u);
ST(u32,4,(16u+r0),r3,6160890u);
ST(u32,4,(20u+r0),r3,6160893u);
ST(u32,4,(24u+r0),r3,6160896u);
ST(u32,4,(0u+r0),3u,6160899u);
r6=LD(u32,4,(68u+r6),6160905u);
{u32 x=r6,y=(252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,6160914u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),4u,6160915u);
ST(u32,4,(8u+r6),r2,6160921u);
ST(u32,4,(12u+r6),r2,6160924u);
ST(u32,4,(16u+r6),r1,6160927u);
ST(u32,4,(20u+r6),r1,6160930u);
ST(u32,4,(24u+r6),r1,6160933u);
{u32 x=LD(u32,4,r4,6160936u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6160937u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6160938u);r4+=4;goto out;}
L5e022b:steps+=5;
r0=LD(u32,4,(36u+r6),6160939u);
r3=1u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r6),r0,6160949u);
if((sf^of))goto L5e023f;
L5e023a:steps+=2;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e0263;
L5e023f:steps+=11;
r2=LD(u32,4,(0u+r6),6160959u);
ST(u32,4,(20u+r2),26u,6160961u);
r0=LD(u32,4,(0u+r6),6160968u);
r1=LD(u32,4,(60u+r6),6160970u);
ST(u32,4,(24u+r0),r1,6160973u);
r2=LD(u32,4,(0u+r6),6160976u);
ST(u32,4,(28u+r2),10u,6160978u);
r0=LD(u32,4,(0u+r6),6160985u);
r1=LD(u32,4,(0u+r0),6160987u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6160989u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6160992u,6160990u);r4=p;pc=t;goto out;}
L5e0260:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e0263:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(60u+r6),6160999u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e02a7;
L5e026c:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r7;
L5e0270:steps+=12;
r0=LD(u32,4,(68u+r6),6161008u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6161013u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r0),r3,6161017u);
ST(u32,4,(12u+r0),r3,6161020u);
ST(u32,4,(16u+r0),r7,6161023u);
ST(u32,4,(20u+r0),r7,6161026u);
ST(u32,4,(24u+r0),r7,6161029u);
{u32 x=r2,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(60u+r6),6161035u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6161008u;goto out_flags;}goto L5e0270;}
L5e0290:steps+=4;
{u32 x=LD(u32,4,r4,6161040u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6161041u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6161042u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6161043u);r4+=4;goto out;}
L5e0294:steps+=6;
r2=LD(u32,4,(0u+r6),6161044u);
ST(u32,4,(20u+r2),10u,6161046u);
r0=LD(u32,4,(0u+r6),6161053u);
r1=LD(u32,4,(0u+r0),6161055u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161057u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6161060u,6161058u);r4=p;pc=t;goto out;}
L5e02a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e02a7:steps+=4;
{u32 x=LD(u32,4,r4,6161063u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6161064u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6161065u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6161066u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e02d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6161104u:goto L5e02d0;
case 6161129u:goto L5e02e9;
case 6161147u:goto L5e02fb;
default:goto out_flags;}
L5e02d0:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6161104u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6161105u);r4=p;}
r5=LD(u32,4,(12u+r6),6161106u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6161109u);r4=p;}
r7=LD(u32,4,(0u+r6),6161110u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=360u,p=r4-4;ST(u32,4,p,x,6161114u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6161119u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161120u);r4=p;}
ST(u32,4,(4u+r6),r3,6161121u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6161129u,6161124u);r4=p;pc=t;goto out;}
L5e02e9:steps+=6;
ST(u8,1,(16u+r6),((r3>>0)&255u),6161129u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r6;
ST(u32,4,(0u+r6),r7,6161137u);
ST(u32,4,(12u+r6),r5,6161139u);
{u32 t=6194720u,p=r4-4;ST(u32,4,p,6161147u,6161142u);r4=p;pc=t;goto out;}
L5e02fb:steps+=24;
SAVE_REGS;SAVE_FLAGS;*X->eip=6161147u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161147u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6161151u);
ST(u32,4,(24u+r6),r0,6161154u);
ST(u32,4,(68u+r6),r0,6161157u);
ST(u32,4,(72u+r6),r0,6161160u);
ST(u32,4,(76u+r6),r0,6161163u);
ST(u32,4,(80u+r6),r0,6161166u);
ST(u32,4,(84u+r6),r0,6161169u);
{u32 x=LD(u32,4,r4,6161172u);r4+=4;r7=x;}
ST(u32,4,(88u+r6),r0,6161173u);
ST(u32,4,(104u+r6),r0,6161176u);
ST(u32,4,(92u+r6),r0,6161179u);
ST(u32,4,(108u+r6),r0,6161182u);
ST(u32,4,(96u+r6),r0,6161185u);
ST(u32,4,(112u+r6),r0,6161188u);
ST(u32,4,(100u+r6),r0,6161191u);
ST(u32,4,(116u+r6),r0,6161194u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6161197u;if(X->exec(X->cpu,5,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161197u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6161200u);r4+=4;r5=x;}
ST(u32,4,(352u+r6),r0,6161201u);
ST(u32,4,(20u+r6),100u,6161207u);
{u32 x=LD(u32,4,r4,6161214u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6161215u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e0340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6161216u:goto L5e0340;
default:goto out_flags;}
L5e0340:steps+=1;
{pc=6166880u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e0350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6161232u:goto L5e0350;
case 6161242u:goto L5e035a;
case 6161248u:goto L5e0360;
case 6161255u:goto L5e0367;
case 6161261u:goto L5e036d;
case 6161268u:goto L5e0374;
case 6161274u:goto L5e037a;
case 6161281u:goto L5e0381;
case 6161287u:goto L5e0387;
case 6161296u:goto L5e0390;
case 6161303u:goto L5e0397;
case 6161309u:goto L5e039d;
case 6161315u:goto L5e03a3;
case 6161321u:goto L5e03a9;
case 6161329u:goto L5e03b1;
default:goto out_flags;}
L5e0350:steps+=5;
r1=LD(u32,4,(72u+r0),6161232u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6161235u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0360;
L5e035a:steps+=1;
ST(u8,1,(128u+r1),((r3>>0)&255u),6161242u);
L5e0360:steps+=3;
r1=LD(u32,4,(76u+r0),6161248u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e036d;
L5e0367:steps+=1;
ST(u8,1,(128u+r1),((r3>>0)&255u),6161255u);
L5e036d:steps+=3;
r1=LD(u32,4,(80u+r0),6161261u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e037a;
L5e0374:steps+=1;
ST(u8,1,(128u+r1),((r3>>0)&255u),6161268u);
L5e037a:steps+=3;
r1=LD(u32,4,(84u+r0),6161274u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0387;
L5e0381:steps+=1;
ST(u8,1,(128u+r1),((r3>>0)&255u),6161281u);
L5e0387:steps+=3;
{u32 x=r0,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=4u;

L5e0390:steps+=3;
r1=LD(u32,4,(4294967280u+r0),6161296u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e039d;
L5e0397:steps+=1;
ST(u8,1,(273u+r1),((r3>>0)&255u),6161303u);
L5e039d:steps+=3;
r1=LD(u32,4,(0u+r0),6161309u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e03a9;
L5e03a3:steps+=1;
ST(u8,1,(273u+r1),((r3>>0)&255u),6161315u);
L5e03a9:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6161296u;goto out_flags;}goto L5e0390;}
L5e03b1:steps+=2;
{u32 x=LD(u32,4,r4,6161329u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6161330u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e03c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6161344u:goto L5e03c0;
case 6161355u:goto L5e03cb;
case 6161360u:goto L5e03d0;
case 6161365u:goto L5e03d5;
case 6161388u:goto L5e03ec;
case 6161399u:goto L5e03f7;
case 6161415u:goto L5e0407;
case 6161418u:goto L5e040a;
case 6161427u:goto L5e0413;
case 6161430u:goto L5e0416;
case 6161433u:goto L5e0419;
case 6161449u:goto L5e0429;
case 6161456u:goto L5e0430;
case 6161461u:goto L5e0435;
case 6161474u:goto L5e0442;
case 6161480u:goto L5e0448;
case 6161506u:goto L5e0462;
case 6161509u:goto L5e0465;
case 6161523u:goto L5e0473;
case 6161530u:goto L5e047a;
case 6161542u:goto L5e0486;
case 6161545u:goto L5e0489;
case 6161556u:goto L5e0494;
case 6161568u:goto L5e04a0;
case 6161583u:goto L5e04af;
case 6161585u:goto L5e04b1;
case 6161597u:goto L5e04bd;
case 6161606u:goto L5e04c6;
case 6161614u:goto L5e04ce;
default:goto out_flags;}
L5e03c0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161344u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r6),6161347u);
{u32 x=r0,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e03ec;
L5e03cb:steps+=2;
{u32 x=r0,y=(102u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e03ec;
L5e03d0:steps+=2;
{u32 x=r0,y=(103u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0419;
L5e03d5:steps+=8;
r0=LD(u32,4,(0u+r6),6161365u);
ST(u32,4,(20u+r0),20u,6161367u);
r1=LD(u32,4,(0u+r6),6161374u);
r2=LD(u32,4,(20u+r6),6161376u);
ST(u32,4,(24u+r1),r2,6161379u);
r0=LD(u32,4,(0u+r6),6161382u);
r1=LD(u32,4,(0u+r0),6161384u);
goto L5e0413;
L5e03ec:steps+=3;
r2=LD(u32,4,(208u+r6),6161388u);
{u32 x=r2,y=(LD(u32,4,(32u+r6),6161394u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e040a;
L5e03f7:steps+=6;
r0=LD(u32,4,(0u+r6),6161399u);
ST(u32,4,(20u+r0),67u,6161401u);
r1=LD(u32,4,(0u+r6),6161408u);
r2=LD(u32,4,(0u+r1),6161410u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161412u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6161415u,6161413u);r4=p;pc=t;goto out;}
L5e0407:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e040a:steps+=2;
r0=LD(u32,4,(316u+r6),6161418u);
r1=LD(u32,4,(8u+r0),6161424u);
L5e0413:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161427u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6161430u,6161428u);r4=p;pc=t;goto out;}
L5e0416:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e0419:steps+=3;
r0=LD(u32,4,(316u+r6),6161433u);
{u32 x=LD(u8,1,(13u+r0),6161439u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e04b1;
L5e0429:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6161449u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6161450u);r4=p;}
r3=24u;
L5e0430:steps+=3;
r2=LD(u32,4,(0u+r0),6161456u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161458u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6161461u,6161459u);r4=p;pc=t;goto out;}
L5e0435:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(224u+r6),6161466u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e0494;
L5e0442:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6161474u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0465;
L5e0448:steps+=9;
r0=LD(u32,4,(8u+r6),6161480u);
ST(u32,4,(4u+r0),r7,6161483u);
r1=LD(u32,4,(8u+r6),6161486u);
r2=LD(u32,4,(224u+r6),6161489u);
ST(u32,4,(8u+r1),r2,6161495u);
r0=LD(u32,4,(8u+r6),6161498u);
r1=LD(u32,4,(0u+r0),6161501u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161503u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6161506u,6161504u);r4=p;pc=t;goto out;}
L5e0462:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e0465:steps+=5;
r2=LD(u32,4,(328u+r6),6161509u);
r0=LD(u32,4,(4u+r2),6161515u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6161518u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161520u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6161523u,6161521u);r4=p;pc=t;goto out;}
L5e0473:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e0489;
L5e047a:steps+=6;
r1=LD(u32,4,(0u+r6),6161530u);
ST(u32,4,(20u+r1),r3,6161532u);
r2=LD(u32,4,(0u+r6),6161535u);
r0=LD(u32,4,(0u+r2),6161537u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161539u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6161542u,6161540u);r4=p;pc=t;goto out;}
L5e0486:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e0489:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(224u+r6),6161548u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6161474u;goto out_flags;}goto L5e0442;}
L5e0494:steps+=4;
r1=LD(u32,4,(316u+r6),6161556u);
r2=LD(u32,4,(8u+r1),6161562u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161565u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6161568u,6161566u);r4=p;pc=t;goto out;}
L5e04a0:steps+=4;
r0=LD(u32,4,(316u+r6),6161568u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(13u+r0),6161577u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6161456u;goto out_flags;}goto L5e0430;}
L5e04af:steps+=2;
{u32 x=LD(u32,4,r4,6161583u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6161584u);r4+=4;r3=x;}
L5e04b1:steps+=4;
r0=LD(u32,4,(332u+r6),6161585u);
r1=LD(u32,4,(12u+r0),6161591u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161594u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6161597u,6161595u);r4=p;pc=t;goto out;}
L5e04bd:steps+=4;
r2=LD(u32,4,(24u+r6),6161597u);
r0=LD(u32,4,(16u+r2),6161600u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161603u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6161606u,6161604u);r4=p;pc=t;goto out;}
L5e04c6:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6166816u,p=r4-4;ST(u32,4,p,6161614u,6161609u);r4=p;pc=t;goto out;}
L5e04ce:steps+=2;
{u32 x=LD(u32,4,r4,6161614u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6161615u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e04d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6161616u:goto L5e04d0;
case 6161635u:goto L5e04e3;
case 6161673u:goto L5e0509;
case 6161682u:goto L5e0512;
case 6161697u:goto L5e0521;
case 6161700u:goto L5e0524;
case 6161709u:goto L5e052d;
case 6161720u:goto L5e0538;
case 6161726u:goto L5e053e;
case 6161739u:goto L5e054b;
case 6161742u:goto L5e054e;
case 6161748u:goto L5e0554;
case 6161837u:goto L5e05ad;
case 6161840u:goto L5e05b0;
case 6161852u:goto L5e05bc;
case 6161867u:goto L5e05cb;
case 6161870u:goto L5e05ce;
case 6161876u:goto L5e05d4;
case 6161885u:goto L5e05dd;
case 6161890u:goto L5e05e2;
case 6161898u:goto L5e05ea;
case 6161904u:goto L5e05f0;
case 6161928u:goto L5e0608;
case 6161952u:goto L5e0620;
case 6161957u:goto L5e0625;
case 6161963u:goto L5e062b;
case 6161980u:goto L5e063c;
case 6161985u:goto L5e0641;
case 6161991u:goto L5e0647;
case 6162005u:goto L5e0655;
case 6162008u:goto L5e0658;
case 6162017u:goto L5e0661;
case 6162036u:goto L5e0674;
case 6162039u:goto L5e0677;
case 6162048u:goto L5e0680;
case 6162105u:goto L5e06b9;
case 6162108u:goto L5e06bc;
case 6162114u:goto L5e06c2;
case 6162133u:goto L5e06d5;
case 6162136u:goto L5e06d8;
case 6162145u:goto L5e06e1;
case 6162153u:goto L5e06e9;
case 6162166u:goto L5e06f6;
case 6162177u:goto L5e0701;
case 6162179u:goto L5e0703;
case 6162189u:goto L5e070d;
case 6162217u:goto L5e0729;
case 6162232u:goto L5e0738;
case 6162241u:goto L5e0741;
case 6162255u:goto L5e074f;
case 6162260u:goto L5e0754;
case 6162285u:goto L5e076d;
case 6162298u:goto L5e077a;
case 6162313u:goto L5e0789;
default:goto out_flags;}
L5e04d0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6161616u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6161617u);r4=p;}
r5=LD(u32,4,(16u+r4),6161618u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6161622u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6161623u);r4=p;}
r7=LD(u32,4,(20u+r4),6161624u);
r0=r7;
{u32 t=6195280u,p=r4-4;ST(u32,4,p,6161635u,6161630u);r4=p;pc=t;goto out;}
L5e04e3:steps+=14;
r0=LD(u8,1,(28u+r5),6161635u);
r1=LD(u8,1,(27u+r5),6161639u);
r2=LD(u8,1,(26u+r5),6161643u);
r3=LD(u8,1,(24u+r5),6161647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161651u);r4=p;}
r0=LD(u8,1,(25u+r5),6161652u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6161656u);r4=p;}
r1=LD(u32,4,(4u+r5),6161657u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161660u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161661u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6161662u);r4=p;}
r1=LD(u32,4,(0u+r5),6161663u);
r2=r7;
{u32 t=6195312u,p=r4-4;ST(u32,4,p,6161673u,6161668u);r4=p;pc=t;goto out;}
L5e0509:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r5),6161676u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0524;
L5e0512:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6161682u;if(X->exec(X->cpu,3,67422396612648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161682u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6161688u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161688u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6161691u);r4=p;}
{u32 t=6196336u,p=r4-4;ST(u32,4,p,6161697u,6161692u);r4=p;pc=t;goto out;}
L5e0521:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e0524:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6161700u),y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0538;
L5e052d:steps+=3;
r3=LD(u8,1,(44u+r5),6161709u);
r6=r7;
{u32 t=6196432u,p=r4-4;ST(u32,4,p,6161720u,6161715u);r4=p;pc=t;goto out;}
L5e0538:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6161720u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e054e;
L5e053e:steps+=4;
r2=LD(u8,1,(25u+r5),6161726u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161730u);r4=p;}
r6=(68u+r5);
{u32 t=6196480u,p=r4-4;ST(u32,4,p,6161739u,6161734u);r4=p;pc=t;goto out;}
L5e054b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e054e:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6161742u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e05b0;
L5e0554:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=6161748u;if(X->exec(X->cpu,3,67422396612764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161748u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6161757u;if(X->exec(X->cpu,5,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161757u;}LOAD_REGS;LOAD_FLAGS;
r6=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6161763u;if(X->exec(X->cpu,3,67422396612760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161763u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6161769u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161769u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6161773u;if(X->exec(X->cpu,3,67422396612756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161773u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6161779u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161779u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6161783u;if(X->exec(X->cpu,3,67422396612752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161783u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6161789u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161789u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6161793u;if(X->exec(X->cpu,3,67422396612748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161793u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6161799u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161799u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6161803u;if(X->exec(X->cpu,3,67422396612744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161803u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6161809u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161809u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6161813u;if(X->exec(X->cpu,3,67422396612740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161813u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6161819u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161819u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6161823u;if(X->exec(X->cpu,3,67422396612736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161823u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6161829u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6161829u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6196656u,p=r4-4;ST(u32,4,p,6161837u,6161832u);r4=p;pc=t;goto out;}
L5e05ad:steps+=1;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e05b0:steps+=3;
{u32 x=LD(u8,1,(8u+r5),6161840u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(3u))<<0)&255u);
if(zf)goto L5e0738;
L5e05bc:steps+=5;
r1=LD(u32,4,(16u+r5),6161852u);
r0=LD(u16,2,(20u+r5),6161855u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6161859u);r4=p;}
r1=r7;
{u32 t=6196096u,p=r4-4;ST(u32,4,p,6161867u,6161862u);r4=p;pc=t;goto out;}
L5e05cb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e05ce:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6161870u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0625;
L5e05d4:steps+=2;
{u32 x=LD(u32,4,(112u+r7),6161876u),y=(524288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0608;
L5e05dd:steps+=2;
{u32 x=LD(u8,1,(25u+r5),6161885u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e0608;
L5e05e2:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u16,2,(22u+r5),6161892u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e0608;
L5e05ea:steps+=1;
r3=(0u+r3);
L5e05f0:steps+=9;
r2=LD(u32,4,(76u+r5),6161904u);
r1=(0u+r2+(r0<<0));
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6161913u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6161918u);
r1=LD(u16,2,(22u+r5),6161920u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6161904u;goto out_flags;}goto L5e05f0;}
L5e0608:steps+=7;
r2=LD(u16,2,(22u+r5),6161928u);
r1=LD(u8,1,(25u+r5),6161932u);
r6=LD(u32,4,(20u+r4),6161936u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6161940u);r4=p;}
r2=LD(u32,4,(76u+r5),6161941u);
r7=(80u+r5);
{u32 t=6197600u,p=r4-4;ST(u32,4,p,6161952u,6161947u);r4=p;pc=t;goto out;}
L5e0620:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r6;
L5e0625:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6161957u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0641;
L5e062b:steps+=5;
r0=LD(u8,1,(25u+r5),6161963u);
r6=LD(u32,4,(20u+r4),6161967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6161971u);r4=p;}
r7=(90u+r5);
{u32 t=6197856u,p=r4-4;ST(u32,4,p,6161980u,6161975u);r4=p;pc=t;goto out;}
L5e063c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r6;
L5e0641:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6161985u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0658;
L5e0647:steps+=5;
r1=LD(u32,4,(124u+r5),6161991u);
r0=LD(u16,2,(20u+r5),6161994u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6161998u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6161999u);r4=p;}
{u32 t=6198064u,p=r4-4;ST(u32,4,p,6162005u,6162000u);r4=p;pc=t;goto out;}
L5e0655:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e0658:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6162008u),y=(256u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0677;
L5e0661:steps+=7;
r2=LD(u32,4,(104u+r5),6162017u);
r0=LD(u32,4,(100u+r5),6162020u);
r3=LD(u8,1,(108u+r5),6162023u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6162027u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6162028u);r4=p;}
r6=r7;
{u32 t=6199760u,p=r4-4;ST(u32,4,p,6162036u,6162031u);r4=p;pc=t;goto out;}
L5e0674:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e0677:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6162039u),y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e06bc;
L5e0680:steps+=15;
r1=LD(u32,4,(176u+r5),6162048u);
r2=LD(u32,4,(172u+r5),6162054u);
r0=LD(u8,1,(181u+r5),6162060u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6162067u);r4=p;}
r1=LD(u8,1,(180u+r5),6162068u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6162075u);r4=p;}
r2=LD(u32,4,(168u+r5),6162076u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6162082u);r4=p;}
r0=LD(u32,4,(164u+r5),6162083u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6162089u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6162090u);r4=p;}
r2=LD(u32,4,(160u+r5),6162091u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6162097u);r4=p;}
r1=r7;
{u32 t=6199872u,p=r4-4;ST(u32,4,p,6162105u,6162100u);r4=p;pc=t;goto out;}
L5e06b9:steps+=1;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e06bc:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6162108u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e06d8;
L5e06c2:steps+=7;
r1=LD(u32,4,(116u+r5),6162114u);
r2=LD(u32,4,(112u+r5),6162117u);
r3=LD(u8,1,(120u+r5),6162120u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6162124u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6162125u);r4=p;}
r6=r7;
{u32 t=6200304u,p=r4-4;ST(u32,4,p,6162133u,6162128u);r4=p;pc=t;goto out;}
L5e06d5:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e06d8:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6162136u),y=(512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e06f6;
L5e06e1:steps+=2;
r6=(60u+r5);
{u32 t=6200416u,p=r4-4;ST(u32,4,p,6162153u,6162148u);r4=p;pc=t;goto out;}
L5e06e9:steps+=3;
r0=LD(u32,4,(20u+r4),6162153u);
{u32 x=LD(u32,4,(108u+r0),6162157u),y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r0),z,6162157u);}
r7=r0;
L5e06f6:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(48u+r5),6162168u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e0789;
L5e0701:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5e0703:steps+=4;
r0=LD(u32,4,(56u+r5),6162179u);
r0=LD(u32,4,(0u+r6+(r0<<0)),6162182u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e074f;
L5e070d:steps+=11;
r1=LD(u32,4,(56u+r5),6162189u);
r2=LD(u32,4,(0u+r6+(r1<<0)),6162192u);
r0=(0u+r6+(r1<<0));
r1=LD(u32,4,(12u+r0),6162198u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6162201u);r4=p;}
r2=LD(u32,4,(8u+r0),6162202u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6162205u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6162206u);r4=p;}
r2=LD(u32,4,(4u+r0),6162207u);
r1=r7;
{u32 t=6198784u,p=r4-4;ST(u32,4,p,6162217u,6162212u);r4=p;pc=t;goto out;}
L5e0729:steps+=4;
r0=LD(u32,4,(56u+r5),6162217u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6+(r0<<0)),4294967294u,6162223u);
goto L5e077a;
L5e0738:steps+=2;
{u32 x=LD(u8,1,(25u+r5),6162232u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6161870u;goto out_flags;}goto L5e05ce;}
L5e0741:steps+=3;
r6=LD(u32,4,(20u+r4),6162241u);
r7=7390640u;
{pc=6166384u;goto out_flags;}
L5e074f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e077a;
L5e0754:steps+=9;
r1=LD(u32,4,(56u+r5),6162260u);
r2=LD(u32,4,(12u+r6+(r1<<0)),6162263u);
r0=(0u+r6+(r1<<0));
r1=LD(u32,4,(8u+r0),6162270u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6162273u);r4=p;}
r2=LD(u32,4,(4u+r0),6162274u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6162277u);r4=p;}
r0=r7;
{u32 t=6198640u,p=r4-4;ST(u32,4,p,6162285u,6162280u);r4=p;pc=t;goto out;}
L5e076d:steps+=3;
r2=LD(u32,4,(56u+r5),6162285u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6+(r2<<0)),4294967293u,6162291u);
L5e077a:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(48u+r5),6162304u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6162179u;goto out_flags;}goto L5e0703;}
L5e0789:steps+=5;
{u32 x=LD(u32,4,r4,6162313u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6162314u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6162315u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6162316u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6162317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e0790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6162320u:goto L5e0790;
case 6162333u:goto L5e079d;
case 6162345u:goto L5e07a9;
case 6162353u:goto L5e07b1;
case 6162362u:goto L5e07ba;
case 6162371u:goto L5e07c3;
case 6162381u:goto L5e07cd;
case 6162388u:goto L5e07d4;
case 6162390u:goto L5e07d6;
case 6162400u:goto L5e07e0;
case 6162428u:goto L5e07fc;
case 6162443u:goto L5e080b;
case 6162448u:goto L5e0810;
case 6162473u:goto L5e0829;
case 6162486u:goto L5e0836;
case 6162497u:goto L5e0841;
case 6162508u:goto L5e084c;
default:goto out_flags;}
L5e0790:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6162320u);r4=p;}
r5=LD(u32,4,(8u+r4),6162321u);
{u32 x=LD(u8,1,(104u+r5),6162325u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6162329u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6162330u);r4=p;}
if(!zf)goto L5e07a9;
L5e079d:steps+=3;
r7=7390684u;
r6=r5;
{pc=6166384u;goto out_flags;}
L5e07a9:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0841;
L5e07b1:steps+=2;
{u32 x=LD(u32,4,(8u+r3),6162353u),y=(512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e07cd;
L5e07ba:steps+=2;
{u32 x=LD(u32,4,(108u+r5),6162362u),y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e07cd;
L5e07c3:steps+=3;
r6=(60u+r3);
r7=r5;
{u32 t=6200416u,p=r4-4;ST(u32,4,p,6162381u,6162376u);r4=p;pc=t;goto out;}
L5e07cd:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(48u+r3),6162383u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e0841;
L5e07d4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5e07d6:steps+=4;
r0=LD(u32,4,(56u+r3),6162390u);
r0=LD(u32,4,(0u+r6+(r0<<0)),6162393u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e080b;
L5e07e0:steps+=11;
r1=LD(u32,4,(56u+r3),6162400u);
r2=LD(u32,4,(0u+r6+(r1<<0)),6162403u);
r0=(0u+r6+(r1<<0));
r1=LD(u32,4,(12u+r0),6162409u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6162412u);r4=p;}
r2=LD(u32,4,(8u+r0),6162413u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6162416u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6162417u);r4=p;}
r2=LD(u32,4,(4u+r0),6162418u);
r1=r5;
{u32 t=6198784u,p=r4-4;ST(u32,4,p,6162428u,6162423u);r4=p;pc=t;goto out;}
L5e07fc:steps+=4;
r0=LD(u32,4,(56u+r3),6162428u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6+(r0<<0)),4294967294u,6162434u);
goto L5e0836;
L5e080b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e0836;
L5e0810:steps+=9;
r1=LD(u32,4,(56u+r3),6162448u);
r2=LD(u32,4,(12u+r6+(r1<<0)),6162451u);
r0=(0u+r6+(r1<<0));
r1=LD(u32,4,(8u+r0),6162458u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6162461u);r4=p;}
r2=LD(u32,4,(4u+r0),6162462u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6162465u);r4=p;}
r0=r5;
{u32 t=6198640u,p=r4-4;ST(u32,4,p,6162473u,6162468u);r4=p;pc=t;goto out;}
L5e0829:steps+=3;
r2=LD(u32,4,(56u+r3),6162473u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6+(r2<<0)),4294967293u,6162479u);
L5e0836:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(48u+r3),6162492u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6162390u;goto out_flags;}goto L5e07d6;}
L5e0841:steps+=3;
{u32 x=LD(u32,4,(104u+r5),6162497u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r5),z,6162497u);}
r6=r5;
{u32 t=6196304u,p=r4-4;ST(u32,4,p,6162508u,6162503u);r4=p;pc=t;goto out;}
L5e084c:steps+=4;
{u32 x=LD(u32,4,r4,6162508u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6162509u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6162510u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6162511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e0850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6162512u:goto L5e0850;
case 6162546u:goto L5e0872;
case 6162553u:goto L5e0879;
case 6162560u:goto L5e0880;
case 6162570u:goto L5e088a;
case 6162582u:goto L5e0896;
case 6162592u:goto L5e08a0;
case 6162600u:goto L5e08a8;
case 6162617u:goto L5e08b9;
case 6162627u:goto L5e08c3;
case 6162637u:goto L5e08cd;
case 6162642u:goto L5e08d2;
case 6162648u:goto L5e08d8;
case 6162666u:goto L5e08ea;
case 6162677u:goto L5e08f5;
case 6162682u:goto L5e08fa;
case 6162690u:goto L5e0902;
default:goto out_flags;}
L5e0850:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6162512u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6162518u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6162519u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(1u+r7);
ST(u32,4,(4294967288u+r5),r7,6162525u);
ST(u32,4,(4294967284u+r5),r7,6162528u);
ST(u32,4,(4294967280u+r5),r7,6162531u);
ST(u32,4,(4294967276u+r5),7389612u,6162534u);
{u32 t=6176400u,p=r4-4;ST(u32,4,p,6162546u,6162541u);r4=p;pc=t;goto out;}
L5e0872:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,6162548u);
if(zf)goto L5e08a0;
L5e0879:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6162553u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6162554u);r4=p;}
{u32 t=7031440u,p=r4-4;ST(u32,4,p,6162560u,6162555u);r4=p;pc=t;goto out;}
L5e0880:steps+=4;
r6=LD(u32,4,(4294967292u+r5),6162560u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e08a8;
L5e088a:steps+=3;
r0=LD(u32,4,(172u+r6),6162570u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6162576u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6162582u,6162577u);r4=p;pc=t;goto out;}
L5e0896:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 t=6176464u,p=r4-4;ST(u32,4,p,6162592u,6162587u);r4=p;pc=t;goto out;}
L5e08a0:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6162594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6162595u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6162598u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6162599u);r4+=4;goto out;}
L5e08a8:steps+=6;
r0=LD(u32,4,(4294967288u+r5),6162600u);
r2=LD(u32,4,(4294967284u+r5),6162603u);
r1=LD(u32,4,(4294967280u+r5),6162606u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6162609u);r4=p;}
r0=r6;
{u32 t=6166800u,p=r4-4;ST(u32,4,p,6162617u,6162612u);r4=p;pc=t;goto out;}
L5e08b9:steps+=4;
r0=LD(u32,4,(4294967276u+r5),6162617u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0902;
L5e08c3:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(7730724u),6162627u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r0),6162633u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e0902;
L5e08cd:steps+=2;
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e08d8;
L5e08d2:steps+=2;
{u32 x=LD(u8,1,(2u+r0),6162642u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e0902;
L5e08d8:steps+=4;
r0=8192u;
r1=r6;
ST(u32,4,(176u+r6),r0,6162655u);
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6162666u,6162661u);r4=p;pc=t;goto out;}
L5e08ea:steps+=2;
ST(u32,4,(172u+r6),r0,6162666u);
{u32 t=6205360u,p=r4-4;ST(u32,4,p,6162677u,6162672u);r4=p;pc=t;goto out;}
L5e08f5:steps+=1;
{u32 t=6163840u,p=r4-4;ST(u32,4,p,6162682u,6162677u);r4=p;pc=t;goto out;}
L5e08fa:steps+=6;
{u32 x=LD(u32,4,r4,6162682u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6162685u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6162688u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6162689u);r4+=4;goto out;}
L5e0902:steps+=2;
r7=7390212u;
{pc=6166384u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e0910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6162704u:goto L5e0910;
case 6162716u:goto L5e091c;
default:goto out_flags;}
L5e0910:steps+=4;
r1=LD(u32,4,(0u+r0),6162704u);
r0=LD(u32,4,(4u+r4),6162706u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6162710u);r4=p;}
{u32 t=6162720u,p=r4-4;ST(u32,4,p,6162716u,6162711u);r4=p;pc=t;goto out;}
L5e091c:steps+=2;
{u32 x=LD(u32,4,r4,6162716u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6162717u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e0920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6162720u:goto L5e0920;
case 6162732u:goto L5e092c;
case 6162741u:goto L5e0935;
case 6162746u:goto L5e093a;
case 6162759u:goto L5e0947;
case 6162769u:goto L5e0951;
case 6162785u:goto L5e0961;
case 6162792u:goto L5e0968;
case 6162805u:goto L5e0975;
case 6162813u:goto L5e097d;
case 6162822u:goto L5e0986;
case 6162831u:goto L5e098f;
case 6162839u:goto L5e0997;
case 6162851u:goto L5e09a3;
case 6162859u:goto L5e09ab;
case 6162872u:goto L5e09b8;
case 6162880u:goto L5e09c0;
case 6162888u:goto L5e09c8;
case 6162902u:goto L5e09d6;
case 6162910u:goto L5e09de;
case 6162919u:goto L5e09e7;
case 6162928u:goto L5e09f0;
case 6162936u:goto L5e09f8;
case 6162945u:goto L5e0a01;
case 6162953u:goto L5e0a09;
case 6163049u:goto L5e0a69;
case 6163058u:goto L5e0a72;
case 6163068u:goto L5e0a7c;
case 6163074u:goto L5e0a82;
case 6163093u:goto L5e0a95;
case 6163101u:goto L5e0a9d;
case 6163110u:goto L5e0aa6;
case 6163116u:goto L5e0aac;
case 6163121u:goto L5e0ab1;
case 6163128u:goto L5e0ab8;
case 6163141u:goto L5e0ac5;
case 6163159u:goto L5e0ad7;
case 6163162u:goto L5e0ada;
case 6163200u:goto L5e0b00;
case 6163221u:goto L5e0b15;
case 6163232u:goto L5e0b20;
case 6163239u:goto L5e0b27;
case 6163246u:goto L5e0b2e;
case 6163254u:goto L5e0b36;
case 6163272u:goto L5e0b48;
case 6163301u:goto L5e0b65;
case 6163311u:goto L5e0b6f;
case 6163316u:goto L5e0b74;
case 6163326u:goto L5e0b7e;
case 6163342u:goto L5e0b8e;
case 6163356u:goto L5e0b9c;
case 6163383u:goto L5e0bb7;
case 6163402u:goto L5e0bca;
default:goto out_flags;}
L5e0920:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6162720u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(228u+r6),6162723u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e093a;
L5e092c:steps+=2;
{u32 x=LD(u8,1,(292u+r6),6162732u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e093a;
L5e0935:steps+=1;
{u32 t=6200592u,p=r4-4;ST(u32,4,p,6162746u,6162741u);r4=p;pc=t;goto out;}
L5e093a:steps+=2;
{u32 x=LD(u8,1,(291u+r6),6162746u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0a09;
L5e0947:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6162759u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0a09;
L5e0951:steps+=3;
r0=LD(u8,1,(292u+r6),6162769u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e0a09;
L5e0961:steps+=1;
{pc=LD(u32,4,(6163168u+(r0<<2)),6162785u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5e0968:steps+=2;
{u32 x=LD(u8,1,(228u+r6),6162792u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0a09;
L5e0975:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6162807u);r4+=4;r6=x;}
{pc=6200992u;goto out_flags;}
L5e097d:steps+=2;
{u32 x=LD(u8,1,(228u+r6),6162813u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e098f;
L5e0986:steps+=2;
{u32 x=LD(u32,4,(200u+r6),6162822u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e0a09;
L5e098f:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6162833u);r4+=4;r6=x;}
{pc=6200992u;goto out_flags;}
L5e0997:steps+=4;
r0=LD(u32,4,(228u+r6),6162839u);
{u32 x=((r0>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0a09;
L5e09a3:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6162853u);r4+=4;r6=x;}
{pc=6200992u;goto out_flags;}
L5e09ab:steps+=3;
r0=3u;
{u32 x=LD(u8,1,(228u+r6),6162864u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e09c0;
L5e09b8:steps+=2;
{u32 x=LD(u32,4,(200u+r6),6162872u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e0a09;
L5e09c0:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6162882u);r4+=4;r6=x;}
{pc=6200992u;goto out_flags;}
L5e09c8:steps+=4;
r1=LD(u32,4,(228u+r6),6162888u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0a09;
L5e09d6:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6162904u);r4+=4;r6=x;}
{pc=6200992u;goto out_flags;}
L5e09de:steps+=2;
{u32 x=LD(u8,1,(228u+r6),6162910u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e09f0;
L5e09e7:steps+=2;
{u32 x=LD(u32,4,(200u+r6),6162919u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e0a09;
L5e09f0:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6162930u);r4+=4;r6=x;}
{pc=6200992u;goto out_flags;}
L5e09f8:steps+=2;
{u32 x=LD(u8,1,(228u+r6),6162936u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e0a09;
L5e0a01:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6162947u);r4+=4;r6=x;}
{pc=6200992u;goto out_flags;}
L5e0a09:steps+=21;
r2=LD(u8,1,(294u+r6),6162953u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(296u+r6),6162960u)))<<0)&255u);
r1=LD(u32,4,(212u+r6),6162966u);
ST(u8,1,(264u+r6),((r2>>0)&255u),6162972u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(299u+r6),6162978u)))<<0)&255u);
ST(u8,1,(265u+r6),((r0>>0)&255u),6162984u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6162990u;if(X->exec(X->cpu,2,571230650368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6162990u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(267u+r6),((r0>>0)&255u),6162992u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6163004u);r4=p;}
ST(u8,1,(266u+r6),((r2>>0)&255u),6163005u);
r2=LD(u32,4,(236u+r6),6163011u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(256u+r6);
ST(u32,4,(0u+r7),r1,6163026u);
r1=LD(u32,4,(12u+r4),6163028u);
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(260u+r6),r0,6163038u);
{u32 t=6176560u,p=r4-4;ST(u32,4,p,6163049u,6163044u);r4=p;pc=t;goto out;}
L5e0a69:steps+=2;
{u32 x=LD(u8,1,(291u+r6),6163049u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0aa6;
L5e0a72:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(292u+r6),6163058u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e0aa6;
L5e0a7c:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6163068u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0aa6;
L5e0a82:steps+=6;
r1=LD(u32,4,(236u+r6),6163074u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6163083u);r4=p;}
r0=((r0>>0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6163087u);r4=p;}
{u32 t=6201408u,p=r4-4;ST(u32,4,p,6163093u,6163088u);r4=p;pc=t;goto out;}
L5e0a95:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r7),6163096u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e0aa6;
L5e0a9d:steps+=4;
{u32 x=LD(u32,4,r4,6163101u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6163104u);r4+=4;r6=x;}
{pc=6200992u;goto out_flags;}
L5e0aa6:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6163110u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0ab1;
L5e0aac:steps+=1;
{u32 t=6209712u,p=r4-4;ST(u32,4,p,6163121u,6163116u);r4=p;pc=t;goto out;}
L5e0ab1:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6163121u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6163122u);r4=p;}
{u32 t=6202000u,p=r4-4;ST(u32,4,p,6163128u,6163123u);r4=p;pc=t;goto out;}
L5e0ab8:steps+=4;
r0=LD(u32,4,(412u+r6),6163128u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0ada;
L5e0ac5:steps+=6;
r2=LD(u8,1,(292u+r6),6163141u);
r1=LD(u32,4,(228u+r6),6163148u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6163154u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6163155u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6163156u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6163159u,6163157u);r4=p;pc=t;goto out;}
L5e0ad7:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e0ada:steps+=3;
{u32 x=LD(u32,4,r4,6163162u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6163163u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6163164u);r4+=4;goto out;}
L5e0b00:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6163200u);r4=p;}
r6=r0;
r0=LD(u32,4,(228u+r6),6163203u);
{u32 x=r0,y=(LD(u32,4,(208u+r6),6163209u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e0bca;
L5e0b15:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6163221u);r4=p;}
r7=(116u+r6);
r4=(0u+r4);
L5e0b20:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6163232u);r4=p;}
{u32 t=6206096u,p=r4-4;ST(u32,4,p,6163239u,6163234u);r4=p;pc=t;goto out;}
L5e0b27:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e0b65;
L5e0b2e:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6163246u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e0b7e;
L5e0b36:steps+=4;
r1=LD(u32,4,(176u+r6),6163254u);
r0=LD(u32,4,(172u+r6),6163260u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6163266u);r4=p;}
{u32 t=6196272u,p=r4-4;ST(u32,4,p,6163272u,6163267u);r4=p;pc=t;goto out;}
L5e0b48:steps+=6;
r2=LD(u32,4,(172u+r6),6163272u);
r0=LD(u32,4,(176u+r6),6163278u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(128u+r6),r2,6163287u);
ST(u32,4,(132u+r6),r0,6163293u);
{if(steps>=X->end){pc=6163232u;goto out_flags;}goto L5e0b20;}
L5e0b65:steps+=3;
r7=LD(u32,4,(140u+r6),6163301u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0b74;
L5e0b6f:steps+=1;
{pc=6166384u;goto out_flags;}
L5e0b74:steps+=2;
r7=7390712u;
{pc=6166384u;goto out_flags;}
L5e0b7e:steps+=4;
r0=LD(u32,4,(176u+r6),6163326u);
r1=LD(u32,4,(132u+r6),6163332u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0bb7;
L5e0b8e:steps+=4;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6163344u);r4=p;}
r0=LD(u32,4,(172u+r6),6163345u);
{u32 t=6196272u,p=r4-4;ST(u32,4,p,6163356u,6163351u);r4=p;pc=t;goto out;}
L5e0b9c:steps+=5;
r1=LD(u32,4,(172u+r6),6163356u);
r2=LD(u32,4,(176u+r6),6163362u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(128u+r6),r1,6163371u);
ST(u32,4,(132u+r6),r2,6163377u);
L5e0bb7:steps+=5;
{u32 x=LD(u32,4,r4,6163383u);r4+=4;r7=x;}
ST(u32,4,(340u+r6),0u,6163384u);
r1=r6;
{u32 x=LD(u32,4,r4,6163396u);r4+=4;r6=x;}
{pc=6205312u;goto out_flags;}
L5e0bca:steps+=2;
{u32 x=LD(u32,4,r4,6163402u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6163403u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e0bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6163408u:goto L5e0bd0;
case 6163425u:goto L5e0be1;
case 6163427u:goto L5e0be3;
case 6163435u:goto L5e0beb;
case 6163447u:goto L5e0bf7;
case 6163456u:goto L5e0c00;
case 6163468u:goto L5e0c0c;
case 6163480u:goto L5e0c18;
case 6163492u:goto L5e0c24;
case 6163503u:goto L5e0c2f;
case 6163504u:goto L5e0c30;
case 6163519u:goto L5e0c3f;
case 6163536u:goto L5e0c50;
case 6163548u:goto L5e0c5c;
case 6163555u:goto L5e0c63;
case 6163562u:goto L5e0c6a;
case 6163569u:goto L5e0c71;
case 6163570u:goto L5e0c72;
case 6163574u:goto L5e0c76;
case 6163579u:goto L5e0c7b;
case 6163586u:goto L5e0c82;
case 6163592u:goto L5e0c88;
default:goto out_flags;}
L5e0bd0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163408u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6163409u);r4=p;}
r5=LD(u32,4,(16u+r4),6163410u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6163414u);r4=p;}
r7=LD(u32,4,(16u+r4),6163415u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0be3;
L5e0be1:steps+=1;
r3=LD(u32,4,(0u+r7),6163425u);
L5e0be3:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0c72;
L5e0beb:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6163435u);r4=p;}
r6=LD(u32,4,(0u+r5),6163436u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0c71;
L5e0bf7:steps+=3;
r0=LD(u32,4,(56u+r6),6163447u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163450u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6163456u,6163451u);r4=p;pc=t;goto out;}
L5e0c00:steps+=3;
r0=LD(u32,4,(160u+r6),6163456u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163462u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6163468u,6163463u);r4=p;pc=t;goto out;}
L5e0c0c:steps+=3;
r0=LD(u32,4,(172u+r6),6163468u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163474u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6163480u,6163475u);r4=p;pc=t;goto out;}
L5e0c18:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(176u+r6),6163483u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0c63;
L5e0c24:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(181u+r6),6163494u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5e0c50;
L5e0c2f:steps+=1;

L5e0c30:steps+=4;
r0=LD(u32,4,(176u+r6),6163504u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6163510u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163513u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6163519u,6163514u);r4=p;pc=t;goto out;}
L5e0c3f:steps+=5;
r1=LD(u8,1,(181u+r6),6163519u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6163504u;goto out_flags;}goto L5e0c30;}
L5e0c50:steps+=3;
r0=LD(u32,4,(176u+r6),6163536u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163542u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6163548u,6163543u);r4=p;pc=t;goto out;}
L5e0c5c:steps+=2;
r7=LD(u32,4,(24u+r4),6163548u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e0c63:steps+=2;
r0=r6;
{u32 t=6176464u,p=r4-4;ST(u32,4,p,6163562u,6163557u);r4=p;pc=t;goto out;}
L5e0c6a:steps+=1;
ST(u32,4,(0u+r5),0u,6163562u);
L5e0c71:steps+=1;
{u32 x=LD(u32,4,r4,6163569u);r4+=4;r6=x;}
L5e0c72:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0c88;
L5e0c76:steps+=1;
{u32 t=6163600u,p=r4-4;ST(u32,4,p,6163579u,6163574u);r4=p;pc=t;goto out;}
L5e0c7b:steps+=2;
r0=r3;
{u32 t=6176464u,p=r4-4;ST(u32,4,p,6163586u,6163581u);r4=p;pc=t;goto out;}
L5e0c82:steps+=1;
ST(u32,4,(0u+r7),0u,6163586u);
L5e0c88:steps+=4;
{u32 x=LD(u32,4,r4,6163592u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6163593u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6163594u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6163595u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e0c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6163600u:goto L5e0c90;
case 6163614u:goto L5e0c9e;
case 6163626u:goto L5e0caa;
case 6163638u:goto L5e0cb6;
case 6163650u:goto L5e0cc2;
case 6163662u:goto L5e0cce;
case 6163674u:goto L5e0cda;
case 6163686u:goto L5e0ce6;
case 6163698u:goto L5e0cf2;
case 6163710u:goto L5e0cfe;
case 6163722u:goto L5e0d0a;
case 6163734u:goto L5e0d16;
case 6163746u:goto L5e0d22;
case 6163758u:goto L5e0d2e;
case 6163770u:goto L5e0d3a;
case 6163805u:goto L5e0d5d;
default:goto out_flags;}
L5e0c90:steps+=6;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6163603u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6163604u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6163605u);r4=p;}
r6=(116u+r3);
{u32 t=6206640u,p=r4-4;ST(u32,4,p,6163614u,6163609u);r4=p;pc=t;goto out;}
L5e0c9e:steps+=3;
r0=LD(u32,4,(172u+r3),6163614u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163620u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6163626u,6163621u);r4=p;pc=t;goto out;}
L5e0caa:steps+=3;
r0=LD(u32,4,(236u+r3),6163626u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163632u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6163638u,6163633u);r4=p;pc=t;goto out;}
L5e0cb6:steps+=3;
r0=LD(u32,4,(232u+r3),6163638u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163644u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6163650u,6163645u);r4=p;pc=t;goto out;}
L5e0cc2:steps+=3;
r0=LD(u32,4,(240u+r3),6163650u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163656u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6163662u,6163657u);r4=p;pc=t;goto out;}
L5e0cce:steps+=3;
r0=LD(u32,4,(244u+r3),6163662u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163668u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6163674u,6163669u);r4=p;pc=t;goto out;}
L5e0cda:steps+=3;
r0=LD(u32,4,(248u+r3),6163674u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163680u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6163686u,6163681u);r4=p;pc=t;goto out;}
L5e0ce6:steps+=3;
r0=LD(u32,4,(252u+r3),6163686u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163692u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6163698u,6163693u);r4=p;pc=t;goto out;}
L5e0cf2:steps+=3;
r0=LD(u32,4,(528u+r3),6163698u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163704u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6163710u,6163705u);r4=p;pc=t;goto out;}
L5e0cfe:steps+=3;
r0=LD(u32,4,(508u+r3),6163710u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163716u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6163722u,6163717u);r4=p;pc=t;goto out;}
L5e0d0a:steps+=3;
r0=LD(u32,4,(512u+r3),6163722u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163728u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6163734u,6163729u);r4=p;pc=t;goto out;}
L5e0d16:steps+=3;
r0=LD(u32,4,(516u+r3),6163734u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163740u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6163746u,6163741u);r4=p;pc=t;goto out;}
L5e0d22:steps+=3;
r0=LD(u32,4,(520u+r3),6163746u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163752u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6163758u,6163753u);r4=p;pc=t;goto out;}
L5e0d2e:steps+=3;
r0=LD(u32,4,(524u+r3),6163758u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163764u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6163770u,6163765u);r4=p;pc=t;goto out;}
L5e0d3a:steps+=11;
r5=LD(u32,4,(72u+r3),6163770u);
{u32 x=540u,p=r4-4;ST(u32,4,p,x,6163773u);r4=p;}
r1=16u;
r6=r3;
r7=(68u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6163789u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6163789u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(64u+r3),6163791u);
r7=LD(u32,4,(68u+r3),6163794u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6163797u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6163799u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6163805u,6163800u);r4=p;pc=t;goto out;}
L5e0d5d:steps+=13;
ST(u32,4,(64u+r3),r6,6163805u);
ST(u32,4,(68u+r3),r7,6163808u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=16u;
r6=(12u+r4);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6163825u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6163825u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6163827u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6163828u);r4+=4;r6=x;}
ST(u32,4,(72u+r3),r5,6163829u);
{u32 x=LD(u32,4,r4,6163832u);r4+=4;r5=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6163836u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e0d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6163840u:goto L5e0d80;
case 6163873u:goto L5e0da1;
case 6163878u:goto L5e0da6;
case 6163883u:goto L5e0dab;
case 6163899u:goto L5e0dbb;
case 6164003u:goto L5e0e23;
case 6164016u:goto L5e0e30;
case 6164044u:goto L5e0e4c;
default:goto out_flags;}
L5e0d80:steps+=6;
{u32 x=LD(u32,4,(520u+r6),6163840u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6163847u);r4=p;}
ST(u8,1,(505u+r6),0u,6163848u);
ST(u8,1,(504u+r6),1u,6163855u);
r7=8u;
if(!zf)goto L5e0e23;
L5e0da1:steps+=2;
r0=(2u+r7);
r1=r6;
L5e0da6:steps+=1;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6163883u,6163878u);r4=p;pc=t;goto out;}
L5e0dab:steps+=4;
ST(u32,4,(520u+r6),r0,6163883u);
r0=(2u+r7);
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6163899u,6163894u);r4=p;pc=t;goto out;}
L5e0dbb:steps+=21;
ST(u32,4,(524u+r6),r0,6163899u);
r0=LD(u32,4,(520u+r6),6163905u);
ST(u16,2,(0u+r0),((r7>>0)&65535u),6163911u);
r1=LD(u32,4,(524u+r6),6163914u);
ST(u16,2,(0u+r1),((r7>>0)&65535u),6163920u);
r2=LD(u32,4,(520u+r6),6163923u);
ST(u16,2,(2u+r2),((r7>>0)&65535u),6163929u);
r0=LD(u32,4,(524u+r6),6163933u);
ST(u16,2,(2u+r0),((r7>>0)&65535u),6163939u);
r1=LD(u32,4,(520u+r6),6163943u);
ST(u16,2,(4u+r1),((r7>>0)&65535u),6163949u);
r2=LD(u32,4,(524u+r6),6163953u);
ST(u16,2,(4u+r2),((r7>>0)&65535u),6163959u);
r0=LD(u32,4,(520u+r6),6163963u);
ST(u16,2,(6u+r0),((r7>>0)&65535u),6163969u);
r1=LD(u32,4,(524u+r6),6163973u);
ST(u16,2,(6u+r1),((r7>>0)&65535u),6163979u);
r2=LD(u32,4,(520u+r6),6163983u);
ST(u16,2,(8u+r2),((r7>>0)&65535u),6163989u);
r0=LD(u32,4,(524u+r6),6163993u);
ST(u16,2,(8u+r0),((r7>>0)&65535u),6163999u);
L5e0e23:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5e0e30;
L5e0e30:steps+=7;
r1=LD(u32,4,(520u+r6),6164016u);
ST(u16,2,(0u+r0+(r1<<0)),((r7>>0)&65535u),6164022u);
r2=LD(u32,4,(524u+r6),6164026u);
ST(u16,2,(0u+r0+(r2<<0)),((r7>>0)&65535u),6164032u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6164016u;goto out_flags;}goto L5e0e30;}
L5e0e4c:steps+=2;
{u32 x=LD(u32,4,r4,6164044u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6164045u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e0e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6164048u:goto L5e0e50;
case 6164076u:goto L5e0e6c;
case 6164095u:goto L5e0e7f;
case 6164184u:goto L5e0ed8;
case 6164189u:goto L5e0edd;
default:goto out_flags;}
L5e0e50:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6164048u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6164049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6164050u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6164051u);r4=p;}
r6=r0;
r3=LD(u32,4,(0u+r6),6164054u);
r5=LD(u32,4,(12u+r6),6164056u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=432u,p=r4-4;ST(u32,4,p,x,6164061u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6164066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6164067u);r4=p;}
ST(u32,4,(4u+r6),r7,6164068u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6164076u,6164071u);r4=p;pc=t;goto out;}
L5e0e6c:steps+=6;
ST(u32,4,(0u+r6),r3,6164076u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r6;
ST(u32,4,(12u+r6),r5,6164083u);
ST(u8,1,(16u+r6),1u,6164086u);
{u32 t=6194720u,p=r4-4;ST(u32,4,p,6164095u,6164090u);r4=p;pc=t;goto out;}
L5e0e7f:steps+=16;
ST(u32,4,(8u+r6),r7,6164095u);
ST(u32,4,(24u+r6),r7,6164098u);
ST(u32,4,(144u+r6),r7,6164101u);
ST(u32,4,(148u+r6),r7,6164107u);
ST(u32,4,(152u+r6),r7,6164113u);
ST(u32,4,(156u+r6),r7,6164119u);
ST(u32,4,(160u+r6),r7,6164125u);
ST(u32,4,(176u+r6),r7,6164131u);
ST(u32,4,(164u+r6),r7,6164137u);
ST(u32,4,(180u+r6),r7,6164143u);
ST(u32,4,(168u+r6),r7,6164149u);
ST(u32,4,(184u+r6),r7,6164155u);
ST(u32,4,(172u+r6),r7,6164161u);
ST(u32,4,(188u+r6),r7,6164167u);
ST(u32,4,(268u+r6),r7,6164173u);
{u32 t=6159136u,p=r4-4;ST(u32,4,p,6164184u,6164179u);r4=p;pc=t;goto out;}
L5e0ed8:steps+=1;
{u32 t=6213120u,p=r4-4;ST(u32,4,p,6164189u,6164184u);r4=p;pc=t;goto out;}
L5e0edd:steps+=6;
{u32 x=LD(u32,4,r4,6164189u);r4+=4;r7=x;}
ST(u32,4,(20u+r6),200u,6164190u);
{u32 x=LD(u32,4,r4,6164197u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6164198u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6164199u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6164200u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e0ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6164208u:goto L5e0ef0;
case 6164230u:goto L5e0f06;
case 6164235u:goto L5e0f0b;
case 6164239u:goto L5e0f0f;
case 6164250u:goto L5e0f1a;
case 6164263u:goto L5e0f27;
case 6164274u:goto L5e0f32;
case 6164279u:goto L5e0f37;
case 6164310u:goto L5e0f56;
case 6164313u:goto L5e0f59;
case 6164328u:goto L5e0f68;
case 6164339u:goto L5e0f73;
case 6164347u:goto L5e0f7b;
case 6164371u:goto L5e0f93;
case 6164379u:goto L5e0f9b;
case 6164390u:goto L5e0fa6;
case 6164394u:goto L5e0faa;
case 6164425u:goto L5e0fc9;
case 6164452u:goto L5e0fe4;
case 6164479u:goto L5e0fff;
case 6164484u:goto L5e1004;
case 6164488u:goto L5e1008;
case 6164498u:goto L5e1012;
case 6164503u:goto L5e1017;
case 6164508u:goto L5e101c;
case 6164513u:goto L5e1021;
case 6164534u:goto L5e1036;
case 6164566u:goto L5e1056;
case 6164586u:goto L5e106a;
case 6164592u:goto L5e1070;
default:goto out_flags;}
L5e0ef0:steps+=8;
r0=LD(u32,4,(36u+r6),6164208u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6164211u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6164212u);r4=p;}
r5=1u;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6164220u);r4=p;}
r3=(4294967295u+r5);
if(zf)goto L5e106a;
L5e0f06:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5e0f73;
L5e0f0b:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5e0f1a;
L5e0f0f:steps+=3;
ST(u32,4,(40u+r6),r3,6164239u);
ST(u32,4,(44u+r6),r3,6164242u);
goto L5e1070;
L5e0f1a:steps+=3;
{u32 x=LD(u8,1,(264u+r6),6164250u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=4u;
if(zf)goto L5e0f68;
L5e0f27:steps+=3;
r0=LD(u8,1,(265u+r6),6164263u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5e0f68;
L5e0f32:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5e0f59;
L5e0f37:steps+=10;
r0=LD(u32,4,(0u+r6),6164279u);
ST(u32,4,(20u+r0),114u,6164281u);
r1=LD(u8,1,(265u+r6),6164288u);
r2=LD(u32,4,(0u+r6),6164295u);
ST(u32,4,(24u+r2),r1,6164297u);
r0=LD(u32,4,(0u+r6),6164300u);
r1=LD(u32,4,(4u+r0),6164302u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6164305u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6164307u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6164310u,6164308u);r4=p;pc=t;goto out;}
L5e0f56:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e0f59:steps+=3;
ST(u32,4,(40u+r6),5u,6164313u);
ST(u32,4,(44u+r6),r7,6164320u);
goto L5e1070;
L5e0f68:steps+=3;
ST(u32,4,(40u+r6),r7,6164328u);
ST(u32,4,(44u+r6),r7,6164331u);
goto L5e1070;
L5e0f73:steps+=2;
{u32 x=LD(u8,1,(256u+r6),6164339u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0f93;
L5e0f7b:steps+=4;
ST(u32,4,(40u+r6),3u,6164347u);
ST(u32,4,(44u+r6),2u,6164354u);
r5=1u;
goto L5e1070;
L5e0f93:steps+=2;
{u32 x=LD(u8,1,(264u+r6),6164371u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e0fe4;
L5e0f9b:steps+=3;
r0=LD(u8,1,(265u+r6),6164379u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5e1021;
L5e0fa6:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=6164347u;goto out_flags;}goto L5e0f7b;}
L5e0faa:steps+=10;
r2=LD(u32,4,(0u+r6),6164394u);
ST(u32,4,(20u+r2),114u,6164396u);
r0=LD(u8,1,(265u+r6),6164403u);
r1=LD(u32,4,(0u+r6),6164410u);
ST(u32,4,(24u+r1),r0,6164412u);
r2=LD(u32,4,(0u+r6),6164415u);
r0=LD(u32,4,(4u+r2),6164417u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6164420u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6164422u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6164425u,6164423u);r4=p;pc=t;goto out;}
L5e0fc9:steps+=5;
ST(u32,4,(40u+r6),3u,6164425u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r6),2u,6164435u);
r5=1u;
goto L5e1070;
L5e0fe4:steps+=7;
r0=LD(u32,4,(196u+r6),6164452u);
r1=LD(u32,4,(0u+r0),6164458u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(84u+r0),6164463u);
r7=LD(u32,4,(168u+r0),6164466u);
r5=3u;
if(!zf)goto L5e1012;
L5e0fff:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e1036;
L5e1004:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e1036;
L5e1008:steps+=4;
ST(u32,4,(40u+r6),r5,6164488u);
ST(u32,4,(44u+r6),r2,6164491u);
r5=r1;
goto L5e1070;
L5e1012:steps+=2;
{u32 x=r1,y=(82u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e1036;
L5e1017:steps+=2;
{u32 x=r2,y=(71u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e1036;
L5e101c:steps+=2;
{u32 x=r7,y=(66u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e1036;
L5e1021:steps+=4;
ST(u32,4,(40u+r6),2u,6164513u);
ST(u32,4,(44u+r6),2u,6164520u);
r5=1u;
goto L5e1070;
L5e1036:steps+=12;
r0=LD(u32,4,(0u+r6),6164534u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6164539u);
ST(u32,4,(4u+r0),r2,6164541u);
ST(u32,4,(8u+r0),r7,6164544u);
r1=LD(u32,4,(0u+r6),6164547u);
ST(u32,4,(20u+r1),111u,6164549u);
r2=LD(u32,4,(0u+r6),6164556u);
r0=LD(u32,4,(4u+r2),6164558u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6164561u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6164563u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6164566u,6164564u);r4=p;pc=t;goto out;}
L5e1056:steps+=5;
ST(u32,4,(40u+r6),r5,6164566u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r6),2u,6164572u);
r5=1u;
goto L5e1070;
L5e106a:steps+=2;
ST(u32,4,(40u+r6),r5,6164586u);
ST(u32,4,(44u+r6),r5,6164589u);
L5e1070:steps+=21;
SAVE_REGS;SAVE_FLAGS;*X->eip=6164592u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6164592u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6164594u);r4+=4;r7=x;}
ST(u32,4,(48u+r6),r5,6164595u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6164598u;if(X->exec(X->cpu,5,67765993996344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6164598u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r6),r5,6164601u);
{u32 x=LD(u32,4,r4,6164604u);r4+=4;r5=x;}
ST(u8,1,(64u+r6),((r3>>0)&255u),6164605u);
ST(u8,1,(65u+r6),((r3>>0)&255u),6164608u);
ST(u32,4,(68u+r6),r3,6164611u);
ST(u8,1,(74u+r6),((r3>>0)&255u),6164614u);
ST(u32,4,(116u+r6),r3,6164617u);
ST(u8,1,(88u+r6),((r3>>0)&255u),6164620u);
ST(u8,1,(89u+r6),((r3>>0)&255u),6164623u);
ST(u8,1,(90u+r6),((r3>>0)&255u),6164626u);
ST(u8,1,(72u+r6),1u,6164629u);
ST(u8,1,(73u+r6),1u,6164633u);
ST(u32,4,(76u+r6),2u,6164637u);
ST(u8,1,(80u+r6),1u,6164644u);
ST(u32,4,(84u+r6),256u,6164648u);
{u32 x=LD(u32,4,r4,6164655u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6164656u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e10c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6164672u:goto L5e10c0;
case 6164685u:goto L5e10cd;
case 6164692u:goto L5e10d4;
case 6164716u:goto L5e10ec;
case 6164719u:goto L5e10ef;
case 6164726u:goto L5e10f6;
case 6164733u:goto L5e10fd;
case 6164738u:goto L5e1102;
case 6164754u:goto L5e1112;
case 6164762u:goto L5e111a;
case 6164769u:goto L5e1121;
case 6164774u:goto L5e1126;
default:goto out_flags;}
L5e10c0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6164672u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r6),6164675u);
{u32 x=r0,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e10ef;
L5e10cd:steps+=2;
{u32 x=r0,y=(201u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e10ef;
L5e10d4:steps+=9;
r0=LD(u32,4,(0u+r6),6164692u);
ST(u32,4,(20u+r0),20u,6164694u);
r1=LD(u32,4,(0u+r6),6164701u);
r2=LD(u32,4,(20u+r6),6164703u);
ST(u32,4,(24u+r1),r2,6164706u);
r0=LD(u32,4,(0u+r6),6164709u);
r1=LD(u32,4,(0u+r0),6164711u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6164713u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6164716u,6164714u);r4=p;pc=t;goto out;}
L5e10ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e10ef:steps+=2;
r0=r6;
{u32 t=6164784u,p=r4-4;ST(u32,4,p,6164726u,6164721u);r4=p;pc=t;goto out;}
L5e10f6:steps+=3;
r1=r0;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L5e1121;
L5e10fd:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L5e1126;
L5e1102:steps+=6;
r2=LD(u32,4,(0u+r6),6164738u);
ST(u32,4,(20u+r2),51u,6164740u);
r0=LD(u32,4,(0u+r6),6164747u);
r1=LD(u32,4,(0u+r0),6164749u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6164751u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6164754u,6164752u);r4=p;pc=t;goto out;}
L5e1112:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6166816u,p=r4-4;ST(u32,4,p,6164762u,6164757u);r4=p;pc=t;goto out;}
L5e111a:steps+=3;
r0=2u;
{u32 x=LD(u32,4,r4,6164767u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6164768u);r4+=4;goto out;}
L5e1121:steps+=1;
r0=1u;
L5e1126:steps+=2;
{u32 x=LD(u32,4,r4,6164774u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6164775u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6164784u:goto L5e1130;
case 6164803u:goto L5e1143;
case 6164817u:goto L5e1151;
case 6164829u:goto L5e115d;
case 6164838u:goto L5e1166;
case 6164848u:goto L5e1170;
case 6164859u:goto L5e117b;
case 6164869u:goto L5e1185;
case 6164874u:goto L5e118a;
case 6164886u:goto L5e1196;
case 6164894u:goto L5e119e;
case 6164905u:goto L5e11a9;
case 6164911u:goto L5e11af;
case 6164935u:goto L5e11c7;
case 6164938u:goto L5e11ca;
default:goto out_flags;}
L5e1130:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6164784u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r6),6164787u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6164790u);r4=p;}
{u32 x=r0,y=(4294967096u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e11af;
L5e1143:steps+=2;
r0=LD(u8,1,(6164964u+r0),6164803u);
{pc=LD(u32,4,(6164944u+(r0<<2)),6164810u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5e1151:steps+=4;
r1=LD(u32,4,(400u+r6),6164817u);
r2=LD(u32,4,(4u+r1),6164823u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6164826u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6164829u,6164827u);r4=p;pc=t;goto out;}
L5e115d:steps+=4;
r0=LD(u32,4,(24u+r6),6164829u);
r1=LD(u32,4,(8u+r0),6164832u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6164835u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6164838u,6164836u);r4=p;pc=t;goto out;}
L5e1166:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r6),201u,6164841u);
L5e1170:steps+=4;
r2=LD(u32,4,(400u+r6),6164848u);
r0=LD(u32,4,(0u+r2),6164854u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6164856u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6164859u,6164857u);r4=p;pc=t;goto out;}
L5e117b:steps+=4;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e11ca;
L5e1185:steps+=1;
{u32 t=6164208u,p=r4-4;ST(u32,4,p,6164874u,6164869u);r4=p;pc=t;goto out;}
L5e118a:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,6164876u);r4+=4;r7=x;}
ST(u32,4,(20u+r6),202u,6164877u);
{u32 x=LD(u32,4,r4,6164884u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6164885u);r4+=4;goto out;}
L5e1196:steps+=4;
{u32 x=LD(u32,4,r4,6164886u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6164892u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6164893u);r4+=4;goto out;}
L5e119e:steps+=4;
r1=LD(u32,4,(400u+r6),6164894u);
r2=LD(u32,4,(0u+r1),6164900u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6164902u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6164905u,6164903u);r4=p;pc=t;goto out;}
L5e11a9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6164908u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6164909u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6164910u);r4+=4;goto out;}
L5e11af:steps+=9;
r0=LD(u32,4,(0u+r6),6164911u);
ST(u32,4,(20u+r0),20u,6164913u);
r1=LD(u32,4,(0u+r6),6164920u);
r2=LD(u32,4,(20u+r6),6164922u);
ST(u32,4,(24u+r1),r2,6164925u);
r0=LD(u32,4,(0u+r6),6164928u);
r1=LD(u32,4,(0u+r0),6164930u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6164932u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6164935u,6164933u);r4=p;pc=t;goto out;}
L5e11c7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e11ca:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,6164940u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6164941u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6164942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e11f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6164976u:goto L5e11f0;
case 6164989u:goto L5e11fd;
case 6164996u:goto L5e1204;
case 6165002u:goto L5e120a;
case 6165010u:goto L5e1212;
case 6165026u:goto L5e1222;
case 6165029u:goto L5e1225;
case 6165041u:goto L5e1231;
case 6165050u:goto L5e123a;
case 6165057u:goto L5e1241;
case 6165066u:goto L5e124a;
case 6165073u:goto L5e1251;
case 6165097u:goto L5e1269;
case 6165100u:goto L5e126c;
case 6165112u:goto L5e1278;
case 6165120u:goto L5e1280;
case 6165131u:goto L5e128b;
case 6165138u:goto L5e1292;
case 6165150u:goto L5e129e;
case 6165159u:goto L5e12a7;
case 6165167u:goto L5e12af;
case 6165171u:goto L5e12b3;
default:goto out_flags;}
L5e11f0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6164976u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r6),6164979u);
{u32 x=r0,y=(205u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1204;
L5e11fd:steps+=2;
{u32 x=r0,y=(206u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e123a;
L5e1204:steps+=2;
{u32 x=LD(u8,1,(64u+r6),6164996u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e123a;
L5e120a:steps+=3;
r0=LD(u32,4,(120u+r6),6165002u);
{u32 x=r0,y=(LD(u32,4,(96u+r6),6165005u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e1225;
L5e1212:steps+=6;
r1=LD(u32,4,(0u+r6),6165010u);
ST(u32,4,(20u+r1),67u,6165012u);
r2=LD(u32,4,(0u+r6),6165019u);
r0=LD(u32,4,(0u+r2),6165021u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165023u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6165026u,6165024u);r4=p;pc=t;goto out;}
L5e1222:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e1225:steps+=4;
r1=LD(u32,4,(384u+r6),6165029u);
r2=LD(u32,4,(4u+r1),6165035u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165038u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6165041u,6165039u);r4=p;pc=t;goto out;}
L5e1231:steps+=2;
ST(u32,4,(20u+r6),210u,6165041u);
goto L5e1269;
L5e123a:steps+=2;
{u32 x=r0,y=(207u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e124a;
L5e1241:steps+=2;
ST(u32,4,(20u+r6),210u,6165057u);
goto L5e126c;
L5e124a:steps+=2;
{u32 x=r0,y=(210u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e126c;
L5e1251:steps+=9;
r0=LD(u32,4,(0u+r6),6165073u);
ST(u32,4,(20u+r0),20u,6165075u);
r1=LD(u32,4,(0u+r6),6165082u);
r2=LD(u32,4,(20u+r6),6165084u);
ST(u32,4,(24u+r1),r2,6165087u);
r0=LD(u32,4,(0u+r6),6165090u);
r1=LD(u32,4,(0u+r0),6165092u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165094u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6165097u,6165095u);r4=p;pc=t;goto out;}
L5e1269:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e126c:steps+=3;
r2=LD(u32,4,(400u+r6),6165100u);
{u32 x=LD(u8,1,(17u+r2),6165106u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e129e;
L5e1278:steps+=1;
goto L5e1280;
L5e1280:steps+=4;
r0=LD(u32,4,(400u+r6),6165120u);
r1=LD(u32,4,(0u+r0),6165126u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165128u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6165131u,6165129u);r4=p;pc=t;goto out;}
L5e128b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e12b3;
L5e1292:steps+=3;
r2=LD(u32,4,(400u+r6),6165138u);
{u32 x=LD(u8,1,(17u+r2),6165144u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6165120u;goto out_flags;}goto L5e1280;}
L5e129e:steps+=4;
r0=LD(u32,4,(24u+r6),6165150u);
r1=LD(u32,4,(24u+r0),6165153u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165156u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6165159u,6165157u);r4=p;pc=t;goto out;}
L5e12a7:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6166816u,p=r4-4;ST(u32,4,p,6165167u,6165162u);r4=p;pc=t;goto out;}
L5e12af:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6165169u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6165170u);r4+=4;goto out;}
L5e12b3:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6165173u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6165174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e12c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6165184u:goto L5e12c0;
case 6165194u:goto L5e12ca;
case 6165199u:goto L5e12cf;
case 6165204u:goto L5e12d4;
default:goto out_flags;}
L5e12c0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165184u);r4=p;}
r6=r0;
r0=LD(u32,4,(80u+r6),6165187u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e12d4;
L5e12ca:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6165194u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6165195u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165196u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6165199u,6165197u);r4=p;pc=t;goto out;}
L5e12cf:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6165202u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6165203u);r4+=4;goto out;}
L5e12d4:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6165204u);r4=p;}
r7=7390724u;
{pc=6166384u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e12e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6165216u:goto L5e12e0;
case 6165243u:goto L5e12fb;
case 6165250u:goto L5e1302;
case 6165260u:goto L5e130c;
default:goto out_flags;}
L5e12e0:steps+=11;
r1=LD(u32,4,(8u+r4),6165216u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165220u);r4=p;}
r6=LD(u32,4,(8u+r4),6165221u);
r0=LD(u32,4,(84u+r6),6165225u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6165228u);r4=p;}
r7=LD(u32,4,(20u+r4),6165229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6165233u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6165234u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6165235u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6165237u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,6165243u,6165238u);r4=p;pc=t;goto out;}
L5e12fb:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e130c;
L5e1302:steps+=2;
r7=7389600u;
{pc=6166384u;goto out_flags;}
L5e130c:steps+=3;
{u32 x=LD(u32,4,r4,6165260u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6165261u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6165262u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6165264u:goto L5e1310;
case 6165271u:goto L5e1317;
case 6165276u:goto L5e131c;
case 6165283u:goto L5e1323;
case 6165289u:goto L5e1329;
case 6165308u:goto L5e133c;
case 6165320u:goto L5e1348;
default:goto out_flags;}
L5e1310:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r6),r1,6165266u);
if(zf)goto L5e131c;
L5e1317:steps+=2;
ST(u32,4,(80u+r6),r0,6165271u);
goto L5e1323;
L5e131c:steps+=1;
ST(u32,4,(80u+r6),6165216u,6165276u);
L5e1323:steps+=2;
{u32 x=LD(u32,4,(76u+r6),6165283u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1348;
L5e1329:steps+=4;
r0=7390752u;
r2=r6;
ST(u32,4,(76u+r6),0u,6165296u);
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6165308u,6165303u);r4=p;pc=t;goto out;}
L5e133c:steps+=3;
r0=7390820u;
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6165320u,6165315u);r4=p;pc=t;goto out;}
L5e1348:steps+=2;
ST(u32,4,(332u+r6),0u,6165320u);
{pc=LD(u32,4,r4,6165330u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6165344u:goto L5e1360;
case 6165361u:goto L5e1371;
case 6165365u:goto L5e1375;
case 6165369u:goto L5e1379;
case 6165373u:goto L5e137d;
case 6165377u:goto L5e1381;
case 6165381u:goto L5e1385;
case 6165407u:goto L5e139f;
case 6165414u:goto L5e13a6;
case 6165419u:goto L5e13ab;
case 6165424u:goto L5e13b0;
case 6165433u:goto L5e13b9;
case 6165438u:goto L5e13be;
case 6165441u:goto L5e13c1;
case 6165464u:goto L5e13d8;
case 6165478u:goto L5e13e6;
case 6165486u:goto L5e13ee;
default:goto out_flags;}
L5e1360:steps+=6;
{u32 x=LD(u32,4,(4u+r4),6165344u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6165349u);r4=p;}
r3=LD(u32,4,(12u+r4),6165350u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6165354u);r4=p;}
r5=LD(u32,4,(20u+r4),6165355u);
if(zf)goto L5e13ee;
L5e1371:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e13ee;
L5e1375:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e13ee;
L5e1379:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e13ee;
L5e137d:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e13ee;
L5e1381:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e13ee;
L5e1385:steps+=11;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165383u);r4=p;}
r6=LD(u32,4,(0u+r0),6165384u);
ST(u32,4,(0u+r3),r6,6165386u);
r3=LD(u32,4,(4u+r0),6165388u);
ST(u32,4,(0u+r1),r3,6165391u);
r1=LD(u8,1,(24u+r0),6165393u);
ST(u32,4,(0u+r2),r1,6165397u);
r2=LD(u8,1,(25u+r0),6165399u);
ST(u32,4,(0u+r7),r2,6165403u);
if(zf)goto L5e13a6;
L5e139f:steps+=2;
r0=LD(u8,1,(28u+r0),6165407u);
ST(u32,4,(0u+r5),r0,6165411u);
L5e13a6:steps+=2;
{u32 x=r2,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e13b0;
L5e13ab:steps+=2;
r0=(4294967294u+r2);
goto L5e13b9;
L5e13b0:steps+=3;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e13b9:steps+=2;
{u32 x=((r2>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e13c1;
L5e13be:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e13c1:steps+=9;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=2147483647u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6165457u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6165457u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6165461u);r4+=4;r6=x;}
if((cf|zf))goto L5e13e6;
L5e13d8:steps+=3;
r2=LD(u32,4,(12u+r4),6165464u);
r0=7390872u;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6165478u,6165473u);r4=p;pc=t;goto out;}
L5e13e6:steps+=4;
{u32 x=LD(u32,4,r4,6165478u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6165484u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6165485u);r4+=4;goto out;}
L5e13ee:steps+=4;
{u32 x=LD(u32,4,r4,6165486u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6165489u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6165490u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6165504u:goto L5e1400;
case 6165516u:goto L5e140c;
case 6165521u:goto L5e1411;
case 6165527u:goto L5e1417;
case 6165538u:goto L5e1422;
case 6165545u:goto L5e1429;
case 6165555u:goto L5e1433;
case 6165567u:goto L5e143f;
case 6165568u:goto L5e1440;
case 6165575u:goto L5e1447;
case 6165580u:goto L5e144c;
case 6165583u:goto L5e144f;
case 6165594u:goto L5e145a;
case 6165601u:goto L5e1461;
case 6165606u:goto L5e1466;
case 6165613u:goto L5e146d;
case 6165618u:goto L5e1472;
case 6165623u:goto L5e1477;
case 6165638u:goto L5e1486;
case 6165649u:goto L5e1491;
case 6165653u:goto L5e1495;
case 6165667u:goto L5e14a3;
case 6165669u:goto L5e14a5;
case 6165676u:goto L5e14ac;
case 6165700u:goto L5e14c4;
case 6165703u:goto L5e14c7;
case 6165708u:goto L5e14cc;
default:goto out_flags;}
L5e1400:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165504u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(20u+r6),6165507u),y=(202u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e1429;
L5e140c:steps+=1;
{u32 t=6214864u,p=r4-4;ST(u32,4,p,6165521u,6165516u);r4=p;pc=t;goto out;}
L5e1411:steps+=2;
{u32 x=LD(u8,1,(64u+r6),6165521u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1422;
L5e1417:steps+=4;
ST(u32,4,(20u+r6),207u,6165527u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6165536u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6165537u);r4+=4;goto out;}
L5e1422:steps+=1;
ST(u32,4,(20u+r6),203u,6165538u);
L5e1429:steps+=3;
r0=LD(u32,4,(20u+r6),6165545u);
{u32 x=r0,y=(203u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e14a5;
L5e1433:steps+=3;
r0=LD(u32,4,(400u+r6),6165555u);
{u32 x=LD(u8,1,(16u+r0),6165561u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1495;
L5e143f:steps+=1;

L5e1440:steps+=3;
r0=LD(u32,4,(8u+r6),6165568u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e144f;
L5e1447:steps+=3;
r1=LD(u32,4,(0u+r0),6165575u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165577u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6165580u,6165578u);r4=p;pc=t;goto out;}
L5e144c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e144f:steps+=4;
r2=LD(u32,4,(400u+r6),6165583u);
r0=LD(u32,4,(0u+r2),6165589u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165591u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6165594u,6165592u);r4=p;pc=t;goto out;}
L5e145a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1491;
L5e1461:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1495;
L5e1466:steps+=3;
r1=LD(u32,4,(8u+r6),6165606u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6165568u;goto out_flags;}goto L5e1440;}
L5e146d:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1477;
L5e1472:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6165568u;goto out_flags;}goto L5e1440;}
L5e1477:steps+=5;
{u32 x=LD(u32,4,(4u+r1),6165623u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,6165623u);}
r0=LD(u32,4,(8u+r6),6165627u);
r1=LD(u32,4,(4u+r0),6165630u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6165633u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6165568u;goto out_flags;}goto L5e1440;}
L5e1486:steps+=3;
r2=LD(u32,4,(284u+r6),6165638u);
{u32 x=LD(u32,4,(8u+r0),6165644u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6165644u);}
{if(steps>=X->end){pc=6165568u;goto out_flags;}goto L5e1440;}
L5e1491:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6165651u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6165652u);r4+=4;goto out;}
L5e1495:steps+=3;
r0=LD(u32,4,(124u+r6),6165653u);
ST(u32,4,(132u+r6),r0,6165656u);
{u32 t=6165712u,p=r4-4;ST(u32,4,p,6165667u,6165662u);r4=p;pc=t;goto out;}
L5e14a3:steps+=2;
{u32 x=LD(u32,4,r4,6165667u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6165668u);r4+=4;goto out;}
L5e14a5:steps+=2;
{u32 x=r0,y=(204u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e14c7;
L5e14ac:steps+=9;
r1=LD(u32,4,(0u+r6),6165676u);
ST(u32,4,(20u+r1),20u,6165678u);
r2=LD(u32,4,(0u+r6),6165685u);
r0=LD(u32,4,(20u+r6),6165687u);
ST(u32,4,(24u+r2),r0,6165690u);
r1=LD(u32,4,(0u+r6),6165693u);
r2=LD(u32,4,(0u+r1),6165695u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165697u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6165700u,6165698u);r4=p;pc=t;goto out;}
L5e14c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e14c7:steps+=1;
{u32 t=6165712u,p=r4-4;ST(u32,4,p,6165708u,6165703u);r4=p;pc=t;goto out;}
L5e14cc:steps+=2;
{u32 x=LD(u32,4,r4,6165708u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6165709u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e14d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6165712u:goto L5e14d0;
case 6165724u:goto L5e14dc;
case 6165735u:goto L5e14e7;
case 6165748u:goto L5e14f4;
case 6165760u:goto L5e1500;
case 6165763u:goto L5e1503;
case 6165770u:goto L5e150a;
case 6165776u:goto L5e1510;
case 6165783u:goto L5e1517;
case 6165803u:goto L5e152b;
case 6165806u:goto L5e152e;
case 6165825u:goto L5e1541;
case 6165834u:goto L5e154a;
case 6165841u:goto L5e1551;
case 6165853u:goto L5e155d;
case 6165864u:goto L5e1568;
case 6165885u:goto L5e157d;
case 6165907u:goto L5e1593;
default:goto out_flags;}
L5e14d0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6165712u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6165713u);r4=p;}
r7=204u;
{u32 x=LD(u32,4,(20u+r6),6165719u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e14f4;
L5e14dc:steps+=4;
r0=LD(u32,4,(384u+r6),6165724u);
r1=LD(u32,4,(0u+r0),6165730u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165732u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6165735u,6165733u);r4=p;pc=t;goto out;}
L5e14e7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(120u+r6),0u,6165738u);
ST(u32,4,(20u+r6),r7,6165745u);
L5e14f4:steps+=3;
r2=LD(u32,4,(384u+r6),6165748u);
{u32 x=LD(u8,1,(8u+r2),6165754u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e157d;
L5e1500:steps+=1;
r7=(120u+r6);
L5e1503:steps+=3;
r0=LD(u32,4,(0u+r7),6165763u);
{u32 x=r0,y=(LD(u32,4,(96u+r6),6165765u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5e1551;
L5e150a:steps+=1;
r3=(0u+r3);
L5e1510:steps+=3;
r1=LD(u32,4,(8u+r6),6165776u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e152e;
L5e1517:steps+=8;
ST(u32,4,(4u+r1),r0,6165783u);
r0=LD(u32,4,(8u+r6),6165786u);
r1=LD(u32,4,(96u+r6),6165789u);
ST(u32,4,(8u+r0),r1,6165792u);
r2=LD(u32,4,(8u+r6),6165795u);
r0=LD(u32,4,(0u+r2),6165798u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165800u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6165803u,6165801u);r4=p;pc=t;goto out;}
L5e152b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e152e:steps+=8;
r1=LD(u32,4,(388u+r6),6165806u);
r2=LD(u32,4,(4u+r1),6165812u);
r3=LD(u32,4,(0u+r7),6165815u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6165817u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6165819u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6165820u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165822u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6165825u,6165823u);r4=p;pc=t;goto out;}
L5e1541:steps+=4;
r0=LD(u32,4,(0u+r7),6165825u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1593;
L5e154a:steps+=3;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(96u+r6),6165836u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6165776u;goto out_flags;}goto L5e1510;}
L5e1551:steps+=4;
r2=LD(u32,4,(384u+r6),6165841u);
r0=LD(u32,4,(4u+r2),6165847u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165850u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6165853u,6165851u);r4=p;pc=t;goto out;}
L5e155d:steps+=4;
r1=LD(u32,4,(384u+r6),6165853u);
r2=LD(u32,4,(0u+r1),6165859u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165861u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6165864u,6165862u);r4=p;pc=t;goto out;}
L5e1568:steps+=5;
ST(u32,4,(0u+r7),0u,6165864u);
r0=LD(u32,4,(384u+r6),6165870u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r0),6165879u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6165763u;goto out_flags;}goto L5e1503;}
L5e157d:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(65u+r6),6165887u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6165890u);r4+=4;r7=x;}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6165896u);r4+=4;r3=x;}
{u32 x=r1,y=(205u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r6),r1,6165903u);
{pc=LD(u32,4,r4,6165906u);r4+=4;goto out;}
L5e1593:steps+=4;
{u32 x=LD(u32,4,r4,6165907u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6165910u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6165911u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e15a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6165920u:goto L5e15a0;
case 6165930u:goto L5e15aa;
case 6165954u:goto L5e15c2;
case 6165957u:goto L5e15c5;
case 6165965u:goto L5e15cd;
case 6165984u:goto L5e15e0;
case 6165991u:goto L5e15e7;
case 6165998u:goto L5e15ee;
case 6166018u:goto L5e1602;
case 6166021u:goto L5e1605;
case 6166053u:goto L5e1625;
default:goto out_flags;}
L5e15a0:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6165920u);r4=p;}
{u32 x=LD(u32,4,(20u+r6),6165921u),y=(205u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e15c5;
L5e15aa:steps+=9;
r0=LD(u32,4,(0u+r6),6165930u);
ST(u32,4,(20u+r0),20u,6165932u);
r1=LD(u32,4,(0u+r6),6165939u);
r2=LD(u32,4,(20u+r6),6165941u);
ST(u32,4,(24u+r1),r2,6165944u);
r0=LD(u32,4,(0u+r6),6165947u);
r1=LD(u32,4,(0u+r0),6165949u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165951u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6165954u,6165952u);r4=p;pc=t;goto out;}
L5e15c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e15c5:steps+=3;
r1=LD(u32,4,(120u+r6),6165957u);
{u32 x=r1,y=(LD(u32,4,(96u+r6),6165960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5e15e7;
L5e15cd:steps+=7;
r2=LD(u32,4,(0u+r6),6165965u);
ST(u32,4,(20u+r2),123u,6165967u);
r0=LD(u32,4,(0u+r6),6165974u);
r1=LD(u32,4,(4u+r0),6165976u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6165979u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6165981u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6165984u,6165982u);r4=p;pc=t;goto out;}
L5e15e0:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6165989u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6165990u);r4+=4;goto out;}
L5e15e7:steps+=3;
r0=LD(u32,4,(8u+r6),6165991u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1605;
L5e15ee:steps+=8;
ST(u32,4,(4u+r0),r1,6165998u);
r2=LD(u32,4,(8u+r6),6166001u);
r0=LD(u32,4,(96u+r6),6166004u);
ST(u32,4,(8u+r2),r0,6166007u);
r1=LD(u32,4,(8u+r6),6166010u);
r2=LD(u32,4,(0u+r1),6166013u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166015u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6166018u,6166016u);r4=p;pc=t;goto out;}
L5e1602:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e1605:steps+=10;
r2=LD(u32,4,(8u+r4),6166021u);
r0=LD(u32,4,(388u+r6),6166025u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6166031u);r4=p;}
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6166037u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6166038u);r4=p;}
ST(u32,4,(12u+r4),0u,6166039u);
r0=LD(u32,4,(4u+r0),6166047u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166050u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6166053u,6166051u);r4=p;pc=t;goto out;}
L5e1625:steps+=5;
r0=LD(u32,4,(16u+r4),6166053u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(120u+r6),6166060u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r6),z,6166060u);}
{u32 x=LD(u32,4,r4,6166063u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6166064u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6166080u:goto L5e1640;
case 6166103u:goto L5e1657;
default:goto out_flags;}
L5e1640:steps+=9;
r0=LD(u32,4,(4u+r4),6166080u);
r1=LD(u32,4,(4u+r0),6166084u);
r2=LD(u32,4,(0u+r1),6166087u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166089u);r4=p;}
r6=LD(u32,4,(24u+r0),6166090u);
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,6166093u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6166098u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6166100u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6166103u,6166101u);r4=p;pc=t;goto out;}
L5e1657:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r6),r0,6166106u);
ST(u32,4,(0u+r6),r0,6166109u);
ST(u32,4,(4u+r6),4096u,6166111u);
{u32 x=LD(u32,4,r4,6166118u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6166119u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6166128u:goto L5e1670;
case 6166157u:goto L5e168d;
case 6166167u:goto L5e1697;
case 6166183u:goto L5e16a7;
case 6166186u:goto L5e16aa;
default:goto out_flags;}
L5e1670:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166128u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6166129u);r4=p;}
r7=LD(u32,4,(12u+r4),6166130u);
r6=LD(u32,4,(24u+r7),6166134u);
r0=LD(u32,4,(20u+r6),6166137u);
r1=LD(u32,4,(24u+r6),6166140u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6166143u);r4=p;}
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,6166144u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6166149u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6166151u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,6166157u,6166152u);r4=p;pc=t;goto out;}
L5e168d:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e16aa;
L5e1697:steps+=6;
r2=LD(u32,4,(0u+r7),6166167u);
ST(u32,4,(20u+r2),37u,6166169u);
r0=LD(u32,4,(0u+r7),6166176u);
r1=LD(u32,4,(0u+r0),6166178u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6166180u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6166183u,6166181u);r4=p;pc=t;goto out;}
L5e16a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e16aa:steps+=7;
r2=LD(u32,4,(24u+r6),6166186u);
{u32 x=LD(u32,4,r4,6166189u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),r2,6166190u);
ST(u32,4,(4u+r6),4096u,6166192u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6166201u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6166202u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e16c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6166208u:goto L5e16c0;
case 6166228u:goto L5e16d4;
case 6166244u:goto L5e16e4;
case 6166251u:goto L5e16eb;
case 6166267u:goto L5e16fb;
case 6166270u:goto L5e16fe;
case 6166279u:goto L5e1707;
case 6166288u:goto L5e1710;
case 6166295u:goto L5e1717;
case 6166311u:goto L5e1727;
case 6166314u:goto L5e172a;
default:goto out_flags;}
L5e16c0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6166208u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6166210u);r4=p;}
r7=LD(u32,4,(16u+r4),6166211u);
r3=LD(u32,4,(24u+r7),6166215u);
r6=4096u;
{u32 x=r6,y=(LD(u32,4,(4u+r3),6166223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L5e16fe;
L5e16d4:steps+=7;
r0=LD(u32,4,(20u+r3),6166228u);
r1=LD(u32,4,(24u+r3),6166231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6166234u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166235u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6166236u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6166238u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,6166244u,6166239u);r4=p;pc=t;goto out;}
L5e16e4:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e16fe;
L5e16eb:steps+=6;
r2=LD(u32,4,(0u+r7),6166251u);
ST(u32,4,(20u+r2),37u,6166253u);
r0=LD(u32,4,(0u+r7),6166260u);
r1=LD(u32,4,(0u+r0),6166262u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6166264u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6166267u,6166265u);r4=p;pc=t;goto out;}
L5e16fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e16fe:steps+=3;
r2=LD(u32,4,(20u+r3),6166270u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6166273u);r4=p;}
{u32 t=6911873u,p=r4-4;ST(u32,4,p,6166279u,6166274u);r4=p;pc=t;goto out;}
L5e1707:steps+=3;
r0=LD(u32,4,(20u+r3),6166279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6166282u);r4=p;}
{u32 t=6901734u,p=r4-4;ST(u32,4,p,6166288u,6166283u);r4=p;pc=t;goto out;}
L5e1710:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e172a;
L5e1717:steps+=6;
r1=LD(u32,4,(0u+r7),6166295u);
ST(u32,4,(20u+r1),37u,6166297u);
r2=LD(u32,4,(0u+r7),6166304u);
r0=LD(u32,4,(0u+r2),6166306u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6166308u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6166311u,6166309u);r4=p;pc=t;goto out;}
L5e1727:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e172a:steps+=4;
{u32 x=LD(u32,4,r4,6166314u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6166315u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6166316u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6166317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6166320u:goto L5e1730;
case 6166326u:goto L5e1736;
case 6166338u:goto L5e1742;
case 6166344u:goto L5e1748;
case 6166384u:goto L5e1770;
case 6166391u:goto L5e1777;
case 6166395u:goto L5e177b;
case 6166398u:goto L5e177e;
case 6166406u:goto L5e1786;
default:goto out_flags;}
L5e1730:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6166320u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e1748;
L5e1736:steps+=6;
r0=LD(u32,4,(4u+r6),6166326u);
r1=LD(u32,4,(0u+r0),6166329u);
{u32 x=28u,p=r4-4;ST(u32,4,p,x,6166331u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6166333u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166335u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6166338u,6166336u);r4=p;pc=t;goto out;}
L5e1742:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r6),r0,6166341u);
L5e1748:steps+=7;
r0=LD(u32,4,(24u+r6),6166344u);
r2=LD(u32,4,(4u+r4),6166347u);
ST(u32,4,(8u+r0),6166080u,6166351u);
ST(u32,4,(12u+r0),6166128u,6166358u);
ST(u32,4,(16u+r0),6166208u,6166365u);
ST(u32,4,(20u+r0),r2,6166372u);
{pc=LD(u32,4,r4,6166375u);r4+=4;goto out;}
L5e1770:steps+=3;
r0=LD(u32,4,(64u+r6),6166384u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e177e;
L5e1777:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6166391u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166392u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6166395u,6166393u);r4=p;pc=t;goto out;}
L5e177b:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e177e:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166398u);r4=p;}
r0=r7;
{u32 t=6166720u,p=r4-4;ST(u32,4,p,6166406u,6166401u);r4=p;pc=t;goto out;}
L5e1786:steps+=1;
X->fpc=6166406u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6166416u:goto L5e1790;
case 6166423u:goto L5e1797;
case 6166427u:goto L5e179b;
case 6166431u:goto L5e179f;
default:goto out_flags;}
L5e1790:steps+=3;
r1=LD(u32,4,(68u+r2),6166416u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e179f;
L5e1797:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6166423u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6166424u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6166427u,6166425u);r4=p;pc=t;goto out;}
L5e179b:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6166430u);r4+=4;goto out;}
L5e179f:steps+=1;
{pc=6166768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e17b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6166448u:goto L5e17b0;
case 6166464u:goto L5e17c0;
case 6166483u:goto L5e17d3;
case 6166488u:goto L5e17d8;
case 6166493u:goto L5e17dd;
case 6166498u:goto L5e17e2;
case 6166544u:goto L5e1810;
case 6166552u:goto L5e1818;
case 6166556u:goto L5e181c;
case 6166564u:goto L5e1824;
default:goto out_flags;}
L5e17b0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6166448u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6166449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166450u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6166451u);r4=p;}
r7=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=(0u+r4);
L5e17c0:steps+=5;
r1=LD(u8,1,(284u+r6+(r5<<0)),6166464u);
r3=(4294967255u+r1);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(81u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5e17e2;
L5e17d3:steps+=2;
{u32 x=r1,y=(90u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e17dd;
L5e17d8:steps+=2;
{u32 x=r1,y=(97u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e17e2;
L5e17dd:steps+=2;
ST(u8,1,(0u+r0+(r7<<0)),((r1>>0)&255u),6166493u);
goto L5e1810;
L5e17e2:steps+=13;
ST(u8,1,(0u+r0+(r7<<0)),91u,6166498u);
r3=r1;
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(7296532u+r3),6166510u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0+(r7<<0)),((r3>>0)&255u),6166519u);
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(7296532u+r1),6166525u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0+(r7<<0)),((r1>>0)&255u),6166534u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0+(r7<<0)),93u,6166540u);
L5e1810:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6166464u;goto out_flags;}goto L5e17c0;}
L5e1818:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e1824;
L5e181c:steps+=6;
ST(u8,1,(0u+r0+(r7<<0)),((r2>>0)&255u),6166556u);
{u32 x=LD(u32,4,r4,6166559u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6166560u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6166561u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6166562u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6166563u);r4+=4;goto out;}
L5e1824:steps+=15;
ST(u8,1,(0u+r0+(r7<<0)),58u,6166564u);
ST(u8,1,(1u+r0+(r7<<0)),32u,6166568u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=16u;
r6=r2;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6166590u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6166590u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6166592u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6166593u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6166594u);r4+=4;r5=x;}
ST(u8,1,(63u+r0),0u,6166595u);
{u32 x=LD(u32,4,r4,6166599u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6166600u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6166608u:goto L5e1850;
case 6166635u:goto L5e186b;
default:goto out_flags;}
L5e1850:steps+=9;
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6166611u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,6166618u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166622u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6166623u);r4=p;}
r0=(8u+r4);
r6=r1;
{u32 t=6166448u,p=r4-4;ST(u32,4,p,6166635u,6166630u);r4=p;pc=t;goto out;}
L5e186b:steps+=2;
r7=(8u+r4);
{pc=6166384u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6166656u:goto L5e1880;
case 6166680u:goto L5e1898;
case 6166690u:goto L5e18a2;
case 6166701u:goto L5e18ad;
default:goto out_flags;}
L5e1880:steps+=7;
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6166659u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,6166666u);
r0=(0u+r4);
r1=r6;
{u32 t=6166448u,p=r4-4;ST(u32,4,p,6166680u,6166675u);r4=p;pc=t;goto out;}
L5e1898:steps+=3;
r0=(0u+r4);
r2=r6;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6166690u,6166685u);r4=p;pc=t;goto out;}
L5e18a2:steps+=3;
r1=LD(u32,4,(80u+r4),6166690u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6166701u,6166696u);r4=p;pc=t;goto out;}
L5e18ad:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6166704u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e18c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6166720u:goto L5e18c0;
case 6166731u:goto L5e18cb;
case 6166740u:goto L5e18d4;
case 6166755u:goto L5e18e3;
case 6166768u:goto L5e18f0;
case 6166779u:goto L5e18fb;
case 6166788u:goto L5e1904;
default:goto out_flags;}
L5e18c0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6166720u);r4=p;}
{u32 x=7390924u,p=r4-4;ST(u32,4,p,x,6166721u);r4=p;}
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6166731u,6166726u);r4=p;pc=t;goto out;}
L5e18cb:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6166734u);r4=p;}
{u32 t=6900961u,p=r4-4;ST(u32,4,p,6166740u,6166735u);r4=p;pc=t;goto out;}
L5e18d4:steps+=5;
r1=LD(u32,4,(16u+r4),6166740u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6166747u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6166749u);r4=p;}
{u32 t=6917728u,p=r4-4;ST(u32,4,p,6166755u,6166750u);r4=p;pc=t;goto out;}
L5e18e3:steps+=1;
X->fpc=6166755u;X->fault=2;goto fault;
L5e18f0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6166768u);r4=p;}
{u32 x=7390944u,p=r4-4;ST(u32,4,p,x,6166769u);r4=p;}
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6166779u,6166774u);r4=p;pc=t;goto out;}
L5e18fb:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6166782u);r4=p;}
{u32 t=6900961u,p=r4-4;ST(u32,4,p,6166788u,6166783u);r4=p;pc=t;goto out;}
L5e1904:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6166791u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6166800u:goto L5e1910;
default:goto out_flags;}
L5e1910:steps+=5;
ST(u32,4,(72u+r0),r1,6166800u);
r1=LD(u32,4,(4u+r4),6166803u);
ST(u32,4,(64u+r0),r2,6166807u);
ST(u32,4,(68u+r0),r1,6166810u);
{pc=LD(u32,4,r4,6166813u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6166816u:goto L5e1920;
case 6166823u:goto L5e1927;
case 6166831u:goto L5e192f;
case 6166840u:goto L5e1938;
case 6166858u:goto L5e194a;
case 6166865u:goto L5e1951;
default:goto out_flags;}
L5e1920:steps+=3;
r0=LD(u32,4,(4u+r6),6166816u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1951;
L5e1927:steps+=4;
r0=LD(u32,4,(36u+r0),6166823u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6166826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166828u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6166831u,6166829u);r4=p;pc=t;goto out;}
L5e192f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(16u+r6),6166834u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e194a;
L5e1938:steps+=3;
ST(u32,4,(20u+r6),200u,6166840u);
ST(u32,4,(268u+r6),0u,6166847u);
{pc=LD(u32,4,r4,6166857u);r4+=4;goto out;}
L5e194a:steps+=1;
ST(u32,4,(20u+r6),100u,6166858u);
L5e1951:steps+=1;
{pc=LD(u32,4,r4,6166865u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6166880u:goto L5e1960;
case 6166890u:goto L5e196a;
case 6166896u:goto L5e1970;
case 6166899u:goto L5e1973;
default:goto out_flags;}
L5e1960:steps+=5;
r0=LD(u32,4,(4u+r6),6166880u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6166883u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1973;
L5e196a:steps+=3;
r0=LD(u32,4,(40u+r0),6166890u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166893u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6166896u,6166894u);r4=p;pc=t;goto out;}
L5e1970:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e1973:steps+=4;
ST(u32,4,(20u+r6),r7,6166899u);
ST(u32,4,(4u+r6),r7,6166902u);
{u32 x=LD(u32,4,r4,6166905u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6166906u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6166912u:goto L5e1980;
case 6166927u:goto L5e198f;
default:goto out_flags;}
L5e1980:steps+=6;
r1=LD(u32,4,(4u+r0),6166912u);
r2=LD(u32,4,(0u+r1),6166915u);
{u32 x=130u,p=r4-4;ST(u32,4,p,x,6166917u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6166922u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6166924u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6166927u,6166925u);r4=p;pc=t;goto out;}
L5e198f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(128u+r0),0u,6166930u);
{pc=LD(u32,4,r4,6166937u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e19a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6166944u:goto L5e19a0;
case 6166959u:goto L5e19af;
case 6166976u:goto L5e19c0;
case 6166989u:goto L5e19cd;
case 6166997u:goto L5e19d5;
case 6167004u:goto L5e19dc;
default:goto out_flags;}
L5e19a0:steps+=6;
r1=LD(u32,4,(4u+r0),6166944u);
r2=LD(u32,4,(0u+r1),6166947u);
{u32 x=274u,p=r4-4;ST(u32,4,p,x,6166949u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6166954u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6166956u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6166959u,6166957u);r4=p;pc=t;goto out;}
L5e19af:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(273u+r0),0u,6166962u);
{pc=LD(u32,4,r4,6166969u);r4+=4;goto out;}
L5e19c0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166976u);r4=p;}
r6=LD(u32,4,(8u+r4),6166977u);
r0=LD(u32,4,(0u+r6),6166981u);
r1=LD(u32,4,(8u+r0),6166983u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6166986u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6166989u,6166987u);r4=p;pc=t;goto out;}
L5e19cd:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6166880u,p=r4-4;ST(u32,4,p,6166997u,6166992u);r4=p;pc=t;goto out;}
L5e19d5:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6166997u);r4=p;}
{u32 t=6900821u,p=r4-4;ST(u32,4,p,6167004u,6166999u);r4=p;pc=t;goto out;}
L5e19dc:steps+=2;
{u32 x=LD(u32,4,r4,6167004u);r4+=4;r6=x;}
X->fpc=6167005u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e19e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6167008u:goto L5e19e0;
case 6167047u:goto L5e1a07;
case 6167064u:goto L5e1a18;
case 6167073u:goto L5e1a21;
case 6167090u:goto L5e1a32;
default:goto out_flags;}
L5e19e0:steps+=11;
{u32 x=r4,y=(204u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6167014u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(200u+r4),r0,6167021u);
r0=LD(u32,4,(208u+r4),6167028u);
r1=LD(u32,4,(0u+r0),6167035u);
r2=(0u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6167040u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167041u);r4=p;}
r0=LD(u32,4,(12u+r1),6167042u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6167047u,6167045u);r4=p;pc=t;goto out;}
L5e1a07:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6167053u);r4=p;}
{u32 x=7333316u,p=r4-4;ST(u32,4,p,x,6167054u);r4=p;}
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6167064u,6167059u);r4=p;pc=t;goto out;}
L5e1a18:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167067u);r4=p;}
{u32 t=6900961u,p=r4-4;ST(u32,4,p,6167073u,6167068u);r4=p;pc=t;goto out;}
L5e1a21:steps+=4;
r1=LD(u32,4,(212u+r4),6167073u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6167090u,6167085u);r4=p;pc=t;goto out;}
L5e1a32:steps+=2;
{u32 x=r4,y=(204u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6167096u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6167104u:goto L5e1a40;
case 6167119u:goto L5e1a4f;
case 6167125u:goto L5e1a55;
case 6167131u:goto L5e1a5b;
case 6167137u:goto L5e1a61;
case 6167140u:goto L5e1a64;
case 6167146u:goto L5e1a6a;
case 6167151u:goto L5e1a6f;
case 6167157u:goto L5e1a75;
case 6167160u:goto L5e1a78;
default:goto out_flags;}
L5e1a40:steps+=6;
r0=LD(u32,4,(8u+r4),6167104u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r4),6167110u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6167114u);r4=p;}
r6=LD(u32,4,(0u+r1),6167115u);
if(!(sf^of))goto L5e1a6a;
L5e1a4f:steps+=2;
{u32 x=LD(u32,4,(108u+r6),6167119u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1a5b;
L5e1a55:steps+=2;
{u32 x=LD(u32,4,(104u+r6),6167125u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e1a64;
L5e1a5b:steps+=3;
r0=LD(u32,4,(8u+r6),6167131u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6167134u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6167137u,6167135u);r4=p;pc=t;goto out;}
L5e1a61:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e1a64:steps+=3;
{u32 x=LD(u32,4,(108u+r6),6167140u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6167140u);}
{u32 x=LD(u32,4,r4,6167144u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6167145u);r4+=4;goto out;}
L5e1a6a:steps+=2;
{u32 x=LD(u32,4,(104u+r6),6167146u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e1a78;
L5e1a6f:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6167151u);r4=p;}
r1=LD(u32,4,(8u+r6),6167152u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6167157u,6167155u);r4=p;pc=t;goto out;}
L5e1a75:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e1a78:steps+=2;
{u32 x=LD(u32,4,r4,6167160u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6167161u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6167168u:goto L5e1a80;
case 6167182u:goto L5e1a8e;
case 6167187u:goto L5e1a93;
case 6167195u:goto L5e1a9b;
case 6167202u:goto L5e1aa2;
case 6167209u:goto L5e1aa9;
case 6167217u:goto L5e1ab1;
case 6167226u:goto L5e1aba;
case 6167230u:goto L5e1abe;
case 6167238u:goto L5e1ac6;
case 6167246u:goto L5e1ace;
case 6167248u:goto L5e1ad0;
case 6167256u:goto L5e1ad8;
case 6167262u:goto L5e1ade;
case 6167305u:goto L5e1b09;
case 6167310u:goto L5e1b0e;
case 6167315u:goto L5e1b13;
case 6167330u:goto L5e1b22;
default:goto out_flags;}
L5e1a80:steps+=6;
r0=LD(u32,4,(4u+r4),6167168u);
r0=LD(u32,4,(0u+r0),6167172u);
r1=LD(u32,4,(20u+r0),6167174u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6167179u);r4=p;}
if(((sf^of)|zf))goto L5e1a9b;
L5e1a8e:steps+=2;
{u32 x=r1,y=(LD(u32,4,(116u+r0),6167182u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5e1a9b;
L5e1a93:steps+=3;
r2=LD(u32,4,(112u+r0),6167187u);
r6=LD(u32,4,(0u+r2+(r1<<2)),6167190u);
goto L5e1aba;
L5e1a9b:steps+=3;
r6=LD(u32,4,(120u+r0),6167195u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1abe;
L5e1aa2:steps+=3;
r2=LD(u32,4,(124u+r0),6167202u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e1abe;
L5e1aa9:steps+=2;
{u32 x=r1,y=(LD(u32,4,(128u+r0),6167209u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5e1abe;
L5e1ab1:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6167217u);r4=p;}
r7=r1;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(0u+r6+(r7<<2)),6167222u);
{u32 x=LD(u32,4,r4,6167225u);r4+=4;r7=x;}
L5e1aba:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e1ac6;
L5e1abe:steps+=3;
ST(u32,4,(24u+r0),r1,6167230u);
r1=LD(u32,4,(112u+r0),6167233u);
r6=LD(u32,4,(0u+r1),6167236u);
L5e1ac6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6167238u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(zf)goto L5e1ade;
L5e1ace:steps+=1;
r7=r7;
L5e1ad0:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(37u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1b0e;
L5e1ad8:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6167256u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6167248u;goto out_flags;}goto L5e1ad0;}
L5e1ade:steps+=20;
r1=LD(u32,4,(52u+r0),6167262u);
r2=LD(u32,4,(48u+r0),6167265u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6167268u);r4=p;}
r1=LD(u32,4,(44u+r0),6167269u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6167272u);r4=p;}
r2=LD(u32,4,(40u+r0),6167273u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6167276u);r4=p;}
r1=LD(u32,4,(36u+r0),6167277u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6167280u);r4=p;}
r2=LD(u32,4,(32u+r0),6167281u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6167284u);r4=p;}
r1=LD(u32,4,(28u+r0),6167285u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6167288u);r4=p;}
r2=LD(u32,4,(24u+r0),6167289u);
r0=LD(u32,4,(36u+r4),6167292u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6167296u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6167297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6167298u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167299u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6167305u,6167300u);r4=p;pc=t;goto out;}
L5e1b09:steps+=3;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6167308u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6167309u);r4+=4;goto out;}
L5e1b0e:steps+=2;
{u32 x=LD(u8,1,(0u+r2),6167310u),y=(115u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6167262u;goto out_flags;}goto L5e1ade;}
L5e1b13:steps+=6;
r2=LD(u32,4,(12u+r4),6167315u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6167323u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6167324u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6167330u,6167325u);r4=p;pc=t;goto out;}
L5e1b22:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6167333u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6167334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6167344u:goto L5e1b30;
default:goto out_flags;}
L5e1b30:steps+=7;
r0=LD(u32,4,(4u+r4),6167344u);
r2=LD(u32,4,(0u+r0),6167348u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(108u+r2),r1,6167352u);
r0=LD(u32,4,(0u+r0),6167355u);
ST(u32,4,(20u+r0),r1,6167357u);
{pc=LD(u32,4,r4,6167360u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6167376u:goto L5e1b50;
default:goto out_flags;}
L5e1b50:steps+=15;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),6166976u,6167378u);
ST(u32,4,(4u+r0),6167104u,6167384u);
ST(u32,4,(8u+r0),6167008u,6167391u);
ST(u32,4,(12u+r0),6167168u,6167398u);
ST(u32,4,(16u+r0),6167344u,6167405u);
ST(u32,4,(104u+r0),r1,6167412u);
ST(u32,4,(108u+r0),r1,6167415u);
ST(u32,4,(20u+r0),r1,6167418u);
ST(u32,4,(112u+r0),7296032u,6167421u);
ST(u32,4,(116u+r0),123u,6167428u);
ST(u32,4,(120u+r0),r1,6167435u);
ST(u32,4,(124u+r0),r1,6167438u);
ST(u32,4,(128u+r0),r1,6167441u);
{pc=LD(u32,4,r4,6167447u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6167456u:goto L5e1ba0;
case 6167469u:goto L5e1bad;
case 6167472u:goto L5e1bb0;
case 6167485u:goto L5e1bbd;
case 6167494u:goto L5e1bc6;
default:goto out_flags;}
L5e1ba0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6167456u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6167457u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6167458u);r4=p;}
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r2;
if(zf)goto L5e1bc6;
L5e1bad:steps+=1;
r1=(0u+r1);
L5e1bb0:steps+=3;
r0=8u;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6167485u,6167480u);r4=p;pc=t;goto out;}
L5e1bbd:steps+=4;
ST(u8,1,(0u+r3),((r0>>0)&255u),6167485u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6167472u;goto out_flags;}goto L5e1bb0;}
L5e1bc6:steps+=4;
{u32 x=LD(u32,4,r4,6167494u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6167495u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6167496u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6167497u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6167504u:goto L5e1bd0;
default:goto out_flags;}
L5e1bd0:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6167506u);
ST(u32,4,(4u+r1),r0,6167508u);
ST(u32,4,(8u+r1),r0,6167511u);
ST(u32,4,(12u+r1),r0,6167514u);
{pc=LD(u32,4,r4,6167517u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6167520u:goto L5e1be0;
case 6167524u:goto L5e1be4;
case 6167532u:goto L5e1bec;
case 6167536u:goto L5e1bf0;
case 6167547u:goto L5e1bfb;
case 6167555u:goto L5e1c03;
case 6167558u:goto L5e1c06;
case 6167566u:goto L5e1c0e;
case 6167573u:goto L5e1c15;
case 6167579u:goto L5e1c1b;
case 6167582u:goto L5e1c1e;
case 6167589u:goto L5e1c25;
case 6167595u:goto L5e1c2b;
case 6167598u:goto L5e1c2e;
case 6167605u:goto L5e1c35;
case 6167611u:goto L5e1c3b;
case 6167614u:goto L5e1c3e;
default:goto out_flags;}
L5e1be0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1c3e;
L5e1be4:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6167524u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r6),6167527u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e1c0e;
L5e1bec:steps+=1;
r4=(0u+r4);
L5e1bf0:steps+=4;
r0=LD(u32,4,(0u+r6),6167536u);
{u32 x=LD(u32,4,(0u+r0+(r7<<2)),6167538u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r7<<2));
if(zf)goto L5e1c06;
L5e1bfb:steps+=3;
r1=LD(u32,4,(0u+r0),6167547u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6167549u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6167555u,6167550u);r4=p;pc=t;goto out;}
L5e1c03:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e1c06:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),6167561u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6167536u;goto out_flags;}goto L5e1bf0;}
L5e1c0e:steps+=4;
r0=LD(u32,4,(0u+r6),6167566u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6167570u);r4+=4;r7=x;}
if(zf)goto L5e1c1e;
L5e1c15:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167573u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6167579u,6167574u);r4=p;pc=t;goto out;}
L5e1c1b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e1c1e:steps+=3;
r0=LD(u32,4,(4u+r6),6167582u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1c2e;
L5e1c25:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167589u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6167595u,6167590u);r4=p;pc=t;goto out;}
L5e1c2b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e1c2e:steps+=3;
r0=LD(u32,4,(12u+r6),6167598u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1c3e;
L5e1c35:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167605u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6167611u,6167606u);r4=p;pc=t;goto out;}
L5e1c3b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e1c3e:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6167616u);
ST(u32,4,(4u+r6),r0,6167618u);
ST(u32,4,(8u+r6),r0,6167621u);
ST(u32,4,(12u+r6),r0,6167624u);
{pc=LD(u32,4,r4,6167627u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6167632u:goto L5e1c50;
case 6167669u:goto L5e1c75;
default:goto out_flags;}
L5e1c50:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6167634u);
ST(u32,4,(4u+r6),r0,6167636u);
ST(u32,4,(8u+r6),r0,6167639u);
ST(u32,4,(12u+r6),r0,6167642u);
ST(u32,4,(16u+r6),r0,6167645u);
ST(u32,4,(20u+r6),r0,6167648u);
{u32 x=3240u,p=r4-4;ST(u32,4,p,x,6167651u);r4=p;}
ST(u32,4,(24u+r6),r0,6167656u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6167659u);r4=p;}
ST(u32,4,(28u+r6),r0,6167661u);
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6167669u,6167664u);r4=p;pc=t;goto out;}
L5e1c75:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r6),r0,6167672u);
{pc=LD(u32,4,r4,6167675u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6167680u:goto L5e1c80;
case 6167698u:goto L5e1c92;
case 6167707u:goto L5e1c9b;
case 6167712u:goto L5e1ca0;
case 6167718u:goto L5e1ca6;
case 6167724u:goto L5e1cac;
case 6167727u:goto L5e1caf;
case 6167738u:goto L5e1cba;
case 6167745u:goto L5e1cc1;
case 6167760u:goto L5e1cd0;
case 6167781u:goto L5e1ce5;
case 6167795u:goto L5e1cf3;
case 6167802u:goto L5e1cfa;
case 6167808u:goto L5e1d00;
case 6167829u:goto L5e1d15;
case 6167843u:goto L5e1d23;
case 6167850u:goto L5e1d2a;
case 6167856u:goto L5e1d30;
case 6167877u:goto L5e1d45;
case 6167891u:goto L5e1d53;
case 6167898u:goto L5e1d5a;
case 6167908u:goto L5e1d64;
case 6167915u:goto L5e1d6b;
case 6167920u:goto L5e1d70;
case 6167930u:goto L5e1d7a;
case 6167942u:goto L5e1d86;
case 6167958u:goto L5e1d96;
case 6167962u:goto L5e1d9a;
case 6167974u:goto L5e1da6;
case 6167980u:goto L5e1dac;
case 6167983u:goto L5e1daf;
case 6167989u:goto L5e1db5;
case 6167992u:goto L5e1db8;
default:goto out_flags;}
L5e1c80:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6167680u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6167681u);r4=p;}
r5=LD(u32,4,(12u+r4),6167682u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6167686u);r4=p;}
r7=LD(u32,4,(28u+r5),6167687u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1db8;
L5e1c92:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6167698u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6167699u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r7),6167702u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e1cba;
L5e1c9b:steps+=2;
r3=(32u+r7);
r7=r7;
L5e1ca0:steps+=3;
r0=LD(u32,4,(0u+r3),6167712u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1caf;
L5e1ca6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167718u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6167724u,6167719u);r4=p;pc=t;goto out;}
L5e1cac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e1caf:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6167733u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6167712u;goto out_flags;}goto L5e1ca0;}
L5e1cba:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(12u+r7),6167740u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e1cf3;
L5e1cc1:steps+=2;
r6=(544u+r7);
goto L5e1cd0;
L5e1cd0:steps+=6;
r0=LD(u32,4,(4294967040u+r6),6167760u);
r1=LD(u32,4,(7730688u+(r0<<2)),6167766u);
r2=LD(u32,4,(0u+r6),6167773u);
r0=LD(u32,4,(8u+r1),6167775u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6167778u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6167781u,6167779u);r4=p;pc=t;goto out;}
L5e1ce5:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r7),6167790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6167760u;goto out_flags;}goto L5e1cd0;}
L5e1cf3:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r7),6167797u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e1d23;
L5e1cfa:steps+=1;
r6=(1312u+r7);
L5e1d00:steps+=6;
r1=LD(u32,4,(4294967040u+r6),6167808u);
r2=LD(u32,4,(7730668u+(r1<<2)),6167814u);
r0=LD(u32,4,(0u+r6),6167821u);
r1=LD(u32,4,(8u+r2),6167823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167826u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6167829u,6167827u);r4=p;pc=t;goto out;}
L5e1d15:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r7),6167838u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6167808u;goto out_flags;}goto L5e1d00;}
L5e1d23:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(24u+r7),6167845u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e1d53;
L5e1d2a:steps+=1;
r6=(1824u+r7);
L5e1d30:steps+=6;
r2=LD(u32,4,(4294967040u+r6),6167856u);
r0=LD(u32,4,(7730676u+(r2<<2)),6167862u);
r1=LD(u32,4,(0u+r6),6167869u);
r2=LD(u32,4,(8u+r0),6167871u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6167874u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6167877u,6167875u);r4=p;pc=t;goto out;}
L5e1d45:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(24u+r7),6167886u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6167856u;goto out_flags;}goto L5e1d30;}
L5e1d53:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(28u+r7),6167893u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e1d9a;
L5e1d5a:steps+=2;
ST(u32,4,(16u+r4),r3,6167898u);
r5=(2080u+r7);
L5e1d64:steps+=3;
r0=LD(u32,4,(0u+r5),6167908u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1d70;
L5e1d6b:steps+=1;
{u32 t=6218016u,p=r4-4;ST(u32,4,p,6167920u,6167915u);r4=p;pc=t;goto out;}
L5e1d70:steps+=3;
r0=LD(u32,4,(3104u+r7),6167920u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1d86;
L5e1d7a:steps+=3;
r1=LD(u32,4,(16u+r4),6167930u);
r6=(0u+r1+(r0<<0));
{u32 t=6218048u,p=r4-4;ST(u32,4,p,6167942u,6167937u);r4=p;pc=t;goto out;}
L5e1d86:steps+=5;
{u32 x=LD(u32,4,(16u+r4),6167942u),y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6167942u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(LD(u32,4,(28u+r7),6167953u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6167908u;goto out_flags;}goto L5e1d64;}
L5e1d96:steps+=1;
r5=LD(u32,4,(24u+r4),6167958u);
L5e1d9a:steps+=5;
r0=LD(u32,4,(3104u+r7),6167962u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6167970u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6167971u);r4+=4;r3=x;}
if(zf)goto L5e1daf;
L5e1da6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6167974u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6167980u,6167975u);r4=p;pc=t;goto out;}
L5e1dac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e1daf:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6167983u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6167989u,6167984u);r4=p;pc=t;goto out;}
L5e1db5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e1db8:steps+=13;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5),r0,6167994u);
ST(u32,4,(4u+r5),r0,6167997u);
ST(u32,4,(8u+r5),r0,6168000u);
ST(u32,4,(12u+r5),r0,6168003u);
ST(u32,4,(16u+r5),r0,6168006u);
ST(u32,4,(20u+r5),r0,6168009u);
ST(u32,4,(24u+r5),r0,6168012u);
{u32 x=LD(u32,4,r4,6168015u);r4+=4;r7=x;}
ST(u32,4,(28u+r5),r0,6168016u);
{u32 x=LD(u32,4,r4,6168019u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6168020u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6168021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6168032u:goto L5e1de0;
case 6168043u:goto L5e1deb;
case 6168051u:goto L5e1df3;
case 6168061u:goto L5e1dfd;
case 6168067u:goto L5e1e03;
case 6168075u:goto L5e1e0b;
case 6168085u:goto L5e1e15;
case 6168098u:goto L5e1e22;
case 6168111u:goto L5e1e2f;
case 6168124u:goto L5e1e3c;
case 6168137u:goto L5e1e49;
case 6168150u:goto L5e1e56;
case 6168171u:goto L5e1e6b;
case 6168189u:goto L5e1e7d;
case 6168195u:goto L5e1e83;
case 6168202u:goto L5e1e8a;
case 6168206u:goto L5e1e8e;
case 6168214u:goto L5e1e96;
case 6168224u:goto L5e1ea0;
case 6168229u:goto L5e1ea5;
case 6168235u:goto L5e1eab;
case 6168246u:goto L5e1eb6;
default:goto out_flags;}
L5e1de0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6168032u);r4=p;}
r3=LD(u32,4,(28u+r7),6168033u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6168038u);r4=p;}
r6=r0;
if(!zf)goto L5e1df3;
L5e1deb:steps+=4;
{u32 x=LD(u32,4,r4,6168043u);r4+=4;r6=x;}
r0=4294967167u;
{u32 x=LD(u32,4,r4,6168049u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6168050u);r4+=4;goto out;}
L5e1df3:steps+=2;
r0=32u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168061u,6168056u);r4=p;pc=t;goto out;}
L5e1dfd:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6168063u);
if(zf)goto L5e1e0b;
L5e1e03:steps+=4;
{u32 x=LD(u32,4,r4,6168067u);r4+=4;r6=x;}
r0=4294967162u;
{u32 x=LD(u32,4,r4,6168073u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6168074u);r4+=4;goto out;}
L5e1e0b:steps+=2;
r0=8u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168085u,6168080u);r4=p;pc=t;goto out;}
L5e1e15:steps+=3;
ST(u32,4,(4u+r7),r0,6168085u);
r0=32u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168098u,6168093u);r4=p;pc=t;goto out;}
L5e1e22:steps+=3;
ST(u32,4,(8u+r7),r0,6168098u);
r0=32u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168111u,6168106u);r4=p;pc=t;goto out;}
L5e1e2f:steps+=3;
ST(u32,4,(12u+r7),r0,6168111u);
r0=32u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168124u,6168119u);r4=p;pc=t;goto out;}
L5e1e3c:steps+=3;
ST(u32,4,(16u+r7),r0,6168124u);
r0=32u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168137u,6168132u);r4=p;pc=t;goto out;}
L5e1e49:steps+=3;
ST(u32,4,(20u+r7),r0,6168137u);
r0=4u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168150u,6168145u);r4=p;pc=t;goto out;}
L5e1e56:steps+=6;
r1=r0;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=4u;
ST(u32,4,(0u+r3),r2,6168164u);
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168171u,6168166u);r4=p;pc=t;goto out;}
L5e1e6b:steps+=6;
r2=1u;
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(4u+r3),r2,6168180u);
{u32 x=LD(u32,4,(8u+r7),6168183u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e1ea5;
L5e1e7d:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6168189u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e1ea5;
L5e1e83:steps+=3;
r3=LD(u32,4,(0u+r3),6168195u);
{u32 x=r3,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e1ea5;
L5e1e8a:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e1ea5;
L5e1e8e:steps+=2;
{u32 x=r2,y=(8192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5e1ea5;
L5e1e96:steps+=2;
r0=1u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168224u,6168219u);r4=p;pc=t;goto out;}
L5e1ea0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1eb6;
L5e1ea5:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6168229u);r4=p;}
{u32 t=6167680u,p=r4-4;ST(u32,4,p,6168235u,6168230u);r4=p;pc=t;goto out;}
L5e1eab:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6168238u);r4+=4;r6=x;}
r0=4294967163u;
{u32 x=LD(u32,4,r4,6168244u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6168245u);r4+=4;goto out;}
L5e1eb6:steps+=4;
{u32 x=LD(u32,4,r4,6168246u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6168249u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6168250u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6168256u:goto L5e1ec0;
case 6168271u:goto L5e1ecf;
case 6168281u:goto L5e1ed9;
case 6168292u:goto L5e1ee4;
case 6168309u:goto L5e1ef5;
case 6168319u:goto L5e1eff;
case 6168326u:goto L5e1f06;
case 6168337u:goto L5e1f11;
case 6168353u:goto L5e1f21;
case 6168366u:goto L5e1f2e;
case 6168368u:goto L5e1f30;
case 6168378u:goto L5e1f3a;
case 6168384u:goto L5e1f40;
case 6168401u:goto L5e1f51;
case 6168423u:goto L5e1f67;
case 6168431u:goto L5e1f6f;
case 6168441u:goto L5e1f79;
case 6168446u:goto L5e1f7e;
case 6168453u:goto L5e1f85;
case 6168462u:goto L5e1f8e;
default:goto out_flags;}
L5e1ec0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6168256u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6168257u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6168258u);r4=p;}
r6=r0;
r0=32u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168271u,6168266u);r4=p;pc=t;goto out;}
L5e1ecf:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e1f7e;
L5e1ed9:steps+=4;
r0=(1u+r3);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6168284u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6168286u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6168292u,6168287u);r4=p;pc=t;goto out;}
L5e1ee4:steps+=6;
r1=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
r2=r6;
ST(u32,4,(12u+r7),r1,6168301u);
{u32 t=6167456u,p=r4-4;ST(u32,4,p,6168309u,6168304u);r4=p;pc=t;goto out;}
L5e1ef5:steps+=2;
r0=32u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168319u,6168314u);r4=p;pc=t;goto out;}
L5e1eff:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),r0,6168321u);
if((sf^of))goto L5e1f7e;
L5e1f06:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6168329u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6168331u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6168337u,6168332u);r4=p;pc=t;goto out;}
L5e1f11:steps+=6;
r1=LD(u32,4,(8u+r7),6168337u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6168343u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6168345u);r4=p;}
ST(u32,4,(0u+r7),r0,6168346u);
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6168353u,6168348u);r4=p;pc=t;goto out;}
L5e1f21:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r7),6168358u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r0,6168361u);
if(((sf^of)|zf))goto L5e1f6f;
L5e1f2e:steps+=1;
r7=r7;
L5e1f30:steps+=2;
r0=32u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168378u,6168373u);r4=p;pc=t;goto out;}
L5e1f3a:steps+=3;
r5=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5e1f7e;
L5e1f40:steps+=6;
r2=LD(u32,4,(4u+r7),6168384u);
r0=(1u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6168390u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6168392u);r4=p;}
ST(u32,4,(0u+r2+(r3<<2)),r5,6168393u);
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6168401u,6168396u);r4=p;pc=t;goto out;}
L5e1f51:steps+=8;
r1=LD(u32,4,(0u+r7),6168401u);
ST(u32,4,(0u+r1+(r3<<2)),r0,6168403u);
r2=LD(u32,4,(0u+r7),6168406u);
r1=LD(u32,4,(0u+r2+(r3<<2)),6168408u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r5;
r2=r6;
{u32 t=6167456u,p=r4-4;ST(u32,4,p,6168423u,6168418u);r4=p;pc=t;goto out;}
L5e1f67:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(8u+r7),6168426u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6168368u;goto out_flags;}goto L5e1f30;}
L5e1f6f:steps+=2;
r0=1u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168441u,6168436u);r4=p;pc=t;goto out;}
L5e1f79:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e1f8e;
L5e1f7e:steps+=2;
r6=r7;
{u32 t=6167520u,p=r4-4;ST(u32,4,p,6168453u,6168448u);r4=p;pc=t;goto out;}
L5e1f85:steps+=5;
{u32 x=LD(u32,4,r4,6168453u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6168454u);r4+=4;r5=x;}
r0=4294967163u;
{u32 x=LD(u32,4,r4,6168460u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6168461u);r4+=4;goto out;}
L5e1f8e:steps+=5;
{u32 x=LD(u32,4,r4,6168462u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6168463u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6168466u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6168467u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e1fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6168480u:goto L5e1fa0;
case 6168496u:goto L5e1fb0;
case 6168505u:goto L5e1fb9;
case 6168517u:goto L5e1fc5;
case 6168529u:goto L5e1fd1;
case 6168544u:goto L5e1fe0;
case 6168553u:goto L5e1fe9;
case 6168571u:goto L5e1ffb;
case 6168579u:goto L5e2003;
case 6168592u:goto L5e2010;
case 6168602u:goto L5e201a;
case 6168614u:goto L5e2026;
case 6168624u:goto L5e2030;
case 6168634u:goto L5e203a;
case 6168644u:goto L5e2044;
case 6168653u:goto L5e204d;
case 6168664u:goto L5e2058;
case 6168674u:goto L5e2062;
case 6168686u:goto L5e206e;
case 6168692u:goto L5e2074;
case 6168702u:goto L5e207e;
case 6168716u:goto L5e208c;
case 6168725u:goto L5e2095;
case 6168742u:goto L5e20a6;
case 6168755u:goto L5e20b3;
case 6168766u:goto L5e20be;
case 6168776u:goto L5e20c8;
case 6168788u:goto L5e20d4;
case 6168800u:goto L5e20e0;
case 6168810u:goto L5e20ea;
case 6168824u:goto L5e20f8;
case 6168833u:goto L5e2101;
case 6168850u:goto L5e2112;
case 6168863u:goto L5e211f;
case 6168874u:goto L5e212a;
case 6168884u:goto L5e2134;
case 6168896u:goto L5e2140;
case 6168902u:goto L5e2146;
case 6168912u:goto L5e2150;
case 6168926u:goto L5e215e;
case 6168935u:goto L5e2167;
case 6168952u:goto L5e2178;
case 6168965u:goto L5e2185;
case 6168976u:goto L5e2190;
case 6168986u:goto L5e219a;
case 6168998u:goto L5e21a6;
case 6169008u:goto L5e21b0;
case 6169017u:goto L5e21b9;
case 6169032u:goto L5e21c8;
case 6169046u:goto L5e21d6;
case 6169061u:goto L5e21e5;
case 6169076u:goto L5e21f4;
case 6169093u:goto L5e2205;
case 6169098u:goto L5e220a;
case 6169106u:goto L5e2212;
case 6169116u:goto L5e221c;
case 6169118u:goto L5e221e;
case 6169123u:goto L5e2223;
case 6169130u:goto L5e222a;
case 6169135u:goto L5e222f;
case 6169145u:goto L5e2239;
case 6169159u:goto L5e2247;
default:goto out_flags;}
L5e1fa0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6168480u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6168481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6168482u);r4=p;}
r6=r0;
r0=LD(u32,4,(16u+r4),6168485u);
r3=LD(u32,4,(28u+r0),6168489u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e1fb9;
L5e1fb0:steps+=5;
{u32 x=LD(u32,4,r4,6168496u);r4+=4;r6=x;}
r0=4294967167u;
{u32 x=LD(u32,4,r4,6168502u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6168503u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6168504u);r4+=4;goto out;}
L5e1fb9:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6168505u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6168506u);r4=p;}
r0=8u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168517u,6168512u);r4=p;pc=t;goto out;}
L5e1fc5:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r3),r0,6168524u);
if(((sf^of)|zf))goto L5e2010;
L5e1fd1:steps+=3;
r1=(2080u+r3);
ST(u32,4,(16u+r4),r1,6168535u);
goto L5e1fe0;
L5e1fe0:steps+=3;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,6168544u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6168546u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6168553u,6168548u);r4=p;pc=t;goto out;}
L5e1fe9:steps+=6;
r2=LD(u32,4,(24u+r4),6168553u);
ST(u32,4,(0u+r2),r0,6168557u);
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 t=6219216u,p=r4-4;ST(u32,4,p,6168571u,6168566u);r4=p;pc=t;goto out;}
L5e1ffb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e222f;
L5e2003:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6168579u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6168579u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(28u+r3),6168587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6168544u;goto out_flags;}goto L5e1fe0;}
L5e2010:steps+=2;
r0=6u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168602u,6168597u);r4=p;pc=t;goto out;}
L5e201a:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r3),r0,6168609u);
if(((sf^of)|zf))goto L5e2058;
L5e2026:steps+=2;
r7=(800u+r3);
r4=(0u+r4);
L5e2030:steps+=2;
r0=16u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168634u,6168629u);r4=p;pc=t;goto out;}
L5e203a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6168636u);
if((sf^of))goto L5e222f;
L5e2044:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e222f;
L5e204d:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(16u+r3),6168659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6168624u;goto out_flags;}goto L5e2030;}
L5e2058:steps+=2;
r0=6u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168674u,6168669u);r4=p;pc=t;goto out;}
L5e2062:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r3),r0,6168681u);
if(((sf^of)|zf))goto L5e20be;
L5e206e:steps+=1;
r7=(1312u+r3);
L5e2074:steps+=2;
r0=16u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168702u,6168697u);r4=p;pc=t;goto out;}
L5e207e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967040u+r7),r0,6168704u);
if((sf^of))goto L5e222f;
L5e208c:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e222f;
L5e2095:steps+=6;
r0=LD(u32,4,(7730668u+(r0<<2)),6168725u);
r1=LD(u32,4,(24u+r4),6168732u);
r2=LD(u32,4,(0u+r0),6168736u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6168738u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6168739u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6168742u,6168740u);r4=p;pc=t;goto out;}
L5e20a6:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6168747u);
if(zf)goto L5e222f;
L5e20b3:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r3),6168761u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6168692u;goto out_flags;}goto L5e2074;}
L5e20be:steps+=2;
r0=6u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168776u,6168771u);r4=p;pc=t;goto out;}
L5e20c8:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r3),r0,6168783u);
if(((sf^of)|zf))goto L5e212a;
L5e20d4:steps+=2;
r7=(1824u+r3);
r3=(0u+r3);
L5e20e0:steps+=2;
r0=16u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168810u,6168805u);r4=p;pc=t;goto out;}
L5e20ea:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967040u+r7),r0,6168812u);
if((sf^of))goto L5e222f;
L5e20f8:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e222f;
L5e2101:steps+=6;
r0=LD(u32,4,(7730676u+(r0<<2)),6168833u);
r1=LD(u32,4,(24u+r4),6168840u);
r2=LD(u32,4,(0u+r0),6168844u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6168846u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6168847u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6168850u,6168848u);r4=p;pc=t;goto out;}
L5e2112:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6168855u);
if(zf)goto L5e222f;
L5e211f:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(24u+r3),6168869u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6168800u;goto out_flags;}goto L5e20e0;}
L5e212a:steps+=2;
r0=6u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168884u,6168879u);r4=p;pc=t;goto out;}
L5e2134:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r3),r0,6168891u);
if(((sf^of)|zf))goto L5e2190;
L5e2140:steps+=1;
r7=(544u+r3);
L5e2146:steps+=2;
r0=16u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168912u,6168907u);r4=p;pc=t;goto out;}
L5e2150:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967040u+r7),r0,6168914u);
if((sf^of))goto L5e222f;
L5e215e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e222f;
L5e2167:steps+=6;
r0=LD(u32,4,(7730688u+(r0<<2)),6168935u);
r1=LD(u32,4,(24u+r4),6168942u);
r2=LD(u32,4,(0u+r0),6168946u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6168948u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6168949u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6168952u,6168950u);r4=p;pc=t;goto out;}
L5e2178:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6168957u);
if(zf)goto L5e222f;
L5e2185:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(12u+r3),6168971u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6168902u;goto out_flags;}goto L5e2146;}
L5e2190:steps+=2;
r0=6u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6168986u,6168981u);r4=p;pc=t;goto out;}
L5e219a:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,6168993u);
if(((sf^of)|zf))goto L5e221e;
L5e21a6:steps+=2;
r7=(32u+r3);
r4=(0u+r4);
L5e21b0:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6169008u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6169010u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6169017u,6169012u);r4=p;pc=t;goto out;}
L5e21b9:steps+=4;
ST(u32,4,(0u+r7),r0,6169017u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6169032u,6169027u);r4=p;pc=t;goto out;}
L5e21c8:steps+=4;
r1=LD(u32,4,(0u+r7),6169032u);
ST(u32,4,(0u+r1),r0,6169034u);
r0=16u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6169046u,6169041u);r4=p;pc=t;goto out;}
L5e21d6:steps+=4;
r2=LD(u32,4,(0u+r7),6169046u);
ST(u32,4,(4u+r2),r0,6169048u);
r0=16u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6169061u,6169056u);r4=p;pc=t;goto out;}
L5e21e5:steps+=4;
r1=LD(u32,4,(0u+r7),6169061u);
ST(u32,4,(8u+r1),r0,6169063u);
r0=8u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6169076u,6169071u);r4=p;pc=t;goto out;}
L5e21f4:steps+=6;
r2=LD(u32,4,(0u+r7),6169076u);
ST(u32,4,(12u+r2),r0,6169078u);
r0=LD(u32,4,(0u+r7),6169081u);
r1=1u;
{u32 x=LD(u32,4,(4u+r0),6169088u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e222f;
L5e2205:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6169093u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e222f;
L5e220a:steps+=3;
r0=LD(u32,4,(12u+r0),6169098u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6169101u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5e222f;
L5e2212:steps+=4;
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(8u+r3),6169111u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6169008u;goto out_flags;}goto L5e21b0;}
L5e221c:steps+=1;
goto L5e2223;
L5e221e:steps+=1;
r1=1u;
L5e2223:steps+=2;
r0=r1;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6169130u,6169125u);r4=p;pc=t;goto out;}
L5e222a:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2247;
L5e222f:steps+=3;
r1=LD(u32,4,(24u+r4),6169135u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6169139u);r4=p;}
{u32 t=6167680u,p=r4-4;ST(u32,4,p,6169145u,6169140u);r4=p;pc=t;goto out;}
L5e2239:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6169148u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6169149u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6169150u);r4+=4;r6=x;}
r0=4294967163u;
{u32 x=LD(u32,4,r4,6169156u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6169157u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6169158u);r4+=4;goto out;}
L5e2247:steps+=7;
{u32 x=LD(u32,4,r4,6169159u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6169160u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6169161u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6169164u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6169165u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6169166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6169168u:goto L5e2250;
case 6169207u:goto L5e2277;
case 6169218u:goto L5e2282;
case 6169232u:goto L5e2290;
case 6169261u:goto L5e22ad;
case 6169280u:goto L5e22c0;
case 6169286u:goto L5e22c6;
case 6169300u:goto L5e22d4;
case 6169304u:goto L5e22d8;
case 6169314u:goto L5e22e2;
case 6169327u:goto L5e22ef;
case 6169337u:goto L5e22f9;
case 6169350u:goto L5e2306;
case 6169360u:goto L5e2310;
case 6169373u:goto L5e231d;
case 6169383u:goto L5e2327;
case 6169396u:goto L5e2334;
case 6169401u:goto L5e2339;
case 6169405u:goto L5e233d;
case 6169407u:goto L5e233f;
case 6169411u:goto L5e2343;
case 6169430u:goto L5e2356;
case 6169434u:goto L5e235a;
case 6169441u:goto L5e2361;
case 6169446u:goto L5e2366;
case 6169451u:goto L5e236b;
case 6169456u:goto L5e2370;
case 6169465u:goto L5e2379;
case 6169475u:goto L5e2383;
case 6169492u:goto L5e2394;
case 6169496u:goto L5e2398;
case 6169502u:goto L5e239e;
case 6169515u:goto L5e23ab;
case 6169529u:goto L5e23b9;
case 6169533u:goto L5e23bd;
case 6169539u:goto L5e23c3;
case 6169545u:goto L5e23c9;
case 6169554u:goto L5e23d2;
case 6169568u:goto L5e23e0;
case 6169572u:goto L5e23e4;
case 6169591u:goto L5e23f7;
default:goto out_flags;}
L5e2250:steps+=13;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6169171u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6169178u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r4),6169184u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6169188u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6169189u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6169190u);r4=p;}
r7=r1;
ST(u32,4,(12u+r4),r7,6169193u);
ST(u32,4,(16u+r4),r0,6169197u);
if(zf)goto L5e23e4;
L5e2277:steps+=3;
r2=LD(u32,4,(0u+r3),6169207u);
r0=(20u+r4);
{u32 t=6215040u,p=r4-4;ST(u32,4,p,6169218u,6169213u);r4=p;pc=t;goto out;}
L5e2282:steps+=3;
r0=8u;
r6=(20u+r4);
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6169232u,6169227u);r4=p;pc=t;goto out;}
L5e2290:steps+=8;
r5=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6169236u);
ST(u16,2,(48u+r4),((r0>>0)&65535u),6169240u);
r0=6u;
r1=(44u+r4);
r2=r6;
{u32 t=6167456u,p=r4-4;ST(u32,4,p,6169261u,6169256u);r4=p;pc=t;goto out;}
L5e22ad:steps+=4;
r0=6u;
r1=7395720u;
r2=(44u+r4);
goto L5e22c0;
L5e22c0:steps+=3;
r6=LD(u32,4,(0u+r2),6169280u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6169282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e22d8;
L5e22c6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6169280u;goto out_flags;}goto L5e22c0;}
L5e22d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e233d;
L5e22d8:steps+=4;
r7=LD(u8,1,(0u+r1),6169304u);
r6=LD(u8,1,(0u+r2),6169307u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L5e2327;
L5e22e2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2339;
L5e22ef:steps+=4;
r7=LD(u8,1,(0u+r1),6169327u);
r6=LD(u8,1,(0u+r2),6169330u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L5e2327;
L5e22f9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2339;
L5e2306:steps+=4;
r7=LD(u8,1,(0u+r1),6169350u);
r6=LD(u8,1,(0u+r2),6169353u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L5e2327;
L5e2310:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2339;
L5e231d:steps+=4;
r1=LD(u8,1,(0u+r1),6169373u);
r6=LD(u8,1,(0u+r2),6169376u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L5e2339;
L5e2327:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(12u+r4),6169385u);
r0=1u;
if(!((sf^of)|zf))goto L5e233f;
L5e2334:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5e233f;
L5e2339:steps+=1;
r7=LD(u32,4,(12u+r4),6169401u);
L5e233d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5e233f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e235a;
L5e2343:steps+=7;
r0=4294967164u;
{u32 x=LD(u32,4,r4,6169416u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6169417u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6169418u);r4+=4;r5=x;}
r1=LD(u32,4,(40u+r4),6169419u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6169430u,6169425u);r4=p;pc=t;goto out;}
L5e2356:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6169433u);r4+=4;goto out;}
L5e235a:steps+=3;
r0=r5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5e23bd;
L5e2361:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5e2398;
L5e2366:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L5e23e4;
L5e236b:steps+=2;
{u32 x=LD(u32,4,(8u+r7),6169451u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e23e4;
L5e2370:steps+=3;
r2=LD(u32,4,(16u+r4),6169456u);
{u32 x=LD(u32,4,(12u+r2),6169460u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e23e4;
L5e2379:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6169465u);r4=p;}
r0=(24u+r4);
{u32 t=6168480u,p=r4-4;ST(u32,4,p,6169475u,6169470u);r4=p;pc=t;goto out;}
L5e2383:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6169478u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6169479u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6169480u);r4+=4;r5=x;}
r1=LD(u32,4,(40u+r4),6169481u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6169492u,6169487u);r4=p;pc=t;goto out;}
L5e2394:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6169495u);r4+=4;goto out;}
L5e2398:steps+=2;
{u32 x=LD(u32,4,(8u+r7),6169496u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e23e4;
L5e239e:steps+=3;
r7=LD(u32,4,(16u+r4),6169502u);
r0=(20u+r4);
{u32 t=6168256u,p=r4-4;ST(u32,4,p,6169515u,6169510u);r4=p;pc=t;goto out;}
L5e23ab:steps+=6;
{u32 x=LD(u32,4,r4,6169515u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6169516u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6169517u);r4+=4;r5=x;}
r1=LD(u32,4,(40u+r4),6169518u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6169529u,6169524u);r4=p;pc=t;goto out;}
L5e23b9:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6169532u);r4+=4;goto out;}
L5e23bd:steps+=2;
{u32 x=LD(u32,4,(8u+r3),6169533u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e23e4;
L5e23c3:steps+=2;
{u32 x=LD(u32,4,(8u+r7),6169539u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e23e4;
L5e23c9:steps+=2;
r0=(20u+r4);
{u32 t=6168032u,p=r4-4;ST(u32,4,p,6169554u,6169549u);r4=p;pc=t;goto out;}
L5e23d2:steps+=6;
{u32 x=LD(u32,4,r4,6169554u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6169555u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6169556u);r4+=4;r5=x;}
r1=LD(u32,4,(40u+r4),6169557u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6169568u,6169563u);r4=p;pc=t;goto out;}
L5e23e0:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6169571u);r4+=4;goto out;}
L5e23e4:steps+=7;
r1=LD(u32,4,(52u+r4),6169572u);
{u32 x=LD(u32,4,r4,6169576u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6169577u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6169578u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=4294967163u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6169591u,6169586u);r4=p;pc=t;goto out;}
L5e23f7:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6169594u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6169600u:goto L5e2400;
case 6169606u:goto L5e2406;
case 6169611u:goto L5e240b;
case 6169616u:goto L5e2410;
case 6169623u:goto L5e2417;
default:goto out_flags;}
L5e2400:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2417;
L5e2406:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L5e2417;
L5e240b:steps+=1;
goto L5e2410;
L5e2410:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf){if(steps>=X->end){pc=6169616u;goto out_flags;}goto L5e2410;}
L5e2417:steps+=1;
{pc=LD(u32,4,r4,6169623u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6169632u:goto L5e2420;
case 6169642u:goto L5e242a;
default:goto out_flags;}
L5e2420:steps+=4;
{u32 x=96u,p=r4-4;ST(u32,4,p,x,6169632u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6169634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6169636u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6169642u,6169637u);r4=p;pc=t;goto out;}
L5e242a:steps+=7;
r0=LD(u32,4,(16u+r4),6169642u);
ST(u32,4,(72u+r6),r0,6169646u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(84u+r6),0u,6169652u);
ST(u32,4,(76u+r6),0u,6169659u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6169668u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6169680u:goto L5e2450;
case 6169699u:goto L5e2463;
case 6169705u:goto L5e2469;
case 6169712u:goto L5e2470;
case 6169735u:goto L5e2487;
case 6169744u:goto L5e2490;
case 6169757u:goto L5e249d;
default:goto out_flags;}
L5e2450:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6169680u);r4=p;}
r7=r0;
r0=LD(u32,4,(80u+r6),6169683u);
{u32 x=r7,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(84u+r6),6169694u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e249d;
L5e2463:steps+=2;
{u32 x=LD(u32,4,(76u+r6),6169699u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2487;
L5e2469:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6169705u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6169712u,6169707u);r4=p;pc=t;goto out;}
L5e2470:steps+=8;
r1=LD(u32,4,(80u+r6),6169712u);
r2=LD(u32,4,(92u+r6),6169715u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(88u+r6),6169721u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r6),z,6169721u);}
ST(u32,4,(4u+r0),r2,6169724u);
r1=LD(u32,4,(76u+r6),6169727u);
ST(u32,4,(0u+r0),r1,6169730u);
ST(u32,4,(92u+r6),r0,6169732u);
L5e2487:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6169735u);r4=p;}
ST(u32,4,(84u+r6),r7,6169736u);
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6169744u,6169739u);r4=p;pc=t;goto out;}
L5e2490:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r6),r0,6169747u);
ST(u32,4,(80u+r6),0u,6169750u);
L5e249d:steps+=7;
r1=LD(u32,4,(80u+r6),6169757u);
r0=LD(u32,4,(76u+r6),6169760u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(80u+r6),r1,6169767u);
{u32 x=LD(u32,4,r4,6169770u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6169771u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e24b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6169776u:goto L5e24b0;
case 6169787u:goto L5e24bb;
case 6169792u:goto L5e24c0;
case 6169803u:goto L5e24cb;
case 6169816u:goto L5e24d8;
case 6169825u:goto L5e24e1;
case 6169826u:goto L5e24e2;
case 6169833u:goto L5e24e9;
case 6169848u:goto L5e24f8;
case 6169863u:goto L5e2507;
default:goto out_flags;}
L5e24b0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6169776u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6169777u);r4=p;}
r6=LD(u32,4,(92u+r7),6169778u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e24e2;
L5e24bb:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6169787u);r4=p;}
r4=(0u+r4);
L5e24c0:steps+=4;
r0=LD(u32,4,(0u+r6),6169792u);
r3=LD(u32,4,(4u+r6),6169794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6169797u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6169803u,6169798u);r4=p;pc=t;goto out;}
L5e24cb:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6169805u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6169807u);r4=p;}
ST(u32,4,(4u+r6),r0,6169808u);
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6169816u,6169811u);r4=p;pc=t;goto out;}
L5e24d8:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(!zf){if(steps>=X->end){pc=6169792u;goto out_flags;}goto L5e24c0;}
L5e24e1:steps+=1;
{u32 x=LD(u32,4,r4,6169825u);r4+=4;r3=x;}
L5e24e2:steps+=3;
r0=LD(u32,4,(88u+r7),6169826u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2507;
L5e24e9:steps+=6;
r1=LD(u32,4,(84u+r7),6169833u);
r2=LD(u32,4,(76u+r7),6169836u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6169841u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6169842u);r4=p;}
{u32 t=6903028u,p=r4-4;ST(u32,4,p,6169848u,6169843u);r4=p;pc=t;goto out;}
L5e24f8:steps+=5;
ST(u32,4,(76u+r7),r0,6169848u);
r0=LD(u32,4,(88u+r7),6169851u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r7),6169857u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r7),z,6169857u);}
ST(u32,4,(88u+r7),r5,6169860u);
L5e2507:steps+=5;
{u32 x=LD(u32,4,r4,6169863u);r4+=4;r6=x;}
ST(u32,4,(92u+r7),r5,6169864u);
ST(u32,4,(80u+r7),r5,6169867u);
{u32 x=LD(u32,4,r4,6169870u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6169871u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6169872u:goto L5e2510;
case 6169880u:goto L5e2518;
case 6169887u:goto L5e251f;
case 6169893u:goto L5e2525;
case 6169896u:goto L5e2528;
case 6169906u:goto L5e2532;
default:goto out_flags;}
L5e2510:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6169872u);r4=p;}
r7=r0;
{u32 t=6169776u,p=r4-4;ST(u32,4,p,6169880u,6169875u);r4=p;pc=t;goto out;}
L5e2518:steps+=3;
r0=LD(u32,4,(76u+r7),6169880u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5e2528;
L5e251f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6169887u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6169893u,6169888u);r4=p;pc=t;goto out;}
L5e2525:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5e2528:steps+=4;
{u32 x=96u,p=r4-4;ST(u32,4,p,x,6169896u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6169898u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6169900u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6169906u,6169901u);r4=p;pc=t;goto out;}
L5e2532:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6169911u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6169912u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5e2540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6169920u:goto L5e2540;
case 6169943u:goto L5e2557;
case 6169952u:goto L5e2560;
case 6169975u:goto L5e2577;
case 6169990u:goto L5e2586;
case 6170005u:goto L5e2595;
case 6170017u:goto L5e25a1;
case 6170028u:goto L5e25ac;
case 6170051u:goto L5e25c3;
case 6170064u:goto L5e25d0;
case 6170080u:goto L5e25e0;
case 6170090u:goto L5e25ea;
case 6170118u:goto L5e2606;
case 6170122u:goto L5e260a;
case 6170141u:goto L5e261d;
case 6170157u:goto L5e262d;
case 6170170u:goto L5e263a;
case 6170176u:goto L5e2640;
case 6170187u:goto L5e264b;
case 6170204u:goto L5e265c;
case 6170223u:goto L5e266f;
case 6170240u:goto L5e2680;
case 6170256u:goto L5e2690;
case 6170290u:goto L5e26b2;
case 6170318u:goto L5e26ce;
default:goto out_flags;}
L5e2540:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6169923u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6169924u);r4=p;}
r5=LD(u32,4,(20u+r4),6169925u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6169929u);r4=p;}
r6=LD(u32,4,(28u+r5),6169930u);
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6169933u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6169935u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6169937u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6169943u,6169938u);r4=p;pc=t;goto out;}
L5e2557:steps+=3;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6169943u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6169945u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6169952u,6169947u);r4=p;pc=t;goto out;}
L5e2560:steps+=7;
r3=r0;
ST(u32,4,(72u+r7),r3,6169954u);
ST(u32,4,(4u+r7),r5,6169957u);
r1=LD(u32,4,(8u+r6),6169960u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r3,6169966u);
{u32 t=6169600u,p=r4-4;ST(u32,4,p,6169975u,6169970u);r4=p;pc=t;goto out;}
L5e2577:steps+=6;
ST(u32,4,(8u+r3),r0,6169975u);
r0=LD(u32,4,(0u+r6),6169978u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=6221328u,p=r4-4;ST(u32,4,p,6169990u,6169985u);r4=p;pc=t;goto out;}
L5e2586:steps+=6;
ST(u32,4,(0u+r3),r0,6169990u);
r0=LD(u32,4,(4u+r6),6169992u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=6221328u,p=r4-4;ST(u32,4,p,6170005u,6170000u);r4=p;pc=t;goto out;}
L5e2595:steps+=3;
ST(u32,4,(4u+r3),r0,6170005u);
{u32 x=LD(u32,4,(3104u+r6),6170008u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5e260a;
L5e25a1:steps+=4;
r0=LD(u32,4,(28u+r6),6170017u);
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6170020u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170022u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6170028u,6170023u);r4=p;pc=t;goto out;}
L5e25ac:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r6),6170031u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(3104u+r6),r0,6170035u);
ST(u32,4,(12u+r4),0u,6170041u);
if(((sf^of)|zf))goto L5e260a;
L5e25c3:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(2080u+r6);
goto L5e25d0;
L5e25d0:steps+=5;
r1=LD(u32,4,(0u+r3),6170064u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170066u);r4=p;}
r1=LD(u32,4,(3104u+r6),6170067u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6218272u,p=r4-4;ST(u32,4,p,6170080u,6170075u);r4=p;pc=t;goto out;}
L5e25e0:steps+=3;
r0=LD(u32,4,(0u+r3),6170080u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6218016u,p=r4-4;ST(u32,4,p,6170090u,6170085u);r4=p;pc=t;goto out;}
L5e25ea:steps+=8;
r0=LD(u32,4,(12u+r4),6170090u);
ST(u32,4,(0u+r3),0u,6170094u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r6),6170109u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6170112u);
if((sf^of)){if(steps>=X->end){pc=6170064u;goto out_flags;}goto L5e25d0;}
L5e2606:steps+=1;
r5=LD(u32,4,(24u+r4),6170118u);
L5e260a:steps+=7;
r2=LD(u32,4,(4u+r6),6170122u);
ST(u32,4,(16u+r7),r2,6170125u);
r0=LD(u32,4,(4u+r5),6170128u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170135u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6170141u,6170136u);r4=p;pc=t;goto out;}
L5e261d:steps+=6;
ST(u32,4,(8u+r7),r0,6170141u);
r1=LD(u32,4,(4u+r5),6170144u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170151u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6170157u,6170152u);r4=p;pc=t;goto out;}
L5e262d:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r0,6170162u);
{u32 x=LD(u32,4,(4u+r5),6170165u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e265c;
L5e263a:steps+=1;
r3=(0u+r3);
L5e2640:steps+=4;
r2=LD(u32,4,(16u+r7),6170176u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6170179u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170181u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6170187u,6170182u);r4=p;pc=t;goto out;}
L5e264b:steps+=6;
r1=LD(u32,4,(8u+r7),6170187u);
ST(u32,4,(0u+r1+(r3<<2)),r0,6170190u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r5),6170199u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6170176u;goto out_flags;}goto L5e2640;}
L5e265c:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r7),r0,6170206u);
ST(u32,4,(40u+r7),r0,6170209u);
r2=LD(u32,4,(8u+r6),6170212u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6170215u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6170217u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6170223u,6170218u);r4=p;pc=t;goto out;}
L5e266f:steps+=6;
r1=LD(u32,4,(24u+r4),6170223u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r1),r0,6170232u);
{u32 x=LD(u32,4,(8u+r6),6170235u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5e26ce;
L5e2680:steps+=5;
r0=4294967264u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(32u+r6);
ST(u32,4,(24u+r4),r0,6170250u);
r7=r7;
L5e2690:steps+=10;
r0=LD(u32,4,(0u+r3),6170256u);
r1=LD(u32,4,(12u+r0),6170258u);
r2=LD(u32,4,(288u+r6+(r1<<2)),6170261u);
r1=LD(u32,4,(544u+r6+(r1<<2)),6170268u);
r2=LD(u32,4,(7730688u+(r2<<2)),6170275u);
r2=LD(u32,4,(4u+r2),6170282u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6170285u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6170286u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6170287u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6170290u,6170288u);r4=p;pc=t;goto out;}
L5e26b2:steps+=9;
r1=LD(u32,4,(28u+r4),6170290u);
r2=LD(u32,4,(12u+r1),6170294u);
{u32 x=r2,y=(LD(u32,4,(36u+r4),6170297u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r2+(r3<<0)),r0,6170304u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(8u+r6),6170313u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6170256u;goto out_flags;}goto L5e2690;}
L5e26ce:steps+=6;
{u32 x=LD(u32,4,r4,6170318u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6170319u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6170322u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6170326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
