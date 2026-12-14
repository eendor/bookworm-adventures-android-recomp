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
u32 a2_f63f7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6551472u:goto L63f7b0;
case 6551484u:goto L63f7bc;
default:goto out_flags;}
L63f7b0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6551472u);r4=p;}
r6=LD(u32,4,(8u+r4),6551473u);
r0=r6;
{u32 t=6550816u,p=r4-4;ST(u32,4,p,6551484u,6551479u);r4=p;pc=t;goto out;}
L63f7bc:steps+=12;
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=0u;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r6),6551495u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r0),1u,6551501u);
ST(u32,4,(8u+r0),r1,6551507u);
{u32 x=LD(u32,4,(8u+r6),6551510u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6551510u);}
r0=1u;
{u32 x=LD(u32,4,r4,6551519u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6551520u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63f7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6551536u:goto L63f7f0;
case 6551554u:goto L63f802;
case 6551559u:goto L63f807;
case 6551567u:goto L63f80f;
case 6551572u:goto L63f814;
case 6551576u:goto L63f818;
case 6551584u:goto L63f820;
case 6551586u:goto L63f822;
case 6551597u:goto L63f82d;
case 6551604u:goto L63f834;
case 6551632u:goto L63f850;
case 6551641u:goto L63f859;
case 6551654u:goto L63f866;
case 6551665u:goto L63f871;
case 6551669u:goto L63f875;
case 6551684u:goto L63f884;
case 6551691u:goto L63f88b;
case 6551701u:goto L63f895;
case 6551704u:goto L63f898;
default:goto out_flags;}
L63f7f0:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6551539u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6551540u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6551541u);r4=p;}
r7=LD(u32,4,(44u+r4),6551542u);
r6=LD(u32,4,(8u+r7),6551546u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L63f834;
L63f802:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6551554u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f80f;
L63f807:steps+=3;
r6=LD(u32,4,(8u+r6),6551559u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63f834;
L63f80f:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6551572u,6551567u);r4=p;pc=t;goto out;}
L63f814:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f820;
L63f818:steps+=3;
r6=LD(u32,4,(8u+r6),6551576u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63f822;
L63f820:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63f822:steps+=4;
r0=LD(u32,4,(16u+r7),6551586u);
r1=LD(u32,4,(60u+r0),6551589u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6551592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63f834;
L63f82d:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6551604u,6551599u);r4=p;pc=t;goto out;}
L63f834:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
ST(u32,4,(36u+r4),15u,6551608u);
ST(u32,4,(32u+r4),r3,6551616u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6551620u);
r2=(1u+r0);
goto L63f850;
L63f850:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6551632u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6551632u;goto out_flags;}goto L63f850;}
L63f859:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6551643u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6551644u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6551654u,6551649u);r4=p;pc=t;goto out;}
L63f866:steps+=3;
{u32 x=LD(u32,4,(36u+r4),6551654u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r4),6551659u);
if(!cf)goto L63f875;
L63f871:steps+=1;
r0=(16u+r4);
L63f875:steps+=5;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6551669u);r4=p;}
{u32 x=7418604u,p=r4-4;ST(u32,4,p,x,6551671u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6551676u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6551677u);r4=p;}
{u32 t=LD(u32,4,(7230300u),6551678u),p=r4-4;ST(u32,4,p,6551684u,6551678u);r4=p;pc=t;goto out;}
L63f884:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6551684u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63f898;
L63f88b:steps+=3;
r2=LD(u32,4,(16u+r4),6551691u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6551695u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6551701u,6551696u);r4=p;pc=t;goto out;}
L63f895:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63f898:steps+=6;
{u32 x=LD(u32,4,r4,6551704u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6551705u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6551708u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6551712u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63f8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6551728u:goto L63f8b0;
case 6551816u:goto L63f908;
case 6551824u:goto L63f910;
case 6551840u:goto L63f920;
case 6551852u:goto L63f92c;
case 6551896u:goto L63f958;
case 6551903u:goto L63f95f;
case 6551921u:goto L63f971;
case 6551931u:goto L63f97b;
case 6551934u:goto L63f97e;
case 6551946u:goto L63f98a;
case 6551968u:goto L63f9a0;
case 6551976u:goto L63f9a8;
case 6551981u:goto L63f9ad;
case 6551994u:goto L63f9ba;
case 6552013u:goto L63f9cd;
case 6552031u:goto L63f9df;
case 6552041u:goto L63f9e9;
case 6552044u:goto L63f9ec;
case 6552080u:goto L63fa10;
case 6552097u:goto L63fa21;
case 6552107u:goto L63fa2b;
case 6552110u:goto L63fa2e;
case 6552126u:goto L63fa3e;
case 6552132u:goto L63fa44;
case 6552167u:goto L63fa67;
default:goto out_flags;}
L63f8b0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6551728u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6551734u);r4=p;}
{u32 x=7174006u,p=r4-4;ST(u32,4,p,x,6551736u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6551741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6551747u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6551754u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r4),r0,6551761u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6551768u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6551769u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6551770u);r4=p;}
r0=LD(u32,4,(7721152u),6551771u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6551778u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,6551786u);
r6=LD(u32,4,(8u+r5),6551792u);
r7=(76u+r4);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(16u+r4),0u,6551803u);
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6551816u,6551811u);r4=p;pc=t;goto out;}
L63f908:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63fa3e;
L63f910:steps+=4;
{u32 x=7306288u,p=r4-4;ST(u32,4,p,x,6551824u);r4=p;}
r0=(80u+r4);
r3=r6;
{u32 t=6655408u,p=r4-4;ST(u32,4,p,6551840u,6551835u);r4=p;pc=t;goto out;}
L63f920:steps+=4;
r0=LD(u32,4,(96u+r4),6551840u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r0),6551847u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f98a;
L63f92c:steps+=12;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
ST(u32,4,(72u+r4),r7,6551859u);
ST(u32,4,(68u+r4),r3,6551863u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6551867u);
r1=(48u+r4);
ST(u32,4,(192u+r4),r3,6551875u);
r2=LD(u32,4,(96u+r4),6551882u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6551886u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6551887u);r4=p;}
r1=(1u+r0);
{u32 t=6667056u,p=r4-4;ST(u32,4,p,6551896u,6551891u);r4=p;pc=t;goto out;}
L63f958:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f9ad;
L63f95f:steps+=3;
ST(u32,4,(192u+r4),4294967295u,6551903u);
{u32 x=LD(u32,4,(72u+r4),6551914u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63f97e;
L63f971:steps+=3;
r0=LD(u32,4,(52u+r4),6551921u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6551925u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6551931u,6551926u);r4=p;pc=t;goto out;}
L63f97b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63f97e:steps+=3;
ST(u32,4,(72u+r4),r7,6551934u);
ST(u32,4,(68u+r4),r3,6551938u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6551942u);
L63f98a:steps+=6;
r1=LD(u32,4,(16u+r4),6551946u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(76u+r4);
r2=r6;
ST(u32,4,(16u+r4),r1,6551959u);
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6551968u,6551963u);r4=p;pc=t;goto out;}
L63f9a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6551824u;goto out_flags;}goto L63f910;}
L63f9a8:steps+=1;
goto L63fa3e;
L63f9ad:steps+=3;
r7=(48u+r4);
r0=(20u+r4);
{u32 t=6543392u,p=r4-4;ST(u32,4,p,6551994u,6551989u);r4=p;pc=t;goto out;}
L63f9ba:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6551994u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6551996u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6551997u);r4=p;}
r1=r7;
ST(u8,1,(204u+r4),1u,6552000u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6552013u,6552008u);r4=p;pc=t;goto out;}
L63f9cd:steps+=4;
r7=16u;
ST(u8,1,(192u+r4),((r3>>0)&255u),6552018u);
{u32 x=LD(u32,4,(44u+r4),6552025u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63f9ec;
L63f9df:steps+=3;
r1=LD(u32,4,(24u+r4),6552031u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6552035u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6552041u,6552036u);r4=p;pc=t;goto out;}
L63f9e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63f9ec:steps+=10;
r1=LD(u32,4,(7893980u),6552044u);
ST(u32,4,(44u+r4),15u,6552050u);
ST(u32,4,(40u+r4),r3,6552058u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6552062u);
r2=LD(u32,4,(0u+r1),6552066u);
r2=LD(u32,4,(60u+r2),6552068u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6552071u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6552077u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6552080u,6552078u);r4=p;pc=t;goto out;}
L63fa10:steps+=3;
ST(u32,4,(192u+r4),4294967295u,6552080u);
{u32 x=LD(u32,4,(72u+r4),6552091u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63fa2e;
L63fa21:steps+=3;
r0=LD(u32,4,(52u+r4),6552097u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6552101u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6552107u,6552102u);r4=p;pc=t;goto out;}
L63fa2b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63fa2e:steps+=3;
ST(u32,4,(72u+r4),15u,6552110u);
ST(u32,4,(68u+r4),r3,6552118u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6552122u);
L63fa3e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6552126u);r4=p;}
{u32 t=6675312u,p=r4-4;ST(u32,4,p,6552132u,6552127u);r4=p;pc=t;goto out;}
L63fa44:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(184u+r4),6552135u);
ST(u32,4,(0u+X->fs),r1,6552142u);
{u32 x=LD(u32,4,r4,6552149u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6552150u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6552151u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6552152u);r4+=4;r3=x;}
r1=LD(u32,4,(160u+r4),6552153u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6552167u,6552162u);r4=p;pc=t;goto out;}
L63fa67:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6552169u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6552170u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63fa70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6552176u:goto L63fa70;
case 6552254u:goto L63fabe;
case 6552262u:goto L63fac6;
case 6552270u:goto L63face;
case 6552277u:goto L63fad5;
case 6552285u:goto L63fadd;
case 6552292u:goto L63fae4;
case 6552294u:goto L63fae6;
case 6552339u:goto L63fb13;
case 6552346u:goto L63fb1a;
case 6552353u:goto L63fb21;
case 6552357u:goto L63fb25;
case 6552361u:goto L63fb29;
case 6552366u:goto L63fb2e;
case 6552374u:goto L63fb36;
case 6552381u:goto L63fb3d;
case 6552385u:goto L63fb41;
case 6552393u:goto L63fb49;
case 6552395u:goto L63fb4b;
case 6552406u:goto L63fb56;
case 6552413u:goto L63fb5d;
case 6552415u:goto L63fb5f;
case 6552420u:goto L63fb64;
case 6552429u:goto L63fb6d;
case 6552435u:goto L63fb73;
case 6552442u:goto L63fb7a;
case 6552451u:goto L63fb83;
case 6552457u:goto L63fb89;
case 6552476u:goto L63fb9c;
case 6552485u:goto L63fba5;
case 6552491u:goto L63fbab;
case 6552500u:goto L63fbb4;
case 6552503u:goto L63fbb7;
case 6552516u:goto L63fbc4;
case 6552528u:goto L63fbd0;
case 6552536u:goto L63fbd8;
case 6552550u:goto L63fbe6;
case 6552578u:goto L63fc02;
case 6552587u:goto L63fc0b;
case 6552599u:goto L63fc17;
case 6552604u:goto L63fc1c;
case 6552625u:goto L63fc31;
case 6552635u:goto L63fc3b;
case 6552638u:goto L63fc3e;
case 6552642u:goto L63fc42;
case 6552672u:goto L63fc60;
case 6552679u:goto L63fc67;
case 6552693u:goto L63fc75;
case 6552734u:goto L63fc9e;
case 6552761u:goto L63fcb9;
case 6552791u:goto L63fcd7;
case 6552802u:goto L63fce2;
case 6552812u:goto L63fcec;
case 6552815u:goto L63fcef;
case 6552838u:goto L63fd06;
case 6552848u:goto L63fd10;
case 6552851u:goto L63fd13;
case 6552876u:goto L63fd2c;
case 6552886u:goto L63fd36;
case 6552889u:goto L63fd39;
case 6552901u:goto L63fd45;
case 6552930u:goto L63fd62;
case 6552964u:goto L63fd84;
case 6552969u:goto L63fd89;
case 6552991u:goto L63fd9f;
case 6552996u:goto L63fda4;
case 6553011u:goto L63fdb3;
case 6553016u:goto L63fdb8;
case 6553025u:goto L63fdc1;
default:goto out_flags;}
L63fa70:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6552176u);r4=p;}
{u32 x=7176632u,p=r4-4;ST(u32,4,p,x,6552178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6552183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6552189u);r4=p;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6552196u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r0,6552203u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6552207u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6552208u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6552209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6552210u);r4=p;}
r0=LD(u32,4,(7721152u),6552211u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6552218u);r4=p;}
r0=(148u+r4);
ST(u32,4,(0u+X->fs),r0,6552226u);
r0=LD(u32,4,(7893980u),6552232u);
r5=LD(u32,4,(164u+r4),6552237u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(288u+r0),6552246u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63fad5;
L63fabe:steps+=2;
{u32 x=LD(u32,4,(312u+r0),6552254u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63face;
L63fac6:steps+=2;
{u32 x=LD(u8,1,(320u+r0),6552262u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63fad5;
L63face:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63fc42;
L63fad5:steps+=3;
r1=LD(u32,4,(4u+r0),6552277u);
{u32 x=LD(u32,4,(60u+r1),6552280u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fae6;
L63fadd:steps+=2;
r3=r0;
{u32 t=6595200u,p=r4-4;ST(u32,4,p,6552292u,6552287u);r4=p;pc=t;goto out;}
L63fae4:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L63fae6:steps+=9;
ST(u32,4,(140u+r4),15u,6552294u);
ST(u32,4,(136u+r4),r3,6552305u);
ST(u8,1,(120u+r4),((r3>>0)&255u),6552312u);
ST(u32,4,(156u+r4),r3,6552316u);
r0=LD(u32,4,(8u+r5),6552323u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(12u+r5),6552328u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63fb73;
L63fb13:steps+=3;
r6=(4294967280u+r0);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63fb73;
L63fb1a:steps+=3;
r0=LD(u32,4,(0u+r6),6552346u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fb73;
L63fb21:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fb29;
L63fb25:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63fb5f;
L63fb29:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fb36;
L63fb2e:steps+=3;
r6=LD(u32,4,(8u+r6),6552366u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63fb5f;
L63fb36:steps+=2;
r7=r5;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6552381u,6552376u);r4=p;pc=t;goto out;}
L63fb3d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63fb49;
L63fb41:steps+=3;
r6=LD(u32,4,(8u+r6),6552385u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L63fb4b;
L63fb49:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63fb4b:steps+=4;
r0=LD(u32,4,(16u+r5),6552395u);
r1=LD(u32,4,(60u+r0),6552398u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6552401u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63fb5f;
L63fb56:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6552413u,6552408u);r4=p;pc=t;goto out;}
L63fb5d:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L63fb5f:steps+=2;
r0=r6;
r2=(1u+r0);
L63fb64:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6552420u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6552420u;goto out_flags;}goto L63fb64;}
L63fb6d:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6552431u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6552432u);r4=p;}
goto L63fb7a;
L63fb73:steps+=2;
{u32 x=45u,p=r4-4;ST(u32,4,p,x,6552435u);r4=p;}
{u32 x=7418632u,p=r4-4;ST(u32,4,p,x,6552437u);r4=p;}
L63fb7a:steps+=2;
r1=(124u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6552451u,6552446u);r4=p;pc=t;goto out;}
L63fb83:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6552451u);r4=p;}
{u32 t=6551728u,p=r4-4;ST(u32,4,p,6552457u,6552452u);r4=p;pc=t;goto out;}
L63fb89:steps+=6;
r6=LD(u32,4,(7229564u),6552457u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6552466u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,6552468u);r4=p;}
ST(u32,4,(36u+r4),r0,6552470u);
{u32 t=r6,p=r4-4;ST(u32,4,p,6552476u,6552474u);r4=p;pc=t;goto out;}
L63fb9c:steps+=3;
r7=LD(u32,4,(7229560u),6552476u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6552482u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6552485u,6552483u);r4=p;pc=t;goto out;}
L63fba5:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6552485u);r4=p;}
{u32 t=6547248u,p=r4-4;ST(u32,4,p,6552491u,6552486u);r4=p;pc=t;goto out;}
L63fbab:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6552494u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,6552496u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6552500u,6552498u);r4=p;pc=t;goto out;}
L63fbb4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6552500u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6552503u,6552501u);r4=p;pc=t;goto out;}
L63fbb7:steps+=3;
r0=LD(u32,4,(7893980u),6552503u);
{u32 x=LD(u8,1,(236u+r0),6552508u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fc17;
L63fbc4:steps+=2;
{u32 x=LD(u8,1,(288u+r0),6552516u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63fc67;
L63fbd0:steps+=2;
{u32 x=LD(u8,1,(320u+r0),6552528u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63fc17;
L63fbd8:steps+=3;
{u32 x=7418680u,p=r4-4;ST(u32,4,p,x,6552536u);r4=p;}
r1=(64u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6552550u,6552545u);r4=p;pc=t;goto out;}
L63fbe6:steps+=8;
ST(u8,1,(156u+r4),1u,6552550u);
r1=LD(u32,4,(7893980u),6552558u);
r2=LD(u32,4,(0u+r1),6552564u);
r2=LD(u32,4,(60u+r2),6552566u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,6552569u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6552575u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6552578u,6552576u);r4=p;pc=t;goto out;}
L63fc02:steps+=2;
r1=(60u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6552587u,6552582u);r4=p;pc=t;goto out;}
L63fc0b:steps+=2;
r0=LD(u32,4,(7893980u),6552587u);
ST(u8,1,(320u+r0),1u,6552592u);
L63fc17:steps+=1;
r6=16u;
L63fc1c:steps+=4;
{u32 x=LD(u32,4,(140u+r4),6552604u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8202720u),((r3>>0)&255u),6552611u);
ST(u32,4,(8202688u),r3,6552617u);
if(cf)goto L63fc3e;
L63fc31:steps+=3;
r1=LD(u32,4,(120u+r4),6552625u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6552629u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6552635u,6552630u);r4=p;pc=t;goto out;}
L63fc3b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63fc3e:steps+=1;
r0=LD(u32,4,(28u+r4),6552638u);
L63fc42:steps+=10;
r1=LD(u32,4,(148u+r4),6552642u);
ST(u32,4,(0u+X->fs),r1,6552649u);
{u32 x=LD(u32,4,r4,6552656u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6552657u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6552658u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6552659u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6552660u);r4+=4;r3=x;}
r1=LD(u32,4,(124u+r4),6552661u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6552672u,6552667u);r4=p;pc=t;goto out;}
L63fc60:steps+=2;
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6552678u);r4+=4;goto out;}
L63fc67:steps+=3;
{u32 x=7418800u,p=r4-4;ST(u32,4,p,x,6552679u);r4=p;}
r1=(64u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6552693u,6552688u);r4=p;pc=t;goto out;}
L63fc75:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6552693u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6552695u);r4=p;}
r1=(124u+r4);
ST(u8,1,(164u+r4),2u,6552700u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6552708u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,6552713u);
ST(u32,4,(64u+r4),r3,6552721u);
ST(u8,1,(48u+r4),((r3>>0)&255u),6552725u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6552734u,6552729u);r4=p;pc=t;goto out;}
L63fc9e:steps+=6;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6552738u);r4=p;}
r7=7418728u;
r6=(92u+r4);
ST(u8,1,(160u+r4),3u,6552748u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6552761u,6552756u);r4=p;pc=t;goto out;}
L63fcb9:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(156u+r4),4u,6552764u);
r1=LD(u32,4,(7893980u),6552772u);
r2=LD(u32,4,(0u+r1),6552778u);
r2=LD(u32,4,(4u+r2),6552780u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6552783u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6552788u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6552791u,6552789u);r4=p;pc=t;goto out;}
L63fcd7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(112u+r4),6552796u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63fcef;
L63fce2:steps+=3;
r0=LD(u32,4,(92u+r4),6552802u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6552806u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6552812u,6552807u);r4=p;pc=t;goto out;}
L63fcec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63fcef:steps+=6;
{u32 x=LD(u32,4,(56u+r4),6552815u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(112u+r4),r7,6552824u);
ST(u32,4,(108u+r4),r3,6552828u);
ST(u8,1,(92u+r4),((r3>>0)&255u),6552832u);
if(cf)goto L63fd13;
L63fd06:steps+=3;
r1=LD(u32,4,(36u+r4),6552838u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6552842u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6552848u,6552843u);r4=p;pc=t;goto out;}
L63fd10:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63fd13:steps+=6;
ST(u8,1,(156u+r4),((r3>>0)&255u),6552851u);
{u32 x=LD(u32,4,(84u+r4),6552858u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,6552862u);
ST(u32,4,(52u+r4),r3,6552866u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6552870u);
if(cf)goto L63fd39;
L63fd2c:steps+=3;
r2=LD(u32,4,(64u+r4),6552876u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6552880u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6552886u,6552881u);r4=p;pc=t;goto out;}
L63fd36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63fd39:steps+=3;
{u32 x=7418820u,p=r4-4;ST(u32,4,p,x,6552889u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6552901u,6552896u);r4=p;pc=t;goto out;}
L63fd45:steps+=12;
r2=LD(u32,4,(8u+r5),6552901u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6552911u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6552912u);r4=p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6552915u);r4=p;}
r0=(64u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6552919u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6552920u);r4=p;}
ST(u32,4,(44u+r4),r3,6552921u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6552930u,6552925u);r4=p;pc=t;goto out;}
L63fd62:steps+=12;
r1=LD(u32,4,(8u+r5),6552930u);
r2=LD(u32,4,(0u+r0),6552933u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6552937u);
r2=LD(u32,4,(8u+r0),6552939u);
ST(u32,4,(8u+r1),r2,6552942u);
r0=LD(u32,4,(12u+r0),6552945u);
ST(u32,4,(12u+r1),r0,6552948u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r5;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,6552964u,6552959u);r4=p;pc=t;goto out;}
L63fd84:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6552969u,6552964u);r4=p;pc=t;goto out;}
L63fd89:steps+=5;
{u32 x=LD(u32,4,(8u+r5),6552969u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6552969u);}
r1=LD(u32,4,(7893980u),6552973u);
r2=LD(u32,4,(4u+r1),6552979u);
{u32 x=LD(u32,4,(60u+r2),6552982u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6552604u;goto out_flags;}goto L63fc1c;}
L63fd9f:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fdb8;
L63fda4:steps+=7;
r0=LD(u32,4,(12u+r5),6552996u);
ST(u32,4,(8u+r5),r0,6552999u);
r2=LD(u32,4,(0u+r1),6553002u);
r0=LD(u32,4,(64u+r2),6553004u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6553007u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6553008u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6553011u,6553009u);r4=p;pc=t;goto out;}
L63fdb3:steps+=1;
{if(steps>=X->end){pc=6552604u;goto out_flags;}goto L63fc1c;}
L63fdb8:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6552604u;goto out_flags;}goto L63fc1c;}
L63fdc1:steps+=1;
X->fpc=6553025u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63fdd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6553040u:goto L63fdd0;
case 6553108u:goto L63fe14;
case 6553134u:goto L63fe2e;
case 6553139u:goto L63fe33;
case 6553143u:goto L63fe37;
case 6553150u:goto L63fe3e;
case 6553155u:goto L63fe43;
case 6553163u:goto L63fe4b;
case 6553166u:goto L63fe4e;
case 6553169u:goto L63fe51;
case 6553183u:goto L63fe5f;
default:goto out_flags;}
L63fdd0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6553040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6553046u);r4=p;}
{u32 x=7062584u,p=r4-4;ST(u32,4,p,x,6553048u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6553053u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6553059u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553063u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6553064u);r4=p;}
r0=LD(u32,4,(7721152u),6553065u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6553072u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6553077u);
r0=LD(u32,4,(7893980u),6553083u);
r1=(12u+r4);
{u32 x=r0,y=(448u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6553097u);r4=p;}
ST(u32,4,(24u+r4),r0,6553098u);
{u32 t=LD(u32,4,(7229804u),6553102u),p=r4-4;ST(u32,4,p,6553108u,6553102u);r4=p;pc=t;goto out;}
L63fe14:steps+=7;
r2=LD(u32,4,(8u+r5),6553108u);
ST(u32,4,(40u+r4),0u,6553111u);
r0=LD(u32,4,(12u+r2),6553119u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6553125u);
{u32 x=LD(u8,1,(7u+r0),6553128u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63fe33;
L63fe2e:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L63fe37;
L63fe33:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63fe4e;
L63fe37:steps+=3;
r1=LD(u32,4,(0u+r0),6553143u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L63fe4b;
L63fe3e:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6553139u;goto out_flags;}goto L63fe33;}
L63fe43:steps+=3;
r0=LD(u32,4,(8u+r0),6553155u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63fe4e;
L63fe4b:steps+=1;
r0=LD(u32,4,(8u+r0),6553163u);
L63fe4e:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6553166u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6553169u,6553167u);r4=p;pc=t;goto out;}
L63fe51:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(12u+r4);
r7=r0;
{u32 t=6732880u,p=r4-4;ST(u32,4,p,6553183u,6553178u);r4=p;pc=t;goto out;}
L63fe5f:steps+=9;
r0=r7;
r1=LD(u32,4,(32u+r4),6553185u);
ST(u32,4,(0u+X->fs),r1,6553189u);
{u32 x=LD(u32,4,r4,6553196u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6553197u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6553198u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6553201u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6553202u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63fe80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6553216u:goto L63fe80;
case 6553239u:goto L63fe97;
case 6553244u:goto L63fe9c;
case 6553248u:goto L63fea0;
case 6553255u:goto L63fea7;
case 6553260u:goto L63feac;
case 6553264u:goto L63feb0;
case 6553272u:goto L63feb8;
case 6553275u:goto L63febb;
case 6553284u:goto L63fec4;
case 6553289u:goto L63fec9;
case 6553293u:goto L63fecd;
case 6553300u:goto L63fed4;
case 6553305u:goto L63fed9;
case 6553309u:goto L63fedd;
case 6553317u:goto L63fee5;
case 6553320u:goto L63fee8;
case 6553349u:goto L63ff05;
case 6553353u:goto L63ff09;
case 6553362u:goto L63ff12;
case 6553370u:goto L63ff1a;
case 6553376u:goto L63ff20;
case 6553401u:goto L63ff39;
case 6553411u:goto L63ff43;
case 6553424u:goto L63ff50;
case 6553437u:goto L63ff5d;
default:goto out_flags;}
L63fe80:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6553219u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6553220u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553221u);r4=p;}
r6=LD(u32,4,(24u+r4),6553222u);
r5=LD(u32,4,(12u+r6),6553226u);
r0=LD(u32,4,(4294967288u+r5),6553229u);
{u32 x=LD(u8,1,(7u+r0),6553232u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6553236u);r4=p;}
if(cf)goto L63fe9c;
L63fe97:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L63fea0;
L63fe9c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L63febb;
L63fea0:steps+=3;
r1=LD(u32,4,(0u+r0),6553248u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L63feb8;
L63fea7:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L63feb0;
L63feac:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L63febb;
L63feb0:steps+=3;
r7=LD(u32,4,(8u+r0),6553264u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L63febb;
L63feb8:steps+=1;
r7=LD(u32,4,(8u+r0),6553272u);
L63febb:steps+=3;
r0=LD(u32,4,(4294967288u+r5),6553275u);
{u32 x=LD(u8,1,(7u+r0),6553278u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63fec9;
L63fec4:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L63fecd;
L63fec9:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L63fee8;
L63fecd:steps+=3;
r1=LD(u32,4,(0u+r0),6553293u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L63fee5;
L63fed4:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L63fedd;
L63fed9:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L63fee8;
L63fedd:steps+=3;
r3=LD(u32,4,(8u+r0),6553309u);
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L63fee8;
L63fee5:steps+=1;
r3=LD(u32,4,(8u+r0),6553317u);
L63fee8:steps+=6;
r1=LD(u32,4,(7893980u),6553320u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6553330u);r4=p;}
r0=1u;
ST(u32,4,(24u+r4),0u,6553336u);
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6553349u,6553344u);r4=p;pc=t;goto out;}
L63ff05:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ff12;
L63ff09:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6553353u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6553354u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553356u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6553362u,6553357u);r4=p;pc=t;goto out;}
L63ff12:steps+=3;
r1=(16u+r5);
{u32 x=r1,y=(LD(u32,4,(8u+r6),6553365u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63ff39;
L63ff1a:steps+=1;
r3=(0u+r3);
L63ff20:steps+=9;
r2=LD(u32,4,(0u+r1),6553376u);
ST(u32,4,(4294967280u+r1),r2,6553378u);
r2=LD(u32,4,(8u+r1),6553381u);
ST(u32,4,(4294967288u+r1),r2,6553384u);
r2=LD(u32,4,(12u+r1),6553387u);
ST(u32,4,(4294967292u+r1),r2,6553390u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r6),6553396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6553376u;goto out_flags;}goto L63ff20;}
L63ff39:steps+=4;
{u32 x=LD(u32,4,(8u+r6),6553401u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6553401u);}
r0=LD(u32,4,(0u+r0),6553405u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ff50;
L63ff43:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6553411u);r4=p;}
{u32 x=7418836u,p=r4-4;ST(u32,4,p,x,6553412u);r4=p;}
r0=r6;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6553424u,6553419u);r4=p;pc=t;goto out;}
L63ff50:steps+=6;
r1=LD(u32,4,(20u+r4),6553424u);
r2=LD(u32,4,(4u+r3),6553428u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553433u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6553434u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6553437u,6553435u);r4=p;pc=t;goto out;}
L63ff5d:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6553440u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6553441u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6553442u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6553443u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6553447u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f63ff70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6553456u:goto L63ff70;
case 6553511u:goto L63ffa7;
case 6553515u:goto L63ffab;
case 6553525u:goto L63ffb5;
case 6553532u:goto L63ffbc;
case 6553537u:goto L63ffc1;
case 6553547u:goto L63ffcb;
case 6553555u:goto L63ffd3;
case 6553558u:goto L63ffd6;
case 6553562u:goto L63ffda;
case 6553587u:goto L63fff3;
case 6553600u:goto L640000;
case 6553624u:goto L640018;
case 6553628u:goto L64001c;
case 6553633u:goto L640021;
case 6553645u:goto L64002d;
case 6553646u:goto L64002e;
case 6553649u:goto L640031;
case 6553654u:goto L640036;
case 6553659u:goto L64003b;
case 6553664u:goto L640040;
case 6553673u:goto L640049;
case 6553682u:goto L640052;
case 6553684u:goto L640054;
case 6553697u:goto L640061;
case 6553709u:goto L64006d;
case 6553711u:goto L64006f;
case 6553719u:goto L640077;
case 6553737u:goto L640089;
case 6553742u:goto L64008e;
case 6553747u:goto L640093;
case 6553756u:goto L64009c;
case 6553762u:goto L6400a2;
case 6553784u:goto L6400b8;
case 6553789u:goto L6400bd;
case 6553811u:goto L6400d3;
case 6553825u:goto L6400e1;
case 6553860u:goto L640104;
case 6553893u:goto L640125;
case 6553921u:goto L640141;
case 6553932u:goto L64014c;
case 6553942u:goto L640156;
case 6553945u:goto L640159;
case 6553964u:goto L64016c;
case 6553974u:goto L640176;
case 6553977u:goto L640179;
default:goto out_flags;}
L63ff70:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6553456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6553462u);r4=p;}
{u32 x=7087360u,p=r4-4;ST(u32,4,p,x,6553464u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6553469u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6553475u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6553479u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553480u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6553481u);r4=p;}
r0=LD(u32,4,(7721152u),6553482u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6553489u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6553494u);
r1=LD(u32,4,(8u+r5),6553500u);
r0=LD(u32,4,(12u+r1),6553503u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6553506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63ffab;
L63ffa7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ffb5;
L63ffab:steps+=2;
ST(u32,4,(16u+r4),0u,6553515u);
goto L63ffda;
L63ffb5:steps+=3;
r1=LD(u32,4,(0u+r0),6553525u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L63ffd3;
L63ffbc:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L63ffcb;
L63ffc1:steps+=2;
ST(u32,4,(16u+r4),0u,6553537u);
goto L63ffda;
L63ffcb:steps+=3;
r0=LD(u32,4,(8u+r0),6553547u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63ffd6;
L63ffd3:steps+=1;
r0=LD(u32,4,(8u+r0),6553555u);
L63ffd6:steps+=1;
ST(u32,4,(16u+r4),r0,6553558u);
L63ffda:steps+=5;
r6=LD(u32,4,(7893980u),6553562u);
r3=LD(u32,4,(16u+r4),6553568u);
{u32 x=r6,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(20u+r4);
{u32 t=5621088u,p=r4-4;ST(u32,4,p,6553587u,6553582u);r4=p;pc=t;goto out;}
L63fff3:steps+=1;
goto L640000;
L640000:steps+=6;
r0=LD(u32,4,(7893980u),6553600u);
r6=LD(u32,4,(20u+r4),6553605u);
r7=LD(u32,4,(484u+r0),6553609u);
{u32 x=r0,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64001c;
L640018:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640021;
L64001c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6553633u,6553628u);r4=p;pc=t;goto out;}
L640021:steps+=3;
r3=LD(u32,4,(24u+r4),6553633u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6400d3;
L64002d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L640036;
goto L640031;
L64002e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6553646u;if(X->exec(X->cpu,1,67370857005061ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6553646u;}LOAD_REGS;LOAD_FLAGS;
L640031:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6553654u,6553649u);r4=p;pc=t;goto out;}
L640036:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),6553654u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L640040;
L64003b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6553664u,6553659u);r4=p;pc=t;goto out;}
L640040:steps+=3;
r7=LD(u32,4,(16u+r4),6553664u);
{u32 x=r7,y=(LD(u32,4,(16u+r3),6553668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640054;
L640049:steps+=2;
r6=(20u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,6553682u,6553677u);r4=p;pc=t;goto out;}
L640052:steps+=1;
{if(steps>=X->end){pc=6553600u;goto out_flags;}goto L640000;}
L640054:steps+=5;
r2=LD(u32,4,(7893980u),6553684u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6553690u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553691u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6553696u);r4=p;}
L640061:steps+=3;
{u32 x=r2,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6553703u);r4=p;}
{u32 t=6620048u,p=r4-4;ST(u32,4,p,6553709u,6553704u);r4=p;pc=t;goto out;}
L64006d:steps+=2;
{u32 x=LD(u8,1,(8u+r7),6553709u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640179;
goto L640077;
L64006f:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6553711u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6553711u);}
if(zf)goto L640179;
L640077:steps+=6;
r1=LD(u32,4,(8u+r5),6553719u);
r0=LD(u32,4,(12u+r1),6553722u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6553728u);
{u32 x=LD(u8,1,(7u+r0),6553731u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6400b8;
L640089:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6400b8;
L64008e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6553742u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6400b8;
L640093:steps+=3;
r0=LD(u32,4,(8u+r0),6553747u);
{u32 x=LD(u8,1,(6u+r0),6553750u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6400b8;
L64009c:steps+=3;
r0=LD(u32,4,(12u+r0),6553756u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6553759u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6553762u,6553760u);r4=p;pc=t;goto out;}
L6400a2:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(88u+r4),6553765u);
ST(u32,4,(0u+X->fs),r1,6553769u);
{u32 x=LD(u32,4,r4,6553776u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6553777u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6553778u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6553779u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6553782u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6553783u);r4+=4;goto out;}
L6400b8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6553786u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6553789u,6553787u);r4=p;pc=t;goto out;}
L6400bd:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(88u+r4),6553792u);
ST(u32,4,(0u+X->fs),r1,6553796u);
{u32 x=LD(u32,4,r4,6553803u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6553804u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6553805u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6553806u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6553809u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6553810u);r4+=4;goto out;}
L6400d3:steps+=3;
r0=LD(u32,4,(16u+r4),6553811u);
{u32 x=LD(u8,1,(8u+r0),6553815u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640179;
L6400e1:steps+=9;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553827u);r4=p;}
r7=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6553833u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r7,6553842u);
ST(u32,4,(84u+r4),r6,6553846u);
ST(u8,1,(68u+r4),0u,6553850u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6553860u,6553855u);r4=p;pc=t;goto out;}
L640104:steps+=8;
ST(u32,4,(96u+r4),r6,6553860u);
{u32 x=42u,p=r4-4;ST(u32,4,p,x,6553864u);r4=p;}
{u32 x=7418892u,p=r4-4;ST(u32,4,p,x,6553866u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,6553875u);
ST(u32,4,(56u+r4),r6,6553879u);
ST(u8,1,(40u+r4),0u,6553883u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6553893u,6553888u);r4=p;pc=t;goto out;}
L640125:steps+=9;
ST(u8,1,(96u+r4),1u,6553893u);
r1=LD(u32,4,(7893980u),6553898u);
r2=LD(u32,4,(0u+r1),6553904u);
r2=LD(u32,4,(4u+r2),6553906u);
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6553913u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6553918u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6553921u,6553919u);r4=p;pc=t;goto out;}
L640141:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(52u+r4),6553926u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L640159;
L64014c:steps+=3;
r0=LD(u32,4,(32u+r4),6553932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6553936u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6553942u,6553937u);r4=p;pc=t;goto out;}
L640156:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L640159:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6553945u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,6553949u);
ST(u32,4,(48u+r4),r6,6553953u);
ST(u8,1,(32u+r4),0u,6553957u);
if(cf)goto L640179;
L64016c:steps+=3;
r1=LD(u32,4,(60u+r4),6553964u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6553968u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6553974u,6553969u);r4=p;pc=t;goto out;}
L640176:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L640179:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(88u+r4),6553979u);
ST(u32,4,(0u+X->fs),r1,6553983u);
{u32 x=LD(u32,4,r4,6553990u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6553991u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6553992u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6553993u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6553996u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6553997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f640190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6554000u:goto L640190;
case 6554018u:goto L6401a2;
case 6554022u:goto L6401a6;
case 6554026u:goto L6401aa;
case 6554033u:goto L6401b1;
case 6554038u:goto L6401b6;
case 6554042u:goto L6401ba;
case 6554050u:goto L6401c2;
case 6554053u:goto L6401c5;
case 6554060u:goto L6401cc;
case 6554064u:goto L6401d0;
case 6554068u:goto L6401d4;
case 6554075u:goto L6401db;
case 6554080u:goto L6401e0;
case 6554084u:goto L6401e4;
case 6554092u:goto L6401ec;
case 6554095u:goto L6401ef;
case 6554099u:goto L6401f3;
case 6554103u:goto L6401f7;
case 6554111u:goto L6401ff;
case 6554138u:goto L64021a;
case 6554145u:goto L640221;
case 6554155u:goto L64022b;
case 6554162u:goto L640232;
case 6554172u:goto L64023c;
case 6554176u:goto L640240;
default:goto out_flags;}
L640190:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6554000u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6554001u);r4=p;}
r5=LD(u32,4,(12u+r4),6554002u);
r0=LD(u32,4,(12u+r5),6554006u);
r3=LD(u32,4,(8u+r5),6554009u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554014u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6554015u);r4=p;}
if(!cf)goto L6401a6;
L6401a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6401aa;
L6401a6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6401c5;
L6401aa:steps+=3;
r1=LD(u32,4,(0u+r0),6554026u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6401c2;
L6401b1:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6401ba;
L6401b6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6401c5;
L6401ba:steps+=3;
r6=LD(u32,4,(8u+r0),6554042u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6401c5;
L6401c2:steps+=1;
r6=LD(u32,4,(8u+r0),6554050u);
L6401c5:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6401d0;
L6401cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6401d4;
L6401d0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6401ef;
L6401d4:steps+=3;
r1=LD(u32,4,(0u+r0),6554068u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6401ec;
L6401db:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6401e4;
L6401e0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6401ef;
L6401e4:steps+=3;
r1=LD(u32,4,(8u+r0),6554084u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6401ef;
L6401ec:steps+=1;
r1=LD(u32,4,(8u+r0),6554092u);
L6401ef:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640240;
L6401f3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640240;
L6401f7:steps+=4;
r7=LD(u32,4,(0u+r6),6554103u);
r2=LD(u32,4,(0u+r1),6554105u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64021a;
L6401ff:steps+=9;
{u32 x=LD(u32,4,r4,6554111u);r4+=4;r7=x;}
ST(u32,4,(8u+r3),1u,6554112u);
ST(u32,4,(0u+r3),1u,6554119u);
{u32 x=LD(u32,4,(8u+r5),6554125u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6554125u);}
{u32 x=LD(u32,4,r4,6554129u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6554130u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6554136u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6554137u);r4+=4;goto out;}
L64021a:steps+=3;
r0=LD(u32,4,(16u+r6),6554138u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64022b;
L640221:steps+=4;
{u32 x=r7,y=(LD(u32,4,(8u+r0),6554145u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(4u+r0),6554148u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6554145u;goto out_flags;}goto L640221;}
L64022b:steps+=3;
r0=LD(u32,4,(16u+r1),6554155u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64023c;
L640232:steps+=4;
{u32 x=r2,y=(LD(u32,4,(8u+r0),6554162u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4u+r0),6554165u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6554162u;goto out_flags;}goto L640232;}
L64023c:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6554111u;goto out_flags;}goto L6401ff;}
L640240:steps+=9;
{u32 x=LD(u32,4,r4,6554176u);r4+=4;r7=x;}
ST(u32,4,(8u+r3),0u,6554177u);
ST(u32,4,(0u+r3),1u,6554184u);
{u32 x=LD(u32,4,(8u+r5),6554190u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6554190u);}
{u32 x=LD(u32,4,r4,6554194u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6554195u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6554201u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6554202u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f640260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6554208u:goto L640260;
case 6554224u:goto L640270;
case 6554236u:goto L64027c;
case 6554243u:goto L640283;
case 6554249u:goto L640289;
case 6554252u:goto L64028c;
case 6554272u:goto L6402a0;
case 6554285u:goto L6402ad;
case 6554297u:goto L6402b9;
default:goto out_flags;}
L640260:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554208u);r4=p;}
r6=r1;
r0=LD(u32,4,(12u+r6),6554211u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),7421992u,6554216u);
if(zf)goto L64027c;
L640270:steps+=3;
r1=LD(u32,4,(8u+r6),6554224u);
ST(u32,4,(0u+r0),r1,6554227u);
ST(u32,4,(12u+r6),0u,6554229u);
L64027c:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6554236u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64028c;
L640283:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554243u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6554249u,6554244u);r4=p;pc=t;goto out;}
L640289:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64028c:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6554254u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6554255u);r4+=8;goto out;}
L6402a0:steps+=4;
r0=LD(u32,4,(12u+r1),6554272u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),7421992u,6554277u);
if(zf)goto L6402b9;
L6402ad:steps+=3;
r2=LD(u32,4,(8u+r1),6554285u);
ST(u32,4,(0u+r0),r2,6554288u);
ST(u32,4,(12u+r1),0u,6554290u);
L6402b9:steps+=1;
{pc=LD(u32,4,r4,6554297u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6402c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6554304u:goto L6402c0;
case 6554325u:goto L6402d5;
case 6554337u:goto L6402e1;
case 6554349u:goto L6402ed;
case 6554359u:goto L6402f7;
case 6554370u:goto L640302;
case 6554382u:goto L64030e;
case 6554394u:goto L64031a;
case 6554404u:goto L640324;
default:goto out_flags;}
L6402c0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6554304u);r4=p;}
r0=LD(u32,4,(8127936u),6554305u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554310u);r4=p;}
r6=LD(u32,4,(16u+r4),6554311u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6554315u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6554316u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554317u);r4=p;}
r7=r0;
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6554325u,6554320u);r4=p;pc=t;goto out;}
L6402d5:steps+=5;
r0=r7;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6554330u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554331u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6554337u,6554332u);r4=p;pc=t;goto out;}
L6402e1:steps+=5;
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6554342u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554343u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6554349u,6554344u);r4=p;pc=t;goto out;}
L6402ed:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6554352u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554353u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6554359u,6554354u);r4=p;pc=t;goto out;}
L6402f7:steps+=4;
r7=LD(u32,4,(16u+r4),6554359u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6554363u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554364u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6554370u,6554365u);r4=p;pc=t;goto out;}
L640302:steps+=5;
r2=r7;
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6554375u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554376u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6554382u,6554377u);r4=p;pc=t;goto out;}
L64030e:steps+=5;
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6554387u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554388u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6554394u,6554389u);r4=p;pc=t;goto out;}
L64031a:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6554397u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554398u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6554404u,6554399u);r4=p;pc=t;goto out;}
L640324:steps+=5;
{u32 x=LD(u32,4,r4,6554404u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6554407u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6554408u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6554409u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f640330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6554416u:goto L640330;
case 6554427u:goto L64033b;
case 6554435u:goto L640343;
case 6554446u:goto L64034e;
case 6554459u:goto L64035b;
case 6554475u:goto L64036b;
case 6554480u:goto L640370;
case 6554485u:goto L640375;
case 6554493u:goto L64037d;
case 6554504u:goto L640388;
case 6554517u:goto L640395;
default:goto out_flags;}
L640330:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554416u);r4=p;}
r6=LD(u32,4,(8u+r4),6554417u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6554421u);r4=p;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6554427u,6554422u);r4=p;pc=t;goto out;}
L64033b:steps+=2;
r7=((r0>>0)&255u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6554435u,6554430u);r4=p;pc=t;goto out;}
L640343:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6554446u,6554441u);r4=p;pc=t;goto out;}
L64034e:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6554459u,6554454u);r4=p;pc=t;goto out;}
L64035b:steps+=5;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8127936u),6554467u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640370;
L64036b:steps+=4;
{u32 x=LD(u32,4,r4,6554475u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6554478u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6554479u);r4+=4;goto out;}
L640370:steps+=1;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6554485u,6554480u);r4=p;pc=t;goto out;}
L640375:steps+=2;
r7=((r0>>0)&255u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6554493u,6554488u);r4=p;pc=t;goto out;}
L64037d:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6554504u,6554499u);r4=p;pc=t;goto out;}
L640388:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6554517u,6554512u);r4=p;pc=t;goto out;}
L640395:steps+=6;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6554525u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6554526u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6554527u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6403a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6554528u:goto L6403a0;
case 6554606u:goto L6403ee;
case 6554652u:goto L64041c;
case 6554863u:goto L6404ef;
case 6554915u:goto L640523;
case 6554967u:goto L640557;
case 6555037u:goto L64059d;
case 6555089u:goto L6405d1;
case 6555159u:goto L640617;
case 6555308u:goto L6406ac;
case 6555324u:goto L6406bc;
case 6555352u:goto L6406d8;
case 6555381u:goto L6406f5;
case 6555383u:goto L6406f7;
case 6555385u:goto L6406f9;
case 6555403u:goto L64070b;
case 6555410u:goto L640712;
case 6555420u:goto L64071c;
case 6555423u:goto L64071f;
case 6555448u:goto L640738;
case 6555611u:goto L6407db;
case 6555616u:goto L6407e0;
default:goto out_flags;}
L6403a0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6554528u);r4=p;}
{u32 x=7178349u,p=r4-4;ST(u32,4,p,x,6554530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6554535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6554541u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6554545u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6554546u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554547u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6554548u);r4=p;}
r0=LD(u32,4,(7721152u),6554549u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6554556u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,6554561u);
r7=LD(u32,4,(76u+r4),6554567u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,6554573u);
ST(u32,4,(0u+r7),7422004u,6554577u);
r6=15u;
ST(u32,4,(36u+r7),r6,6554588u);
ST(u32,4,(32u+r7),r3,6554591u);
ST(u8,1,(16u+r7),((r3>>0)&255u),6554594u);
ST(u32,4,(68u+r4),r3,6554597u);
{u32 t=6641280u,p=r4-4;ST(u32,4,p,6554606u,6554601u);r4=p;pc=t;goto out;}
L6403ee:steps+=14;
ST(u32,4,(44u+r7),r0,6554606u);
ST(u8,1,(117u+r0),1u,6554609u);
r0=LD(u32,4,(44u+r7),6554613u);
ST(u32,4,(4u+r0),r0,6554616u);
r0=LD(u32,4,(44u+r7),6554619u);
ST(u32,4,(0u+r0),r0,6554622u);
r0=LD(u32,4,(44u+r7),6554624u);
ST(u32,4,(8u+r0),r0,6554627u);
ST(u32,4,(48u+r7),r3,6554630u);
ST(u32,4,(64u+r7),r3,6554633u);
ST(u32,4,(68u+r7),r3,6554636u);
ST(u32,4,(72u+r7),r3,6554639u);
ST(u8,1,(68u+r4),2u,6554642u);
{u32 t=6641344u,p=r4-4;ST(u32,4,p,6554652u,6554647u);r4=p;pc=t;goto out;}
L64041c:steps+=42;
ST(u32,4,(80u+r7),r0,6554652u);
ST(u8,1,(93u+r0),1u,6554655u);
r0=LD(u32,4,(80u+r7),6554659u);
ST(u32,4,(4u+r0),r0,6554662u);
r0=LD(u32,4,(80u+r7),6554665u);
ST(u32,4,(0u+r0),r0,6554668u);
r0=LD(u32,4,(80u+r7),6554670u);
ST(u32,4,(8u+r0),r0,6554673u);
ST(u32,4,(84u+r7),r3,6554676u);
r5=(92u+r7);
ST(u32,4,(24u+r5),r6,6554682u);
ST(u32,4,(20u+r5),r3,6554685u);
ST(u8,1,(4u+r5),((r3>>0)&255u),6554688u);
ST(u32,4,(164u+r7),r6,6554691u);
ST(u32,4,(160u+r7),r3,6554697u);
ST(u8,1,(144u+r7),((r3>>0)&255u),6554703u);
ST(u32,4,(200u+r7),r6,6554709u);
ST(u32,4,(196u+r7),r3,6554715u);
ST(u8,1,(180u+r7),((r3>>0)&255u),6554721u);
ST(u32,4,(212u+r7),r3,6554727u);
ST(u32,4,(216u+r7),r3,6554733u);
ST(u32,4,(220u+r7),r3,6554739u);
ST(u32,4,(244u+r7),r3,6554745u);
ST(u32,4,(248u+r7),r3,6554751u);
ST(u32,4,(252u+r7),r3,6554757u);
ST(u32,4,(284u+r7),r6,6554763u);
ST(u32,4,(280u+r7),r3,6554769u);
ST(u8,1,(264u+r7),((r3>>0)&255u),6554775u);
ST(u32,4,(316u+r7),r6,6554781u);
ST(u32,4,(312u+r7),r3,6554787u);
ST(u8,1,(296u+r7),((r3>>0)&255u),6554793u);
ST(u32,4,(360u+r7),r6,6554799u);
ST(u32,4,(356u+r7),r3,6554805u);
ST(u8,1,(340u+r7),((r3>>0)&255u),6554811u);
ST(u32,4,(388u+r7),r6,6554817u);
ST(u32,4,(384u+r7),r3,6554823u);
ST(u8,1,(368u+r7),((r3>>0)&255u),6554829u);
ST(u32,4,(416u+r7),r6,6554835u);
ST(u32,4,(412u+r7),r3,6554841u);
ST(u8,1,(396u+r7),((r3>>0)&255u),6554847u);
ST(u8,1,(68u+r4),13u,6554853u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,6554863u,6554858u);r4=p;pc=t;goto out;}
L6404ef:steps+=11;
ST(u32,4,(460u+r7),r0,6554863u);
ST(u8,1,(45u+r0),1u,6554869u);
r0=LD(u32,4,(460u+r7),6554873u);
ST(u32,4,(4u+r0),r0,6554879u);
r0=LD(u32,4,(460u+r7),6554882u);
ST(u32,4,(0u+r0),r0,6554888u);
r0=LD(u32,4,(460u+r7),6554890u);
ST(u32,4,(8u+r0),r0,6554896u);
ST(u32,4,(464u+r7),r3,6554899u);
ST(u8,1,(68u+r4),14u,6554905u);
{u32 t=5639952u,p=r4-4;ST(u32,4,p,6554915u,6554910u);r4=p;pc=t;goto out;}
L640523:steps+=11;
ST(u32,4,(472u+r7),r0,6554915u);
ST(u8,1,(77u+r0),1u,6554921u);
r0=LD(u32,4,(472u+r7),6554925u);
ST(u32,4,(4u+r0),r0,6554931u);
r0=LD(u32,4,(472u+r7),6554934u);
ST(u32,4,(0u+r0),r0,6554940u);
r0=LD(u32,4,(472u+r7),6554942u);
ST(u32,4,(8u+r0),r0,6554948u);
ST(u32,4,(476u+r7),r3,6554951u);
ST(u8,1,(68u+r4),15u,6554957u);
{u32 t=5640016u,p=r4-4;ST(u32,4,p,6554967u,6554962u);r4=p;pc=t;goto out;}
L640557:steps+=14;
ST(u32,4,(484u+r7),r0,6554967u);
ST(u8,1,(21u+r0),1u,6554973u);
r0=LD(u32,4,(484u+r7),6554977u);
ST(u32,4,(4u+r0),r0,6554983u);
r0=LD(u32,4,(484u+r7),6554986u);
ST(u32,4,(0u+r0),r0,6554992u);
r0=LD(u32,4,(484u+r7),6554994u);
ST(u32,4,(8u+r0),r0,6555000u);
ST(u32,4,(488u+r7),r3,6555003u);
ST(u32,4,(516u+r7),r6,6555009u);
ST(u32,4,(512u+r7),r3,6555015u);
ST(u8,1,(496u+r7),((r3>>0)&255u),6555021u);
ST(u8,1,(68u+r4),17u,6555027u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,6555037u,6555032u);r4=p;pc=t;goto out;}
L64059d:steps+=11;
ST(u32,4,(648u+r7),r0,6555037u);
ST(u8,1,(45u+r0),1u,6555043u);
r0=LD(u32,4,(648u+r7),6555047u);
ST(u32,4,(4u+r0),r0,6555053u);
r0=LD(u32,4,(648u+r7),6555056u);
ST(u32,4,(0u+r0),r0,6555062u);
r0=LD(u32,4,(648u+r7),6555064u);
ST(u32,4,(8u+r0),r0,6555070u);
ST(u32,4,(652u+r7),r3,6555073u);
ST(u8,1,(68u+r4),18u,6555079u);
{u32 t=6643808u,p=r4-4;ST(u32,4,p,6555089u,6555084u);r4=p;pc=t;goto out;}
L6405d1:steps+=14;
ST(u32,4,(660u+r7),r0,6555089u);
ST(u8,1,(37u+r0),1u,6555095u);
r0=LD(u32,4,(660u+r7),6555099u);
ST(u32,4,(4u+r0),r0,6555105u);
r0=LD(u32,4,(660u+r7),6555108u);
ST(u32,4,(0u+r0),r0,6555114u);
r0=LD(u32,4,(660u+r7),6555116u);
ST(u32,4,(8u+r0),r0,6555122u);
ST(u32,4,(664u+r7),r3,6555125u);
ST(u32,4,(672u+r7),r3,6555131u);
ST(u32,4,(676u+r7),r3,6555137u);
ST(u32,4,(680u+r7),r3,6555143u);
ST(u8,1,(68u+r4),20u,6555149u);
{u32 t=5640016u,p=r4-4;ST(u32,4,p,6555159u,6555154u);r4=p;pc=t;goto out;}
L640617:steps+=27;
ST(u32,4,(688u+r7),r0,6555159u);
ST(u8,1,(21u+r0),1u,6555165u);
r0=LD(u32,4,(688u+r7),6555169u);
ST(u32,4,(4u+r0),r0,6555175u);
r0=LD(u32,4,(688u+r7),6555178u);
ST(u32,4,(0u+r0),r0,6555184u);
r0=LD(u32,4,(688u+r7),6555186u);
ST(u32,4,(8u+r0),r0,6555192u);
ST(u32,4,(692u+r7),r3,6555195u);
ST(u32,4,(700u+r7),r3,6555201u);
ST(u32,4,(704u+r7),r3,6555207u);
ST(u32,4,(708u+r7),r3,6555213u);
ST(u32,4,(716u+r7),r3,6555219u);
ST(u32,4,(720u+r7),r3,6555225u);
ST(u32,4,(724u+r7),r3,6555231u);
ST(u32,4,(728u+r7),7422164u,6555237u);
ST(u32,4,(736u+r7),r3,6555247u);
ST(u32,4,(740u+r7),r3,6555253u);
ST(u32,4,(744u+r7),r3,6555259u);
ST(u32,4,(748u+r7),r3,6555265u);
ST(u32,4,(752u+r7),r3,6555271u);
ST(u32,4,(756u+r7),r3,6555277u);
ST(u8,1,(68u+r4),24u,6555283u);
{u32 x=344u,p=r4-4;ST(u32,4,p,x,6555288u);r4=p;}
ST(u8,1,(90u+r7),1u,6555293u);
ST(u32,4,(7893980u),r7,6555297u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6555308u,6555303u);r4=p;pc=t;goto out;}
L6406ac:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,6555311u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(68u+r4),25u,6555317u);
if(zf)goto L6406f7;
L6406bc:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6555324u);r4=p;}
{u32 x=7418936u,p=r4-4;ST(u32,4,p,x,6555326u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r6,6555335u);
ST(u32,4,(60u+r4),r3,6555339u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6555343u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6555352u,6555347u);r4=p;pc=t;goto out;}
L6406d8:steps+=8;
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6555356u);r4=p;}
ST(u8,1,(72u+r4),26u,6555357u);
r1=LD(u32,4,(32u+r4),6555362u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6555366u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6555367u);r4=p;}
ST(u32,4,(36u+r4),1u,6555368u);
{u32 t=6677952u,p=r4-4;ST(u32,4,p,6555381u,6555376u);r4=p;pc=t;goto out;}
L6406f5:steps+=1;
goto L6406f9;
L6406f7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6406f9:steps+=4;
ST(u32,4,(68u+r4),24u,6555385u);
{u32 x=LD(u8,1,(24u+r4),6555393u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r0,6555398u);
if(zf)goto L64071f;
L64070b:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6555403u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64071f;
L640712:steps+=3;
r2=LD(u32,4,(36u+r4),6555410u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6555414u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6555420u,6555415u);r4=p;pc=t;goto out;}
L64071c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64071f:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6555423u);r4=p;}
{u32 x=7322704u,p=r4-4;ST(u32,4,p,x,6555425u);r4=p;}
r1=r5;
ST(u8,1,(9u+r7),1u,6555432u);
ST(u8,1,(8u+r7),((r3>>0)&255u),6555436u);
ST(u8,1,(91u+r7),1u,6555439u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6555448u,6555443u);r4=p;pc=t;goto out;}
L640738:steps+=30;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,6555448u);r4=p;}
{u32 x=7418948u,p=r4-4;ST(u32,4,p,x,6555450u);r4=p;}
r1=(492u+r7);
ST(u8,1,(420u+r7),((r3>>0)&255u),6555461u);
ST(u32,4,(528u+r7),r3,6555467u);
ST(u32,4,(544u+r7),r3,6555473u);
ST(u32,4,(536u+r7),r3,6555479u);
ST(u32,4,(204u+r7),r3,6555485u);
ST(u8,1,(172u+r7),((r3>>0)&255u),6555491u);
ST(u32,4,(224u+r7),r3,6555497u);
ST(u32,4,(228u+r7),4294967295u,6555503u);
ST(u8,1,(520u+r7),((r3>>0)&255u),6555513u);
ST(u8,1,(236u+r7),((r3>>0)&255u),6555519u);
ST(u8,1,(237u+r7),((r3>>0)&255u),6555525u);
ST(u8,1,(321u+r7),1u,6555531u);
ST(u8,1,(322u+r7),1u,6555538u);
ST(u32,4,(324u+r7),r3,6555545u);
ST(u8,1,(328u+r7),((r3>>0)&255u),6555551u);
ST(u32,4,(120u+r7),r3,6555557u);
ST(u32,4,(124u+r7),6551536u,6555560u);
ST(u8,1,(288u+r7),((r3>>0)&255u),6555567u);
ST(u8,1,(320u+r7),((r3>>0)&255u),6555573u);
ST(u32,4,(332u+r7),r3,6555579u);
ST(u32,4,(128u+r7),r3,6555585u);
ST(u32,4,(56u+r7),r3,6555591u);
ST(u8,1,(88u+r7),((r3>>0)&255u),6555594u);
ST(u8,1,(89u+r7),((r3>>0)&255u),6555597u);
ST(u8,1,(52u+r7),((r3>>0)&255u),6555600u);
ST(u8,1,(9u+r7),((r3>>0)&255u),6555603u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6555611u,6555606u);r4=p;pc=t;goto out;}
L6407db:steps+=1;
{u32 t=6557168u,p=r4-4;ST(u32,4,p,6555616u,6555611u);r4=p;pc=t;goto out;}
L6407e0:steps+=10;
r0=r7;
r1=LD(u32,4,(60u+r4),6555618u);
ST(u32,4,(0u+X->fs),r1,6555622u);
{u32 x=LD(u32,4,r4,6555629u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6555630u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6555631u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6555632u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6555633u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6555637u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f640800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6555648u:goto L640800;
case 6555656u:goto L640808;
case 6555663u:goto L64080f;
case 6555669u:goto L640815;
case 6555672u:goto L640818;
case 6555680u:goto L640820;
case 6555686u:goto L640826;
case 6555696u:goto L640830;
case 6555702u:goto L640836;
case 6555712u:goto L640840;
case 6555718u:goto L640846;
case 6555728u:goto L640850;
case 6555734u:goto L640856;
case 6555744u:goto L640860;
case 6555750u:goto L640866;
case 6555760u:goto L640870;
case 6555766u:goto L640876;
case 6555776u:goto L640880;
case 6555782u:goto L640886;
default:goto out_flags;}
L640800:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6555648u);r4=p;}
r6=r1;
{u32 t=6555792u,p=r4-4;ST(u32,4,p,6555656u,6555651u);r4=p;pc=t;goto out;}
L640808:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6555656u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640818;
L64080f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6555663u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6555669u,6555664u);r4=p;pc=t;goto out;}
L640815:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L640818:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6555674u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6555675u);r4+=8;goto out;}
L640820:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6555680u);r4=p;}
{u32 t=6626448u,p=r4-4;ST(u32,4,p,6555686u,6555681u);r4=p;pc=t;goto out;}
L640826:steps+=2;
{u32 x=LD(u32,4,r4,6555686u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6555687u);r4+=4;goto out;}
L640830:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6555696u);r4=p;}
{u32 t=6627344u,p=r4-4;ST(u32,4,p,6555702u,6555697u);r4=p;pc=t;goto out;}
L640836:steps+=2;
{u32 x=LD(u32,4,r4,6555702u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6555703u);r4+=4;goto out;}
L640840:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6555712u);r4=p;}
{u32 t=6627904u,p=r4-4;ST(u32,4,p,6555718u,6555713u);r4=p;pc=t;goto out;}
L640846:steps+=2;
{u32 x=LD(u32,4,r4,6555718u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6555719u);r4+=4;goto out;}
L640850:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6555728u);r4=p;}
{u32 t=6628464u,p=r4-4;ST(u32,4,p,6555734u,6555729u);r4=p;pc=t;goto out;}
L640856:steps+=2;
{u32 x=LD(u32,4,r4,6555734u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6555735u);r4+=4;goto out;}
L640860:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6555744u);r4=p;}
{u32 t=6628640u,p=r4-4;ST(u32,4,p,6555750u,6555745u);r4=p;pc=t;goto out;}
L640866:steps+=2;
{u32 x=LD(u32,4,r4,6555750u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6555751u);r4+=4;goto out;}
L640870:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6555760u);r4=p;}
{u32 t=6629200u,p=r4-4;ST(u32,4,p,6555766u,6555761u);r4=p;pc=t;goto out;}
L640876:steps+=2;
{u32 x=LD(u32,4,r4,6555766u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6555767u);r4+=4;goto out;}
L640880:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6555776u);r4=p;}
{u32 t=6629872u,p=r4-4;ST(u32,4,p,6555782u,6555777u);r4=p;pc=t;goto out;}
L640886:steps+=2;
{u32 x=LD(u32,4,r4,6555782u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6555783u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f640890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6555792u:goto L640890;
case 6555856u:goto L6408d0;
case 6555864u:goto L6408d8;
case 6555871u:goto L6408df;
case 6555877u:goto L6408e5;
case 6555905u:goto L640901;
case 6555911u:goto L640907;
case 6555914u:goto L64090a;
case 6555942u:goto L640926;
case 6555948u:goto L64092c;
case 6555951u:goto L64092f;
case 6555979u:goto L64094b;
case 6555985u:goto L640951;
case 6555988u:goto L640954;
case 6556022u:goto L640976;
case 6556032u:goto L640980;
case 6556038u:goto L640986;
case 6556041u:goto L640989;
case 6556075u:goto L6409ab;
case 6556091u:goto L6409bb;
case 6556104u:goto L6409c8;
case 6556116u:goto L6409d4;
case 6556119u:goto L6409d7;
case 6556158u:goto L6409fe;
case 6556174u:goto L640a0e;
case 6556190u:goto L640a1e;
case 6556198u:goto L640a26;
case 6556210u:goto L640a32;
case 6556213u:goto L640a35;
case 6556239u:goto L640a4f;
case 6556251u:goto L640a5b;
case 6556254u:goto L640a5e;
case 6556280u:goto L640a78;
case 6556292u:goto L640a84;
case 6556295u:goto L640a87;
case 6556321u:goto L640aa1;
case 6556333u:goto L640aad;
case 6556336u:goto L640ab0;
case 6556362u:goto L640aca;
case 6556374u:goto L640ad6;
case 6556377u:goto L640ad9;
case 6556405u:goto L640af5;
case 6556421u:goto L640b05;
case 6556436u:goto L640b14;
case 6556444u:goto L640b1c;
case 6556472u:goto L640b38;
case 6556488u:goto L640b48;
case 6556503u:goto L640b57;
case 6556511u:goto L640b5f;
case 6556537u:goto L640b79;
case 6556549u:goto L640b85;
case 6556552u:goto L640b88;
case 6556578u:goto L640ba2;
case 6556590u:goto L640bae;
case 6556593u:goto L640bb1;
case 6556616u:goto L640bc8;
case 6556625u:goto L640bd1;
case 6556628u:goto L640bd4;
case 6556650u:goto L640bea;
case 6556657u:goto L640bf1;
case 6556663u:goto L640bf7;
case 6556665u:goto L640bf9;
case 6556666u:goto L640bfa;
case 6556687u:goto L640c0f;
case 6556692u:goto L640c14;
case 6556701u:goto L640c1d;
case 6556704u:goto L640c20;
default:goto out_flags;}
L640890:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6555792u);r4=p;}
{u32 x=7122073u,p=r4-4;ST(u32,4,p,x,6555794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6555799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6555805u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6555806u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6555807u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6555808u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6555809u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6555810u);r4=p;}
r0=LD(u32,4,(7721152u),6555811u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6555818u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6555823u);
r6=r1;
ST(u32,4,(20u+r4),r6,6555831u);
ST(u32,4,(0u+r6),7422004u,6555835u);
ST(u32,4,(32u+r4),24u,6555841u);
r1=LD(u32,4,(4u+r6),6555849u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6408d8;
L6408d0:steps+=4;
r0=LD(u32,4,(0u+r1),6555856u);
r2=LD(u32,4,(0u+r0),6555858u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6555860u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6555864u,6555862u);r4=p;pc=t;goto out;}
L6408d8:steps+=2;
r3=r6;
{u32 t=6595680u,p=r4-4;ST(u32,4,p,6555871u,6555866u);r4=p;pc=t;goto out;}
L6408df:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6555871u);r4=p;}
{u32 t=6556912u,p=r4-4;ST(u32,4,p,6555877u,6555872u);r4=p;pc=t;goto out;}
L6408e5:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(728u+r6),7422164u,6555879u);
r0=LD(u32,4,(736u+r6),6555889u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893980u),r3,6555897u);
if(zf)goto L64090a;
L640901:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6555905u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6555911u,6555906u);r4=p;pc=t;goto out;}
L640907:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64090a:steps+=6;
ST(u32,4,(736u+r6),r3,6555914u);
ST(u32,4,(740u+r6),r3,6555920u);
ST(u32,4,(744u+r6),r3,6555926u);
r0=LD(u32,4,(716u+r6),6555932u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64092f;
L640926:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6555942u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6555948u,6555943u);r4=p;pc=t;goto out;}
L64092c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64092f:steps+=6;
ST(u32,4,(716u+r6),r3,6555951u);
ST(u32,4,(720u+r6),r3,6555957u);
ST(u32,4,(724u+r6),r3,6555963u);
r0=LD(u32,4,(700u+r6),6555969u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640954;
L64094b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6555979u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6555985u,6555980u);r4=p;pc=t;goto out;}
L640951:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L640954:steps+=6;
r0=(684u+r6);
ST(u32,4,(700u+r6),r3,6555994u);
ST(u32,4,(704u+r6),r3,6556000u);
ST(u32,4,(708u+r6),r3,6556006u);
ST(u8,1,(32u+r4),20u,6556012u);
{u32 t=5624800u,p=r4-4;ST(u32,4,p,6556022u,6556017u);r4=p;pc=t;goto out;}
L640976:steps+=3;
r0=LD(u32,4,(672u+r6),6556022u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640989;
L640980:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6556032u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6556038u,6556033u);r4=p;pc=t;goto out;}
L640986:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L640989:steps+=6;
r0=(656u+r6);
ST(u32,4,(672u+r6),r3,6556047u);
ST(u32,4,(676u+r6),r3,6556053u);
ST(u32,4,(680u+r6),r3,6556059u);
ST(u8,1,(32u+r4),18u,6556065u);
{u32 t=6629872u,p=r4-4;ST(u32,4,p,6556075u,6556070u);r4=p;pc=t;goto out;}
L6409ab:steps+=3;
r0=(644u+r6);
ST(u8,1,(32u+r4),17u,6556081u);
{u32 t=6629200u,p=r4-4;ST(u32,4,p,6556091u,6556086u);r4=p;pc=t;goto out;}
L6409bb:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(516u+r6),6556096u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6409d7;
L6409c8:steps+=3;
r0=LD(u32,4,(496u+r6),6556104u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6556110u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6556116u,6556111u);r4=p;pc=t;goto out;}
L6409d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6409d7:steps+=7;
r5=15u;
ST(u32,4,(516u+r6),r5,6556124u);
ST(u32,4,(512u+r6),r3,6556130u);
r0=(480u+r6);
ST(u8,1,(496u+r6),((r3>>0)&255u),6556142u);
ST(u8,1,(32u+r4),15u,6556148u);
{u32 t=6628640u,p=r4-4;ST(u32,4,p,6556158u,6556153u);r4=p;pc=t;goto out;}
L6409fe:steps+=3;
r0=(468u+r6);
ST(u8,1,(32u+r4),14u,6556164u);
{u32 t=6628464u,p=r4-4;ST(u32,4,p,6556174u,6556169u);r4=p;pc=t;goto out;}
L640a0e:steps+=3;
r0=(456u+r6);
ST(u8,1,(32u+r4),13u,6556180u);
{u32 t=6627904u,p=r4-4;ST(u32,4,p,6556190u,6556185u);r4=p;pc=t;goto out;}
L640a1e:steps+=2;
{u32 x=LD(u32,4,(416u+r6),6556190u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L640a35;
L640a26:steps+=3;
r0=LD(u32,4,(396u+r6),6556198u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6556204u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6556210u,6556205u);r4=p;pc=t;goto out;}
L640a32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L640a35:steps+=5;
ST(u32,4,(416u+r6),r5,6556213u);
ST(u32,4,(412u+r6),r3,6556219u);
ST(u8,1,(396u+r6),((r3>>0)&255u),6556225u);
{u32 x=LD(u32,4,(388u+r6),6556231u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L640a5e;
L640a4f:steps+=3;
r0=LD(u32,4,(368u+r6),6556239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6556245u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6556251u,6556246u);r4=p;pc=t;goto out;}
L640a5b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L640a5e:steps+=5;
ST(u32,4,(388u+r6),r5,6556254u);
ST(u32,4,(384u+r6),r3,6556260u);
ST(u8,1,(368u+r6),((r3>>0)&255u),6556266u);
{u32 x=LD(u32,4,(360u+r6),6556272u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L640a87;
L640a78:steps+=3;
r0=LD(u32,4,(340u+r6),6556280u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6556286u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6556292u,6556287u);r4=p;pc=t;goto out;}
L640a84:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L640a87:steps+=5;
ST(u32,4,(360u+r6),r5,6556295u);
ST(u32,4,(356u+r6),r3,6556301u);
ST(u8,1,(340u+r6),((r3>>0)&255u),6556307u);
{u32 x=LD(u32,4,(316u+r6),6556313u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L640ab0;
L640aa1:steps+=3;
r0=LD(u32,4,(296u+r6),6556321u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6556327u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6556333u,6556328u);r4=p;pc=t;goto out;}
L640aad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L640ab0:steps+=5;
ST(u32,4,(316u+r6),r5,6556336u);
ST(u32,4,(312u+r6),r3,6556342u);
ST(u8,1,(296u+r6),((r3>>0)&255u),6556348u);
{u32 x=LD(u32,4,(284u+r6),6556354u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L640ad9;
L640aca:steps+=3;
r0=LD(u32,4,(264u+r6),6556362u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6556368u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6556374u,6556369u);r4=p;pc=t;goto out;}
L640ad6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L640ad9:steps+=6;
ST(u32,4,(284u+r6),r5,6556377u);
ST(u32,4,(280u+r6),r3,6556383u);
ST(u8,1,(264u+r6),((r3>>0)&255u),6556389u);
r0=LD(u32,4,(244u+r6),6556395u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640b1c;
L640af5:steps+=4;
r1=LD(u32,4,(20u+r4),6556405u);
r7=LD(u32,4,(248u+r6),6556409u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6556415u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,6556421u,6556416u);r4=p;pc=t;goto out;}
L640b05:steps+=4;
r0=LD(u32,4,(244u+r6),6556421u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6556430u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6556436u,6556431u);r4=p;pc=t;goto out;}
L640b14:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
L640b1c:steps+=6;
ST(u32,4,(244u+r6),r3,6556444u);
ST(u32,4,(248u+r6),r3,6556450u);
ST(u32,4,(252u+r6),r3,6556456u);
r0=LD(u32,4,(212u+r6),6556462u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640b5f;
L640b38:steps+=4;
r2=LD(u32,4,(20u+r4),6556472u);
r7=LD(u32,4,(216u+r6),6556476u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6556482u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,6556488u,6556483u);r4=p;pc=t;goto out;}
L640b48:steps+=4;
r0=LD(u32,4,(212u+r6),6556488u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6556497u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6556503u,6556498u);r4=p;pc=t;goto out;}
L640b57:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
L640b5f:steps+=5;
ST(u32,4,(212u+r6),r3,6556511u);
ST(u32,4,(216u+r6),r3,6556517u);
ST(u32,4,(220u+r6),r3,6556523u);
{u32 x=LD(u32,4,(200u+r6),6556529u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L640b88;
L640b79:steps+=3;
r0=LD(u32,4,(180u+r6),6556537u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6556543u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6556549u,6556544u);r4=p;pc=t;goto out;}
L640b85:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L640b88:steps+=5;
ST(u32,4,(200u+r6),r5,6556552u);
ST(u32,4,(196u+r6),r3,6556558u);
ST(u8,1,(180u+r6),((r3>>0)&255u),6556564u);
{u32 x=LD(u32,4,(164u+r6),6556570u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L640bb1;
L640ba2:steps+=3;
r0=LD(u32,4,(144u+r6),6556578u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6556584u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6556590u,6556585u);r4=p;pc=t;goto out;}
L640bae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L640bb1:steps+=5;
ST(u32,4,(164u+r6),r5,6556593u);
ST(u32,4,(160u+r6),r3,6556599u);
ST(u8,1,(144u+r6),((r3>>0)&255u),6556605u);
{u32 x=LD(u32,4,(116u+r6),6556611u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L640bd4;
L640bc8:steps+=3;
r0=LD(u32,4,(96u+r6),6556616u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6556619u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6556625u,6556620u);r4=p;pc=t;goto out;}
L640bd1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L640bd4:steps+=6;
ST(u32,4,(116u+r6),r5,6556628u);
ST(u32,4,(112u+r6),r3,6556631u);
r0=(76u+r6);
ST(u8,1,(96u+r6),((r3>>0)&255u),6556637u);
ST(u8,1,(32u+r4),2u,6556640u);
{u32 t=6627344u,p=r4-4;ST(u32,4,p,6556650u,6556645u);r4=p;pc=t;goto out;}
L640bea:steps+=3;
r0=LD(u32,4,(64u+r6),6556650u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640bfa;
L640bf1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6556657u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6556663u,6556658u);r4=p;pc=t;goto out;}
L640bf7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L640bfa;
L640bf9:steps+=7;
{u32 x=((r0>>0)&255u),y=(141u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(1586053214u+r1),6556668u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1586053214u+r1),z,6556668u);}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(72u+r6),r3,6556675u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6556678u);
{u32 t=6626448u,p=r4-4;ST(u32,4,p,6556687u,6556682u);r4=p;pc=t;goto out;}
L640bfa:steps+=6;
r0=(40u+r6);
ST(u32,4,(64u+r6),r3,6556669u);
ST(u32,4,(68u+r6),r3,6556672u);
ST(u32,4,(72u+r6),r3,6556675u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6556678u);
{u32 t=6626448u,p=r4-4;ST(u32,4,p,6556687u,6556682u);r4=p;pc=t;goto out;}
L640c0f:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6556687u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L640c20;
L640c14:steps+=3;
r0=LD(u32,4,(16u+r6),6556692u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6556695u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6556701u,6556696u);r4=p;pc=t;goto out;}
L640c1d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L640c20:steps+=12;
ST(u32,4,(36u+r6),r5,6556704u);
ST(u32,4,(32u+r6),r3,6556707u);
ST(u8,1,(16u+r6),((r3>>0)&255u),6556710u);
r1=LD(u32,4,(24u+r4),6556713u);
ST(u32,4,(0u+X->fs),r1,6556717u);
{u32 x=LD(u32,4,r4,6556724u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6556725u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6556726u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6556727u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6556728u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6556732u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f640c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6556736u:goto L640c40;
case 6556762u:goto L640c5a;
case 6556768u:goto L640c60;
case 6556781u:goto L640c6d;
default:goto out_flags;}
L640c40:steps+=5;
r0=LD(u32,4,(7893976u),6556736u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r1),0u,6556743u);
ST(u8,1,(237u+r1),1u,6556753u);
if(zf)goto L640c6d;
L640c5a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6556762u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,6556768u,6556763u);r4=p;pc=t;goto out;}
L640c60:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(7893976u),0u,6556771u);
L640c6d:steps+=1;
{pc=LD(u32,4,r4,6556781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f640c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6556784u:goto L640c70;
case 6556797u:goto L640c7d;
case 6556829u:goto L640c9d;
case 6556864u:goto L640cc0;
case 6556871u:goto L640cc7;
case 6556878u:goto L640cce;
case 6556883u:goto L640cd3;
case 6556894u:goto L640cde;
default:goto out_flags;}
L640c70:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6556784u);r4=p;}
{u32 x=7418348u,p=r4-4;ST(u32,4,p,x,6556785u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6556797u,6556792u);r4=p;pc=t;goto out;}
L640c7d:steps+=11;
r2=LD(u32,4,(8u+r6),6556797u);
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6556804u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6556805u);r4=p;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6556810u);r4=p;}
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6556814u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6556815u);r4=p;}
ST(u32,4,(24u+r4),0u,6556816u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6556829u,6556824u);r4=p;pc=t;goto out;}
L640c9d:steps+=13;
r1=LD(u32,4,(8u+r6),6556829u);
r2=LD(u32,4,(0u+r0),6556832u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6556837u);
r2=LD(u32,4,(8u+r0),6556839u);
ST(u32,4,(8u+r1),r2,6556842u);
r0=LD(u32,4,(12u+r0),6556845u);
ST(u32,4,(12u+r1),r0,6556848u);
r0=LD(u32,4,(8u+r6),6556851u);
r1=(4294967280u+r0);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L640cc7;
L640cc0:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r1,6556866u);
{u32 x=LD(u32,4,r4,6556869u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6556870u);r4+=4;goto out;}
L640cc7:steps+=3;
r0=LD(u32,4,(0u+r1),6556871u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L640cde;
L640cce:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6556864u;goto out_flags;}goto L640cc0;}
L640cd3:steps+=5;
r0=LD(u32,4,(8u+r1),6556883u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r1,6556889u);
{u32 x=LD(u32,4,r4,6556892u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6556893u);r4+=4;goto out;}
L640cde:steps+=4;
r0=LD(u32,4,(8u+r1),6556894u);
ST(u32,4,(8u+r6),r1,6556897u);
{u32 x=LD(u32,4,r4,6556900u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6556901u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f640cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6556912u:goto L640cf0;
case 6556944u:goto L640d10;
case 6556954u:goto L640d1a;
case 6556958u:goto L640d1e;
case 6556963u:goto L640d23;
case 6556969u:goto L640d29;
case 6556973u:goto L640d2d;
case 6556978u:goto L640d32;
case 6556987u:goto L640d3b;
case 6556992u:goto L640d40;
case 6557008u:goto L640d50;
case 6557015u:goto L640d57;
case 6557020u:goto L640d5c;
case 6557024u:goto L640d60;
case 6557029u:goto L640d65;
case 6557034u:goto L640d6a;
case 6557041u:goto L640d71;
case 6557053u:goto L640d7d;
case 6557058u:goto L640d82;
case 6557063u:goto L640d87;
case 6557067u:goto L640d8b;
case 6557076u:goto L640d94;
case 6557088u:goto L640da0;
case 6557095u:goto L640da7;
case 6557100u:goto L640dac;
case 6557134u:goto L640dce;
default:goto out_flags;}
L640cf0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6556912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6556921u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6556922u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6556923u);r4=p;}
r7=LD(u32,4,(8u+r5),6556924u);
r0=LD(u32,4,(44u+r7),6556927u);
r1=LD(u32,4,(0u+r0),6556930u);
r6=(40u+r7);
ST(u32,4,(20u+r4),r1,6556935u);
ST(u32,4,(16u+r4),r6,6556939u);

L640d10:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(44u+r7),6556946u);
r0=(40u+r7);
if(zf)goto L640d1e;
L640d1a:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640d23;
L640d1e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6556963u,6556958u);r4=p;pc=t;goto out;}
L640d23:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6556963u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640da0;
L640d29:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L640d32;
L640d2d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6556978u,6556973u);r4=p;pc=t;goto out;}
L640d32:steps+=3;
r2=LD(u32,4,(20u+r4),6556978u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6556982u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L640d40;
L640d3b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6556992u,6556987u);r4=p;pc=t;goto out;}
L640d40:steps+=5;
r7=LD(u32,4,(20u+r4),6556992u);
r0=LD(u32,4,(72u+r7),6556996u);
r6=LD(u32,4,(0u+r0),6556999u);
{u32 x=r7,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L640d50:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),6557010u);
if(zf)goto L640d5c;
L640d57:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6557020u,6557015u);r4=p;pc=t;goto out;}
L640d5c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640d8b;
L640d60:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6557024u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L640d6a;
L640d65:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6557034u,6557029u);r4=p;pc=t;goto out;}
L640d6a:steps+=3;
r0=LD(u32,4,(20u+r6),6557034u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640d7d;
L640d71:steps+=3;
r1=LD(u32,4,(16u+r6),6557041u);
ST(u32,4,(0u+r0),r1,6557044u);
ST(u32,4,(20u+r6),0u,6557046u);
L640d7d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6557053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L640d87;
L640d82:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6557063u,6557058u);r4=p;pc=t;goto out;}
L640d87:steps+=2;
r6=LD(u32,4,(0u+r6),6557063u);
{if(steps>=X->end){pc=6557008u;goto out_flags;}goto L640d50;}
L640d8b:steps+=2;
r6=(16u+r4);
{u32 t=6638736u,p=r4-4;ST(u32,4,p,6557076u,6557071u);r4=p;pc=t;goto out;}
L640d94:steps+=3;
r6=LD(u32,4,(16u+r4),6557076u);
r7=LD(u32,4,(8u+r5),6557080u);
{if(steps>=X->end){pc=6556944u;goto out_flags;}goto L640d10;}
L640da0:steps+=3;
r0=LD(u32,4,(120u+r7),6557088u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640dac;
L640da7:steps+=1;
{u32 t=6710272u,p=r4-4;ST(u32,4,p,6557100u,6557095u);r4=p;pc=t;goto out;}
L640dac:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(332u+r7),r0,6557102u);
ST(u32,4,(120u+r7),r0,6557108u);
r2=LD(u32,4,(484u+r7),6557111u);
r0=LD(u32,4,(4u+r2),6557117u);
r6=(480u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6557126u);r4=p;}
r1=r6;
{u32 t=5248384u,p=r4-4;ST(u32,4,p,6557134u,6557129u);r4=p;pc=t;goto out;}
L640dce:steps+=13;
r0=LD(u32,4,(4u+r6),6557134u);
ST(u32,4,(4u+r0),r0,6557137u);
r0=LD(u32,4,(4u+r6),6557140u);
ST(u32,4,(8u+r6),0u,6557143u);
ST(u32,4,(0u+r0),r0,6557150u);
r6=LD(u32,4,(4u+r6),6557152u);
{u32 x=LD(u32,4,r4,6557155u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,6557156u);
{u32 x=LD(u32,4,r4,6557159u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6557160u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6557163u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6557164u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f640df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6557168u:goto L640df0;
case 6557212u:goto L640e1c;
case 6557263u:goto L640e4f;
case 6557295u:goto L640e6f;
case 6557299u:goto L640e73;
case 6557328u:goto L640e90;
case 6557370u:goto L640eba;
case 6557399u:goto L640ed7;
case 6557408u:goto L640ee0;
case 6557417u:goto L640ee9;
case 6557433u:goto L640ef9;
case 6557450u:goto L640f0a;
case 6557467u:goto L640f1b;
case 6557474u:goto L640f22;
case 6557482u:goto L640f2a;
case 6557533u:goto L640f5d;
case 6557562u:goto L640f7a;
case 6557571u:goto L640f83;
case 6557580u:goto L640f8c;
case 6557596u:goto L640f9c;
case 6557609u:goto L640fa9;
case 6557616u:goto L640fb0;
case 6557624u:goto L640fb8;
case 6557638u:goto L640fc6;
case 6557648u:goto L640fd0;
case 6557668u:goto L640fe4;
case 6557682u:goto L640ff2;
case 6557702u:goto L641006;
case 6557745u:goto L641031;
case 6557762u:goto L641042;
case 6557779u:goto L641053;
case 6557784u:goto L641058;
case 6557809u:goto L641071;
case 6557832u:goto L641088;
case 6557839u:goto L64108f;
case 6557847u:goto L641097;
case 6557893u:goto L6410c5;
case 6557922u:goto L6410e2;
case 6557931u:goto L6410eb;
case 6557940u:goto L6410f4;
case 6557956u:goto L641104;
case 6557971u:goto L641113;
case 6557991u:goto L641127;
case 6558016u:goto L641140;
case 6558027u:goto L64114b;
case 6558031u:goto L64114f;
case 6558036u:goto L641154;
case 6558042u:goto L64115a;
case 6558046u:goto L64115e;
case 6558051u:goto L641163;
case 6558056u:goto L641168;
case 6558061u:goto L64116d;
case 6558069u:goto L641175;
case 6558086u:goto L641186;
case 6558096u:goto L641190;
case 6558128u:goto L6411b0;
case 6558144u:goto L6411c0;
case 6558148u:goto L6411c4;
case 6558153u:goto L6411c9;
case 6558157u:goto L6411cd;
case 6558161u:goto L6411d1;
case 6558166u:goto L6411d6;
case 6558171u:goto L6411db;
case 6558176u:goto L6411e0;
case 6558184u:goto L6411e8;
case 6558189u:goto L6411ed;
case 6558200u:goto L6411f8;
case 6558209u:goto L641201;
case 6558219u:goto L64120b;
case 6558241u:goto L641221;
case 6558261u:goto L641235;
case 6558265u:goto L641239;
case 6558270u:goto L64123e;
case 6558280u:goto L641248;
case 6558284u:goto L64124c;
case 6558289u:goto L641251;
case 6558294u:goto L641256;
case 6558299u:goto L64125b;
case 6558311u:goto L641267;
case 6558316u:goto L64126c;
case 6558329u:goto L641279;
case 6558352u:goto L641290;
case 6558363u:goto L64129b;
case 6558367u:goto L64129f;
case 6558372u:goto L6412a4;
case 6558378u:goto L6412aa;
case 6558382u:goto L6412ae;
case 6558387u:goto L6412b3;
case 6558392u:goto L6412b8;
case 6558397u:goto L6412bd;
case 6558402u:goto L6412c2;
case 6558407u:goto L6412c7;
case 6558430u:goto L6412de;
case 6558439u:goto L6412e7;
case 6558449u:goto L6412f1;
case 6558458u:goto L6412fa;
case 6558471u:goto L641307;
case 6558496u:goto L641320;
case 6558512u:goto L641330;
case 6558516u:goto L641334;
case 6558521u:goto L641339;
case 6558529u:goto L641341;
case 6558533u:goto L641345;
case 6558538u:goto L64134a;
case 6558543u:goto L64134f;
case 6558548u:goto L641354;
case 6558559u:goto L64135f;
case 6558592u:goto L641380;
case 6558601u:goto L641389;
case 6558614u:goto L641396;
case 6558644u:goto L6413b4;
case 6558653u:goto L6413bd;
case 6558666u:goto L6413ca;
case 6558691u:goto L6413e3;
case 6558702u:goto L6413ee;
case 6558712u:goto L6413f8;
case 6558715u:goto L6413fb;
case 6558747u:goto L64141b;
case 6558757u:goto L641425;
case 6558760u:goto L641428;
case 6558773u:goto L641435;
case 6558782u:goto L64143e;
case 6558795u:goto L64144b;
case 6558812u:goto L64145c;
default:goto out_flags;}
L640df0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6557168u);r4=p;}
{u32 x=7177952u,p=r4-4;ST(u32,4,p,x,6557170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6557175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6557181u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6557185u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6557186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6557187u);r4=p;}
r0=LD(u32,4,(7721152u),6557188u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6557195u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,6557200u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6557206u);r4=p;}
{u32 t=6556912u,p=r4-4;ST(u32,4,p,6557212u,6557207u);r4=p;pc=t;goto out;}
L640e1c:steps+=8;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(136u+r7),r5,6557214u);
ST(u8,1,(132u+r7),0u,6557220u);
ST(u8,1,(133u+r7),0u,6557227u);
ST(u8,1,(134u+r7),0u,6557234u);
ST(u8,1,(237u+r7),0u,6557241u);
ST(u32,4,(168u+r7),4294967295u,6557248u);
{u32 t=6710144u,p=r4-4;ST(u32,4,p,6557263u,6557258u);r4=p;pc=t;goto out;}
L640e4f:steps+=10;
r1=LD(u32,4,(124u+r7),6557263u);
ST(u32,4,(120u+r7),r0,6557266u);
r0=LD(u32,4,(16u+r0),6557269u);
r6=6548368u;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r0),r1,6557279u);
r0=LD(u32,4,(120u+r7),6557282u);
r1=(7u+r5);
r2=6548368u;
if(!zf)goto L640e73;
L640e6f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L640e73:steps+=8;
ST(u32,4,(60u+r0),r2,6557299u);
ST(u32,4,(52u+r0),r5,6557302u);
ST(u32,4,(56u+r0),r5,6557305u);
ST(u8,1,(48u+r0),((r1>>0)&255u),6557308u);
ST(u8,1,(50u+r0),0u,6557311u);
r0=LD(u32,4,(120u+r7),6557315u);
{u32 x=7418348u,p=r4-4;ST(u32,4,p,x,6557318u);r4=p;}
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6557328u,6557323u);r4=p;pc=t;goto out;}
L640e90:steps+=14;
r0=LD(u32,4,(120u+r7),6557328u);
r1=LD(u32,4,(8u+r0),6557331u);
ST(u32,4,(0u+r1),2u,6557334u);
ST(u32,4,(8u+r1),r7,6557340u);
{u32 x=LD(u32,4,(8u+r0),6557343u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6557343u);}
r6=LD(u32,4,(120u+r7),6557347u);
r3=LD(u32,4,(8u+r6),6557350u);
r0=LD(u32,4,(72u+r6),6557353u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6557359u);r4=p;}
r2=(4294967264u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6557363u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6557364u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6557370u,6557365u);r4=p;pc=t;goto out;}
L640eba:steps+=10;
r1=LD(u32,4,(4294967280u+r3),6557370u);
ST(u32,4,(0u+r0),r1,6557373u);
r2=LD(u32,4,(4294967288u+r3),6557375u);
ST(u32,4,(8u+r0),r2,6557378u);
r1=LD(u32,4,(4294967292u+r3),6557381u);
ST(u32,4,(12u+r0),r1,6557384u);
r0=LD(u32,4,(8u+r6),6557387u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6557393u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L640ef9;
L640ed7:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6557399u);
{u32 x=LD(u8,1,(5u+r2),6557402u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640ef9;
L640ee0:steps+=3;
r0=LD(u32,4,(72u+r6),6557408u);
{u32 x=LD(u8,1,(5u+r0),6557411u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640ef9;
L640ee9:steps+=5;
r1=LD(u32,4,(16u+r6),6557417u);
{u32 x=LD(u8,1,(5u+r0),6557420u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6557420u);}
r2=LD(u32,4,(36u+r1),6557424u);
ST(u32,4,(28u+r0),r2,6557427u);
ST(u32,4,(36u+r1),r0,6557430u);
L640ef9:steps+=4;
{u32 x=LD(u32,4,(8u+r6),6557433u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6557433u);}
r0=LD(u32,4,(120u+r7),6557437u);
{u32 x=7418360u,p=r4-4;ST(u32,4,p,x,6557440u);r4=p;}
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6557450u,6557445u);r4=p;pc=t;goto out;}
L640f0a:steps+=6;
r6=LD(u32,4,(120u+r7),6557450u);
r0=LD(u32,4,(16u+r6),6557453u);
r1=LD(u32,4,(60u+r0),6557456u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6557462u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L640f22;
L640f1b:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6557474u,6557469u);r4=p;pc=t;goto out;}
L640f22:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6557474u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6804976u,p=r4-4;ST(u32,4,p,6557482u,6557477u);r4=p;pc=t;goto out;}
L640f2a:steps+=15;
ST(u32,4,(12u+r0),6552176u,6557482u);
r1=LD(u32,4,(8u+r6),6557489u);
ST(u32,4,(0u+r1),7u,6557492u);
ST(u32,4,(8u+r1),r0,6557498u);
r5=16u;
{u32 x=LD(u32,4,(8u+r6),6557506u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6557506u);}
r6=LD(u32,4,(120u+r7),6557509u);
r3=LD(u32,4,(8u+r6),6557512u);
r0=LD(u32,4,(72u+r6),6557515u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6557521u);r4=p;}
r2=(4294967264u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6557526u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6557527u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6557533u,6557528u);r4=p;pc=t;goto out;}
L640f5d:steps+=10;
r1=LD(u32,4,(4294967280u+r3),6557533u);
ST(u32,4,(0u+r0),r1,6557536u);
r2=LD(u32,4,(4294967288u+r3),6557538u);
ST(u32,4,(8u+r0),r2,6557541u);
r1=LD(u32,4,(4294967292u+r3),6557544u);
ST(u32,4,(12u+r0),r1,6557547u);
r0=LD(u32,4,(8u+r6),6557550u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6557556u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L640f9c;
L640f7a:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6557562u);
{u32 x=LD(u8,1,(5u+r2),6557565u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640f9c;
L640f83:steps+=3;
r0=LD(u32,4,(72u+r6),6557571u);
{u32 x=LD(u8,1,(5u+r0),6557574u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640f9c;
L640f8c:steps+=5;
r1=LD(u32,4,(16u+r6),6557580u);
{u32 x=LD(u8,1,(5u+r0),6557583u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6557583u);}
r2=LD(u32,4,(36u+r1),6557587u);
ST(u32,4,(28u+r0),r2,6557590u);
ST(u32,4,(36u+r1),r0,6557593u);
L640f9c:steps+=3;
{u32 x=LD(u32,4,(8u+r6),6557596u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6557596u);}
{u32 x=LD(u32,4,(7246788u),6557600u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640ff2;
L640fa9:steps+=2;
r6=7246788u;
r7=r7;
L640fb0:steps+=4;
r0=LD(u32,4,(120u+r7),6557616u);
r1=LD(u32,4,(0u+r6),6557619u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6557621u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6557624u,6557622u);r4=p;pc=t;goto out;}
L640fb8:steps+=5;
r0=LD(u32,4,(120u+r7),6557624u);
r2=LD(u32,4,(8u+r0),6557627u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r0),6557633u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L640fe4;
L640fc6:steps+=1;
goto L640fd0;
L640fd0:steps+=6;
r1=LD(u32,4,(8u+r0),6557648u);
ST(u32,4,(0u+r1),0u,6557651u);
{u32 x=LD(u32,4,(8u+r0),6557657u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6557657u);}
r2=LD(u32,4,(8u+r0),6557660u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6557663u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6557648u;goto out_flags;}goto L640fd0;}
L640fe4:steps+=5;
r1=LD(u32,4,(12u+r0),6557668u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r0),r1,6557674u);
{u32 x=LD(u32,4,(0u+r6),6557677u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6557616u;goto out_flags;}goto L640fb0;}
L640ff2:steps+=5;
r1=LD(u32,4,(120u+r7),6557682u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6557685u);r4=p;}
{u32 x=7246744u,p=r4-4;ST(u32,4,p,x,6557687u);r4=p;}
r0=7418992u;
{u32 t=6660272u,p=r4-4;ST(u32,4,p,6557702u,6557697u);r4=p;pc=t;goto out;}
L641006:steps+=14;
r0=LD(u32,4,(120u+r7),6557702u);
r1=LD(u32,4,(8u+r0),6557705u);
r2=LD(u32,4,(64u+r0),6557708u);
ST(u32,4,(0u+r1),r2,6557711u);
r2=LD(u32,4,(72u+r0),6557713u);
ST(u32,4,(8u+r1),r2,6557716u);
r2=LD(u32,4,(76u+r0),6557719u);
ST(u32,4,(12u+r1),r2,6557722u);
{u32 x=LD(u32,4,(8u+r0),6557725u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6557725u);}
r1=LD(u32,4,(120u+r7),6557728u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6557731u);r4=p;}
{u32 x=7246624u,p=r4-4;ST(u32,4,p,x,6557733u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6660272u,p=r4-4;ST(u32,4,p,6557745u,6557740u);r4=p;pc=t;goto out;}
L641031:steps+=5;
r1=LD(u32,4,(120u+r7),6557745u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6557748u);r4=p;}
{u32 x=7245624u,p=r4-4;ST(u32,4,p,x,6557750u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6660272u,p=r4-4;ST(u32,4,p,6557762u,6557757u);r4=p;pc=t;goto out;}
L641042:steps+=6;
r3=LD(u32,4,(120u+r7),6557762u);
r0=LD(u32,4,(16u+r3),6557765u);
r1=LD(u32,4,(60u+r0),6557768u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6557774u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L641058;
L641053:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6557784u,6557779u);r4=p;pc=t;goto out;}
L641058:steps+=6;
r6=LD(u32,4,(8u+r3),6557784u);
{u32 x=7418368u,p=r4-4;ST(u32,4,p,x,6557787u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6557792u);r4=p;}
r0=10u;
ST(u32,4,(0u+r6),5u,6557798u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6557809u,6557804u);r4=p;pc=t;goto out;}
L641071:steps+=8;
ST(u32,4,(8u+r6),r0,6557809u);
{u32 x=LD(u32,4,(8u+r3),6557812u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6557812u);}
r6=LD(u32,4,(120u+r7),6557815u);
r0=LD(u32,4,(16u+r6),6557818u);
r2=LD(u32,4,(60u+r0),6557821u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6557827u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64108f;
L641088:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6557839u,6557834u);r4=p;pc=t;goto out;}
L64108f:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6557839u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6804976u,p=r4-4;ST(u32,4,p,6557847u,6557842u);r4=p;pc=t;goto out;}
L641097:steps+=14;
ST(u32,4,(12u+r0),6552176u,6557847u);
r1=LD(u32,4,(8u+r6),6557854u);
ST(u32,4,(8u+r1),r0,6557857u);
ST(u32,4,(0u+r1),7u,6557860u);
{u32 x=LD(u32,4,(8u+r6),6557866u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6557866u);}
r6=LD(u32,4,(120u+r7),6557869u);
r3=LD(u32,4,(8u+r6),6557872u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6557878u);r4=p;}
r0=(4294967264u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6557883u);r4=p;}
r0=LD(u32,4,(72u+r6),6557884u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6557887u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6557893u,6557888u);r4=p;pc=t;goto out;}
L6410c5:steps+=10;
r1=LD(u32,4,(4294967280u+r3),6557893u);
ST(u32,4,(0u+r0),r1,6557896u);
r2=LD(u32,4,(4294967288u+r3),6557898u);
ST(u32,4,(8u+r0),r2,6557901u);
r1=LD(u32,4,(4294967292u+r3),6557904u);
ST(u32,4,(12u+r0),r1,6557907u);
r0=LD(u32,4,(8u+r6),6557910u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6557916u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L641104;
L6410e2:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6557922u);
{u32 x=LD(u8,1,(5u+r2),6557925u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641104;
L6410eb:steps+=3;
r0=LD(u32,4,(72u+r6),6557931u);
{u32 x=LD(u8,1,(5u+r0),6557934u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641104;
L6410f4:steps+=5;
r1=LD(u32,4,(16u+r6),6557940u);
{u32 x=LD(u8,1,(5u+r0),6557943u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6557943u);}
r2=LD(u32,4,(36u+r1),6557947u);
ST(u32,4,(28u+r0),r2,6557950u);
ST(u32,4,(36u+r1),r0,6557953u);
L641104:steps+=5;
{u32 x=LD(u32,4,(8u+r6),6557956u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6557956u);}
r0=LD(u32,4,(120u+r7),6557960u);
r1=LD(u32,4,(8u+r0),6557963u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6557966u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L641127;
L641113:steps+=6;
r2=LD(u32,4,(8u+r0),6557971u);
ST(u32,4,(0u+r2),0u,6557974u);
{u32 x=LD(u32,4,(8u+r0),6557980u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6557980u);}
r1=LD(u32,4,(8u+r0),6557983u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6557986u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6557971u;goto out_flags;}goto L641113;}
L641127:steps+=9;
r2=LD(u32,4,(12u+r0),6557991u);
r5=(40u+r7);
ST(u32,4,(8u+r0),r2,6557997u);
r0=LD(u32,4,(4u+r5),6558000u);
r3=LD(u32,4,(0u+r0),6558003u);
r6=r5;
ST(u32,4,(28u+r4),r3,6558007u);
ST(u32,4,(24u+r4),r6,6558011u);

L641140:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r5),6558018u);
ST(u32,4,(36u+r4),r0,6558021u);
if(zf)goto L64114f;
L64114b:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641154;
L64114f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6558036u,6558031u);r4=p;pc=t;goto out;}
L641154:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),6558036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641190;
L64115a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641163;
L64115e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6558051u,6558046u);r4=p;pc=t;goto out;}
L641163:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),6558051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64116d;
L641168:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6558061u,6558056u);r4=p;pc=t;goto out;}
L64116d:steps+=2;
{u32 x=r3,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6616896u,p=r4-4;ST(u32,4,p,6558069u,6558064u);r4=p;pc=t;goto out;}
L641175:steps+=4;
r1=LD(u32,4,(28u+r4),6558069u);
r6=(24u+r4);
ST(u8,1,(112u+r1),0u,6558077u);
{u32 t=6638736u,p=r4-4;ST(u32,4,p,6558086u,6558081u);r4=p;pc=t;goto out;}
L641186:steps+=3;
r6=LD(u32,4,(24u+r4),6558086u);
r3=LD(u32,4,(28u+r4),6558090u);
{if(steps>=X->end){pc=6558016u;goto out_flags;}goto L641140;}
L641190:steps+=6;
r0=LD(u32,4,(460u+r7),6558096u);
r3=LD(u32,4,(0u+r0),6558102u);
r6=(456u+r7);
ST(u32,4,(28u+r4),r3,6558110u);
ST(u32,4,(24u+r4),r6,6558114u);
goto L6411b0;
L6411b0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(460u+r7),6558130u);
r0=(456u+r7);
if(zf)goto L6411c4;
L6411c0:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6411c9;
L6411c4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6558153u,6558148u);r4=p;pc=t;goto out;}
L6411c9:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64120b;
L6411cd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6411d6;
L6411d1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6558166u,6558161u);r4=p;pc=t;goto out;}
L6411d6:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),6558166u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6411e0;
L6411db:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6558176u,6558171u);r4=p;pc=t;goto out;}
L6411e0:steps+=3;
{u32 x=r3,y=(LD(u32,4,(4u+r6),6558176u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(12u+r3);
if(!zf)goto L6411ed;
L6411e8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6558189u,6558184u);r4=p;pc=t;goto out;}
L6411ed:steps+=4;
r1=LD(u32,4,(40u+r3),6558189u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6558192u);r4=p;}
r2=r7;
{u32 t=6562416u,p=r4-4;ST(u32,4,p,6558200u,6558195u);r4=p;pc=t;goto out;}
L6411f8:steps+=2;
r6=(24u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,6558209u,6558204u);r4=p;pc=t;goto out;}
L641201:steps+=3;
r3=LD(u32,4,(28u+r4),6558209u);
r6=LD(u32,4,(24u+r4),6558213u);
{if(steps>=X->end){pc=6558128u;goto out_flags;}goto L6411b0;}
L64120b:steps+=5;
r0=LD(u32,4,(472u+r7),6558219u);
r6=LD(u32,4,(0u+r0),6558225u);
r5=(468u+r7);
ST(u32,4,(28u+r4),r6,6558233u);
ST(u32,4,(24u+r4),r5,6558237u);
L641221:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(472u+r7),6558243u);
r3=(468u+r7);
ST(u32,4,(44u+r4),r2,6558255u);
if(zf)goto L641239;
L641235:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64123e;
L641239:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6558270u,6558265u);r4=p;pc=t;goto out;}
L64123e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(44u+r4),6558270u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641307;
L641248:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641251;
L64124c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6558289u,6558284u);r4=p;pc=t;goto out;}
L641251:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),6558289u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64125b;
L641256:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6558299u,6558294u);r4=p;pc=t;goto out;}
L64125b:steps+=4;
{u32 x=r6,y=(LD(u32,4,(4u+r5),6558299u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(12u+r6);
ST(u32,4,(20u+r4),r0,6558305u);
if(!zf)goto L64126c;
L641267:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6558316u,6558311u);r4=p;pc=t;goto out;}
L64126c:steps+=4;
r1=LD(u32,4,(52u+r6),6558316u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6558319u);r4=p;}
r1=LD(u32,4,(24u+r4),6558320u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6558329u,6558324u);r4=p;pc=t;goto out;}
L641279:steps+=7;
r2=LD(u32,4,(68u+r6),6558329u);
r5=(64u+r6);
r6=LD(u32,4,(0u+r2),6558335u);
r3=r5;
ST(u32,4,(36u+r4),r6,6558339u);
ST(u32,4,(32u+r4),r3,6558343u);
goto L641290;
L641290:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r5),6558354u);
ST(u32,4,(52u+r4),r0,6558357u);
if(zf)goto L64129f;
L64129b:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6412a4;
L64129f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6558372u,6558367u);r4=p;pc=t;goto out;}
L6412a4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(52u+r4),6558372u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6412f1;
L6412aa:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6412b3;
L6412ae:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6558387u,6558382u);r4=p;pc=t;goto out;}
L6412b3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),6558387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6412c7;
L6412b8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6558397u,6558392u);r4=p;pc=t;goto out;}
L6412bd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),6558397u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6412c7;
L6412c2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6558407u,6558402u);r4=p;pc=t;goto out;}
L6412c7:steps+=10;
r1=LD(u32,4,(40u+r6),6558407u);
r2=LD(u32,4,(44u+r6),6558410u);
r0=LD(u32,4,(20u+r4),6558413u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6558417u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6558418u);r4=p;}
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6558422u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6558423u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6558424u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6558430u,6558425u);r4=p;pc=t;goto out;}
L6412de:steps+=2;
r6=(32u+r4);
{u32 t=5529824u,p=r4-4;ST(u32,4,p,6558439u,6558434u);r4=p;pc=t;goto out;}
L6412e7:steps+=3;
r6=LD(u32,4,(36u+r4),6558439u);
r3=LD(u32,4,(32u+r4),6558443u);
{if(steps>=X->end){pc=6558352u;goto out_flags;}goto L641290;}
L6412f1:steps+=2;
r6=(24u+r4);
{u32 t=5634032u,p=r4-4;ST(u32,4,p,6558458u,6558453u);r4=p;pc=t;goto out;}
L6412fa:steps+=3;
r6=LD(u32,4,(28u+r4),6558458u);
r5=LD(u32,4,(24u+r4),6558462u);
{if(steps>=X->end){pc=6558241u;goto out_flags;}goto L641221;}
L641307:steps+=7;
r0=LD(u32,4,(4u+r3),6558471u);
r0=LD(u32,4,(0u+r0),6558474u);
r6=r3;
r5=r0;
ST(u32,4,(24u+r4),r6,6558480u);
ST(u32,4,(28u+r4),r5,6558484u);
goto L641320;
L641320:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(472u+r7),6558498u);
r0=(468u+r7);
if(zf)goto L641334;
L641330:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641339;
L641334:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6558521u,6558516u);r4=p;pc=t;goto out;}
L641339:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64144b;
L641341:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64134a;
L641345:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6558538u,6558533u);r4=p;pc=t;goto out;}
L64134a:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),6558538u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641354;
L64134f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6558548u,6558543u);r4=p;pc=t;goto out;}
L641354:steps+=3;
r0=LD(u32,4,(44u+r5),6558548u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641435;
L64135f:steps+=7;
r1=LD(u32,4,(0u+r0),6558559u);
r0=r1;
ST(u32,4,(108u+r4),15u,6558563u);
ST(u32,4,(104u+r4),0u,6558571u);
ST(u8,1,(88u+r4),0u,6558579u);
r6=(1u+r0);
goto L641380;
L641380:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6558592u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6558592u;goto out_flags;}goto L641380;}
L641389:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6558603u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6558604u);r4=p;}
r1=(92u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6558614u,6558609u);r4=p;pc=t;goto out;}
L641396:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(120u+r4),r3,6558616u);
r1=LD(u32,4,(40u+r5),6558620u);
r0=r1;
ST(u32,4,(80u+r4),15u,6558625u);
ST(u32,4,(76u+r4),r3,6558633u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6558637u);
r6=(1u+r0);
L6413b4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6558644u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6558644u;goto out_flags;}goto L6413b4;}
L6413bd:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6558655u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6558656u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6558666u,6558661u);r4=p;pc=t;goto out;}
L6413ca:steps+=9;
ST(u8,1,(120u+r4),1u,6558666u);
r1=LD(u32,4,(48u+r5),6558671u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6558674u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6558679u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6558684u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6558685u);r4=p;}
{u32 t=6563872u,p=r4-4;ST(u32,4,p,6558691u,6558686u);r4=p;pc=t;goto out;}
L6413e3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(80u+r4),6558696u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6413fb;
L6413ee:steps+=3;
r1=LD(u32,4,(60u+r4),6558702u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6558706u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6558712u,6558707u);r4=p;pc=t;goto out;}
L6413f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6413fb:steps+=7;
r5=15u;
ST(u32,4,(120u+r4),4294967295u,6558720u);
{u32 x=LD(u32,4,(108u+r4),6558728u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r5,6558732u);
ST(u32,4,(76u+r4),r3,6558736u);
ST(u8,1,(60u+r4),0u,6558740u);
if(cf)goto L641428;
L64141b:steps+=3;
r2=LD(u32,4,(88u+r4),6558747u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6558751u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6558757u,6558752u);r4=p;pc=t;goto out;}
L641425:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L641428:steps+=3;
ST(u32,4,(108u+r4),r5,6558760u);
ST(u32,4,(104u+r4),r3,6558764u);
ST(u8,1,(88u+r4),0u,6558768u);
L641435:steps+=2;
r6=(24u+r4);
{u32 t=5634032u,p=r4-4;ST(u32,4,p,6558782u,6558777u);r4=p;pc=t;goto out;}
L64143e:steps+=3;
r5=LD(u32,4,(28u+r4),6558782u);
r6=LD(u32,4,(24u+r4),6558786u);
{if(steps>=X->end){pc=6558496u;goto out_flags;}goto L641320;}
L64144b:steps+=5;
r0=LD(u32,4,(120u+r7),6558795u);
r1=LD(u32,4,(72u+r0),6558798u);
ST(u8,1,(7u+r1),7u,6558801u);
r1=r7;
{u32 t=6594976u,p=r4-4;ST(u32,4,p,6558812u,6558807u);r4=p;pc=t;goto out;}
L64145c:steps+=8;
r1=LD(u32,4,(112u+r4),6558812u);
ST(u32,4,(0u+X->fs),r1,6558816u);
{u32 x=LD(u32,4,r4,6558823u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6558824u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6558825u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6558826u);r4+=4;r3=x;}
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6558830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f641470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6558832u:goto L641470;
case 6558878u:goto L64149e;
case 6558883u:goto L6414a3;
case 6558908u:goto L6414bc;
case 6558946u:goto L6414e2;
case 6558951u:goto L6414e7;
case 6558958u:goto L6414ee;
case 6558960u:goto L6414f0;
case 6558971u:goto L6414fb;
case 6558980u:goto L641504;
case 6558988u:goto L64150c;
case 6558992u:goto L641510;
case 6559028u:goto L641534;
case 6559057u:goto L641551;
case 6559072u:goto L641560;
default:goto out_flags;}
L641470:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r4),6558835u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6558839u);r4=p;}
r3=LD(u32,4,(120u+r0),6558840u);
r0=LD(u32,4,(16u+r3),6558843u);
r1=LD(u32,4,(60u+r0),6558846u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6558849u);r4=p;}
r5=LD(u32,4,(28u+r4),6558850u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6558854u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6558855u);r4=p;}
r7=LD(u32,4,(8u+r3),6558856u);
{u32 x=r7,y=(LD(u32,4,(12u+r3),6558859u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(32u+r4),6558865u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6558869u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,6558872u);
if(cf)goto L6414a3;
L64149e:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6558883u,6558878u);r4=p;pc=t;goto out;}
L6414a3:steps+=6;
r6=LD(u32,4,(8u+r3),6558883u);
{u32 x=7418368u,p=r4-4;ST(u32,4,p,x,6558886u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6558891u);r4=p;}
r0=10u;
ST(u32,4,(0u+r6),5u,6558897u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6558908u,6558903u);r4=p;pc=t;goto out;}
L6414bc:steps+=12;
r2=LD(u32,4,(36u+r4),6558908u);
ST(u32,4,(8u+r6),r0,6558912u);
{u32 x=LD(u32,4,(8u+r3),6558915u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6558915u);}
r3=LD(u32,4,(120u+r2),6558919u);
r0=LD(u32,4,(8u+r3),6558922u);
r1=LD(u32,4,(4294967280u+r0),6558925u);
r6=LD(u32,4,(72u+r3),6558928u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r3,6558940u);
if(zf)goto L641504;
L6414e2:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6414f0;
L6414e7:steps+=2;
r7=r0;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6558958u,6558953u);r4=p;pc=t;goto out;}
L6414ee:steps+=1;
goto L64150c;
L6414f0:steps+=4;
r0=LD(u32,4,(8u+r0),6558960u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6558963u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6558971u,6558966u);r4=p;pc=t;goto out;}
L6414fb:steps+=3;
r3=LD(u32,4,(24u+r4),6558971u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L641510;
L641504:steps+=2;
r7=LD(u32,4,(8u+r0),6558980u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6558988u,6558983u);r4=p;pc=t;goto out;}
L64150c:steps+=1;
r7=LD(u32,4,(36u+r4),6558988u);
L641510:steps+=12;
r1=LD(u32,4,(8u+r3),6558992u);
r2=LD(u32,4,(0u+r0),6558995u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6559000u);
r2=LD(u32,4,(8u+r0),6559002u);
ST(u32,4,(8u+r1),r2,6559005u);
r0=LD(u32,4,(12u+r0),6559008u);
ST(u32,4,(12u+r1),r0,6559011u);
r1=LD(u32,4,(28u+r4),6559014u);
r6=LD(u32,4,(120u+r1),6559018u);
r0=r7;
{u32 t=6649088u,p=r4-4;ST(u32,4,p,6559028u,6559023u);r4=p;pc=t;goto out;}
L641534:steps+=11;
r2=LD(u32,4,(32u+r4),6559028u);
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6559041u);r4=p;}
r5=LD(u32,4,(32u+r4),6559042u);
r6=LD(u32,4,(120u+r5),6559046u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6559049u);r4=p;}
r0=r7;
{u32 t=6651920u,p=r4-4;ST(u32,4,p,6559057u,6559052u);r4=p;pc=t;goto out;}
L641551:steps+=5;
r6=LD(u32,4,(120u+r5),6559057u);
r3=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 t=6649024u,p=r4-4;ST(u32,4,p,6559072u,6559067u);r4=p;pc=t;goto out;}
L641560:steps+=7;
{u32 x=LD(u32,4,r4,6559072u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6559073u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6559074u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6559077u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6559081u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f641570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6559088u:goto L641570;
case 6559210u:goto L6415ea;
case 6559222u:goto L6415f6;
case 6559275u:goto L64162b;
case 6559286u:goto L641636;
case 6559298u:goto L641642;
case 6559320u:goto L641658;
case 6559335u:goto L641667;
case 6559345u:goto L641671;
case 6559348u:goto L641674;
case 6559363u:goto L641683;
case 6559365u:goto L641685;
case 6559379u:goto L641693;
case 6559384u:goto L641698;
case 6559396u:goto L6416a4;
case 6559406u:goto L6416ae;
case 6559416u:goto L6416b8;
case 6559423u:goto L6416bf;
case 6559438u:goto L6416ce;
case 6559443u:goto L6416d3;
case 6559452u:goto L6416dc;
case 6559467u:goto L6416eb;
case 6559474u:goto L6416f2;
case 6559478u:goto L6416f6;
case 6559496u:goto L641708;
case 6559515u:goto L64171b;
case 6559530u:goto L64172a;
case 6559542u:goto L641736;
case 6559550u:goto L64173e;
case 6559560u:goto L641748;
case 6559568u:goto L641750;
case 6559576u:goto L641758;
case 6559599u:goto L64176f;
case 6559606u:goto L641776;
case 6559610u:goto L64177a;
case 6559618u:goto L641782;
case 6559621u:goto L641785;
case 6559641u:goto L641799;
case 6559681u:goto L6417c1;
case 6559688u:goto L6417c8;
case 6559697u:goto L6417d1;
case 6559710u:goto L6417de;
case 6559720u:goto L6417e8;
case 6559728u:goto L6417f0;
case 6559743u:goto L6417ff;
case 6559749u:goto L641805;
case 6559759u:goto L64180f;
case 6559762u:goto L641812;
case 6559789u:goto L64182d;
case 6559799u:goto L641837;
case 6559807u:goto L64183f;
case 6559829u:goto L641855;
case 6559844u:goto L641864;
case 6559850u:goto L64186a;
case 6559860u:goto L641874;
case 6559863u:goto L641877;
case 6559886u:goto L64188e;
case 6559896u:goto L641898;
case 6559899u:goto L64189b;
case 6559903u:goto L64189f;
case 6559918u:goto L6418ae;
case 6559924u:goto L6418b4;
case 6559934u:goto L6418be;
case 6559937u:goto L6418c1;
case 6559960u:goto L6418d8;
case 6559965u:goto L6418dd;
case 6559970u:goto L6418e2;
case 6559973u:goto L6418e5;
case 6559975u:goto L6418e7;
case 6560005u:goto L641905;
default:goto out_flags;}
L641570:steps+=32;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6559088u);r4=p;}
{u32 x=7144312u,p=r4-4;ST(u32,4,p,x,6559090u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6559095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6559101u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6559105u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r0,6559112u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6559116u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6559117u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6559118u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6559119u);r4=p;}
r0=LD(u32,4,(7721152u),6559120u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6559127u);r4=p;}
r0=(132u+r4);
ST(u32,4,(0u+X->fs),r0,6559135u);
r0=LD(u32,4,(152u+r4),6559141u);
r5=LD(u32,4,(148u+r4),6559148u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6559157u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6559159u);r4=p;}
ST(u32,4,(48u+r4),r1,6559160u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6559164u);r4=p;}
r1=(112u+r4);
ST(u32,4,(48u+r4),r5,6559169u);
ST(u32,4,(40u+r4),r6,6559173u);
r7=4294957294u;
ST(u32,4,(136u+r4),15u,6559182u);
ST(u32,4,(132u+r4),r6,6559193u);
ST(u8,1,(116u+r4),0u,6559200u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6559210u,6559205u);r4=p;pc=t;goto out;}
L6415ea:steps+=2;
ST(u32,4,(140u+r4),r6,6559210u);
ST(u8,1,(24u+r4),46u,6559217u);
L6415f6:steps+=12;
ST(u8,1,(23u+r4),0u,6559222u);
ST(u32,4,(96u+r4),15u,6559227u);
ST(u32,4,(92u+r4),0u,6559235u);
ST(u8,1,(76u+r4),0u,6559243u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6559248u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6559254u);r4=p;}
r0=(108u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6559259u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(152u+r4),1u,6559262u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,6559275u,6559270u);r4=p;pc=t;goto out;}
L64162b:steps+=4;
r3=r0;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(100u+r4);
if(zf)goto L641685;
L641636:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6559286u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(48u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,6559298u,6559293u);r4=p;pc=t;goto out;}
L641642:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6559298u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6559300u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6559302u);r4=p;}
r1=(84u+r4);
ST(u8,1,(152u+r4),2u,6559307u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6559320u,6559315u);r4=p;pc=t;goto out;}
L641658:steps+=3;
ST(u8,1,(140u+r4),1u,6559320u);
{u32 x=LD(u32,4,(68u+r4),6559328u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L641674;
L641667:steps+=3;
r1=LD(u32,4,(48u+r4),6559335u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6559339u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6559345u,6559340u);r4=p;pc=t;goto out;}
L641671:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L641674:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6559351u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6559352u);r4=p;}
r1=(108u+r4);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,6559363u,6559358u);r4=p;pc=t;goto out;}
L641683:steps+=1;
goto L641698;
L641685:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6559365u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6559367u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6559369u);r4=p;}
r1=(84u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6559379u,6559374u);r4=p;pc=t;goto out;}
L641693:steps+=1;
ST(u8,1,(23u+r4),1u,6559379u);
L641698:steps+=3;
{u32 x=LD(u32,4,(28u+r4),6559384u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6559384u);}
{u32 x=LD(u32,4,(96u+r4),6559389u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6416ae;
L6416a4:steps+=3;
r2=LD(u32,4,(76u+r4),6559396u);
ST(u32,4,(32u+r4),r2,6559400u);
goto L6416b8;
L6416ae:steps+=3;
r0=(76u+r4);
ST(u32,4,(32u+r4),r0,6559410u);
r2=r0;
L6416b8:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r5),6559418u);
if(!zf)goto L6416ce;
L6416bf:steps+=5;
r1=LD(u32,4,(8u+r6),6559423u);
r3=16u;
ST(u32,4,(0u+r1),r2,6559431u);
{u32 x=LD(u32,4,(8u+r6),6559433u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6559433u);}
goto L64171b;
L6416ce:steps+=2;
r0=r2;
r3=(1u+r0);
L6416d3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6559443u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6559443u;goto out_flags;}goto L6416d3;}
L6416dc:steps+=6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
r0=LD(u32,4,(16u+r6),6559456u);
r1=LD(u32,4,(60u+r0),6559459u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6559462u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6416f6;
L6416eb:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6559474u,6559469u);r4=p;pc=t;goto out;}
L6416f2:steps+=1;
r2=LD(u32,4,(32u+r4),6559474u);
L6416f6:steps+=6;
r3=LD(u32,4,(8u+r6),6559478u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6559481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6559482u);r4=p;}
r0=r5;
ST(u32,4,(0u+r3),5u,6559485u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6559496u,6559491u);r4=p;pc=t;goto out;}
L641708:steps+=5;
r5=LD(u32,4,(44u+r4),6559496u);
ST(u32,4,(8u+r3),r0,6559500u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),6559506u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6559506u);}
r3=16u;
L64171b:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r5),6559517u);
ST(u32,4,(32u+r4),0u,6559520u);
if(((sf^of)|zf))goto L641736;
L64172a:steps+=4;
r2=LD(u32,4,(12u+r6),6559530u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=(4294967280u+r2+(r7<<0));
goto L641785;
L641736:steps+=2;
{u32 x=r7,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L641748;
L64173e:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(8u+r6),6559553u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
goto L641785;
L641748:steps+=2;
{u32 x=r7,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641782;
L641750:steps+=2;
{u32 x=r7,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64177a;
L641758:steps+=8;
r1=LD(u32,4,(12u+r6),6559576u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),6559581u);
r2=LD(u8,1,(7u+r1),6559584u);
r0=4294957294u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L641776;
L64176f:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L641785;
L641776:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L641785;
L64177a:steps+=3;
r0=LD(u32,4,(16u+r6),6559610u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L641785;
L641782:steps+=1;
r0=(64u+r6);
L641785:steps+=9;
r2=LD(u32,4,(8u+r6),6559621u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6559628u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6559629u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6559633u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6559634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6559635u);r4=p;}
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6559641u,6559636u);r4=p;pc=t;goto out;}
L641799:steps+=16;
r2=LD(u32,4,(0u+r0),6559641u);
r1=LD(u32,4,(8u+r6),6559643u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6559648u);
r2=LD(u32,4,(8u+r0),6559650u);
ST(u32,4,(8u+r1),r2,6559653u);
r0=LD(u32,4,(12u+r0),6559656u);
ST(u32,4,(12u+r1),r0,6559659u);
r0=LD(u32,4,(120u+r5),6559662u);
r0=LD(u32,4,(8u+r0),6559665u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r0),6559670u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6417f0;
L6417c1:steps+=2;
{u32 x=LD(u8,1,(23u+r4),6559681u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641837;
L6417c8:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64189f;
L6417d1:steps+=3;
{u32 x=LD(u32,4,(96u+r4),6559697u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967288u+r1);
if(cf){if(steps>=X->end){pc=6559222u;goto out_flags;}goto L6415f6;}
L6417de:steps+=3;
r1=LD(u32,4,(76u+r4),6559710u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6559714u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6559720u,6559715u);r4=p;pc=t;goto out;}
L6417e8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6559222u;goto out_flags;}goto L6415f6;}
L6417f0:steps+=4;
r0=LD(u32,4,(120u+r5),6559728u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),6559734u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6648944u,p=r4-4;ST(u32,4,p,6559743u,6559738u);r4=p;pc=t;goto out;}
L6417ff:steps+=2;
{u32 x=LD(u32,4,(96u+r4),6559743u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L641812;
L641805:steps+=3;
r2=LD(u32,4,(76u+r4),6559749u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6559753u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6559759u,6559754u);r4=p;pc=t;goto out;}
L64180f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L641812:steps+=5;
{u32 x=LD(u32,4,(124u+r4),6559762u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,6559766u);
ST(u32,4,(92u+r4),r6,6559774u);
ST(u8,1,(76u+r4),0u,6559778u);
if(cf)goto L6418e5;
L64182d:steps+=3;
r0=LD(u32,4,(104u+r4),6559789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6559793u);r4=p;}
goto L6418dd;
L641837:steps+=3;
r1=LD(u32,4,(40u+r4),6559799u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641855;
L64183f:steps+=8;
r2=LD(u32,4,(0u+r0),6559807u);
ST(u32,4,(0u+r1),r2,6559809u);
r2=LD(u32,4,(4u+r0),6559811u);
ST(u32,4,(4u+r1),r2,6559814u);
r2=LD(u32,4,(8u+r0),6559817u);
ST(u32,4,(8u+r1),r2,6559820u);
r0=LD(u32,4,(12u+r0),6559823u);
ST(u32,4,(12u+r1),r0,6559826u);
L641855:steps+=4;
r0=LD(u32,4,(120u+r5),6559829u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),6559835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6648944u,p=r4-4;ST(u32,4,p,6559844u,6559839u);r4=p;pc=t;goto out;}
L641864:steps+=2;
{u32 x=LD(u32,4,(96u+r4),6559844u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L641877;
L64186a:steps+=3;
r1=LD(u32,4,(76u+r4),6559850u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6559854u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6559860u,6559855u);r4=p;pc=t;goto out;}
L641874:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L641877:steps+=5;
{u32 x=LD(u32,4,(124u+r4),6559863u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,6559867u);
ST(u32,4,(92u+r4),r6,6559875u);
ST(u8,1,(76u+r4),0u,6559879u);
if(cf)goto L64189b;
L64188e:steps+=3;
r2=LD(u32,4,(104u+r4),6559886u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6559890u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6559896u,6559891u);r4=p;pc=t;goto out;}
L641898:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64189b:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L6418e7;
L64189f:steps+=4;
r0=LD(u32,4,(120u+r5),6559903u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),6559909u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6648944u,p=r4-4;ST(u32,4,p,6559918u,6559913u);r4=p;pc=t;goto out;}
L6418ae:steps+=2;
{u32 x=LD(u32,4,(96u+r4),6559918u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6418c1;
L6418b4:steps+=3;
r0=LD(u32,4,(76u+r4),6559924u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6559928u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6559934u,6559929u);r4=p;pc=t;goto out;}
L6418be:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6418c1:steps+=5;
{u32 x=LD(u32,4,(124u+r4),6559937u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,6559941u);
ST(u32,4,(92u+r4),r6,6559949u);
ST(u8,1,(76u+r4),0u,6559953u);
if(cf)goto L6418e5;
L6418d8:steps+=2;
r1=LD(u32,4,(104u+r4),6559960u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6559964u);r4=p;}
L6418dd:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6559970u,6559965u);r4=p;pc=t;goto out;}
L6418e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6418e5:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L6418e7:steps+=10;
r1=LD(u32,4,(132u+r4),6559975u);
ST(u32,4,(0u+X->fs),r1,6559982u);
{u32 x=LD(u32,4,r4,6559989u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6559990u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6559991u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6559992u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6559993u);r4+=4;r3=x;}
r1=LD(u32,4,(108u+r4),6559994u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6560005u,6560000u);r4=p;pc=t;goto out;}
L641905:steps+=2;
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6560008u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f641910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6560016u:goto L641910;
case 6560029u:goto L64191d;
case 6560044u:goto L64192c;
case 6560048u:goto L641930;
case 6560071u:goto L641947;
default:goto out_flags;}
L641910:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6560019u);r4=p;}
r6=r0;
r1=r6;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,6560029u,6560024u);r4=p;pc=t;goto out;}
L64191d:steps+=5;
r0=LD(u32,4,(28u+r4),6560029u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6560033u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6560034u);r4=p;}
r1=(16u+r4);
{u32 t=6559088u,p=r4-4;ST(u32,4,p,6560044u,6560039u);r4=p;pc=t;goto out;}
L64192c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641947;
L641930:steps+=7;
r6=LD(u32,4,(120u+r6),6560048u);
r1=LD(u32,4,(8u+r6),6560051u);
ST(u32,4,(0u+r1),0u,6560054u);
{u32 x=LD(u32,4,(8u+r6),6560060u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6560060u);}
{u32 x=LD(u32,4,r4,6560064u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6560068u);r4+=8;goto out;}
L641947:steps+=16;
r2=LD(u32,4,(120u+r6),6560071u);
r0=LD(u32,4,(8u+r2),6560074u);
r1=LD(u32,4,(8u+r4),6560077u);
r2=LD(u32,4,(12u+r4),6560081u);
ST(u32,4,(0u+r0),r1,6560085u);
r1=LD(u32,4,(16u+r4),6560087u);
ST(u32,4,(4u+r0),r2,6560091u);
r2=LD(u32,4,(20u+r4),6560094u);
ST(u32,4,(8u+r0),r1,6560098u);
ST(u32,4,(12u+r0),r2,6560101u);
r6=LD(u32,4,(120u+r6),6560104u);
{u32 x=LD(u32,4,(8u+r6),6560107u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6560107u);}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6560113u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6560117u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f641980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6560128u:goto L641980;
case 6560250u:goto L6419fa;
case 6560272u:goto L641a10;
case 6560276u:goto L641a14;
case 6560324u:goto L641a44;
case 6560335u:goto L641a4f;
case 6560351u:goto L641a5f;
case 6560373u:goto L641a75;
case 6560392u:goto L641a88;
case 6560402u:goto L641a92;
case 6560405u:goto L641a95;
case 6560420u:goto L641aa4;
case 6560435u:goto L641ab3;
case 6560439u:goto L641ab7;
case 6560450u:goto L641ac2;
case 6560457u:goto L641ac9;
case 6560464u:goto L641ad0;
case 6560473u:goto L641ad9;
case 6560490u:goto L641aea;
case 6560497u:goto L641af1;
case 6560501u:goto L641af5;
case 6560525u:goto L641b0d;
case 6560531u:goto L641b13;
case 6560550u:goto L641b26;
case 6560562u:goto L641b32;
case 6560570u:goto L641b3a;
case 6560580u:goto L641b44;
case 6560588u:goto L641b4c;
case 6560596u:goto L641b54;
case 6560620u:goto L641b6c;
case 6560627u:goto L641b73;
case 6560631u:goto L641b77;
case 6560639u:goto L641b7f;
case 6560642u:goto L641b82;
case 6560663u:goto L641b97;
case 6560706u:goto L641bc2;
case 6560724u:goto L641bd4;
case 6560731u:goto L641bdb;
case 6560750u:goto L641bee;
case 6560774u:goto L641c06;
case 6560778u:goto L641c0a;
case 6560789u:goto L641c15;
case 6560799u:goto L641c1f;
case 6560802u:goto L641c22;
case 6560811u:goto L641c2b;
case 6560826u:goto L641c3a;
case 6560833u:goto L641c41;
case 6560855u:goto L641c57;
case 6560874u:goto L641c6a;
case 6560914u:goto L641c92;
case 6560917u:goto L641c95;
case 6560944u:goto L641cb0;
case 6560954u:goto L641cba;
case 6560962u:goto L641cc2;
case 6560977u:goto L641cd1;
case 6560981u:goto L641cd5;
case 6560990u:goto L641cde;
case 6561007u:goto L641cef;
case 6561019u:goto L641cfb;
case 6561026u:goto L641d02;
case 6561060u:goto L641d24;
case 6561078u:goto L641d36;
case 6561084u:goto L641d3c;
case 6561094u:goto L641d46;
case 6561097u:goto L641d49;
case 6561124u:goto L641d64;
case 6561134u:goto L641d6e;
case 6561137u:goto L641d71;
case 6561169u:goto L641d91;
default:goto out_flags;}
L641980:steps+=32;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6560128u);r4=p;}
{u32 x=7144232u,p=r4-4;ST(u32,4,p,x,6560130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6560135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6560141u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6560145u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r0,6560152u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6560156u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6560157u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6560158u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6560159u);r4=p;}
r0=LD(u32,4,(7721152u),6560160u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6560167u);r4=p;}
r0=(132u+r4);
ST(u32,4,(0u+X->fs),r0,6560175u);
r0=LD(u32,4,(152u+r4),6560181u);
r5=LD(u32,4,(148u+r4),6560188u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6560197u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6560199u);r4=p;}
r3=4294957294u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6560205u);r4=p;}
r1=(112u+r4);
ST(u32,4,(52u+r4),r5,6560210u);
ST(u32,4,(48u+r4),r6,6560214u);
ST(u32,4,(40u+r4),r3,6560218u);
ST(u32,4,(136u+r4),15u,6560222u);
ST(u32,4,(132u+r4),r6,6560233u);
ST(u8,1,(116u+r4),0u,6560240u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6560250u,6560245u);r4=p;pc=t;goto out;}
L6419fa:steps+=3;
ST(u32,4,(140u+r4),r6,6560250u);
ST(u8,1,(24u+r4),46u,6560257u);
goto L641a14;
L641a10:steps+=1;
r3=LD(u32,4,(28u+r4),6560272u);
L641a14:steps+=11;
ST(u32,4,(96u+r4),15u,6560276u);
ST(u32,4,(92u+r4),0u,6560284u);
ST(u8,1,(76u+r4),0u,6560292u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6560297u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6560303u);r4=p;}
r1=(108u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6560308u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(152u+r4),1u,6560311u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,6560324u,6560319u);r4=p;pc=t;goto out;}
L641a44:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641cc2;
L641a4f:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6560335u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(48u+r4);
r2=(104u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,6560351u,6560346u);r4=p;pc=t;goto out;}
L641a5f:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6560351u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6560353u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6560355u);r4=p;}
r1=(84u+r4);
ST(u8,1,(152u+r4),2u,6560360u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6560373u,6560368u);r4=p;pc=t;goto out;}
L641a75:steps+=4;
r6=16u;
ST(u8,1,(140u+r4),1u,6560378u);
{u32 x=LD(u32,4,(68u+r4),6560386u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L641a95;
L641a88:steps+=3;
r2=LD(u32,4,(48u+r4),6560392u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6560396u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6560402u,6560397u);r4=p;pc=t;goto out;}
L641a92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L641a95:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6560408u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6560409u);r4=p;}
r1=(108u+r4);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,6560420u,6560415u);r4=p;pc=t;goto out;}
L641aa4:steps+=4;
{u32 x=LD(u32,4,(36u+r4),6560420u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6560420u);}
{u32 x=LD(u32,4,(96u+r4),6560425u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(76u+r4),6560429u);
if(!cf)goto L641ab7;
L641ab3:steps+=1;
r0=(76u+r4);
L641ab7:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r5),6560441u);
ST(u32,4,(20u+r4),r0,6560444u);
if(!zf)goto L641ac9;
L641ac2:steps+=3;
r1=LD(u32,4,(8u+r6),6560450u);
ST(u32,4,(0u+r1),r0,6560453u);
goto L641b13;
L641ac9:steps+=2;
r2=(1u+r0);
r4=(0u+r4);
L641ad0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6560464u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6560464u;goto out_flags;}goto L641ad0;}
L641ad9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6560475u);
r0=LD(u32,4,(16u+r6),6560479u);
r2=LD(u32,4,(60u+r0),6560482u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6560485u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L641af5;
L641aea:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6560497u,6560492u);r4=p;pc=t;goto out;}
L641af1:steps+=1;
r3=LD(u32,4,(28u+r4),6560497u);
L641af5:steps+=7;
r0=LD(u32,4,(20u+r4),6560501u);
r7=LD(u32,4,(8u+r6),6560505u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6560508u);r4=p;}
r0=LD(u32,4,(36u+r4),6560509u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6560513u);r4=p;}
ST(u32,4,(0u+r7),5u,6560514u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6560525u,6560520u);r4=p;pc=t;goto out;}
L641b0d:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,6560528u);
L641b13:steps+=5;
{u32 x=LD(u32,4,(8u+r6),6560531u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6560531u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r5),6560537u);
ST(u32,4,(32u+r4),0u,6560540u);
if(((sf^of)|zf))goto L641b32;
L641b26:steps+=4;
r1=LD(u32,4,(12u+r6),6560550u);
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=(4294967280u+r1+(r3<<0));
goto L641b82;
L641b32:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L641b44;
L641b3a:steps+=4;
r0=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6560575u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L641b82;
L641b44:steps+=2;
{u32 x=r3,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641b7f;
L641b4c:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641b77;
L641b54:steps+=8;
r1=LD(u32,4,(12u+r6),6560596u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),6560602u);
r2=LD(u8,1,(7u+r1),6560605u);
r0=4294957294u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L641b73;
L641b6c:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L641b82;
L641b73:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L641b82;
L641b77:steps+=3;
r0=LD(u32,4,(16u+r6),6560631u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L641b82;
L641b7f:steps+=1;
r0=(64u+r6);
L641b82:steps+=9;
r2=LD(u32,4,(8u+r6),6560642u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6560649u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6560650u);r4=p;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6560655u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6560656u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6560657u);r4=p;}
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6560663u,6560658u);r4=p;pc=t;goto out;}
L641b97:steps+=14;
r2=LD(u32,4,(0u+r0),6560663u);
r1=LD(u32,4,(8u+r6),6560665u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6560671u);
r2=LD(u32,4,(8u+r0),6560673u);
ST(u32,4,(8u+r1),r2,6560676u);
r0=LD(u32,4,(12u+r0),6560679u);
ST(u32,4,(12u+r1),r0,6560682u);
r1=LD(u32,4,(120u+r5),6560685u);
r0=LD(u32,4,(8u+r1),6560688u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6560697u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641c95;
L641bc2:steps+=6;
{u32 x=LD(u32,4,(8u+r1),6560706u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6560706u);}
r6=LD(u32,4,(120u+r5),6560710u);
r0=LD(u32,4,(16u+r6),6560713u);
r1=LD(u32,4,(60u+r0),6560716u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6560719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L641bdb;
L641bd4:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6560731u,6560726u);r4=p;pc=t;goto out;}
L641bdb:steps+=6;
r3=LD(u32,4,(8u+r6),6560731u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6560734u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6560736u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r3),6u,6560739u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6560750u,6560745u);r4=p;pc=t;goto out;}
L641bee:steps+=7;
ST(u32,4,(8u+r3),r0,6560750u);
r2=16u;
{u32 x=LD(u32,4,(8u+r6),6560758u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6560758u);}
r0=LD(u32,4,(84u+r4),6560761u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(96u+r4),6560768u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L641c0a;
L641c06:steps+=1;
r0=(76u+r4);
L641c0a:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r5),6560780u);
ST(u32,4,(20u+r4),r0,6560783u);
if(!zf)goto L641c1f;
L641c15:steps+=4;
r1=LD(u32,4,(8u+r6),6560789u);
ST(u32,4,(0u+r1),r0,6560792u);
{u32 x=LD(u32,4,(8u+r6),6560794u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6560794u);}
goto L641c6a;
L641c1f:steps+=1;
r2=(1u+r0);
L641c22:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6560802u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6560802u;goto out_flags;}goto L641c22;}
L641c2b:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
r0=LD(u32,4,(16u+r6),6560815u);
r2=LD(u32,4,(60u+r0),6560818u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6560821u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L641c41;
L641c3a:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6560833u,6560828u);r4=p;pc=t;goto out;}
L641c41:steps+=7;
r0=LD(u32,4,(20u+r4),6560833u);
r7=LD(u32,4,(8u+r6),6560837u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6560840u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6560841u);r4=p;}
r0=r5;
ST(u32,4,(0u+r7),5u,6560844u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6560855u,6560850u);r4=p;pc=t;goto out;}
L641c57:steps+=5;
r5=LD(u32,4,(48u+r4),6560855u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,6560862u);
{u32 x=LD(u32,4,(8u+r6),6560865u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6560865u);}
r2=16u;
L641c6a:steps+=13;
r1=LD(u32,4,(120u+r5),6560874u);
r0=LD(u32,4,(8u+r1),6560877u);
r6=LD(u32,4,(4294967264u+r0),6560880u);
ST(u32,4,(0u+r0),r6,6560883u);
r6=LD(u32,4,(4294967272u+r0),6560885u);
ST(u32,4,(8u+r0),r6,6560888u);
r6=LD(u32,4,(4294967276u+r0),6560891u);
ST(u32,4,(12u+r0),r6,6560894u);
{u32 x=LD(u32,4,(8u+r1),6560897u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6560897u);}
r0=LD(u32,4,(28u+r4),6560900u);
r6=LD(u32,4,(120u+r5),6560904u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6560907u);r4=p;}
{u32 t=6651232u,p=r4-4;ST(u32,4,p,6560914u,6560909u);r4=p;pc=t;goto out;}
L641c92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L641c95:steps+=7;
r0=LD(u32,4,(120u+r5),6560917u);
r1=LD(u32,4,(8u+r0),6560920u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6560923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(96u+r4),6560929u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6560934u);
if(cf){if(steps>=X->end){pc=6560272u;goto out_flags;}goto L641a10;}
L641cb0:steps+=3;
r1=LD(u32,4,(76u+r4),6560944u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6560948u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6560954u,6560949u);r4=p;pc=t;goto out;}
L641cba:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6560272u;goto out_flags;}goto L641a10;}
L641cc2:steps+=4;
r0=LD(u32,4,(104u+r4),6560962u);
r7=16u;
{u32 x=LD(u32,4,(124u+r4),6560971u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L641cd5;
L641cd1:steps+=1;
r0=(104u+r4);
L641cd5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6560981u);r4=p;}
r0=LD(u32,4,(120u+r5),6560982u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6560990u,6560985u);r4=p;pc=t;goto out;}
L641cde:steps+=5;
r0=LD(u32,4,(160u+r4),6560990u);
r6=LD(u32,4,(120u+r5),6560997u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L641cfb;
L641cef:steps+=4;
r2=LD(u32,4,(12u+r6),6561007u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
goto L641d02;
L641cfb:steps+=2;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6561026u,6561021u);r4=p;pc=t;goto out;}
L641d02:steps+=12;
r2=LD(u32,4,(0u+r0),6561026u);
r1=LD(u32,4,(8u+r6),6561028u);
ST(u32,4,(0u+r1),r2,6561031u);
r2=LD(u32,4,(8u+r0),6561033u);
ST(u32,4,(8u+r1),r2,6561036u);
r0=LD(u32,4,(12u+r0),6561039u);
ST(u32,4,(12u+r1),r0,6561042u);
{u32 x=LD(u32,4,(8u+r6),6561045u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6561045u);}
r6=LD(u32,4,(120u+r5),6561048u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6561051u);r4=p;}
r0=r3;
{u32 t=6651232u,p=r4-4;ST(u32,4,p,6561060u,6561055u);r4=p;pc=t;goto out;}
L641d24:steps+=5;
r0=LD(u32,4,(120u+r5),6561060u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(40u+r4),6561066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6648944u,p=r4-4;ST(u32,4,p,6561078u,6561073u);r4=p;pc=t;goto out;}
L641d36:steps+=2;
{u32 x=LD(u32,4,(96u+r4),6561078u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L641d49;
L641d3c:steps+=3;
r1=LD(u32,4,(76u+r4),6561084u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6561088u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6561094u,6561089u);r4=p;pc=t;goto out;}
L641d46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L641d49:steps+=5;
{u32 x=LD(u32,4,(124u+r4),6561097u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,6561101u);
ST(u32,4,(92u+r4),0u,6561109u);
ST(u8,1,(76u+r4),0u,6561117u);
if(cf)goto L641d71;
L641d64:steps+=3;
r2=LD(u32,4,(104u+r4),6561124u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6561128u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6561134u,6561129u);r4=p;pc=t;goto out;}
L641d6e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L641d71:steps+=11;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(132u+r4),6561139u);
ST(u32,4,(0u+X->fs),r1,6561146u);
{u32 x=LD(u32,4,r4,6561153u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6561154u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6561155u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6561156u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6561157u);r4+=4;r3=x;}
r1=LD(u32,4,(108u+r4),6561158u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6561169u,6561164u);r4=p;pc=t;goto out;}
L641d91:steps+=2;
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6561172u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f641da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6561184u:goto L641da0;
case 6561211u:goto L641dbb;
default:goto out_flags;}
L641da0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6561184u);r4=p;}
r6=r0;
r1=LD(u32,4,(120u+r6),6561187u);
r0=LD(u32,4,(8u+r1),6561190u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),6561193u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6561199u);r4=p;}
r0=LD(u32,4,(12u+r4),6561200u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6561204u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6561205u);r4=p;}
{u32 t=6560128u,p=r4-4;ST(u32,4,p,6561211u,6561206u);r4=p;pc=t;goto out;}
L641dbb:steps+=4;
r6=LD(u32,4,(120u+r6),6561211u);
{u32 x=LD(u32,4,(8u+r6),6561214u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6561214u);}
{u32 x=LD(u32,4,r4,6561218u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6561219u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f641dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6561232u:goto L641dd0;
case 6561285u:goto L641e05;
case 6561316u:goto L641e24;
case 6561352u:goto L641e48;
case 6561376u:goto L641e60;
case 6561387u:goto L641e6b;
case 6561397u:goto L641e75;
case 6561400u:goto L641e78;
case 6561422u:goto L641e8e;
case 6561432u:goto L641e98;
case 6561435u:goto L641e9b;
default:goto out_flags;}
L641dd0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6561232u);r4=p;}
{u32 x=7071200u,p=r4-4;ST(u32,4,p,x,6561234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6561239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6561245u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6561249u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6561250u);r4=p;}
r0=LD(u32,4,(7721152u),6561251u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6561258u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6561263u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(332u+r6),6561273u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641e9b;
L641e05:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6561285u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6561286u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,6561295u);
ST(u32,4,(68u+r4),r3,6561303u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6561307u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6561316u,6561311u);r4=p;pc=t;goto out;}
L641e24:steps+=8;
ST(u32,4,(76u+r4),r3,6561316u);
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6561320u);r4=p;}
{u32 x=7419000u,p=r4-4;ST(u32,4,p,x,6561322u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,6561331u);
ST(u32,4,(40u+r4),r3,6561339u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6561343u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6561352u,6561347u);r4=p;pc=t;goto out;}
L641e48:steps+=9;
ST(u8,1,(76u+r4),1u,6561352u);
r0=LD(u32,4,(0u+r6),6561357u);
r0=LD(u32,4,(8u+r0),6561359u);
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6561366u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6561371u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6561376u,6561374u);r4=p;pc=t;goto out;}
L641e60:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(36u+r4),6561381u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L641e78;
L641e6b:steps+=3;
r1=LD(u32,4,(16u+r4),6561387u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6561391u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6561397u,6561392u);r4=p;pc=t;goto out;}
L641e75:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L641e78:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6561400u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,6561404u);
ST(u32,4,(32u+r4),r3,6561412u);
ST(u8,1,(16u+r4),((r3>>0)&255u),6561416u);
if(cf)goto L641e9b;
L641e8e:steps+=3;
r2=LD(u32,4,(44u+r4),6561422u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6561426u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6561432u,6561427u);r4=p;pc=t;goto out;}
L641e98:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L641e9b:steps+=7;
r1=LD(u32,4,(68u+r4),6561435u);
ST(u32,4,(0u+X->fs),r1,6561439u);
{u32 x=LD(u32,4,r4,6561446u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6561447u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6561448u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6561452u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f641eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6561456u:goto L641eb0;
case 6561548u:goto L641f0c;
case 6561560u:goto L641f18;
case 6561581u:goto L641f2d;
case 6561600u:goto L641f40;
case 6561612u:goto L641f4c;
case 6561646u:goto L641f6e;
case 6561661u:goto L641f7d;
case 6561685u:goto L641f95;
case 6561692u:goto L641f9c;
case 6561702u:goto L641fa6;
case 6561715u:goto L641fb3;
case 6561767u:goto L641fe7;
case 6561776u:goto L641ff0;
case 6561785u:goto L641ff9;
case 6561804u:goto L64200c;
case 6561816u:goto L642018;
case 6561830u:goto L642026;
case 6561842u:goto L642032;
case 6561855u:goto L64203f;
case 6561864u:goto L642048;
case 6561875u:goto L642053;
case 6561885u:goto L64205d;
case 6561893u:goto L642065;
case 6561900u:goto L64206c;
case 6561909u:goto L642075;
case 6561921u:goto L642081;
case 6561930u:goto L64208a;
case 6561942u:goto L642096;
case 6561956u:goto L6420a4;
case 6561983u:goto L6420bf;
case 6562001u:goto L6420d1;
case 6562011u:goto L6420db;
case 6562014u:goto L6420de;
case 6562046u:goto L6420fe;
case 6562053u:goto L642105;
case 6562082u:goto L642122;
default:goto out_flags;}
L641eb0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6561456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6561462u);r4=p;}
{u32 x=7144160u,p=r4-4;ST(u32,4,p,x,6561464u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6561469u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6561475u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6561479u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,6561486u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6561490u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6561491u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6561492u);r4=p;}
r0=LD(u32,4,(7721152u),6561493u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6561500u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,6561508u);
r7=LD(u32,4,(8u+r5),6561514u);
r0=LD(u32,4,(12u+r5),6561517u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(237u+r6),6561524u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6561530u);
ST(u32,4,(28u+r4),r7,6561534u);
ST(u32,4,(24u+r4),r0,6561538u);
if(!zf)goto L642105;
L641f0c:steps+=2;
{u32 x=LD(u8,1,(288u+r6),6561548u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642105;
L641f18:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6561560u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6561562u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6561563u);r4=p;}
r1=(364u+r6);
ST(u8,1,(322u+r6),((r3>>0)&255u),6561570u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6561581u,6561576u);r4=p;pc=t;goto out;}
L641f2d:steps+=6;
r1=LD(u32,4,(24u+r4),6561581u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6561585u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6561587u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6561588u);r4=p;}
r1=(392u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6561600u,6561595u);r4=p;pc=t;goto out;}
L641f40:steps+=3;
r2=LD(u32,4,(4u+r6),6561600u);
{u32 x=LD(u32,4,(60u+r2),6561603u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L642065;
L641f4c:steps+=8;
ST(u32,4,(116u+r4),15u,6561612u);
ST(u32,4,(112u+r4),r3,6561620u);
ST(u8,1,(96u+r4),((r3>>0)&255u),6561624u);
r1=LD(u32,4,(24u+r4),6561628u);
ST(u32,4,(136u+r4),r3,6561632u);
r0=LD(u32,4,(20u+r1),6561639u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641fa6;
L641f6e:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6561646u);r4=p;}
r7=7418728u;
r6=(68u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6561661u,6561656u);r4=p;pc=t;goto out;}
L641f7d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6561664u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6561666u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6561667u);r4=p;}
r1=(104u+r4);
ST(u8,1,(148u+r4),1u,6561672u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6561685u,6561680u);r4=p;pc=t;goto out;}
L641f95:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6561692u,6561687u);r4=p;pc=t;goto out;}
L641f9c:steps+=3;
r6=LD(u32,4,(20u+r4),6561692u);
r7=LD(u32,4,(28u+r4),6561696u);
goto L641fb3;
L641fa6:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6561702u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6561704u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6561705u);r4=p;}
r1=(104u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6561715u,6561710u);r4=p;pc=t;goto out;}
L641fb3:steps+=12;
ST(u32,4,(32u+r4),7422164u,6561715u);
ST(u32,4,(40u+r4),r3,6561723u);
ST(u32,4,(44u+r4),r3,6561727u);
ST(u32,4,(48u+r4),r3,6561731u);
ST(u32,4,(52u+r4),r3,6561735u);
ST(u32,4,(56u+r4),r3,6561739u);
ST(u32,4,(60u+r4),r3,6561743u);
{u32 x=15u,p=r4-4;ST(u32,4,p,x,6561747u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6561753u);r4=p;}
ST(u8,1,(144u+r4),2u,6561754u);
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6561767u,6561762u);r4=p;pc=t;goto out;}
L641fe7:steps+=2;
r3=(32u+r4);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6561776u,6561771u);r4=p;pc=t;goto out;}
L641ff0:steps+=2;
r7=(92u+r4);
{u32 t=6653488u,p=r4-4;ST(u32,4,p,6561785u,6561780u);r4=p;pc=t;goto out;}
L641ff9:steps+=6;
{u32 x=LD(u8,1,(328u+r6),6561785u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=r3;
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6561797u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6561798u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6561804u,6561799u);r4=p;pc=t;goto out;}
L64200c:steps+=4;
r6=LD(u32,4,(4u+r6),6561804u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6561807u);r4=p;}
r7=r3;
{u32 t=6683584u,p=r4-4;ST(u32,4,p,6561816u,6561811u);r4=p;pc=t;goto out;}
L642018:steps+=4;
r0=LD(u32,4,(28u+r4),6561816u);
{u32 x=LD(u32,4,(20u+r0),6561820u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r4),6561824u);
if((cf|zf))goto L642032;
L642026:steps+=6;
r2=LD(u32,4,(0u+r6),6561830u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6561832u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6561834u);r4=p;}
r0=LD(u32,4,(60u+r2),6561835u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6561842u,6561840u);r4=p;pc=t;goto out;}
L642032:steps+=6;
r2=LD(u32,4,(0u+r6),6561842u);
r0=LD(u32,4,(64u+r2),6561844u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6561847u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6561849u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6561855u,6561853u);r4=p;pc=t;goto out;}
L64203f:steps+=2;
r1=(32u+r4);
{u32 t=6653232u,p=r4-4;ST(u32,4,p,6561864u,6561859u);r4=p;pc=t;goto out;}
L642048:steps+=2;
{u32 x=LD(u32,4,(116u+r4),6561864u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L642105;
L642053:steps+=3;
r1=LD(u32,4,(96u+r4),6561875u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6561879u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6561885u,6561880u);r4=p;pc=t;goto out;}
L64205d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L642105;
L642065:steps+=2;
r3=r6;
{u32 t=6595200u,p=r4-4;ST(u32,4,p,6561900u,6561895u);r4=p;pc=t;goto out;}
L64206c:steps+=4;
r0=LD(u32,4,(20u+r7),6561900u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L642081;
L642075:steps+=6;
r2=LD(u32,4,(0u+r6),6561909u);
r0=LD(u32,4,(60u+r2),6561911u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6561914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6561916u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6561921u,6561919u);r4=p;pc=t;goto out;}
L642081:steps+=3;
r0=LD(u32,4,(24u+r4),6561921u);
{u32 x=LD(u32,4,(20u+r0),6561925u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L642096;
L64208a:steps+=6;
r2=LD(u32,4,(0u+r6),6561930u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6561932u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6561934u);r4=p;}
r0=LD(u32,4,(60u+r2),6561935u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6561942u,6561940u);r4=p;pc=t;goto out;}
L642096:steps+=3;
{u32 x=7419056u,p=r4-4;ST(u32,4,p,x,6561942u);r4=p;}
r1=(96u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6561956u,6561951u);r4=p;pc=t;goto out;}
L6420a4:steps+=8;
ST(u32,4,(136u+r4),3u,6561956u);
r2=LD(u32,4,(0u+r6),6561967u);
r2=LD(u32,4,(60u+r2),6561969u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6561972u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6561978u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6561983u,6561981u);r4=p;pc=t;goto out;}
L6420bf:steps+=3;
ST(u32,4,(136u+r4),4294967295u,6561983u);
{u32 x=LD(u32,4,(116u+r4),6561994u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6420de;
L6420d1:steps+=3;
r0=LD(u32,4,(96u+r4),6562001u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562005u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6562011u,6562006u);r4=p;pc=t;goto out;}
L6420db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6420de:steps+=8;
r2=LD(u32,4,(0u+r6),6562014u);
r0=LD(u32,4,(16u+r2),6562016u);
r1=r6;
ST(u32,4,(116u+r4),15u,6562021u);
ST(u32,4,(112u+r4),r3,6562029u);
ST(u8,1,(96u+r4),((r3>>0)&255u),6562033u);
ST(u8,1,(237u+r6),1u,6562037u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6562046u,6562044u);r4=p;pc=t;goto out;}
L6420fe:steps+=2;
r1=r6;
{u32 t=6594976u,p=r4-4;ST(u32,4,p,6562053u,6562048u);r4=p;pc=t;goto out;}
L642105:steps+=9;
r1=LD(u32,4,(128u+r4),6562053u);
ST(u32,4,(0u+X->fs),r1,6562060u);
{u32 x=LD(u32,4,r4,6562067u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6562068u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6562069u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6562070u);r4+=4;r3=x;}
r1=LD(u32,4,(104u+r4),6562071u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6562082u,6562077u);r4=p;pc=t;goto out;}
L642122:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6562084u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6562085u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f642130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6562096u:goto L642130;
case 6562141u:goto L64215d;
case 6562158u:goto L64216e;
case 6562173u:goto L64217d;
case 6562190u:goto L64218e;
case 6562203u:goto L64219b;
case 6562208u:goto L6421a0;
case 6562211u:goto L6421a3;
case 6562225u:goto L6421b1;
case 6562231u:goto L6421b7;
case 6562241u:goto L6421c1;
case 6562244u:goto L6421c4;
case 6562267u:goto L6421db;
case 6562277u:goto L6421e5;
case 6562282u:goto L6421ea;
case 6562292u:goto L6421f4;
case 6562297u:goto L6421f9;
case 6562300u:goto L6421fc;
case 6562314u:goto L64220a;
default:goto out_flags;}
L642130:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6562096u);r4=p;}
{u32 x=7108760u,p=r4-4;ST(u32,4,p,x,6562098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6562103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562109u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6562113u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6562114u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6562115u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6562116u);r4=p;}
r0=LD(u32,4,(7721152u),6562117u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562124u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6562129u);
{u32 t=LD(u32,4,(7230384u),6562135u),p=r4-4;ST(u32,4,p,6562141u,6562135u);r4=p;pc=t;goto out;}
L64215d:steps+=6;
r5=LD(u32,4,(96u+r4),6562141u);
r3=r0;
r0=LD(u32,4,(20u+r5),6562147u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),6562152u);
if((cf|zf))goto L6421ea;
L64216e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562158u);r4=p;}
r7=7363024u;
r6=(52u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6562173u,6562168u);r4=p;pc=t;goto out;}
L64217d:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6562173u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562176u);r4=p;}
r6=(32u+r4);
ST(u32,4,(96u+r4),r7,6562181u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,6562190u,6562185u);r4=p;pc=t;goto out;}
L64218e:steps+=4;
r6=16u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),6562198u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6421a0;
L64219b:steps+=2;
r0=LD(u32,4,(4u+r0),6562203u);
goto L6421a3;
L6421a0:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6421a3:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6562211u);r4=p;}
{u32 x=7419084u,p=r4-4;ST(u32,4,p,x,6562212u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562217u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6562218u);r4=p;}
{u32 t=LD(u32,4,(7230300u),6562219u),p=r4-4;ST(u32,4,p,6562225u,6562219u);r4=p;pc=t;goto out;}
L6421b1:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6562225u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6421c4;
L6421b7:steps+=3;
r1=LD(u32,4,(24u+r4),6562231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6562235u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6562241u,6562236u);r4=p;pc=t;goto out;}
L6421c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6421c4:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6562244u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6562248u);
ST(u32,4,(40u+r4),r7,6562256u);
ST(u8,1,(24u+r4),0u,6562260u);
if(cf)goto L64220a;
L6421db:steps+=3;
r2=LD(u32,4,(52u+r4),6562267u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6562271u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6562277u,6562272u);r4=p;pc=t;goto out;}
L6421e5:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L64220a;
L6421ea:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(24u+r0),6562287u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6421f9;
L6421f4:steps+=2;
r0=LD(u32,4,(4u+r0),6562292u);
goto L6421fc;
L6421f9:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6421fc:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6562300u);r4=p;}
{u32 x=7419084u,p=r4-4;ST(u32,4,p,x,6562301u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562306u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6562307u);r4=p;}
{u32 t=LD(u32,4,(7230300u),6562308u),p=r4-4;ST(u32,4,p,6562314u,6562308u);r4=p;pc=t;goto out;}
L64220a:steps+=9;
r1=LD(u32,4,(76u+r4),6562314u);
ST(u32,4,(0u+X->fs),r1,6562318u);
{u32 x=LD(u32,4,r4,6562325u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6562326u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6562327u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6562328u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6562329u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6562333u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f642220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6562336u:goto L642220;
case 6562348u:goto L64222c;
case 6562357u:goto L642235;
case 6562378u:goto L64224a;
case 6562385u:goto L642251;
case 6562404u:goto L642264;
default:goto out_flags;}
L642220:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6562336u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(237u+r6),6562339u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642264;
L64222c:steps+=2;
{u32 x=LD(u8,1,(288u+r6),6562348u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642264;
L642235:steps+=5;
r0=LD(u32,4,(0u+r6),6562357u);
r2=LD(u32,4,(16u+r0),6562359u);
ST(u8,1,(322u+r6),0u,6562362u);
ST(u8,1,(237u+r6),1u,6562369u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6562378u,6562376u);r4=p;pc=t;goto out;}
L64224a:steps+=2;
r1=r6;
{u32 t=6594976u,p=r4-4;ST(u32,4,p,6562385u,6562380u);r4=p;pc=t;goto out;}
L642251:steps+=8;
r1=LD(u32,4,(12u+r4),6562385u);
r0=LD(u32,4,(0u+r6),6562389u);
r2=LD(u32,4,(8u+r4),6562391u);
r0=LD(u32,4,(12u+r0),6562395u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6562398u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6562399u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6562404u,6562402u);r4=p;pc=t;goto out;}
L642264:steps+=2;
{u32 x=LD(u32,4,r4,6562404u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6562405u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f642270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6562416u:goto L642270;
case 6562494u:goto L6422be;
case 6562523u:goto L6422db;
case 6562542u:goto L6422ee;
case 6562552u:goto L6422f8;
case 6562555u:goto L6422fb;
case 6562609u:goto L642331;
case 6562632u:goto L642348;
default:goto out_flags;}
L642270:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6562416u);r4=p;}
{u32 x=7161144u,p=r4-4;ST(u32,4,p,x,6562418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6562423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562429u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6562433u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6562434u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6562435u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6562436u);r4=p;}
r0=LD(u32,4,(7721152u),6562437u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562444u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,6562449u);
r6=r1;
r5=LD(u32,4,(84u+r4),6562457u);
r7=r2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6562465u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6562467u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6562468u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,6562473u);
ST(u32,4,(64u+r4),r3,6562481u);
ST(u8,1,(48u+r4),((r3>>0)&255u),6562485u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6562494u,6562489u);r4=p;pc=t;goto out;}
L6422be:steps+=8;
ST(u32,4,(60u+r4),r6,6562494u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562502u);r4=p;}
r1=(456u+r7);
ST(u32,4,(80u+r4),r3,6562509u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6562513u);r4=p;}
r3=(28u+r4);
{u32 t=6619216u,p=r4-4;ST(u32,4,p,6562523u,6562518u);r4=p;pc=t;goto out;}
L6422db:steps+=4;
r3=16u;
ST(u32,4,(76u+r4),4294967295u,6562528u);
{u32 x=LD(u32,4,(56u+r4),6562536u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6422fb;
L6422ee:steps+=3;
r2=LD(u32,4,(36u+r4),6562542u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6562546u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6562552u,6562547u);r4=p;pc=t;goto out;}
L6422f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6422fb:steps+=13;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6562557u);
ST(u8,1,(36u+r4),((r0>>0)&255u),6562561u);
r0=LD(u32,4,(120u+r7),6562565u);
r1=LD(u32,4,(8u+r0),6562568u);
ST(u32,4,(0u+r1),2u,6562571u);
ST(u32,4,(8u+r1),r6,6562577u);
{u32 x=LD(u32,4,(8u+r0),6562580u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6562580u);}
r6=LD(u32,4,(120u+r7),6562583u);
{u32 x=6553040u,p=r4-4;ST(u32,4,p,x,6562586u);r4=p;}
r0=1u;
ST(u32,4,(60u+r4),15u,6562596u);
{u32 t=6650480u,p=r4-4;ST(u32,4,p,6562609u,6562604u);r4=p;pc=t;goto out;}
L642331:steps+=9;
r0=LD(u32,4,(120u+r7),6562609u);
r1=LD(u32,4,(8u+r0),6562612u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),6562615u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6562624u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6562625u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6562626u);r4=p;}
{u32 t=6560128u,p=r4-4;ST(u32,4,p,6562632u,6562627u);r4=p;pc=t;goto out;}
L642348:steps+=11;
r7=LD(u32,4,(120u+r7),6562632u);
{u32 x=LD(u32,4,(8u+r7),6562635u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6562635u);}
r1=LD(u32,4,(68u+r4),6562639u);
ST(u32,4,(0u+X->fs),r1,6562643u);
{u32 x=LD(u32,4,r4,6562650u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6562651u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6562652u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6562653u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6562654u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6562658u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f642370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6562672u:goto L642370;
case 6562730u:goto L6423aa;
case 6562817u:goto L642401;
case 6562844u:goto L64241c;
case 6562870u:goto L642436;
case 6562874u:goto L64243a;
case 6562879u:goto L64243f;
case 6562884u:goto L642444;
case 6562889u:goto L642449;
case 6562895u:goto L64244f;
case 6562904u:goto L642458;
case 6562911u:goto L64245f;
case 6562916u:goto L642464;
case 6562921u:goto L642469;
case 6562942u:goto L64247e;
case 6562947u:goto L642483;
case 6562970u:goto L64249a;
case 6563005u:goto L6424bd;
case 6563010u:goto L6424c2;
case 6563013u:goto L6424c5;
case 6563020u:goto L6424cc;
case 6563076u:goto L642504;
case 6563099u:goto L64251b;
case 6563104u:goto L642520;
case 6563107u:goto L642523;
case 6563118u:goto L64252e;
case 6563129u:goto L642539;
case 6563130u:goto L64253a;
case 6563139u:goto L642543;
case 6563142u:goto L642546;
case 6563156u:goto L642554;
case 6563161u:goto L642559;
case 6563172u:goto L642564;
case 6563177u:goto L642569;
case 6563187u:goto L642573;
case 6563190u:goto L642576;
case 6563204u:goto L642584;
case 6563211u:goto L64258b;
case 6563215u:goto L64258f;
case 6563244u:goto L6425ac;
case 6563265u:goto L6425c1;
case 6563277u:goto L6425cd;
case 6563286u:goto L6425d6;
case 6563321u:goto L6425f9;
case 6563338u:goto L64260a;
case 6563343u:goto L64260f;
case 6563368u:goto L642628;
case 6563396u:goto L642644;
case 6563403u:goto L64264b;
case 6563411u:goto L642653;
case 6563455u:goto L64267f;
case 6563471u:goto L64268f;
case 6563488u:goto L6426a0;
case 6563493u:goto L6426a5;
case 6563518u:goto L6426be;
case 6563541u:goto L6426d5;
case 6563546u:goto L6426da;
case 6563571u:goto L6426f3;
case 6563611u:goto L64271b;
case 6563649u:goto L642741;
case 6563654u:goto L642746;
case 6563679u:goto L64275f;
case 6563720u:goto L642788;
case 6563757u:goto L6427ad;
case 6563760u:goto L6427b0;
case 6563784u:goto L6427c8;
case 6563802u:goto L6427da;
case 6563832u:goto L6427f8;
default:goto out_flags;}
L642370:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6562672u);r4=p;}
{u32 x=7152920u,p=r4-4;ST(u32,4,p,x,6562674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6562679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562685u);r4=p;}
{u32 x=r4,y=(184u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6562692u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6562693u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6562694u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6562695u);r4=p;}
r0=LD(u32,4,(7721152u),6562696u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562703u);r4=p;}
r0=(204u+r4);
ST(u32,4,(0u+X->fs),r0,6562711u);
r6=r1;
r5=LD(u32,4,(7893980u),6562719u);
{u32 t=5525056u,p=r4-4;ST(u32,4,p,6562730u,6562725u);r4=p;pc=t;goto out;}
L6423aa:steps+=23;
ST(u32,4,(60u+r4),r0,6562730u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(53u+r0),((r3>>0)&255u),6562736u);
r0=LD(u32,4,(60u+r4),6562739u);
ST(u32,4,(4u+r0),r0,6562743u);
r0=LD(u32,4,(60u+r4),6562746u);
ST(u32,4,(0u+r0),r0,6562750u);
r0=LD(u32,4,(60u+r4),6562752u);
ST(u32,4,(8u+r0),r0,6562756u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6562761u);
r1=LD(u32,4,(220u+r4),6562765u);
ST(u32,4,(212u+r4),r0,6562772u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6562779u);r4=p;}
r2=(140u+r4);
ST(u32,4,(48u+r4),r1,6562787u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6562791u);r4=p;}
r1=(40u+r4);
ST(u32,4,(44u+r4),r0,6562796u);
ST(u32,4,(48u+r4),r0,6562800u);
ST(u32,4,(56u+r4),r0,6562804u);
ST(u32,4,(60u+r4),r0,6562808u);
{u32 t=6622736u,p=r4-4;ST(u32,4,p,6562817u,6562812u);r4=p;pc=t;goto out;}
L642401:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562817u);r4=p;}
r0=(468u+r5);
ST(u8,1,(216u+r4),((r3>>0)&255u),6562824u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562831u);r4=p;}
r3=(132u+r4);
{u32 t=6619568u,p=r4-4;ST(u32,4,p,6562844u,6562839u);r4=p;pc=t;goto out;}
L64241c:steps+=6;
r3=LD(u32,4,(0u+r0),6562844u);
r7=LD(u32,4,(4u+r0),6562846u);
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6562856u);r4=p;}
ST(u8,1,(216u+r4),0u,6562857u);
{u32 t=4875408u,p=r4-4;ST(u32,4,p,6562870u,6562865u);r4=p;pc=t;goto out;}
L642436:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64243f;
L64243a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6562879u,6562874u);r4=p;pc=t;goto out;}
L64243f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),6562879u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642449;
L642444:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6562889u,6562884u);r4=p;pc=t;goto out;}
L642449:steps+=2;
{u32 x=LD(u32,4,(36u+r7),6562889u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L642458;
L64244f:steps+=3;
r2=LD(u32,4,(16u+r7),6562895u);
ST(u32,4,(24u+r4),r2,6562898u);
goto L64245f;
L642458:steps+=2;
r0=(16u+r7);
ST(u32,4,(24u+r4),r0,6562907u);
L64245f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),6562911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642469;
L642464:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6562921u,6562916u);r4=p;pc=t;goto out;}
L642469:steps+=7;
r1=LD(u32,4,(24u+r4),6562921u);
ST(u32,4,(40u+r7),r1,6562925u);
r3=LD(u32,4,(120u+r5),6562928u);
r0=LD(u32,4,(16u+r3),6562931u);
r2=LD(u32,4,(60u+r0),6562934u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6562937u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L642483;
L64247e:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6562947u,6562942u);r4=p;pc=t;goto out;}
L642483:steps+=7;
r0=LD(u32,4,(8u+r3),6562947u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6562950u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6562952u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(32u+r4),r0,6562955u);
ST(u32,4,(0u+r0),6u,6562959u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6562970u,6562965u);r4=p;pc=t;goto out;}
L64249a:steps+=11;
r1=LD(u32,4,(32u+r4),6562970u);
ST(u32,4,(8u+r1),r0,6562974u);
r1=16u;
{u32 x=LD(u32,4,(8u+r3),6562982u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6562982u);}
r0=LD(u32,4,(120u+r5),6562985u);
r7=LD(u32,4,(8u+r0),6562988u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),6562991u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(24u+r6),6563000u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6424c2;
L6424bd:steps+=2;
r1=LD(u32,4,(4u+r6),6563005u);
goto L6424c5;
L6424c2:steps+=1;
r1=(4u+r6);
L6424c5:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6563013u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6563014u);r4=p;}
{u32 t=6658768u,p=r4-4;ST(u32,4,p,6563020u,6563015u);r4=p;pc=t;goto out;}
L6424cc:steps+=13;
r0=LD(u32,4,(120u+r5),6563020u);
r3=LD(u32,4,(8u+r0),6563023u);
{u32 x=r3,y=(LD(u32,4,(12u+r0),6563026u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6563032u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=7419104u,p=r4-4;ST(u32,4,p,x,6563037u);r4=p;}
r1=(76u+r4);
ST(u32,4,(32u+r4),r3,6563046u);
ST(u32,4,(100u+r4),15u,6563050u);
ST(u32,4,(96u+r4),0u,6563058u);
ST(u8,1,(80u+r4),0u,6563066u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6563076u,6563071u);r4=p;pc=t;goto out;}
L642504:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6563076u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6563081u);r4=p;}
r6=(104u+r4);
ST(u8,1,(220u+r4),2u,6563086u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,6563099u,6563094u);r4=p;pc=t;goto out;}
L64251b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6563102u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6563103u);r4=p;}
L642520:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6563104u);r4=p;}
ST(u8,1,(224u+r4),3u,6563105u);
{u32 t=6560128u,p=r4-4;ST(u32,4,p,6563118u,6563113u);r4=p;pc=t;goto out;}
L642523:steps+=4;
{u32 x=((r0>>0)&255u),y=(224u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),6563109u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6563109u);}
{u32 x=LD(u8,1,(0u+r3),6563111u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,6563111u);}
{u32 t=6560128u,p=r4-4;ST(u32,4,p,6563118u,6563113u);r4=p;pc=t;goto out;}
L64252e:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(120u+r4),6563123u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L642546;
L642539:steps+=3;
r0=LD(u32,4,(100u+r4),6563129u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6563133u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6563139u,6563134u);r4=p;pc=t;goto out;}
L64253a:steps+=4;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(100u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6563133u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6563139u,6563134u);r4=p;pc=t;goto out;}
L642543:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L642546:steps+=6;
ST(u8,1,(212u+r4),0u,6563142u);
{u32 x=LD(u32,4,(92u+r4),6563150u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),15u,6563154u);
ST(u32,4,(116u+r4),0u,6563162u);
ST(u8,1,(100u+r4),0u,6563170u);
if(cf)goto L642576;
goto L642569;
L642554:steps+=2;
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=6563158u;X->fault=2;goto fault;
L642559:steps+=7;
{u32 x=((r3>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(116u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),6563166u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6563166u);}
{u32 x=LD(u8,1,(0u+r0),6563168u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6563168u);}
ST(u8,1,(100u+r4),0u,6563170u);
if(cf)goto L642576;
goto L642569;
L642564:steps+=2;
{u32 x=((r0>>0)&255u),y=(100u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(13u+r2),6563174u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(13u+r2),z,6563174u);}
L642569:steps+=3;
r1=LD(u32,4,(72u+r4),6563177u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6563181u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6563187u,6563182u);r4=p;pc=t;goto out;}
L642573:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L642576:steps+=5;
r6=LD(u32,4,(120u+r5),6563190u);
r0=LD(u32,4,(16u+r6),6563193u);
r2=LD(u32,4,(60u+r0),6563196u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6563199u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64258f;
L642584:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6563211u,6563206u);r4=p;pc=t;goto out;}
L64258b:steps+=1;
r3=LD(u32,4,(24u+r4),6563211u);
L64258f:steps+=7;
r0=LD(u32,4,(8u+r6),6563215u);
ST(u32,4,(28u+r4),r0,6563218u);
ST(u32,4,(0u+r0),5u,6563222u);
{u32 x=7418564u,p=r4-4;ST(u32,4,p,x,6563228u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6563233u);r4=p;}
r0=7u;
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6563244u,6563239u);r4=p;pc=t;goto out;}
L6425ac:steps+=7;
r1=LD(u32,4,(36u+r4),6563244u);
ST(u32,4,(8u+r1),r0,6563248u);
{u32 x=LD(u32,4,(8u+r6),6563251u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6563251u);}
r6=LD(u32,4,(120u+r5),6563255u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6425cd;
L6425c1:steps+=4;
r2=LD(u32,4,(12u+r6),6563265u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=(4294967280u+r2+(r7<<0));
goto L6425d6;
L6425cd:steps+=3;
r0=r7;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6563286u,6563281u);r4=p;pc=t;goto out;}
L6425d6:steps+=12;
r2=LD(u32,4,(0u+r0),6563286u);
r1=LD(u32,4,(8u+r6),6563288u);
ST(u32,4,(0u+r1),r2,6563291u);
r2=LD(u32,4,(8u+r0),6563293u);
ST(u32,4,(8u+r1),r2,6563296u);
r0=LD(u32,4,(12u+r0),6563299u);
ST(u32,4,(12u+r1),r0,6563302u);
{u32 x=LD(u32,4,(8u+r6),6563305u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6563305u);}
r6=LD(u32,4,(120u+r5),6563309u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6563312u);r4=p;}
r0=r3;
{u32 t=6651232u,p=r4-4;ST(u32,4,p,6563321u,6563316u);r4=p;pc=t;goto out;}
L6425f9:steps+=6;
r3=LD(u32,4,(120u+r5),6563321u);
r0=LD(u32,4,(16u+r3),6563324u);
r1=LD(u32,4,(60u+r0),6563327u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6563333u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64260f;
L64260a:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6563343u,6563338u);r4=p;pc=t;goto out;}
L64260f:steps+=6;
r6=LD(u32,4,(8u+r3),6563343u);
{u32 x=7419116u,p=r4-4;ST(u32,4,p,x,6563346u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6563351u);r4=p;}
r0=4u;
ST(u32,4,(0u+r6),5u,6563357u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6563368u,6563363u);r4=p;pc=t;goto out;}
L642628:steps+=9;
ST(u32,4,(8u+r6),r0,6563368u);
r7=16u;
{u32 x=LD(u32,4,(8u+r3),6563376u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6563376u);}
r6=LD(u32,4,(120u+r5),6563379u);
r0=LD(u32,4,(16u+r6),6563382u);
r2=LD(u32,4,(60u+r0),6563385u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6563391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64264b;
L642644:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6563403u,6563398u);r4=p;pc=t;goto out;}
L64264b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6563403u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6804976u,p=r4-4;ST(u32,4,p,6563411u,6563406u);r4=p;pc=t;goto out;}
L642653:steps+=11;
r1=LD(u32,4,(224u+r4),6563411u);
ST(u32,4,(12u+r0),r1,6563418u);
r1=LD(u32,4,(8u+r6),6563421u);
ST(u32,4,(8u+r1),r0,6563424u);
ST(u32,4,(0u+r1),7u,6563427u);
{u32 x=LD(u32,4,(8u+r6),6563433u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6563433u);}
r6=LD(u32,4,(120u+r5),6563436u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=6553456u,p=r4-4;ST(u32,4,p,x,6563442u);r4=p;}
r0=(1u+r3);
{u32 t=6650480u,p=r4-4;ST(u32,4,p,6563455u,6563450u);r4=p;pc=t;goto out;}
L64267f:steps+=5;
r6=LD(u32,4,(120u+r5),6563455u);
r0=LD(u32,4,(28u+r4),6563458u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6563465u);r4=p;}
{u32 t=6651232u,p=r4-4;ST(u32,4,p,6563471u,6563466u);r4=p;pc=t;goto out;}
L64268f:steps+=6;
r3=LD(u32,4,(120u+r5),6563471u);
r0=LD(u32,4,(16u+r3),6563474u);
r2=LD(u32,4,(60u+r0),6563477u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6563483u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6426a5;
L6426a0:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6563493u,6563488u);r4=p;pc=t;goto out;}
L6426a5:steps+=6;
r6=LD(u32,4,(8u+r3),6563493u);
{u32 x=7419124u,p=r4-4;ST(u32,4,p,x,6563496u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6563501u);r4=p;}
r0=4u;
ST(u32,4,(0u+r6),5u,6563507u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6563518u,6563513u);r4=p;pc=t;goto out;}
L6426be:steps+=8;
ST(u32,4,(8u+r6),r0,6563518u);
{u32 x=LD(u32,4,(8u+r3),6563521u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6563521u);}
r3=LD(u32,4,(120u+r5),6563524u);
r0=LD(u32,4,(16u+r3),6563527u);
r1=LD(u32,4,(60u+r0),6563530u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6563536u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6426da;
L6426d5:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6563546u,6563541u);r4=p;pc=t;goto out;}
L6426da:steps+=6;
r6=LD(u32,4,(8u+r3),6563546u);
{u32 x=7418992u,p=r4-4;ST(u32,4,p,x,6563549u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6563554u);r4=p;}
r0=4u;
ST(u32,4,(0u+r6),5u,6563560u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6563571u,6563566u);r4=p;pc=t;goto out;}
L6426f3:steps+=14;
ST(u32,4,(8u+r6),r0,6563571u);
{u32 x=LD(u32,4,(8u+r3),6563574u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6563574u);}
r6=LD(u32,4,(120u+r5),6563577u);
r1=LD(u32,4,(8u+r6),6563580u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6563587u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6563588u);r4=p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6563592u);r4=p;}
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6563596u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6563597u);r4=p;}
ST(u32,4,(56u+r4),0u,6563598u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6563611u,6563606u);r4=p;pc=t;goto out;}
L64271b:steps+=14;
r1=LD(u32,4,(8u+r6),6563611u);
r2=LD(u32,4,(0u+r0),6563614u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6563618u);
r2=LD(u32,4,(8u+r0),6563620u);
ST(u32,4,(8u+r1),r2,6563623u);
r0=LD(u32,4,(12u+r0),6563626u);
ST(u32,4,(12u+r1),r0,6563629u);
r3=LD(u32,4,(120u+r5),6563632u);
r0=LD(u32,4,(16u+r3),6563635u);
r1=LD(u32,4,(60u+r0),6563638u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6563644u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L642746;
L642741:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6563654u,6563649u);r4=p;pc=t;goto out;}
L642746:steps+=6;
r6=LD(u32,4,(8u+r3),6563654u);
{u32 x=7417972u,p=r4-4;ST(u32,4,p,x,6563657u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6563662u);r4=p;}
r0=14u;
ST(u32,4,(0u+r6),5u,6563668u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6563679u,6563674u);r4=p;pc=t;goto out;}
L64275f:steps+=14;
ST(u32,4,(8u+r6),r0,6563679u);
{u32 x=LD(u32,4,(8u+r3),6563682u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6563682u);}
r6=LD(u32,4,(120u+r5),6563685u);
r0=LD(u32,4,(8u+r6),6563688u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6563695u);r4=p;}
r1=(4294967264u+r0);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6563699u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6563704u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6563705u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6563706u);r4=p;}
ST(u32,4,(56u+r4),0u,6563707u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6563720u,6563715u);r4=p;pc=t;goto out;}
L642788:steps+=14;
r1=LD(u32,4,(8u+r6),6563720u);
r2=LD(u32,4,(0u+r0),6563723u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6563727u);
r2=LD(u32,4,(8u+r0),6563729u);
ST(u32,4,(8u+r1),r2,6563732u);
r0=LD(u32,4,(12u+r0),6563735u);
ST(u32,4,(12u+r1),r0,6563738u);
r1=LD(u32,4,(120u+r5),6563741u);
r2=LD(u32,4,(8u+r1),6563744u);
r0=(4294967280u+r2);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6427c8;
L6427ad:steps+=1;
r1=(0u+r1);
L6427b0:steps+=9;
r2=LD(u32,4,(0u+r0),6563760u);
ST(u32,4,(4294967280u+r0),r2,6563762u);
r2=LD(u32,4,(8u+r0),6563765u);
ST(u32,4,(4294967288u+r0),r2,6563768u);
r2=LD(u32,4,(12u+r0),6563771u);
ST(u32,4,(4294967292u+r0),r2,6563774u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6563779u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6563760u;goto out_flags;}goto L6427b0;}
L6427c8:steps+=5;
{u32 x=LD(u32,4,(8u+r1),6563784u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6563784u);}
r6=LD(u32,4,(120u+r5),6563788u);
r0=LD(u32,4,(24u+r4),6563791u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6563795u);r4=p;}
{u32 t=6651232u,p=r4-4;ST(u32,4,p,6563802u,6563797u);r4=p;pc=t;goto out;}
L6427da:steps+=6;
r5=LD(u32,4,(120u+r5),6563802u);
{u32 x=LD(u32,4,(8u+r5),6563805u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6563805u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(56u+r4);
ST(u32,4,(212u+r4),4294967295u,6563816u);
{u32 t=4875536u,p=r4-4;ST(u32,4,p,6563832u,6563827u);r4=p;pc=t;goto out;}
L6427f8:steps+=9;
r1=LD(u32,4,(204u+r4),6563832u);
ST(u32,4,(0u+X->fs),r1,6563839u);
{u32 x=LD(u32,4,r4,6563846u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6563847u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6563848u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6563849u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6563850u);r4+=4;r3=x;}
{u32 x=r4,y=(196u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6563857u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f642820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6563872u:goto L642820;
case 6563944u:goto L642868;
case 6563961u:goto L642879;
case 6563965u:goto L64287d;
case 6563970u:goto L642882;
case 6563984u:goto L642890;
case 6564016u:goto L6428b0;
case 6564051u:goto L6428d3;
case 6564078u:goto L6428ee;
case 6564107u:goto L64290b;
case 6564134u:goto L642926;
case 6564148u:goto L642934;
case 6564161u:goto L642941;
case 6564164u:goto L642944;
case 6564196u:goto L642964;
case 6564206u:goto L64296e;
case 6564209u:goto L642971;
case 6564221u:goto L64297d;
case 6564227u:goto L642983;
case 6564237u:goto L64298d;
case 6564240u:goto L642990;
case 6564262u:goto L6429a6;
case 6564272u:goto L6429b0;
case 6564299u:goto L6429cb;
case 6564312u:goto L6429d8;
case 6564329u:goto L6429e9;
case 6564333u:goto L6429ed;
case 6564338u:goto L6429f2;
case 6564352u:goto L642a00;
case 6564384u:goto L642a20;
case 6564423u:goto L642a47;
case 6564453u:goto L642a65;
case 6564479u:goto L642a7f;
case 6564506u:goto L642a9a;
case 6564517u:goto L642aa5;
case 6564527u:goto L642aaf;
case 6564530u:goto L642ab2;
case 6564556u:goto L642acc;
case 6564569u:goto L642ad9;
case 6564572u:goto L642adc;
case 6564598u:goto L642af6;
case 6564604u:goto L642afc;
case 6564609u:goto L642b01;
case 6564618u:goto L642b0a;
case 6564623u:goto L642b0f;
case 6564629u:goto L642b15;
case 6564634u:goto L642b1a;
case 6564643u:goto L642b23;
case 6564648u:goto L642b28;
case 6564696u:goto L642b58;
case 6564724u:goto L642b74;
case 6564746u:goto L642b8a;
case 6564753u:goto L642b91;
case 6564763u:goto L642b9b;
case 6564766u:goto L642b9e;
case 6564801u:goto L642bc1;
case 6564811u:goto L642bcb;
case 6564814u:goto L642bce;
case 6564822u:goto L642bd6;
case 6564835u:goto L642be3;
case 6564878u:goto L642c0e;
case 6564915u:goto L642c33;
case 6564937u:goto L642c49;
case 6564947u:goto L642c53;
case 6564960u:goto L642c60;
case 6564963u:goto L642c63;
case 6565010u:goto L642c92;
case 6565023u:goto L642c9f;
case 6565026u:goto L642ca2;
case 6565073u:goto L642cd1;
case 6565102u:goto L642cee;
case 6565111u:goto L642cf7;
case 6565123u:goto L642d03;
case 6565139u:goto L642d13;
case 6565159u:goto L642d27;
case 6565177u:goto L642d39;
default:goto out_flags;}
L642820:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6563872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6563878u);r4=p;}
{u32 x=7161096u,p=r4-4;ST(u32,4,p,x,6563880u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6563885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6563891u);r4=p;}
{u32 x=r4,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6563898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6563899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6563900u);r4=p;}
r0=LD(u32,4,(7721152u),6563901u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6563908u);r4=p;}
r0=(216u+r4);
ST(u32,4,(0u+X->fs),r0,6563916u);
r7=LD(u32,4,(8u+r5),6563922u);
r3=LD(u32,4,(12u+r5),6563925u);
r0=(56u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6563938u);r4=p;}
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6563944u,6563939u);r4=p;pc=t;goto out;}
L642868:steps+=6;
r0=LD(u32,4,(56u+r4),6563944u);
r1=LD(u32,4,(4u+r7),6563948u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6563955u);
if(zf)goto L64287d;
L642879:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L642882;
L64287d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6563970u,6563965u);r4=p;pc=t;goto out;}
L642882:steps+=3;
r6=LD(u32,4,(60u+r4),6563970u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),6563974u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6429cb;
L642890:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6563984u);r4=p;}
r6=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6563990u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r6,6563999u);
ST(u32,4,(56u+r4),r3,6564003u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6564007u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6564016u,6564011u);r4=p;pc=t;goto out;}
L6428b0:steps+=10;
r2=LD(u32,4,(12u+r5),6564016u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6564019u);r4=p;}
ST(u32,4,(228u+r4),r3,6564021u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6564028u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6564029u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,6564034u);
ST(u32,4,(96u+r4),r3,6564038u);
ST(u8,1,(80u+r4),((r3>>0)&255u),6564042u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6564051u,6564046u);r4=p;pc=t;goto out;}
L6428d3:steps+=6;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6564055u);r4=p;}
r7=7419132u;
r6=(96u+r4);
ST(u8,1,(228u+r4),1u,6564065u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6564078u,6564073u);r4=p;pc=t;goto out;}
L6428ee:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6564081u);r4=p;}
r7=7370784u;
r6=(132u+r4);
ST(u8,1,(228u+r4),2u,6564094u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6564107u,6564102u);r4=p;pc=t;goto out;}
L64290b:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),6564110u);
ST(u8,1,(224u+r4),3u,6564113u);
r2=LD(u32,4,(0u+r1),6564121u);
r6=(28u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6564127u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6564128u);r4=p;}
r0=LD(u32,4,(8u+r2),6564129u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6564134u,6564132u);r4=p;pc=t;goto out;}
L642926:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(152u+r4),6564139u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L642944;
L642934:steps+=3;
r1=LD(u32,4,(132u+r4),6564148u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6564155u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6564161u,6564156u);r4=p;pc=t;goto out;}
L642941:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L642944:steps+=6;
{u32 x=LD(u32,4,(116u+r4),6564164u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(152u+r4),r7,6564173u);
ST(u32,4,(148u+r4),r3,6564180u);
ST(u8,1,(132u+r4),((r3>>0)&255u),6564187u);
if(cf)goto L642971;
L642964:steps+=3;
r2=LD(u32,4,(96u+r4),6564196u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6564200u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6564206u,6564201u);r4=p;pc=t;goto out;}
L64296e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L642971:steps+=3;
ST(u32,4,(116u+r4),r7,6564209u);
ST(u32,4,(112u+r4),r3,6564213u);
ST(u8,1,(96u+r4),((r3>>0)&255u),6564217u);
L64297d:steps+=2;
{u32 x=LD(u32,4,(88u+r4),6564221u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L642990;
L642983:steps+=3;
r0=LD(u32,4,(68u+r4),6564227u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6564231u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6564237u,6564232u);r4=p;pc=t;goto out;}
L64298d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L642990:steps+=5;
{u32 x=LD(u32,4,(52u+r4),6564240u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r7,6564244u);
ST(u32,4,(84u+r4),r3,6564248u);
ST(u8,1,(68u+r4),((r3>>0)&255u),6564252u);
if(cf)goto L642d39;
L6429a6:steps+=3;
r1=LD(u32,4,(32u+r4),6564262u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6564266u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6564272u,6564267u);r4=p;pc=t;goto out;}
L6429b0:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(216u+r4),6564275u);
ST(u32,4,(0u+X->fs),r1,6564282u);
{u32 x=LD(u32,4,r4,6564289u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6564290u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6564291u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6564292u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6564295u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6564296u);r4+=20;goto out;}
L6429cb:steps+=4;
r3=LD(u32,4,(16u+r5),6564299u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6564306u);r4=p;}
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6564312u,6564307u);r4=p;pc=t;goto out;}
L6429d8:steps+=6;
r0=LD(u32,4,(4u+r7),6564312u);
ST(u32,4,(124u+r4),r0,6564315u);
r0=LD(u32,4,(20u+r4),6564319u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6429ed;
L6429e9:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6429f2;
L6429ed:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6564338u,6564333u);r4=p;pc=t;goto out;}
L6429f2:steps+=3;
r7=LD(u32,4,(24u+r4),6564338u);
{u32 x=r7,y=(LD(u32,4,(124u+r4),6564342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642af6;
L642a00:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6564352u);r4=p;}
r6=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6564358u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r6,6564367u);
ST(u32,4,(56u+r4),r3,6564371u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6564375u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6564384u,6564379u);r4=p;pc=t;goto out;}
L642a20:steps+=10;
r1=LD(u32,4,(16u+r5),6564384u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6564387u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6564389u);r4=p;}
ST(u32,4,(232u+r4),4u,6564390u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6564401u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,6564406u);
ST(u32,4,(96u+r4),r3,6564410u);
ST(u8,1,(80u+r4),((r3>>0)&255u),6564414u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6564423u,6564418u);r4=p;pc=t;goto out;}
L642a47:steps+=6;
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6564427u);r4=p;}
r7=7419132u;
r6=(132u+r4);
ST(u8,1,(228u+r4),5u,6564440u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6564453u,6564448u);r4=p;pc=t;goto out;}
L642a65:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6564456u);r4=p;}
r7=7370784u;
r6=(96u+r4);
ST(u8,1,(228u+r4),6u,6564466u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6564479u,6564474u);r4=p;pc=t;goto out;}
L642a7f:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),6564482u);
ST(u8,1,(224u+r4),7u,6564485u);
r2=LD(u32,4,(0u+r1),6564493u);
r6=(28u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6564499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6564500u);r4=p;}
r0=LD(u32,4,(8u+r2),6564501u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6564506u,6564504u);r4=p;pc=t;goto out;}
L642a9a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(116u+r4),6564511u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L642ab2;
L642aa5:steps+=3;
r1=LD(u32,4,(96u+r4),6564517u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6564521u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6564527u,6564522u);r4=p;pc=t;goto out;}
L642aaf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L642ab2:steps+=6;
{u32 x=LD(u32,4,(152u+r4),6564530u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(116u+r4),r7,6564542u);
ST(u32,4,(112u+r4),r3,6564546u);
ST(u8,1,(96u+r4),((r3>>0)&255u),6564550u);
if(cf)goto L642adc;
L642acc:steps+=3;
r2=LD(u32,4,(132u+r4),6564556u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6564563u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6564569u,6564564u);r4=p;pc=t;goto out;}
L642ad9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L642adc:steps+=4;
ST(u32,4,(152u+r4),r7,6564572u);
ST(u32,4,(148u+r4),r3,6564579u);
ST(u8,1,(132u+r4),((r3>>0)&255u),6564586u);
{if(steps>=X->end){pc=6564221u;goto out_flags;}goto L64297d;}
L642af6:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6564598u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642b01;
L642afc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6564609u,6564604u);r4=p;pc=t;goto out;}
L642b01:steps+=3;
r2=LD(u32,4,(56u+r4),6564609u);
{u32 x=r6,y=(LD(u32,4,(4u+r2),6564613u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642b0f;
L642b0a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6564623u,6564618u);r4=p;pc=t;goto out;}
L642b0f:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6564623u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642b1a;
L642b15:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6564634u,6564629u);r4=p;pc=t;goto out;}
L642b1a:steps+=3;
r0=LD(u32,4,(20u+r4),6564634u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),6564638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642b28;
L642b23:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6564648u,6564643u);r4=p;pc=t;goto out;}
L642b28:steps+=11;
r1=LD(u32,4,(20u+r5),6564648u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6564651u);r4=p;}
ST(u32,4,(48u+r6),r1,6564653u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=7419104u,p=r4-4;ST(u32,4,p,x,6564659u);r4=p;}
r1=(36u+r4);
ST(u32,4,(128u+r4),r7,6564668u);
ST(u32,4,(60u+r4),15u,6564675u);
ST(u32,4,(56u+r4),r3,6564683u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6564687u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6564696u,6564691u);r4=p;pc=t;goto out;}
L642b58:steps+=6;
ST(u32,4,(224u+r4),8u,6564696u);
r7=LD(u32,4,(40u+r6),6564707u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6564714u);r4=p;}
r6=(96u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6564724u,6564719u);r4=p;pc=t;goto out;}
L642b74:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=LD(u32,4,(8u+r5),6564727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6564730u);r4=p;}
r0=r6;
ST(u8,1,(228u+r4),9u,6564733u);
{u32 t=6560016u,p=r4-4;ST(u32,4,p,6564746u,6564741u);r4=p;pc=t;goto out;}
L642b8a:steps+=2;
{u32 x=LD(u32,4,(116u+r4),6564746u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L642b9e;
L642b91:steps+=3;
r0=LD(u32,4,(96u+r4),6564753u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6564757u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6564763u,6564758u);r4=p;pc=t;goto out;}
L642b9b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L642b9e:steps+=7;
r7=15u;
ST(u32,4,(224u+r4),4294967295u,6564771u);
{u32 x=LD(u32,4,(52u+r4),6564782u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r7,6564787u);
ST(u32,4,(112u+r4),r3,6564791u);
ST(u8,1,(96u+r4),((r3>>0)&255u),6564795u);
if(cf)goto L642bce;
L642bc1:steps+=3;
r1=LD(u32,4,(32u+r4),6564801u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6564805u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6564811u,6564806u);r4=p;pc=t;goto out;}
L642bcb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L642bce:steps+=2;
r0=LD(u32,4,(120u+r6),6564814u);
{u32 t=6650976u,p=r4-4;ST(u32,4,p,6564822u,6564817u);r4=p;pc=t;goto out;}
L642bd6:steps+=3;
r0=LD(u32,4,(120u+r6),6564822u);
{u32 x=7418564u,p=r4-4;ST(u32,4,p,x,6564825u);r4=p;}
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6564835u,6564830u);r4=p;pc=t;goto out;}
L642be3:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6564838u);r4=p;}
{u32 x=7419104u,p=r4-4;ST(u32,4,p,x,6564840u);r4=p;}
r1=(164u+r4);
ST(u32,4,(188u+r4),r7,6564852u);
ST(u32,4,(184u+r4),r3,6564859u);
ST(u8,1,(168u+r4),((r3>>0)&255u),6564866u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6564878u,6564873u);r4=p;pc=t;goto out;}
L642c0e:steps+=7;
r0=LD(u32,4,(120u+r4),6564878u);
r2=(156u+r4);
ST(u32,4,(224u+r4),10u,6564889u);
r7=LD(u32,4,(0u+r0),6564900u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6564902u);r4=p;}
r6=(188u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6564915u,6564910u);r4=p;pc=t;goto out;}
L642c33:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=LD(u32,4,(8u+r5),6564918u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6564921u);r4=p;}
r0=r6;
ST(u8,1,(228u+r4),11u,6564924u);
{u32 t=6560016u,p=r4-4;ST(u32,4,p,6564937u,6564932u);r4=p;pc=t;goto out;}
L642c49:steps+=2;
{u32 x=LD(u32,4,(208u+r4),6564937u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L642c63;
L642c53:steps+=3;
r1=LD(u32,4,(188u+r4),6564947u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6564954u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6564960u,6564955u);r4=p;pc=t;goto out;}
L642c60:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L642c63:steps+=7;
r7=15u;
ST(u32,4,(224u+r4),4294967295u,6564968u);
{u32 x=LD(u32,4,(180u+r4),6564979u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r4),r7,6564987u);
ST(u32,4,(204u+r4),r3,6564994u);
ST(u8,1,(188u+r4),((r3>>0)&255u),6565001u);
if(cf)goto L642ca2;
L642c92:steps+=3;
r2=LD(u32,4,(160u+r4),6565010u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6565017u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6565023u,6565018u);r4=p;pc=t;goto out;}
L642c9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L642ca2:steps+=13;
ST(u32,4,(180u+r4),r7,6565026u);
r7=LD(u32,4,(120u+r6),6565033u);
r6=LD(u32,4,(8u+r7),6565036u);
r0=(4294967256u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6565042u);r4=p;}
r1=(4294967264u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6565046u);r4=p;}
ST(u32,4,(28u+r4),r0,6565047u);
r0=LD(u32,4,(0u+r0),6565051u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6565053u);r4=p;}
ST(u32,4,(188u+r4),r3,6565054u);
ST(u8,1,(172u+r4),((r3>>0)&255u),6565061u);
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6565073u,6565068u);r4=p;pc=t;goto out;}
L642cd1:steps+=10;
r2=LD(u32,4,(4294967280u+r6),6565073u);
ST(u32,4,(0u+r0),r2,6565076u);
r1=LD(u32,4,(4294967288u+r6),6565078u);
ST(u32,4,(8u+r0),r1,6565081u);
r2=LD(u32,4,(4294967292u+r6),6565084u);
ST(u32,4,(12u+r0),r2,6565087u);
r0=LD(u32,4,(8u+r7),6565090u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6565096u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L642d13;
L642cee:steps+=3;
r0=LD(u32,4,(4294967288u+r0),6565102u);
{u32 x=LD(u8,1,(5u+r0),6565105u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L642d13;
L642cf7:steps+=4;
r1=LD(u32,4,(20u+r4),6565111u);
r0=LD(u32,4,(0u+r1),6565115u);
{u32 x=LD(u8,1,(5u+r0),6565117u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L642d13;
L642d03:steps+=5;
r1=LD(u32,4,(16u+r7),6565123u);
{u32 x=LD(u8,1,(5u+r0),6565126u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6565126u);}
r2=LD(u32,4,(36u+r1),6565130u);
ST(u32,4,(28u+r0),r2,6565133u);
ST(u32,4,(36u+r1),r0,6565136u);
L642d13:steps+=5;
{u32 x=LD(u32,4,(8u+r7),6565139u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6565139u);}
r7=LD(u32,4,(8u+r5),6565143u);
r6=LD(u32,4,(120u+r7),6565146u);
r0=4294967294u;
{u32 t=6651520u,p=r4-4;ST(u32,4,p,6565159u,6565154u);r4=p;pc=t;goto out;}
L642d27:steps+=5;
r0=LD(u32,4,(120u+r7),6565159u);
{u32 x=LD(u32,4,(8u+r0),6565162u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6565162u);}
r0=LD(u32,4,(60u+r4),6565166u);
r1=LD(u32,4,(120u+r4),6565170u);
ST(u32,4,(44u+r0),r1,6565174u);
L642d39:steps+=9;
r1=LD(u32,4,(216u+r4),6565177u);
ST(u32,4,(0u+X->fs),r1,6565184u);
{u32 x=LD(u32,4,r4,6565191u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6565192u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6565193u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6565194u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6565197u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6565198u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f642d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6565216u:goto L642d60;
case 6565296u:goto L642db0;
case 6565313u:goto L642dc1;
case 6565317u:goto L642dc5;
case 6565322u:goto L642dca;
case 6565326u:goto L642dce;
case 6565340u:goto L642ddc;
case 6565372u:goto L642dfc;
case 6565404u:goto L642e1c;
case 6565431u:goto L642e37;
case 6565457u:goto L642e51;
case 6565485u:goto L642e6d;
case 6565496u:goto L642e78;
case 6565506u:goto L642e82;
case 6565509u:goto L642e85;
case 6565535u:goto L642e9f;
case 6565545u:goto L642ea9;
case 6565548u:goto L642eac;
case 6565572u:goto L642ec4;
case 6565582u:goto L642ece;
case 6565585u:goto L642ed1;
case 6565603u:goto L642ee3;
case 6565613u:goto L642eed;
case 6565640u:goto L642f08;
case 6565644u:goto L642f0c;
case 6565649u:goto L642f11;
case 6565653u:goto L642f15;
case 6565658u:goto L642f1a;
case 6565663u:goto L642f1f;
case 6565675u:goto L642f2b;
default:goto out_flags;}
L642d60:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6565216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6565222u);r4=p;}
{u32 x=7108707u,p=r4-4;ST(u32,4,p,x,6565224u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6565229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6565235u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6565242u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6565243u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6565244u);r4=p;}
r0=LD(u32,4,(7721152u),6565245u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6565252u);r4=p;}
r0=(152u+r4);
ST(u32,4,(0u+X->fs),r0,6565260u);
r6=r1;
r7=LD(u32,4,(7893980u),6565268u);
r0=(16u+r4);
ST(u32,4,(24u+r4),r7,6565278u);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6565288u);r4=p;}
r3=r6;
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6565296u,6565291u);r4=p;pc=t;goto out;}
L642db0:steps+=6;
r0=LD(u32,4,(16u+r4),6565296u);
r1=LD(u32,4,(4u+r7),6565300u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r1,6565307u);
if(zf)goto L642dc5;
L642dc1:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L642dce;
L642dc5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6565322u,6565317u);r4=p;pc=t;goto out;}
L642dca:steps+=1;
r0=LD(u32,4,(16u+r4),6565322u);
L642dce:steps+=3;
r7=LD(u32,4,(20u+r4),6565326u);
{u32 x=r7,y=(LD(u32,4,(88u+r4),6565330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642f08;
L642ddc:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6565340u);r4=p;}
r7=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6565346u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r7,6565355u);
ST(u32,4,(84u+r4),r3,6565359u);
ST(u8,1,(68u+r4),((r3>>0)&255u),6565363u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6565372u,6565367u);r4=p;pc=t;goto out;}
L642dfc:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6565372u);r4=p;}
ST(u32,4,(164u+r4),r3,6565374u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6565381u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6565382u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r7,6565387u);
ST(u32,4,(60u+r4),r3,6565391u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6565395u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6565404u,6565399u);r4=p;pc=t;goto out;}
L642e1c:steps+=6;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6565408u);r4=p;}
r7=7419172u;
r6=(124u+r4);
ST(u8,1,(164u+r4),1u,6565418u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6565431u,6565426u);r4=p;pc=t;goto out;}
L642e37:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6565434u);r4=p;}
r7=7370784u;
r6=(96u+r4);
ST(u8,1,(164u+r4),2u,6565444u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6565457u,6565452u);r4=p;pc=t;goto out;}
L642e51:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(24u+r4),6565460u);
ST(u8,1,(160u+r4),3u,6565464u);
r2=LD(u32,4,(0u+r1),6565472u);
r6=(56u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6565478u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6565479u);r4=p;}
r0=LD(u32,4,(8u+r2),6565480u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6565485u,6565483u);r4=p;pc=t;goto out;}
L642e6d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(116u+r4),6565490u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L642e85;
L642e78:steps+=3;
r1=LD(u32,4,(96u+r4),6565496u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6565500u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6565506u,6565501u);r4=p;pc=t;goto out;}
L642e82:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L642e85:steps+=6;
{u32 x=LD(u32,4,(144u+r4),6565509u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(116u+r4),r7,6565521u);
ST(u32,4,(112u+r4),r3,6565525u);
ST(u8,1,(96u+r4),((r3>>0)&255u),6565529u);
if(cf)goto L642eac;
L642e9f:steps+=3;
r2=LD(u32,4,(124u+r4),6565535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6565539u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6565545u,6565540u);r4=p;pc=t;goto out;}
L642ea9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L642eac:steps+=5;
{u32 x=LD(u32,4,(52u+r4),6565548u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r7,6565552u);
ST(u32,4,(140u+r4),r3,6565559u);
ST(u8,1,(124u+r4),((r3>>0)&255u),6565566u);
if(cf)goto L642ed1;
L642ec4:steps+=3;
r0=LD(u32,4,(32u+r4),6565572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6565576u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6565582u,6565577u);r4=p;pc=t;goto out;}
L642ece:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L642ed1:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6565585u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,6565589u);
ST(u32,4,(48u+r4),r3,6565593u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6565597u);
if(cf)goto L642f2b;
L642ee3:steps+=3;
r1=LD(u32,4,(60u+r4),6565603u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6565607u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6565613u,6565608u);r4=p;pc=t;goto out;}
L642eed:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(152u+r4),6565616u);
ST(u32,4,(0u+X->fs),r1,6565623u);
{u32 x=LD(u32,4,r4,6565630u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6565631u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6565632u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6565633u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6565636u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6565637u);r4+=12;goto out;}
L642f08:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642f15;
L642f0c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6565649u,6565644u);r4=p;pc=t;goto out;}
L642f11:steps+=1;
r0=LD(u32,4,(16u+r4),6565649u);
L642f15:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r0),6565653u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642f1f;
L642f1a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6565663u,6565658u);r4=p;pc=t;goto out;}
L642f1f:steps+=4;
r2=LD(u32,4,(8u+r5),6565663u);
r0=LD(u32,4,(12u+r5),6565666u);
ST(u32,4,(56u+r7),r2,6565669u);
ST(u32,4,(60u+r7),r0,6565672u);
L642f2b:steps+=9;
r1=LD(u32,4,(152u+r4),6565675u);
ST(u32,4,(0u+X->fs),r1,6565682u);
{u32 x=LD(u32,4,r4,6565689u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6565690u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6565691u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6565692u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6565695u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6565696u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f642f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6565712u:goto L642f50;
case 6565786u:goto L642f9a;
case 6565803u:goto L642fab;
case 6565807u:goto L642faf;
case 6565812u:goto L642fb4;
case 6565826u:goto L642fc2;
case 6565870u:goto L642fee;
case 6565911u:goto L643017;
case 6565938u:goto L643032;
case 6565967u:goto L64304f;
case 6565997u:goto L64306d;
case 6566011u:goto L64307b;
case 6566024u:goto L643088;
case 6566027u:goto L64308b;
case 6566059u:goto L6430ab;
case 6566069u:goto L6430b5;
case 6566072u:goto L6430b8;
case 6566093u:goto L6430cd;
case 6566103u:goto L6430d7;
case 6566106u:goto L6430da;
case 6566137u:goto L6430f9;
case 6566150u:goto L643106;
case 6566177u:goto L643121;
case 6566185u:goto L643129;
case 6566190u:goto L64312e;
case 6566195u:goto L643133;
case 6566200u:goto L643138;
case 6566235u:goto L64315b;
case 6566282u:goto L64318a;
case 6566305u:goto L6431a1;
case 6566315u:goto L6431ab;
case 6566318u:goto L6431ae;
case 6566343u:goto L6431c7;
case 6566348u:goto L6431cc;
case 6566353u:goto L6431d1;
case 6566358u:goto L6431d6;
case 6566374u:goto L6431e6;
case 6566379u:goto L6431eb;
case 6566385u:goto L6431f1;
case 6566394u:goto L6431fa;
case 6566401u:goto L643201;
case 6566438u:goto L643226;
case 6566470u:goto L643246;
case 6566492u:goto L64325c;
case 6566502u:goto L643266;
case 6566515u:goto L643273;
case 6566518u:goto L643276;
case 6566565u:goto L6432a5;
case 6566575u:goto L6432af;
case 6566578u:goto L6432b2;
case 6566616u:goto L6432d8;
case 6566621u:goto L6432dd;
case 6566624u:goto L6432e0;
case 6566630u:goto L6432e6;
case 6566693u:goto L643325;
case 6566695u:goto L643327;
case 6566716u:goto L64333c;
case 6566731u:goto L64334b;
case 6566741u:goto L643355;
default:goto out_flags;}
L642f50:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6565712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6565718u);r4=p;}
{u32 x=7177889u,p=r4-4;ST(u32,4,p,x,6565720u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6565725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6565731u);r4=p;}
{u32 x=r4,y=(208u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6565738u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6565739u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6565740u);r4=p;}
r0=LD(u32,4,(7721152u),6565741u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6565748u);r4=p;}
r0=(224u+r4);
ST(u32,4,(0u+X->fs),r0,6565756u);
r6=LD(u32,4,(8u+r5),6565762u);
r3=LD(u32,4,(12u+r5),6565765u);
r0=(20u+r4);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6565778u);r4=p;}
r7=r6;
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6565786u,6565781u);r4=p;pc=t;goto out;}
L642f9a:steps+=6;
r0=LD(u32,4,(20u+r4),6565786u);
r1=LD(u32,4,(4u+r6),6565790u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r1,6565797u);
if(zf)goto L642faf;
L642fab:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L642fb4;
L642faf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6565812u,6565807u);r4=p;pc=t;goto out;}
L642fb4:steps+=3;
r7=LD(u32,4,(24u+r4),6565812u);
{u32 x=r7,y=(LD(u32,4,(72u+r4),6565816u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643121;
L642fc2:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6565826u);r4=p;}
r6=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6565832u);r4=p;}
r1=(144u+r4);
ST(u32,4,(168u+r4),r6,6565844u);
ST(u32,4,(164u+r4),r3,6565851u);
ST(u8,1,(148u+r4),((r3>>0)&255u),6565858u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6565870u,6565865u);r4=p;pc=t;goto out;}
L642fee:steps+=10;
r2=LD(u32,4,(12u+r5),6565870u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6565873u);r4=p;}
ST(u32,4,(236u+r4),r3,6565875u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6565882u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6565883u);r4=p;}
r1=(120u+r4);
ST(u32,4,(144u+r4),r6,6565888u);
ST(u32,4,(140u+r4),r3,6565895u);
ST(u8,1,(124u+r4),((r3>>0)&255u),6565902u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6565911u,6565906u);r4=p;pc=t;goto out;}
L643017:steps+=6;
r0=(108u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6565915u);r4=p;}
r7=7419216u;
r6=(32u+r4);
ST(u8,1,(236u+r4),1u,6565925u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6565938u,6565933u);r4=p;pc=t;goto out;}
L643032:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6565941u);r4=p;}
r7=7370784u;
r6=(168u+r4);
ST(u8,1,(236u+r4),2u,6565954u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6565967u,6565962u);r4=p;pc=t;goto out;}
L64304f:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),6565970u);
ST(u8,1,(232u+r4),3u,6565973u);
r2=LD(u32,4,(0u+r1),6565981u);
r6=(136u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6565990u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6565991u);r4=p;}
r0=LD(u32,4,(8u+r2),6565992u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6565997u,6565995u);r4=p;pc=t;goto out;}
L64306d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(188u+r4),6566002u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64308b;
L64307b:steps+=3;
r1=LD(u32,4,(168u+r4),6566011u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6566018u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6566024u,6566019u);r4=p;pc=t;goto out;}
L643088:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64308b:steps+=6;
{u32 x=LD(u32,4,(52u+r4),6566027u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(188u+r4),r7,6566036u);
ST(u32,4,(184u+r4),r3,6566043u);
ST(u8,1,(168u+r4),((r3>>0)&255u),6566050u);
if(cf)goto L6430b8;
L6430ab:steps+=3;
r2=LD(u32,4,(32u+r4),6566059u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6566063u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6566069u,6566064u);r4=p;pc=t;goto out;}
L6430b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6430b8:steps+=5;
{u32 x=LD(u32,4,(132u+r4),6566072u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,6566079u);
ST(u32,4,(48u+r4),r3,6566083u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6566087u);
if(cf)goto L6430da;
L6430cd:steps+=3;
r0=LD(u32,4,(112u+r4),6566093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6566097u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6566103u,6566098u);r4=p;pc=t;goto out;}
L6430d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6430da:steps+=5;
{u32 x=LD(u32,4,(160u+r4),6566106u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r7,6566113u);
ST(u32,4,(128u+r4),r3,6566120u);
ST(u8,1,(112u+r4),((r3>>0)&255u),6566127u);
if(cf)goto L643355;
L6430f9:steps+=3;
r1=LD(u32,4,(140u+r4),6566137u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6566144u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6566150u,6566145u);r4=p;pc=t;goto out;}
L643106:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(224u+r4),6566153u);
ST(u32,4,(0u+X->fs),r1,6566160u);
{u32 x=LD(u32,4,r4,6566167u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6566168u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6566169u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6566170u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6566173u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6566174u);r4+=24;goto out;}
L643121:steps+=3;
r6=LD(u32,4,(20u+r4),6566177u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64312e;
L643129:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6566190u,6566185u);r4=p;pc=t;goto out;}
L64312e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6566190u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643138;
L643133:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6566200u,6566195u);r4=p;pc=t;goto out;}
L643138:steps+=10;
r2=LD(u32,4,(16u+r5),6566200u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6566203u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6566205u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6566206u);r4=p;}
r1=(40u+r4);
r6=(40u+r7);
ST(u32,4,(64u+r4),15u,6566214u);
ST(u32,4,(60u+r4),r3,6566222u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6566226u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6566235u,6566230u);r4=p;pc=t;goto out;}
L64315b:steps+=12;
r0=LD(u32,4,(24u+r5),6566235u);
r1=LD(u32,4,(20u+r5),6566238u);
ST(u32,4,(56u+r4),r0,6566241u);
ST(u32,4,(60u+r4),r1,6566245u);
ST(u32,4,(64u+r4),r6,6566249u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6566257u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6566261u);r4=p;}
r3=(76u+r4);
ST(u32,4,(240u+r4),4u,6566266u);
{u32 t=6616432u,p=r4-4;ST(u32,4,p,6566282u,6566277u);r4=p;pc=t;goto out;}
L64318a:steps+=5;
r6=LD(u32,4,(0u+r0),6566282u);
r3=LD(u32,4,(4u+r0),6566284u);
ST(u32,4,(232u+r4),4294967295u,6566287u);
{u32 x=LD(u32,4,(52u+r4),6566298u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6431ae;
L6431a1:steps+=3;
r0=LD(u32,4,(32u+r4),6566305u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6566309u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6566315u,6566310u);r4=p;pc=t;goto out;}
L6431ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6431ae:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6566320u);
ST(u32,4,(48u+r4),0u,6566328u);
ST(u8,1,(32u+r4),0u,6566336u);
if(!zf)goto L6431cc;
L6431c7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6566348u,6566343u);r4=p;pc=t;goto out;}
L6431cc:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),6566348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6431d6;
L6431d1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6566358u,6566353u);r4=p;pc=t;goto out;}
L6431d6:steps+=5;
r1=LD(u32,4,(20u+r4),6566358u);
{u32 x=r3,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r1),6566365u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r3,6566368u);
if(!zf)goto L6431eb;
L6431e6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6566379u,6566374u);r4=p;pc=t;goto out;}
L6431eb:steps+=2;
{u32 x=LD(u32,4,(36u+r7),6566379u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6431fa;
L6431f1:steps+=3;
r2=LD(u32,4,(16u+r7),6566385u);
ST(u32,4,(20u+r4),r2,6566388u);
goto L643201;
L6431fa:steps+=2;
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,6566397u);
L643201:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6566401u);r4=p;}
{u32 x=7419104u,p=r4-4;ST(u32,4,p,x,6566403u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),15u,6566412u);
ST(u32,4,(108u+r4),0u,6566420u);
ST(u8,1,(92u+r4),0u,6566428u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6566438u,6566433u);r4=p;pc=t;goto out;}
L643226:steps+=7;
r0=LD(u32,4,(12u+r5),6566438u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6566441u);r4=p;}
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6566446u);r4=p;}
r6=(200u+r4);
ST(u32,4,(240u+r4),5u,6566454u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,6566470u,6566465u);r4=p;pc=t;goto out;}
L643246:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=LD(u32,4,(8u+r5),6566473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6566476u);r4=p;}
r0=r3;
ST(u8,1,(236u+r4),6u,6566479u);
{u32 t=6560016u,p=r4-4;ST(u32,4,p,6566492u,6566487u);r4=p;pc=t;goto out;}
L64325c:steps+=2;
{u32 x=LD(u32,4,(216u+r4),6566492u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L643276;
L643266:steps+=3;
r2=LD(u32,4,(196u+r4),6566502u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6566509u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6566515u,6566510u);r4=p;pc=t;goto out;}
L643273:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643276:steps+=8;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=15u;
ST(u32,4,(232u+r4),4294967295u,6566525u);
{u32 x=LD(u32,4,(104u+r4),6566536u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r7,6566541u);
ST(u32,4,(212u+r4),r6,6566548u);
ST(u8,1,(196u+r4),0u,6566555u);
if(cf)goto L6432b2;
L6432a5:steps+=3;
r0=LD(u32,4,(84u+r4),6566565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6566569u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6566575u,6566570u);r4=p;pc=t;goto out;}
L6432af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6432b2:steps+=11;
r0=LD(u32,4,(120u+r3),6566578u);
r1=LD(u32,4,(16u+r5),6566581u);
ST(u32,4,(104u+r4),r7,6566584u);
r7=LD(u32,4,(8u+r0),6566588u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),6566591u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(100u+r4),r6,6566594u);
r6=16u;
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(24u+r1),6566606u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(84u+r4),0u,6566609u);
if(cf)goto L6432dd;
L6432d8:steps+=2;
r1=LD(u32,4,(4u+r1),6566616u);
goto L6432e0;
L6432dd:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6432e0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6566624u);r4=p;}
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6566630u,6566625u);r4=p;pc=t;goto out;}
L6432e6:steps+=18;
r0=LD(u32,4,(120u+r3),6566630u);
r1=LD(u32,4,(8u+r0),6566633u);
r2=LD(u32,4,(24u+r4),6566636u);
ST(u32,4,(8u+r1),r2,6566640u);
r2=LD(u32,4,(72u+r4),6566643u);
ST(u32,4,(0u+r1),2u,6566647u);
{u32 x=LD(u32,4,(8u+r0),6566653u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6566653u);}
r0=LD(u32,4,(120u+r3),6566656u);
r1=LD(u32,4,(8u+r0),6566659u);
ST(u32,4,(8u+r1),r2,6566662u);
r2=LD(u32,4,(24u+r5),6566665u);
ST(u32,4,(0u+r1),2u,6566668u);
{u32 x=LD(u32,4,(8u+r0),6566674u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6566674u);}
r0=LD(u32,4,(120u+r3),6566677u);
r1=LD(u32,4,(8u+r0),6566680u);
ST(u32,4,(0u+r1),2u,6566683u);
ST(u32,4,(8u+r1),r2,6566689u);
{u32 x=LD(u32,4,(8u+r0),6566692u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6566692u);}
goto L643327;
L643325:steps+=1;
if(of){pc=6566703u;goto out_flags;}
L643327:steps+=5;
r6=LD(u32,4,(120u+r3),6566695u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=6553216u,p=r4-4;ST(u32,4,p,x,6566701u);r4=p;}
r0=3u;
{u32 t=6650480u,p=r4-4;ST(u32,4,p,6566716u,6566711u);r4=p;pc=t;goto out;}
L64333c:steps+=5;
r6=LD(u32,4,(120u+r3),6566716u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6566722u);r4=p;}
r0=r7;
{u32 t=6651232u,p=r4-4;ST(u32,4,p,6566731u,6566726u);r4=p;pc=t;goto out;}
L64334b:steps+=3;
r3=LD(u32,4,(120u+r3),6566731u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6566737u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6566737u);}
L643355:steps+=9;
r1=LD(u32,4,(224u+r4),6566741u);
ST(u32,4,(0u+X->fs),r1,6566748u);
{u32 x=LD(u32,4,r4,6566755u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6566756u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6566757u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6566758u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6566761u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6566762u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f643370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6566768u:goto L643370;
case 6566828u:goto L6433ac;
case 6566834u:goto L6433b2;
case 6566874u:goto L6433da;
case 6566893u:goto L6433ed;
case 6566910u:goto L6433fe;
case 6566914u:goto L643402;
case 6566919u:goto L643407;
case 6566933u:goto L643415;
case 6566965u:goto L643435;
case 6567000u:goto L643458;
case 6567027u:goto L643473;
case 6567056u:goto L643490;
case 6567085u:goto L6434ad;
case 6567099u:goto L6434bb;
case 6567112u:goto L6434c8;
case 6567115u:goto L6434cb;
case 6567146u:goto L6434ea;
case 6567156u:goto L6434f4;
case 6567159u:goto L6434f7;
case 6567181u:goto L64350d;
case 6567191u:goto L643517;
case 6567194u:goto L64351a;
case 6567216u:goto L643530;
case 6567226u:goto L64353a;
case 6567229u:goto L64353d;
case 6567264u:goto L643560;
case 6567268u:goto L643564;
case 6567273u:goto L643569;
case 6567278u:goto L64356e;
case 6567283u:goto L643573;
case 6567289u:goto L643579;
case 6567298u:goto L643582;
case 6567305u:goto L643589;
case 6567330u:goto L6435a2;
case 6567341u:goto L6435ad;
case 6567347u:goto L6435b3;
case 6567352u:goto L6435b8;
case 6567360u:goto L6435c0;
case 6567364u:goto L6435c4;
case 6567369u:goto L6435c9;
case 6567374u:goto L6435ce;
case 6567379u:goto L6435d3;
case 6567389u:goto L6435dd;
case 6567398u:goto L6435e6;
case 6567407u:goto L6435ef;
case 6567413u:goto L6435f5;
case 6567445u:goto L643615;
case 6567476u:goto L643634;
case 6567489u:goto L643641;
case 6567494u:goto L643646;
case 6567514u:goto L64365a;
case 6567550u:goto L64367e;
case 6567602u:goto L6436b2;
case 6567607u:goto L6436b7;
case 6567610u:goto L6436ba;
case 6567619u:goto L6436c3;
case 6567635u:goto L6436d3;
default:goto out_flags;}
L643370:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6566768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6566774u);r4=p;}
{u32 x=7152835u,p=r4-4;ST(u32,4,p,x,6566776u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6566781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6566787u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6566794u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6566795u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6566796u);r4=p;}
r0=LD(u32,4,(7721152u),6566797u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6566804u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,6566812u);
r7=LD(u32,4,(8u+r5),6566818u);
r1=r7;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,6566828u,6566823u);r4=p;pc=t;goto out;}
L6433ac:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6566828u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6433da;
L6433b2:steps+=13;
r0=LD(u32,4,(120u+r7),6566834u);
r1=LD(u32,4,(8u+r0),6566837u);
ST(u32,4,(0u+r1),0u,6566840u);
{u32 x=LD(u32,4,(8u+r0),6566846u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6566846u);}
r1=LD(u32,4,(168u+r4),6566850u);
ST(u32,4,(0u+X->fs),r1,6566857u);
{u32 x=LD(u32,4,r4,6566864u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6566865u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6566866u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6566867u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6566870u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6566871u);r4+=20;goto out;}
L6433da:steps+=5;
r3=LD(u32,4,(12u+r5),6566874u);
r2=(32u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6566887u);r4=p;}
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6566893u,6566888u);r4=p;pc=t;goto out;}
L6433ed:steps+=6;
r6=LD(u32,4,(32u+r4),6566893u);
r0=LD(u32,4,(4u+r7),6566897u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6566904u);
if(zf)goto L643402;
L6433fe:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643407;
L643402:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6566919u,6566914u);r4=p;pc=t;goto out;}
L643407:steps+=3;
r7=LD(u32,4,(36u+r4),6566919u);
{u32 x=r7,y=(LD(u32,4,(20u+r4),6566923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643560;
L643415:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6566933u);r4=p;}
r6=15u;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6566939u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,6566948u);
ST(u32,4,(96u+r4),r3,6566952u);
ST(u8,1,(80u+r4),((r3>>0)&255u),6566956u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6566965u,6566960u);r4=p;pc=t;goto out;}
L643435:steps+=10;
r1=LD(u32,4,(12u+r5),6566965u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6566968u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6566970u);r4=p;}
ST(u32,4,(184u+r4),r3,6566971u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6566978u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),r6,6566983u);
ST(u32,4,(72u+r4),r3,6566987u);
ST(u8,1,(56u+r4),((r3>>0)&255u),6566991u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6567000u,6566995u);r4=p;pc=t;goto out;}
L643458:steps+=6;
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6567004u);r4=p;}
r7=7419252u;
r6=(100u+r4);
ST(u8,1,(180u+r4),1u,6567014u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6567027u,6567022u);r4=p;pc=t;goto out;}
L643473:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6567030u);r4=p;}
r7=7370784u;
r6=(128u+r4);
ST(u8,1,(180u+r4),2u,6567043u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6567056u,6567051u);r4=p;pc=t;goto out;}
L643490:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=LD(u32,4,(8u+r5),6567059u);
ST(u8,1,(176u+r4),3u,6567062u);
r2=LD(u32,4,(0u+r6),6567070u);
r2=LD(u32,4,(8u+r2),6567072u);
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6567079u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6567080u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6567085u,6567083u);r4=p;pc=t;goto out;}
L6434ad:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(148u+r4),6567090u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6434cb;
L6434bb:steps+=3;
r0=LD(u32,4,(128u+r4),6567099u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6567106u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6567112u,6567107u);r4=p;pc=t;goto out;}
L6434c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6434cb:steps+=5;
{u32 x=LD(u32,4,(120u+r4),6567115u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),15u,6567119u);
ST(u32,4,(144u+r4),r3,6567130u);
ST(u8,1,(128u+r4),((r3>>0)&255u),6567137u);
if(cf)goto L6434f7;
L6434ea:steps+=3;
r1=LD(u32,4,(100u+r4),6567146u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6567150u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6567156u,6567151u);r4=p;pc=t;goto out;}
L6434f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6434f7:steps+=5;
{u32 x=LD(u32,4,(64u+r4),6567159u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),15u,6567163u);
ST(u32,4,(116u+r4),r3,6567171u);
ST(u8,1,(100u+r4),((r3>>0)&255u),6567175u);
if(cf)goto L64351a;
L64350d:steps+=3;
r2=LD(u32,4,(44u+r4),6567181u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6567185u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6567191u,6567186u);r4=p;pc=t;goto out;}
L643517:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64351a:steps+=5;
{u32 x=LD(u32,4,(92u+r4),6567194u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,6567198u);
ST(u32,4,(60u+r4),r3,6567206u);
ST(u8,1,(44u+r4),((r3>>0)&255u),6567210u);
if(cf)goto L64353d;
L643530:steps+=3;
r0=LD(u32,4,(72u+r4),6567216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6567220u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6567226u,6567221u);r4=p;pc=t;goto out;}
L64353a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64353d:steps+=13;
r0=LD(u32,4,(120u+r6),6567229u);
r1=LD(u32,4,(8u+r0),6567232u);
ST(u32,4,(0u+r1),r3,6567235u);
{u32 x=LD(u32,4,(8u+r0),6567237u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6567237u);}
r1=LD(u32,4,(168u+r4),6567240u);
ST(u32,4,(0u+X->fs),r1,6567247u);
{u32 x=LD(u32,4,r4,6567254u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6567255u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6567256u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6567257u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6567260u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6567261u);r4+=20;goto out;}
L643560:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643569;
L643564:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6567273u,6567268u);r4=p;pc=t;goto out;}
L643569:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6567273u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643573;
L64356e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6567283u,6567278u);r4=p;pc=t;goto out;}
L643573:steps+=2;
{u32 x=LD(u32,4,(36u+r7),6567283u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L643582;
L643579:steps+=3;
r2=LD(u32,4,(16u+r7),6567289u);
ST(u32,4,(28u+r4),r2,6567292u);
goto L643589;
L643582:steps+=2;
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r7,6567301u);
L643589:steps+=6;
r6=LD(u32,4,(8u+r5),6567305u);
{u32 x=r6,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(16u+r5);
r0=(16u+r4);
ST(u32,4,(24u+r4),r6,6567321u);
{u32 t=5621088u,p=r4-4;ST(u32,4,p,6567330u,6567325u);r4=p;pc=t;goto out;}
L6435a2:steps+=4;
r7=LD(u32,4,(4u+r6),6567330u);
r6=LD(u32,4,(16u+r4),6567333u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6435b3;
L6435ad:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),6567341u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6435b8;
L6435b3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6567352u,6567347u);r4=p;pc=t;goto out;}
L6435b8:steps+=3;
r3=LD(u32,4,(20u+r4),6567352u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643634;
L6435c0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6435c9;
L6435c4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6567369u,6567364u);r4=p;pc=t;goto out;}
L6435c9:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),6567369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6435d3;
L6435ce:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6567379u,6567374u);r4=p;pc=t;goto out;}
L6435d3:steps+=4;
r0=LD(u32,4,(16u+r3),6567379u);
r1=LD(u32,4,(0u+r0),6567382u);
{u32 x=r1,y=(LD(u32,4,(16u+r5),6567384u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643634;
L6435dd:steps+=3;
r2=LD(u32,4,(28u+r4),6567389u);
{u32 x=LD(u32,4,(12u+r0),6567393u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6435f5;
L6435e6:steps+=2;
r6=(16u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,6567407u,6567402u);r4=p;pc=t;goto out;}
L6435ef:steps+=2;
r6=LD(u32,4,(24u+r4),6567407u);
{if(steps>=X->end){pc=6567330u;goto out_flags;}goto L6435a2;}
L6435f5:steps+=9;
r6=LD(u32,4,(8u+r5),6567413u);
r1=LD(u32,4,(120u+r6),6567416u);
r1=LD(u32,4,(8u+r1),6567419u);
ST(u32,4,(0u+r1),8u,6567422u);
r2=LD(u32,4,(4u+r0),6567428u);
ST(u32,4,(8u+r1),r2,6567431u);
r0=LD(u32,4,(4u+r0),6567434u);
r1=LD(u32,4,(120u+r6),6567437u);
{u32 t=6789184u,p=r4-4;ST(u32,4,p,6567445u,6567440u);r4=p;pc=t;goto out;}
L643615:steps+=11;
r0=LD(u32,4,(120u+r6),6567445u);
{u32 x=LD(u32,4,(8u+r0),6567448u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6567448u);}
r1=LD(u32,4,(168u+r4),6567452u);
ST(u32,4,(0u+X->fs),r1,6567459u);
{u32 x=LD(u32,4,r4,6567466u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6567467u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6567468u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6567469u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6567472u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6567473u);r4+=20;goto out;}
L643634:steps+=4;
r0=LD(u32,4,(32u+r4),6567476u);
r6=LD(u32,4,(36u+r4),6567480u);
{u32 x=r6,y=(LD(u32,4,(4u+r0),6567484u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643646;
L643641:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6567494u,6567489u);r4=p;pc=t;goto out;}
L643646:steps+=6;
r1=LD(u32,4,(8u+r5),6567494u);
r0=LD(u32,4,(120u+r1),6567497u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6567503u);r4=p;}
ST(u32,4,(36u+r4),r6,6567505u);
{u32 t=6652528u,p=r4-4;ST(u32,4,p,6567514u,6567509u);r4=p;pc=t;goto out;}
L64365a:steps+=9;
r2=LD(u32,4,(16u+r5),6567514u);
r7=r0;
r0=LD(u32,4,(28u+r4),6567519u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(16u+r4);
r6=(152u+r4);
ST(u32,4,(16u+r4),r2,6567537u);
ST(u32,4,(20u+r4),r7,6567541u);
{u32 t=6628528u,p=r4-4;ST(u32,4,p,6567550u,6567545u);r4=p;pc=t;goto out;}
L64367e:steps+=17;
r6=LD(u32,4,(8u+r5),6567550u);
r0=LD(u32,4,(120u+r6),6567553u);
r0=LD(u32,4,(8u+r0),6567556u);
r1=LD(u32,4,(16u+r5),6567559u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r5),6567562u)))<<0)&255u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6567568u);
ST(u32,4,(4u+r7),r0,6567571u);
r0=LD(u32,4,(28u+r4),6567574u);
ST(u32,4,(0u+r7),r1,6567578u);
r1=LD(u32,4,(32u+r4),6567580u);
ST(u32,4,(12u+r7),r0,6567584u);
r0=LD(u32,4,(12u+r5),6567587u);
ST(u8,1,(8u+r7),((r2>>0)&255u),6567590u);
ST(u32,4,(16u+r7),r1,6567593u);
{u32 x=LD(u32,4,(24u+r0),6567596u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6436b7;
L6436b2:steps+=2;
r0=LD(u32,4,(4u+r0),6567602u);
goto L6436ba;
L6436b7:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6436ba:steps+=3;
r2=LD(u32,4,(120u+r6),6567610u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6567613u);r4=p;}
{u32 t=6659216u,p=r4-4;ST(u32,4,p,6567619u,6567614u);r4=p;pc=t;goto out;}
L6436c3:steps+=4;
r6=LD(u32,4,(120u+r6),6567619u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=4294967294u;
{u32 t=6651520u,p=r4-4;ST(u32,4,p,6567635u,6567630u);r4=p;pc=t;goto out;}
L6436d3:steps+=9;
r1=LD(u32,4,(168u+r4),6567635u);
ST(u32,4,(0u+X->fs),r1,6567642u);
{u32 x=LD(u32,4,r4,6567649u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6567650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6567651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6567652u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6567655u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6567656u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6436f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6567664u:goto L6436f0;
case 6567700u:goto L643714;
case 6567712u:goto L643720;
case 6567732u:goto L643734;
case 6567736u:goto L643738;
case 6567741u:goto L64373d;
case 6567745u:goto L643741;
case 6567749u:goto L643745;
case 6567754u:goto L64374a;
case 6567759u:goto L64374f;
case 6567764u:goto L643754;
case 6567771u:goto L64375b;
case 6567802u:goto L64377a;
case 6567817u:goto L643789;
case 6567826u:goto L643792;
case 6567828u:goto L643794;
default:goto out_flags;}
L6436f0:steps+=11;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6567667u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6567668u);r4=p;}
r5=LD(u32,4,(28u+r4),6567669u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6567673u);r4=p;}
r6=LD(u32,4,(7893980u),6567674u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6567680u);r4=p;}
{u32 x=r6,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(36u+r4);
r0=(16u+r4);
{u32 t=5621088u,p=r4-4;ST(u32,4,p,6567700u,6567695u);r4=p;pc=t;goto out;}
L643714:steps+=3;
r6=LD(u32,4,(16u+r4),6567700u);
r7=LD(u32,4,(20u+r4),6567704u);
r4=(0u+r4);
L643720:steps+=5;
r0=LD(u32,4,(7893980u),6567712u);
r3=LD(u32,4,(484u+r0),6567717u);
{u32 x=r0,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643738;
L643734:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64373d;
L643738:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6567741u,6567736u);r4=p;pc=t;goto out;}
L64373d:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643794;
L643741:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64374a;
L643745:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6567754u,6567749u);r4=p;pc=t;goto out;}
L64374a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6567754u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643754;
L64374f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6567764u,6567759u);r4=p;pc=t;goto out;}
L643754:steps+=3;
r0=LD(u32,4,(16u+r7),6567764u);
{u32 x=LD(u32,4,(0u+r0),6567767u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643789;
L64375b:steps+=9;
r1=LD(u32,4,(7893980u),6567771u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6567777u);r4=p;}
ST(u32,4,(0u+r0),0u,6567778u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6567784u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6567789u);r4=p;}
{u32 x=r1,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6567796u);r4=p;}
{u32 t=6620048u,p=r4-4;ST(u32,4,p,6567802u,6567797u);r4=p;pc=t;goto out;}
L64377a:steps+=5;
r6=LD(u32,4,(0u+r0),6567802u);
r7=LD(u32,4,(4u+r0),6567804u);
ST(u32,4,(16u+r4),r6,6567807u);
ST(u32,4,(20u+r4),r7,6567811u);
{if(steps>=X->end){pc=6567712u;goto out_flags;}goto L643720;}
L643789:steps+=2;
r6=(16u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,6567826u,6567821u);r4=p;pc=t;goto out;}
L643792:steps+=1;
{if(steps>=X->end){pc=6567700u;goto out_flags;}goto L643714;}
L643794:steps+=6;
{u32 x=LD(u32,4,r4,6567828u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6567829u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6567830u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6567831u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6567835u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6437a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6567840u:goto L6437a0;
case 6567847u:goto L6437a7;
default:goto out_flags;}
L6437a0:steps+=2;
r1=r6;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,6567847u,6567842u);r4=p;pc=t;goto out;}
L6437a7:steps+=9;
r0=LD(u32,4,(120u+r6),6567847u);
r1=LD(u32,4,(8u+r0),6567850u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(4u+r4),6567855u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),1u,6567859u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(8u+r1),r2,6567868u);
{u32 x=LD(u32,4,(8u+r0),6567871u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6567871u);}
{pc=LD(u32,4,r4,6567875u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6437d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6567888u:goto L6437d0;
case 6567895u:goto L6437d7;
case 6567901u:goto L6437dd;
case 6567913u:goto L6437e9;
case 6567915u:goto L6437eb;
case 6567927u:goto L6437f7;
default:goto out_flags;}
L6437d0:steps+=2;
r1=r7;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,6567895u,6567890u);r4=p;pc=t;goto out;}
L6437d7:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6567895u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6437eb;
L6437dd:steps+=4;
r0=LD(u32,4,(4u+r6),6567901u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6567904u);r4=p;}
r0=LD(u32,4,(120u+r7),6567905u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6567913u,6567908u);r4=p;pc=t;goto out;}
L6437e9:steps+=2;
{u32 x=LD(u32,4,r4,6567913u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6567914u);r4+=4;goto out;}
L6437eb:steps+=4;
r0=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6567918u);r4=p;}
r0=LD(u32,4,(120u+r7),6567919u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6567927u,6567922u);r4=p;pc=t;goto out;}
L6437f7:steps+=2;
{u32 x=LD(u32,4,r4,6567927u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6567928u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f643800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6567936u:goto L643800;
case 6567943u:goto L643807;
default:goto out_flags;}
L643800:steps+=2;
r1=r6;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,6567943u,6567938u);r4=p;pc=t;goto out;}
L643807:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6567943u;if(X->exec(X->cpu,3,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6567943u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r6),6567947u);
r1=LD(u32,4,(8u+r0),6567950u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6567953u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6567953u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,6567956u);
{u32 x=LD(u32,4,(8u+r0),6567962u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6567962u);}
{pc=LD(u32,4,r4,6567966u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f643830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6567984u:goto L643830;
case 6567993u:goto L643839;
case 6568000u:goto L643840;
case 6568007u:goto L643847;
case 6568022u:goto L643856;
case 6568024u:goto L643858;
case 6568029u:goto L64385d;
case 6568033u:goto L643861;
case 6568040u:goto L643868;
case 6568045u:goto L64386d;
case 6568053u:goto L643875;
case 6568056u:goto L643878;
case 6568060u:goto L64387c;
case 6568066u:goto L643882;
case 6568078u:goto L64388e;
case 6568080u:goto L643890;
case 6568086u:goto L643896;
case 6568090u:goto L64389a;
case 6568098u:goto L6438a2;
case 6568108u:goto L6438ac;
case 6568112u:goto L6438b0;
case 6568117u:goto L6438b5;
case 6568121u:goto L6438b9;
case 6568128u:goto L6438c0;
case 6568132u:goto L6438c4;
case 6568138u:goto L6438ca;
case 6568145u:goto L6438d1;
case 6568151u:goto L6438d7;
case 6568160u:goto L6438e0;
case 6568166u:goto L6438e6;
case 6568170u:goto L6438ea;
case 6568178u:goto L6438f2;
case 6568188u:goto L6438fc;
case 6568192u:goto L643900;
case 6568197u:goto L643905;
case 6568201u:goto L643909;
case 6568207u:goto L64390f;
case 6568209u:goto L643911;
case 6568210u:goto L643912;
default:goto out_flags;}
L643830:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6567984u);r4=p;}
r5=LD(u32,4,(8u+r4),6567985u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643840;
L643839:steps+=1;
ST(u32,4,(0u+r5),0u,6567993u);
L643840:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(120u+r1),6568002u);
if(((sf^of)|zf))goto L643858;
L643847:steps+=5;
r2=LD(u32,4,(12u+r1),6568007u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),6568017u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64387c;
L643856:steps+=1;
goto L64385d;
L643858:steps+=1;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6568029u,6568024u);r4=p;pc=t;goto out;}
L64385d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64387c;
L643861:steps+=3;
r1=LD(u32,4,(0u+r0),6568033u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L643875;
L643868:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L64387c;
L64386d:steps+=3;
r0=LD(u32,4,(8u+r0),6568045u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L643878;
L643875:steps+=1;
r0=LD(u32,4,(8u+r0),6568053u);
L643878:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643882;
L64387c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6568062u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6568063u);r4+=8;goto out;}
L643882:steps+=4;
r1=LD(u32,4,(12u+r0),6568066u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6568071u);r4=p;}
if(zf)goto L643912;
L64388e:steps+=1;
r2=r7;
L643890:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6568080u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6568082u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6438b0;
L643896:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6438ac;
L64389a:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6568090u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(1u+r2),6568093u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6438b0;
L6438a2:steps+=4;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6568080u;goto out_flags;}goto L643890;}
L6438ac:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6438b5;
L6438b0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6438b5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643912;
L6438b9:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568121u);r4=p;}
r6=LD(u32,4,(16u+r0),6568122u);
r1=(0u+r1);
L6438c0:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6438ca;
L6438c4:steps+=2;
r1=LD(u32,4,(8u+r6),6568132u);
{u32 x=LD(u32,4,(0u+r5),6568135u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r5),z,6568135u);}
L6438ca:steps+=3;
r6=LD(u32,4,(4u+r6),6568138u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64390f;
L6438d1:steps+=3;
r1=LD(u32,4,(0u+r6),6568145u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643911;
L6438d7:steps+=2;
r2=r7;
r4=(0u+r4);
L6438e0:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6568160u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),6568162u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643900;
L6438e6:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6438fc;
L6438ea:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6568170u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(1u+r2),6568173u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643900;
L6438f2:steps+=4;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6568160u;goto out_flags;}goto L6438e0;}
L6438fc:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L643905;
L643900:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L643905:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6568128u;goto out_flags;}goto L6438c0;}
L643909:steps+=4;
{u32 x=LD(u32,4,r4,6568201u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6568202u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6568203u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6568204u);r4+=8;goto out;}
L64390f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L643911:steps+=1;
{u32 x=LD(u32,4,r4,6568209u);r4+=4;r6=x;}
L643912:steps+=3;
{u32 x=LD(u32,4,r4,6568210u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6568211u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6568212u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f643920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6568224u:goto L643920;
case 6568279u:goto L643957;
case 6568294u:goto L643966;
case 6568300u:goto L64396c;
case 6568305u:goto L643971;
case 6568310u:goto L643976;
case 6568314u:goto L64397a;
case 6568319u:goto L64397f;
case 6568326u:goto L643986;
case 6568328u:goto L643988;
case 6568349u:goto L64399d;
case 6568352u:goto L6439a0;
case 6568366u:goto L6439ae;
case 6568370u:goto L6439b2;
case 6568376u:goto L6439b8;
case 6568384u:goto L6439c0;
case 6568399u:goto L6439cf;
case 6568416u:goto L6439e0;
case 6568421u:goto L6439e5;
case 6568424u:goto L6439e8;
case 6568435u:goto L6439f3;
default:goto out_flags;}
L643920:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6568224u);r4=p;}
{u32 x=7176552u,p=r4-4;ST(u32,4,p,x,6568226u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6568231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6568237u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6568241u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568242u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6568243u);r4=p;}
r0=LD(u32,4,(7721152u),6568244u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6568251u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6568256u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(7893980u),6568266u);
r1=LD(u32,4,(120u+r5),6568272u);
r0=r3;
if(((sf^of)|zf))goto L643971;
L643957:steps+=5;
r2=LD(u32,4,(12u+r1),6568279u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),6568289u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L643976;
L643966:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6568294u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L64399d;
L64396c:steps+=2;
r7=LD(u32,4,(4u+r6),6568300u);
goto L6439a0;
L643971:steps+=1;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6568310u,6568305u);r4=p;pc=t;goto out;}
L643976:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6568294u;goto out_flags;}goto L643966;}
L64397a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6568314u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6568294u;goto out_flags;}goto L643966;}
L64397f:steps+=2;
{u32 x=LD(u8,1,(60u+r4),6568319u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6568294u;goto out_flags;}goto L643966;}
L643986:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L643988:steps+=8;
r1=LD(u32,4,(44u+r4),6568328u);
ST(u32,4,(0u+X->fs),r1,6568332u);
{u32 x=LD(u32,4,r4,6568339u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6568340u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6568341u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6568342u);r4+=4;r5=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6568346u);r4+=8;goto out;}
L64399d:steps+=1;
r7=(4u+r6);
L6439a0:steps+=5;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6568356u);r4=p;}
r0=r3;
r1=r5;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6568366u,6568361u);r4=p;pc=t;goto out;}
L6439ae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6439c0;
L6439b2:steps+=3;
r0=LD(u32,4,(0u+r0),6568370u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6439c0;
L6439b8:steps+=3;
r1=LD(u32,4,(60u+r4),6568376u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6568328u;goto out_flags;}goto L643988;}
L6439c0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568384u);r4=p;}
r7=7419292u;
r6=(20u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6568399u,6568394u);r4=p;pc=t;goto out;}
L6439cf:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),0u,6568402u);
{u32 x=LD(u32,4,(24u+r0),6568410u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6439e5;
L6439e0:steps+=2;
r0=LD(u32,4,(4u+r0),6568416u);
goto L6439e8;
L6439e5:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6439e8:steps+=5;
r2=LD(u32,4,(120u+r5),6568424u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6568427u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6568428u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6568429u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6568435u,6568430u);r4=p;pc=t;goto out;}
L6439f3:steps+=1;
X->fpc=6568435u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f643a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6568448u:goto L643a00;
case 6568560u:goto L643a70;
case 6568574u:goto L643a7e;
case 6568586u:goto L643a8a;
case 6568594u:goto L643a92;
case 6568604u:goto L643a9c;
case 6568612u:goto L643aa4;
case 6568620u:goto L643aac;
case 6568644u:goto L643ac4;
case 6568651u:goto L643acb;
case 6568655u:goto L643acf;
case 6568663u:goto L643ad7;
case 6568666u:goto L643ada;
case 6568682u:goto L643aea;
case 6568690u:goto L643af2;
case 6568712u:goto L643b08;
case 6568717u:goto L643b0d;
case 6568736u:goto L643b20;
case 6568742u:goto L643b26;
case 6568746u:goto L643b2a;
case 6568754u:goto L643b32;
case 6568764u:goto L643b3c;
case 6568768u:goto L643b40;
case 6568773u:goto L643b45;
case 6568781u:goto L643b4d;
case 6568800u:goto L643b60;
case 6568808u:goto L643b68;
case 6568817u:goto L643b71;
case 6568860u:goto L643b9c;
case 6568878u:goto L643bae;
case 6568906u:goto L643bca;
case 6568924u:goto L643bdc;
case 6568937u:goto L643be9;
case 6568940u:goto L643bec;
case 6568951u:goto L643bf7;
case 6568960u:goto L643c00;
case 6568976u:goto L643c10;
case 6568986u:goto L643c1a;
case 6569033u:goto L643c49;
case 6569047u:goto L643c57;
case 6569056u:goto L643c60;
case 6569065u:goto L643c69;
case 6569081u:goto L643c79;
case 6569099u:goto L643c8b;
case 6569126u:goto L643ca6;
case 6569137u:goto L643cb1;
case 6569141u:goto L643cb5;
case 6569146u:goto L643cba;
case 6569154u:goto L643cc2;
case 6569158u:goto L643cc6;
case 6569163u:goto L643ccb;
case 6569168u:goto L643cd0;
case 6569173u:goto L643cd5;
case 6569182u:goto L643cde;
case 6569195u:goto L643ceb;
case 6569207u:goto L643cf7;
case 6569212u:goto L643cfc;
case 6569223u:goto L643d07;
case 6569235u:goto L643d13;
case 6569240u:goto L643d18;
case 6569248u:goto L643d20;
case 6569251u:goto L643d23;
case 6569290u:goto L643d4a;
case 6569294u:goto L643d4e;
case 6569317u:goto L643d65;
case 6569357u:goto L643d8d;
case 6569393u:goto L643db1;
case 6569416u:goto L643dc8;
case 6569431u:goto L643dd7;
case 6569441u:goto L643de1;
case 6569444u:goto L643de4;
case 6569464u:goto L643df8;
case 6569479u:goto L643e07;
case 6569489u:goto L643e11;
case 6569492u:goto L643e14;
case 6569496u:goto L643e18;
case 6569501u:goto L643e1d;
case 6569506u:goto L643e22;
case 6569511u:goto L643e27;
case 6569598u:goto L643e7e;
case 6569621u:goto L643e95;
case 6569634u:goto L643ea2;
case 6569648u:goto L643eb0;
case 6569661u:goto L643ebd;
case 6569664u:goto L643ec0;
case 6569694u:goto L643ede;
case 6569707u:goto L643eeb;
case 6569710u:goto L643eee;
case 6569744u:goto L643f10;
case 6569757u:goto L643f1d;
case 6569765u:goto L643f25;
case 6569794u:goto L643f42;
case 6569802u:goto L643f4a;
case 6569806u:goto L643f4e;
case 6569811u:goto L643f53;
case 6569816u:goto L643f58;
case 6569836u:goto L643f6c;
case 6569856u:goto L643f80;
case 6569871u:goto L643f8f;
case 6569892u:goto L643fa4;
case 6569902u:goto L643fae;
case 6569922u:goto L643fc2;
case 6569935u:goto L643fcf;
case 6569938u:goto L643fd2;
case 6569959u:goto L643fe7;
case 6569963u:goto L643feb;
case 6569975u:goto L643ff7;
case 6570019u:goto L644023;
default:goto out_flags;}
L643a00:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6568448u);r4=p;}
{u32 x=7175145u,p=r4-4;ST(u32,4,p,x,6568450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6568455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6568461u);r4=p;}
{u32 x=r4,y=(272u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6568468u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(264u+r4),r0,6568475u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6568482u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6568483u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6568484u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6568485u);r4=p;}
r0=LD(u32,4,(7721152u),6568486u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6568493u);r4=p;}
r0=(292u+r4);
ST(u32,4,(0u+X->fs),r0,6568501u);
r0=LD(u32,4,(312u+r4),6568507u);
r5=r1;
{u32 x=LD(u32,4,(760u+r5),6568516u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(760u+r5),z,6568516u);}
r1=LD(u32,4,(316u+r4),6568523u);
ST(u32,4,(40u+r4),r0,6568530u);
r0=LD(u32,4,(120u+r5),6568534u);
r2=LD(u32,4,(8u+r0),6568537u);
ST(u32,4,(0u+r2),0u,6568540u);
{u32 x=LD(u32,4,(8u+r0),6568546u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6568546u);}
ST(u32,4,(32u+r4),r5,6568550u);
ST(u32,4,(36u+r4),r1,6568554u);
r7=r7;
L643a70:steps+=4;
r2=LD(u32,4,(308u+r4),6568560u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(120u+r5),6568569u);
if(((sf^of)|zf))goto L643a8a;
L643a7e:steps+=4;
r0=LD(u32,4,(12u+r7),6568574u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967280u+r0+(r2<<0));
goto L643ada;
L643a8a:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L643a9c;
L643a92:steps+=4;
r0=r2;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r7),6568599u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L643ada;
L643a9c:steps+=2;
{u32 x=r2,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643ad7;
L643aa4:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643acf;
L643aac:steps+=8;
r1=LD(u32,4,(12u+r7),6568620u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),6568626u);
r0=4294957294u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(7u+r1),6568636u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L643acb;
L643ac4:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L643ada;
L643acb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L643ada;
L643acf:steps+=3;
r0=LD(u32,4,(16u+r7),6568655u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L643ada;
L643ad7:steps+=1;
r0=(64u+r7);
L643ada:steps+=5;
r6=LD(u32,4,(8u+r7),6568666u);
r1=LD(u32,4,(8u+r0),6568669u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
{u32 t=6758992u,p=r4-4;ST(u32,4,p,6568682u,6568677u);r4=p;pc=t;goto out;}
L643aea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643ff7;
L643af2:steps+=6;
{u32 x=LD(u32,4,(8u+r7),6568690u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6568690u);}
r6=LD(u32,4,(120u+r5),6568694u);
r3=LD(u32,4,(8u+r6),6568697u);
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(760u+r5),6568703u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643b4d;
L643b08:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6568712u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643b4d;
L643b0d:steps+=4;
r0=LD(u32,4,(8u+r3),6568717u);
r1=LD(u32,4,(7725824u),6568720u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(0u+r4);
L643b20:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6568736u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6568738u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643b40;
L643b26:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643b3c;
L643b2a:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6568746u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(1u+r1),6568749u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643b40;
L643b32:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6568736u;goto out_flags;}goto L643b20;}
L643b3c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L643b45;
L643b40:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L643b45:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643feb;
L643b4d:steps+=5;
r5=LD(u32,4,(8u+r6),6568781u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(0u+r3),6568787u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r5,6568790u);
if(!zf)goto L643fe7;
L643b60:steps+=3;
r0=LD(u32,4,(0u+r5),6568800u);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643b71;
L643b68:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643fe7;
L643b71:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(196u+r4),15u,6568819u);
ST(u32,4,(192u+r4),r1,6568830u);
ST(u8,1,(176u+r4),((r1>>0)&255u),6568837u);
r0=LD(u32,4,(40u+r4),6568844u);
ST(u32,4,(300u+r4),r1,6568848u);
{u32 x=LD(u32,4,(20u+r0),6568855u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L643bec;
L643b9c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6568860u);r4=p;}
r7=7378756u;
r6=(204u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,6568878u,6568873u);r4=p;pc=t;goto out;}
L643bae:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6568881u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6568883u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6568885u);r4=p;}
r1=(184u+r4);
ST(u8,1,(312u+r4),1u,6568893u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,6568906u,6568901u);r4=p;pc=t;goto out;}
L643bca:steps+=3;
ST(u8,1,(300u+r4),0u,6568906u);
{u32 x=LD(u32,4,(224u+r4),6568914u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L643bec;
L643bdc:steps+=3;
r0=LD(u32,4,(204u+r4),6568924u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6568931u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6568937u,6568932u);r4=p;pc=t;goto out;}
L643be9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643bec:steps+=4;
r1=LD(u32,4,(8u+r3),6568940u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r6=(1u+r0);
L643bf7:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6568951u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6568951u;goto out_flags;}goto L643bf7;}
L643c00:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6568962u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6568963u);r4=p;}
r1=(180u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,6568976u,6568971u);r4=p;pc=t;goto out;}
L643c10:steps+=2;
{u32 x=LD(u32,4,(0u+r5),6568976u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643f25;
L643c1a:steps+=7;
ST(u32,4,(224u+r4),15u,6568986u);
ST(u32,4,(220u+r4),0u,6568997u);
ST(u8,1,(204u+r4),0u,6569008u);
ST(u8,1,(300u+r4),2u,6569016u);
r0=LD(u32,4,(8u+r5),6569024u);
{u32 x=LD(u8,1,(6u+r0),6569027u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643c8b;
L643c49:steps+=5;
r1=LD(u32,4,(12u+r0),6569033u);
r0=LD(u32,4,(32u+r1),6569036u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),6569042u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643c79;
L643c57:steps+=4;
r2=(1u+r0);
r0=r2;
r6=(1u+r0);

L643c60:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6569056u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6569056u;goto out_flags;}goto L643c60;}
L643c69:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6569067u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6569068u);r4=p;}
r1=(208u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6569081u,6569076u);r4=p;pc=t;goto out;}
L643c79:steps+=5;
r2=LD(u32,4,(8u+r5),6569081u);
r0=LD(u32,4,(12u+r2),6569084u);
r7=LD(u32,4,(36u+r0),6569087u);
ST(u32,4,(24u+r4),r7,6569090u);
goto L643d4e;
L643c8b:steps+=6;
r6=LD(u32,4,(32u+r4),6569099u);
ST(u32,4,(24u+r4),r0,6569103u);
{u32 x=r6,y=(684u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(24u+r4);
r0=(96u+r4);
{u32 t=5621088u,p=r4-4;ST(u32,4,p,6569126u,6569121u);r4=p;pc=t;goto out;}
L643ca6:steps+=4;
r7=LD(u32,4,(96u+r4),6569126u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),6569132u);
if(zf)goto L643cb5;
L643cb1:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643cba;
L643cb5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6569146u,6569141u);r4=p;pc=t;goto out;}
L643cba:steps+=3;
r5=LD(u32,4,(100u+r4),6569146u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643cde;
L643cc2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643ccb;
L643cc6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6569163u,6569158u);r4=p;pc=t;goto out;}
L643ccb:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r7),6569163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643cd5;
L643cd0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6569173u,6569168u);r4=p;pc=t;goto out;}
L643cd5:steps+=3;
r7=LD(u32,4,(16u+r5),6569173u);
ST(u32,4,(24u+r4),r7,6569176u);
goto L643d4a;
L643cde:steps+=3;
r3=LD(u32,4,(32u+r4),6569182u);
{u32 x=LD(u32,4,(664u+r3),6569186u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643d20;
L643ceb:steps+=4;
r0=LD(u32,4,(660u+r3),6569195u);
r7=LD(u32,4,(0u+r0),6569201u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643cfc;
L643cf7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6569212u,6569207u);r4=p;pc=t;goto out;}
L643cfc:steps+=4;
r1=LD(u32,4,(12u+r7),6569212u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L643d20;
L643d07:steps+=4;
r0=LD(u32,4,(660u+r3),6569223u);
r7=LD(u32,4,(0u+r0),6569229u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643d18;
L643d13:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6569240u,6569235u);r4=p;pc=t;goto out;}
L643d18:steps+=3;
r7=LD(u32,4,(12u+r7),6569240u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L643d23;
L643d20:steps+=1;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L643d23:steps+=11;
r2=LD(u32,4,(28u+r4),6569251u);
r0=LD(u32,4,(8u+r2),6569255u);
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6569262u);r4=p;}
r2=(152u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6569270u);r4=p;}
r3=r6;
ST(u32,4,(32u+r4),r7,6569273u);
ST(u32,4,(96u+r4),r0,6569277u);
ST(u32,4,(100u+r4),r7,6569281u);
{u32 t=5620160u,p=r4-4;ST(u32,4,p,6569290u,6569285u);r4=p;pc=t;goto out;}
L643d4a:steps+=1;
r5=LD(u32,4,(28u+r4),6569290u);
L643d4e:steps+=5;
r6=LD(u32,4,(32u+r4),6569294u);
{u32 x=r6,y=(656u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(24u+r4);
r0=(104u+r4);
{u32 t=6622112u,p=r4-4;ST(u32,4,p,6569317u,6569312u);r4=p;pc=t;goto out;}
L643d65:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6569319u);
ST(u32,4,(76u+r4),r0,6569323u);
ST(u32,4,(80u+r4),r0,6569327u);
r0=(48u+r4);
ST(u8,1,(300u+r4),3u,6569335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6569343u);r4=p;}
r1=(72u+r4);
ST(u32,4,(48u+r4),r7,6569348u);
{u32 t=6624512u,p=r4-4;ST(u32,4,p,6569357u,6569352u);r4=p;pc=t;goto out;}
L643d8d:steps+=9;
r1=LD(u32,4,(84u+r4),6569357u);
ST(u32,4,(64u+r4),r1,6569361u);
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6569369u);r4=p;}
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6569377u);r4=p;}
r3=r6;
ST(u8,1,(308u+r4),4u,6569380u);
{u32 t=6621888u,p=r4-4;ST(u32,4,p,6569393u,6569388u);r4=p;pc=t;goto out;}
L643db1:steps+=8;
r7=LD(u32,4,(0u+r0),6569393u);
r6=LD(u32,4,(4u+r0),6569395u);
r0=LD(u32,4,(52u+r4),6569398u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r7,6569406u);
ST(u32,4,(108u+r4),r6,6569410u);
if(zf)goto L643de4;
L643dc8:steps+=5;
r1=LD(u32,4,(36u+r4),6569416u);
r2=LD(u32,4,(56u+r4),6569420u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6569424u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6569425u);r4=p;}
{u32 t=4512848u,p=r4-4;ST(u32,4,p,6569431u,6569426u);r4=p;pc=t;goto out;}
L643dd7:steps+=3;
r0=LD(u32,4,(60u+r4),6569431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6569435u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6569441u,6569436u);r4=p;pc=t;goto out;}
L643de1:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643de4:steps+=6;
r0=LD(u32,4,(72u+r4),6569444u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r3,6569450u);
ST(u32,4,(56u+r4),r3,6569454u);
ST(u32,4,(60u+r4),r3,6569458u);
if(zf)goto L643e14;
L643df8:steps+=5;
r1=LD(u32,4,(36u+r4),6569464u);
r2=LD(u32,4,(76u+r4),6569468u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6569472u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6569473u);r4=p;}
{u32 t=4512848u,p=r4-4;ST(u32,4,p,6569479u,6569474u);r4=p;pc=t;goto out;}
L643e07:steps+=3;
r0=LD(u32,4,(80u+r4),6569479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6569483u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6569489u,6569484u);r4=p;pc=t;goto out;}
L643e11:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643e14:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643e1d;
L643e18:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6569501u,6569496u);r4=p;pc=t;goto out;}
L643e1d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6569501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643e27;
L643e22:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6569511u,6569506u);r4=p;pc=t;goto out;}
L643e27:steps+=17;
r1=LD(u32,4,(8u+r5),6569511u);
ST(u32,4,(32u+r6),r1,6569514u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=15u;
ST(u32,4,(252u+r4),r7,6569525u);
ST(u32,4,(248u+r4),r3,6569532u);
ST(u8,1,(232u+r4),((r3>>0)&255u),6569539u);
ST(u32,4,(280u+r4),r7,6569546u);
ST(u32,4,(276u+r4),r3,6569553u);
ST(u8,1,(260u+r4),((r3>>0)&255u),6569560u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6569567u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6569569u);r4=p;}
r2=(180u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6569577u);r4=p;}
r1=(240u+r4);
ST(u8,1,(312u+r4),5u,6569585u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6569598u,6569593u);r4=p;pc=t;goto out;}
L643e7e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6569598u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6569600u);r4=p;}
r0=(208u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6569608u);r4=p;}
r1=(268u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6569621u,6569616u);r4=p;pc=t;goto out;}
L643e95:steps+=3;
r1=(228u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6569628u);r4=p;}
{u32 t=6616256u,p=r4-4;ST(u32,4,p,6569634u,6569629u);r4=p;pc=t;goto out;}
L643ea2:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(280u+r4),6569639u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L643ec0;
L643eb0:steps+=3;
r2=LD(u32,4,(260u+r4),6569648u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6569655u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6569661u,6569656u);r4=p;pc=t;goto out;}
L643ebd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643ec0:steps+=5;
{u32 x=LD(u32,4,(252u+r4),6569664u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(280u+r4),r7,6569671u);
ST(u32,4,(276u+r4),r3,6569678u);
ST(u8,1,(260u+r4),((r3>>0)&255u),6569685u);
if(cf)goto L643eee;
L643ede:steps+=3;
r0=LD(u32,4,(232u+r4),6569694u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6569701u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6569707u,6569702u);r4=p;pc=t;goto out;}
L643eeb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643eee:steps+=5;
{u32 x=LD(u32,4,(224u+r4),6569710u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(252u+r4),r7,6569717u);
ST(u32,4,(248u+r4),r3,6569724u);
ST(u8,1,(232u+r4),((r3>>0)&255u),6569731u);
if(cf)goto L643fae;
L643f10:steps+=3;
r1=LD(u32,4,(204u+r4),6569744u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6569751u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6569757u,6569752u);r4=p;pc=t;goto out;}
L643f1d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L643fae;
L643f25:steps+=8;
r2=LD(u32,4,(8u+r5),6569765u);
r5=LD(u32,4,(36u+r4),6569768u);
r7=LD(u32,4,(4u+r5),6569772u);
r3=(28u+r4);
r0=(120u+r4);
r6=r5;
ST(u32,4,(28u+r4),r2,6569785u);
{u32 t=4490848u,p=r4-4;ST(u32,4,p,6569794u,6569789u);r4=p;pc=t;goto out;}
L643f42:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),6569796u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643f4e;
L643f4a:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643f53;
L643f4e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6569811u,6569806u);r4=p;pc=t;goto out;}
L643f53:steps+=2;
{u32 x=LD(u32,4,(4u+r6),6569811u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643fa4;
L643f58:steps+=6;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6569820u);r4=p;}
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6569828u);r4=p;}
r3=r5;
{u32 t=6622896u,p=r4-4;ST(u32,4,p,6569836u,6569831u);r4=p;pc=t;goto out;}
L643f6c:steps+=6;
r1=LD(u32,4,(32u+r4),6569836u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6569840u);r4=p;}
r2=(176u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6569848u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6569849u);r4=p;}
{u32 t=6568448u,p=r4-4;ST(u32,4,p,6569856u,6569851u);r4=p;pc=t;goto out;}
L643f80:steps+=4;
r3=(28u+r4);
r0=(112u+r4);
r6=r5;
{u32 t=4490848u,p=r4-4;ST(u32,4,p,6569871u,6569866u);r4=p;pc=t;goto out;}
L643f8f:steps+=8;
r1=LD(u32,4,(4u+r0),6569871u);
r2=LD(u32,4,(0u+r0),6569874u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6569876u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6569877u);r4=p;}
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6569885u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6569886u);r4=p;}
{u32 t=6623120u,p=r4-4;ST(u32,4,p,6569892u,6569887u);r4=p;pc=t;goto out;}
L643fa4:steps+=3;
r6=16u;
r7=(4294967295u+r6);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L643fae:steps+=3;
ST(u32,4,(300u+r4),4294967295u,6569902u);
{u32 x=LD(u32,4,(196u+r4),6569913u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L643fd2;
L643fc2:steps+=3;
r1=LD(u32,4,(176u+r4),6569922u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6569929u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6569935u,6569930u);r4=p;pc=t;goto out;}
L643fcf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L643fd2:steps+=3;
ST(u32,4,(196u+r4),r7,6569938u);
ST(u32,4,(192u+r4),r3,6569945u);
ST(u8,1,(176u+r4),((r3>>0)&255u),6569952u);
L643fe7:steps+=1;
r5=LD(u32,4,(32u+r4),6569959u);
L643feb:steps+=3;
r0=LD(u32,4,(120u+r5),6569963u);
{u32 x=LD(u32,4,(8u+r0),6569966u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6569966u);}
{if(steps>=X->end){pc=6568560u;goto out_flags;}goto L643a70;}
L643ff7:steps+=12;
{u32 x=LD(u32,4,(8u+r7),6569975u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6569975u);}
{u32 x=LD(u32,4,(760u+r5),6569979u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(760u+r5),z,6569979u);}
r1=LD(u32,4,(292u+r4),6569986u);
ST(u32,4,(0u+X->fs),r1,6569993u);
{u32 x=LD(u32,4,r4,6570000u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6570001u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6570002u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6570003u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6570004u);r4+=4;r3=x;}
r1=LD(u32,4,(264u+r4),6570005u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6570019u,6570014u);r4=p;pc=t;goto out;}
L644023:steps+=2;
{u32 x=r4,y=(284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6570025u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
