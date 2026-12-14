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
u32 a2_f55f720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5633824u:goto L55f720;
case 5633843u:goto L55f733;
case 5633847u:goto L55f737;
case 5633852u:goto L55f73c;
case 5633860u:goto L55f744;
case 5633871u:goto L55f74f;
case 5633875u:goto L55f753;
case 5633880u:goto L55f758;
case 5633886u:goto L55f75e;
case 5633900u:goto L55f76c;
case 5633952u:goto L55f7a0;
case 5633956u:goto L55f7a4;
case 5633962u:goto L55f7aa;
case 5633967u:goto L55f7af;
case 5633973u:goto L55f7b5;
case 5633982u:goto L55f7be;
case 5633995u:goto L55f7cb;
case 5634005u:goto L55f7d5;
default:goto out_flags;}
L55f720:steps+=9;
r0=LD(u32,4,(4u+r7),5633824u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5633830u);r4=p;}
r3=LD(u32,4,(24u+r4),5633831u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5633837u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5633838u);r4=p;}
r6=LD(u32,4,(0u+r0),5633839u);
if(zf)goto L55f737;
L55f733:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f73c;
L55f737:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5633852u,5633847u);r4=p;pc=t;goto out;}
L55f73c:steps+=3;
r5=LD(u32,4,(36u+r4),5633852u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f7a0;
L55f744:steps+=4;
r0=LD(u32,4,(40u+r4),5633860u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5633866u);
if(zf)goto L55f753;
L55f74f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f758;
L55f753:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5633880u,5633875u);r4=p;pc=t;goto out;}
L55f758:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5633880u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f7a0;
L55f75e:steps+=5;
r1=LD(u32,4,(4u+r7),5633886u);
r2=LD(u32,4,(4u+r1),5633889u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5633892u);r4=p;}
r1=r7;
{u32 t=5647856u,p=r4-4;ST(u32,4,p,5633900u,5633895u);r4=p;pc=t;goto out;}
L55f76c:steps+=17;
r0=LD(u32,4,(4u+r7),5633900u);
ST(u32,4,(4u+r0),r0,5633903u);
r0=LD(u32,4,(4u+r7),5633906u);
ST(u32,4,(8u+r7),0u,5633909u);
ST(u32,4,(0u+r0),r0,5633916u);
r0=LD(u32,4,(4u+r7),5633918u);
ST(u32,4,(8u+r0),r0,5633921u);
r0=LD(u32,4,(4u+r7),5633924u);
r1=LD(u32,4,(0u+r0),5633927u);
r0=LD(u32,4,(28u+r4),5633929u);
ST(u32,4,(4u+r0),r1,5633933u);
ST(u32,4,(0u+r0),r7,5633936u);
{u32 x=LD(u32,4,r4,5633938u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5633939u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5633940u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5633944u);r4+=24;goto out;}
L55f7a0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f7aa;
L55f7a4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5633956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f7af;
L55f7aa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5633967u,5633962u);r4=p;pc=t;goto out;}
L55f7af:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5633967u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f7d5;
L55f7b5:steps+=2;
r6=(32u+r4);
{u32 t=5648528u,p=r4-4;ST(u32,4,p,5633982u,5633977u);r4=p;pc=t;goto out;}
L55f7be:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5633982u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5633983u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5633988u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5633989u);r4=p;}
{u32 t=5642512u,p=r4-4;ST(u32,4,p,5633995u,5633990u);r4=p;pc=t;goto out;}
L55f7cb:steps+=3;
r5=LD(u32,4,(36u+r4),5633995u);
r3=LD(u32,4,(32u+r4),5633999u);
{if(steps>=X->end){pc=5633952u;goto out_flags;}goto L55f7a0;}
L55f7d5:steps+=8;
r0=LD(u32,4,(28u+r4),5634005u);
{u32 x=LD(u32,4,r4,5634009u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5634010u);
{u32 x=LD(u32,4,r4,5634013u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5634014u);
{u32 x=LD(u32,4,r4,5634016u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5634020u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55f7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5634032u:goto L55f7f0;
case 5634037u:goto L55f7f5;
case 5634042u:goto L55f7fa;
case 5634051u:goto L55f803;
case 5634056u:goto L55f808;
case 5634065u:goto L55f811;
case 5634073u:goto L55f819;
case 5634080u:goto L55f820;
case 5634090u:goto L55f82a;
case 5634094u:goto L55f82e;
case 5634103u:goto L55f837;
case 5634111u:goto L55f83f;
case 5634125u:goto L55f84d;
default:goto out_flags;}
L55f7f0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5634032u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f7fa;
L55f7f5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5634042u,5634037u);r4=p;pc=t;goto out;}
L55f7fa:steps+=3;
r0=LD(u32,4,(4u+r6),5634042u);
{u32 x=LD(u8,1,(77u+r0),5634045u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f808;
L55f803:steps+=1;
{pc=6897735u;goto out_flags;}
L55f808:steps+=3;
r1=LD(u32,4,(8u+r0),5634056u);
{u32 x=LD(u8,1,(77u+r1),5634059u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f82e;
L55f811:steps+=3;
r0=LD(u32,4,(0u+r1),5634065u);
{u32 x=LD(u8,1,(77u+r0),5634067u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f82a;
L55f819:steps+=1;
r4=(0u+r4);
L55f820:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5634082u);
{u32 x=LD(u8,1,(77u+r0),5634084u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5634080u;goto out_flags;}goto L55f820;}
L55f82a:steps+=2;
ST(u32,4,(4u+r6),r1,5634090u);
{pc=LD(u32,4,r4,5634093u);r4+=4;goto out;}
L55f82e:steps+=3;
r0=LD(u32,4,(4u+r0),5634094u);
{u32 x=LD(u8,1,(77u+r0),5634097u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f84d;
L55f837:steps+=3;
r1=LD(u32,4,(4u+r6),5634103u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5634106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f84d;
L55f83f:steps+=5;
ST(u32,4,(4u+r6),r0,5634111u);
r2=r0;
r0=LD(u32,4,(4u+r2),5634116u);
{u32 x=LD(u8,1,(77u+r0),5634119u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5634103u;goto out_flags;}goto L55f837;}
L55f84d:steps+=2;
ST(u32,4,(4u+r6),r0,5634125u);
{pc=LD(u32,4,r4,5634128u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55f860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5634144u:goto L55f860;
case 5634177u:goto L55f881;
case 5634179u:goto L55f883;
case 5634195u:goto L55f893;
case 5634199u:goto L55f897;
case 5634202u:goto L55f89a;
case 5634208u:goto L55f8a0;
case 5634226u:goto L55f8b2;
case 5634230u:goto L55f8b6;
case 5634233u:goto L55f8b9;
case 5634243u:goto L55f8c3;
case 5634269u:goto L55f8dd;
case 5634278u:goto L55f8e6;
case 5634282u:goto L55f8ea;
case 5634289u:goto L55f8f1;
case 5634297u:goto L55f8f9;
default:goto out_flags;}
L55f860:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5634147u);r4=p;}
r5=LD(u32,4,(20u+r4),5634148u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5634152u);r4=p;}
r6=LD(u32,4,(8128200u),5634153u);
r0=LD(u32,4,(4u+r6),5634159u);
{u32 x=LD(u8,1,(33u+r0),5634162u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5634168u);r4=p;}
r7=r6;
ST(u8,1,(28u+r4),((r1>>0)&255u),5634171u);
if(!zf)goto L55f8a0;
L55f881:steps+=1;
r2=LD(u32,4,(0u+r3),5634177u);
L55f883:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),5634179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),((r1>>0)&255u),5634189u);
if(zf)goto L55f897;
L55f893:steps+=2;
r0=LD(u32,4,(0u+r0),5634195u);
goto L55f89a;
L55f897:steps+=1;
r0=LD(u32,4,(8u+r0),5634199u);
L55f89a:steps+=2;
{u32 x=LD(u8,1,(33u+r0),5634202u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5634179u;goto out_flags;}goto L55f883;}
L55f8a0:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5634212u);
ST(u32,4,(16u+r4),8128196u,5634216u);
if(zf)goto L55f8ea;
L55f8b2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(0u+r6),5634226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f8dd;
L55f8b6:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5634230u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5634231u);r4=p;}
L55f8b9:steps+=3;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5634237u);r4=p;}
{u32 t=5634528u,p=r4-4;ST(u32,4,p,5634243u,5634238u);r4=p;pc=t;goto out;}
L55f8c3:steps+=11;
r1=LD(u32,4,(0u+r0),5634243u);
r2=LD(u32,4,(4u+r0),5634245u);
ST(u32,4,(4u+r5),r2,5634248u);
ST(u8,1,(8u+r5),1u,5634251u);
ST(u32,4,(0u+r5),r1,5634255u);
r0=r5;
{u32 x=LD(u32,4,r4,5634260u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5634261u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5634262u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5634266u);r4+=8;goto out;}
L55f8dd:steps+=2;
r6=(16u+r4);
{u32 t=5648064u,p=r4-4;ST(u32,4,p,5634278u,5634273u);r4=p;pc=t;goto out;}
L55f8e6:steps+=1;
r0=LD(u32,4,(20u+r4),5634278u);
L55f8ea:steps+=3;
r1=LD(u32,4,(12u+r0),5634282u);
{u32 x=r1,y=(LD(u32,4,(0u+r3),5634285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55f8f9;
L55f8f1:steps+=4;
r2=LD(u32,4,(28u+r4),5634289u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5634293u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5634294u);r4=p;}
{if(steps>=X->end){pc=5634233u;goto out_flags;}goto L55f8b9;}
L55f8f9:steps+=10;
r1=LD(u32,4,(16u+r4),5634297u);
{u32 x=LD(u32,4,r4,5634301u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5634302u);
{u32 x=LD(u32,4,r4,5634305u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,5634306u);
ST(u32,4,(0u+r5),r1,5634310u);
r0=r5;
{u32 x=LD(u32,4,r4,5634315u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5634319u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55f920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5634336u:goto L55f920;
case 5634358u:goto L55f936;
case 5634366u:goto L55f93e;
case 5634371u:goto L55f943;
case 5634383u:goto L55f94f;
case 5634393u:goto L55f959;
case 5634401u:goto L55f961;
case 5634406u:goto L55f966;
case 5634412u:goto L55f96c;
case 5634417u:goto L55f971;
case 5634448u:goto L55f990;
case 5634452u:goto L55f994;
case 5634456u:goto L55f998;
case 5634461u:goto L55f99d;
case 5634467u:goto L55f9a3;
case 5634478u:goto L55f9ae;
case 5634490u:goto L55f9ba;
case 5634500u:goto L55f9c4;
default:goto out_flags;}
L55f920:steps+=10;
r0=LD(u32,4,(8128200u),5634336u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5634344u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5634345u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5634346u);r4=p;}
r6=LD(u32,4,(28u+r4),5634347u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5634353u);r4=p;}
r7=LD(u32,4,(0u+r0),5634354u);
if(zf)goto L55f93e;
L55f936:steps+=2;
{u32 x=r6,y=(8128196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f943;
L55f93e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5634371u,5634366u);r4=p;pc=t;goto out;}
L55f943:steps+=4;
r3=LD(u32,4,(36u+r4),5634371u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(40u+r4),5634377u);
if(!zf)goto L55f990;
L55f94f:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8128200u),5634385u);
if(zf)goto L55f961;
L55f959:steps+=2;
{u32 x=r5,y=(8128196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f966;
L55f961:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5634406u,5634401u);r4=p;pc=t;goto out;}
L55f966:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5634406u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55f990;
L55f96c:steps+=1;
{u32 t=5644112u,p=r4-4;ST(u32,4,p,5634417u,5634412u);r4=p;pc=t;goto out;}
L55f971:steps+=11;
r1=LD(u32,4,(8128200u),5634417u);
r0=LD(u32,4,(28u+r4),5634423u);
r2=LD(u32,4,(0u+r1),5634427u);
ST(u32,4,(4u+r0),r2,5634429u);
ST(u32,4,(0u+r0),8128196u,5634432u);
{u32 x=LD(u32,4,r4,5634438u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5634439u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5634440u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5634441u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5634445u);r4+=24;goto out;}
L55f990:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f998;
L55f994:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f99d;
L55f998:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5634461u,5634456u);r4=p;pc=t;goto out;}
L55f99d:steps+=2;
{u32 x=r3,y=(LD(u32,4,(44u+r4),5634461u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55f9c4;
L55f9a3:steps+=3;
r7=r6;
r6=(32u+r4);
{u32 t=5648192u,p=r4-4;ST(u32,4,p,5634478u,5634473u);r4=p;pc=t;goto out;}
L55f9ae:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5634478u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5634479u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5634484u);r4=p;}
{u32 t=5643392u,p=r4-4;ST(u32,4,p,5634490u,5634485u);r4=p;pc=t;goto out;}
L55f9ba:steps+=3;
r3=LD(u32,4,(36u+r4),5634490u);
r6=LD(u32,4,(32u+r4),5634494u);
{if(steps>=X->end){pc=5634448u;goto out_flags;}goto L55f990;}
L55f9c4:steps+=9;
r0=LD(u32,4,(28u+r4),5634500u);
{u32 x=LD(u32,4,r4,5634504u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5634505u);
{u32 x=LD(u32,4,r4,5634507u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5634508u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r3,5634509u);
{u32 x=LD(u32,4,r4,5634512u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5634516u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55f9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5634528u:goto L55f9e0;
case 5634578u:goto L55fa12;
case 5634612u:goto L55fa34;
case 5634630u:goto L55fa46;
case 5634653u:goto L55fa5d;
case 5634670u:goto L55fa6e;
case 5634690u:goto L55fa82;
case 5634708u:goto L55fa94;
case 5634714u:goto L55fa9a;
case 5634725u:goto L55faa5;
case 5634729u:goto L55faa9;
case 5634742u:goto L55fab6;
case 5634745u:goto L55fab9;
case 5634762u:goto L55faca;
case 5634768u:goto L55fad0;
case 5634777u:goto L55fad9;
case 5634785u:goto L55fae1;
case 5634790u:goto L55fae6;
case 5634797u:goto L55faed;
case 5634834u:goto L55fb12;
case 5634837u:goto L55fb15;
case 5634854u:goto L55fb26;
case 5634865u:goto L55fb31;
case 5634873u:goto L55fb39;
case 5634881u:goto L55fb41;
case 5634888u:goto L55fb48;
case 5634895u:goto L55fb4f;
case 5634918u:goto L55fb66;
case 5634922u:goto L55fb6a;
case 5634929u:goto L55fb71;
case 5634966u:goto L55fb96;
case 5634969u:goto L55fb99;
case 5634986u:goto L55fbaa;
case 5634991u:goto L55fbaf;
case 5634998u:goto L55fbb6;
case 5635002u:goto L55fbba;
case 5635005u:goto L55fbbd;
case 5635007u:goto L55fbbf;
case 5635010u:goto L55fbc2;
case 5635025u:goto L55fbd1;
default:goto out_flags;}
L55f9e0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5634528u);r4=p;}
{u32 x=7089224u,p=r4-4;ST(u32,4,p,x,5634530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5634535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5634541u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5634545u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5634546u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5634547u);r4=p;}
r0=LD(u32,4,(7721152u),5634548u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5634555u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5634560u);
{u32 x=LD(u32,4,(8128204u),5634566u),y=(214748363u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55fa5d;
L55fa12:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5634578u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5634582u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5634591u);
ST(u32,4,(48u+r4),r3,5634599u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5634603u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5634612u,5634607u);r4=p;pc=t;goto out;}
L55fa34:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5634616u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r3,5634621u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5634630u,5634625u);r4=p;pc=t;goto out;}
L55fa46:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5634630u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5634639u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5634640u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5634653u,5634648u);r4=p;pc=t;goto out;}
L55fa5d:steps+=6;
r0=LD(u32,4,(8128200u),5634653u);
r6=LD(u32,4,(116u+r4),5634658u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5634662u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5634663u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5634664u);r4=p;}
{u32 t=5644336u,p=r4-4;ST(u32,4,p,5634670u,5634665u);r4=p;pc=t;goto out;}
L55fa6e:steps+=6;
{u32 x=LD(u32,4,(8128204u),5634670u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8128204u),z,5634670u);}
r5=r0;
r0=LD(u32,4,(8128200u),5634679u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fa94;
L55fa82:steps+=5;
ST(u32,4,(4u+r0),r5,5634690u);
r2=LD(u32,4,(8128200u),5634693u);
ST(u32,4,(0u+r2),r5,5634699u);
r0=LD(u32,4,(8128200u),5634701u);
goto L55fab6;
L55fa94:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5634708u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55faa9;
L55fa9a:steps+=4;
ST(u32,4,(0u+r7),r5,5634714u);
r0=LD(u32,4,(8128200u),5634716u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5634721u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fab9;
L55faa5:steps+=2;
ST(u32,4,(0u+r0),r5,5634725u);
goto L55fab9;
L55faa9:steps+=4;
ST(u32,4,(8u+r7),r5,5634729u);
r0=LD(u32,4,(8128200u),5634732u);
{u32 x=r7,y=(LD(u32,4,(8u+r0),5634737u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fab9;
L55fab6:steps+=1;
ST(u32,4,(8u+r0),r5,5634742u);
L55fab9:steps+=5;
r1=LD(u32,4,(4u+r5),5634745u);
{u32 x=LD(u8,1,(32u+r1),5634748u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L55fbd1;
L55faca:steps+=1;
r3=(0u+r3);
L55fad0:steps+=4;
r1=LD(u32,4,(0u+r0),5634768u);
r2=LD(u32,4,(4u+r1),5634770u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5634773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fb48;
L55fad9:steps+=3;
r2=LD(u32,4,(8u+r2),5634777u);
{u32 x=LD(u8,1,(32u+r2),5634780u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55fb4f;
L55fae1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5634785u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55faed;
L55fae6:steps+=2;
r6=r1;
{u32 t=5644176u,p=r4-4;ST(u32,4,p,5634797u,5634792u);r4=p;pc=t;goto out;}
L55faed:steps+=13;
r0=LD(u32,4,(4u+r6),5634797u);
ST(u8,1,(32u+r0),1u,5634800u);
r1=LD(u32,4,(4u+r6),5634804u);
r2=LD(u32,4,(4u+r1),5634807u);
ST(u8,1,(32u+r2),((r3>>0)&255u),5634810u);
r0=LD(u32,4,(4u+r6),5634813u);
r0=LD(u32,4,(4u+r0),5634816u);
r1=LD(u32,4,(0u+r0),5634819u);
r2=LD(u32,4,(8u+r1),5634821u);
ST(u32,4,(0u+r0),r2,5634824u);
r2=LD(u32,4,(8u+r1),5634826u);
{u32 x=LD(u8,1,(33u+r2),5634829u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fb15;
L55fb12:steps+=1;
ST(u32,4,(4u+r2),r0,5634834u);
L55fb15:steps+=5;
r2=LD(u32,4,(4u+r0),5634837u);
ST(u32,4,(4u+r1),r2,5634840u);
r2=LD(u32,4,(8128200u),5634843u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5634849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fb31;
L55fb26:steps+=3;
ST(u32,4,(4u+r2),r1,5634854u);
ST(u32,4,(8u+r1),r0,5634857u);
goto L55fbbf;
L55fb31:steps+=3;
r2=LD(u32,4,(4u+r0),5634865u);
{u32 x=r0,y=(LD(u32,4,(8u+r2),5634868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fb41;
L55fb39:steps+=3;
ST(u32,4,(8u+r2),r1,5634873u);
ST(u32,4,(8u+r1),r0,5634876u);
goto L55fbbf;
L55fb41:steps+=3;
ST(u32,4,(0u+r2),r1,5634881u);
ST(u32,4,(8u+r1),r0,5634883u);
goto L55fbbf;
L55fb48:steps+=3;
r2=LD(u32,4,(0u+r2),5634888u);
{u32 x=LD(u8,1,(32u+r2),5634890u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fb66;
L55fb4f:steps+=8;
ST(u8,1,(32u+r1),1u,5634895u);
ST(u8,1,(32u+r2),1u,5634899u);
r2=LD(u32,4,(0u+r0),5634903u);
r1=LD(u32,4,(4u+r2),5634905u);
ST(u8,1,(32u+r1),((r3>>0)&255u),5634908u);
r2=LD(u32,4,(0u+r0),5634911u);
r6=LD(u32,4,(4u+r2),5634913u);
goto L55fbc2;
L55fb66:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5634918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fb71;
L55fb6a:steps+=2;
r6=r1;
{u32 t=5644256u,p=r4-4;ST(u32,4,p,5634929u,5634924u);r4=p;pc=t;goto out;}
L55fb71:steps+=13;
r0=LD(u32,4,(4u+r6),5634929u);
ST(u8,1,(32u+r0),1u,5634932u);
r1=LD(u32,4,(4u+r6),5634936u);
r2=LD(u32,4,(4u+r1),5634939u);
ST(u8,1,(32u+r2),((r3>>0)&255u),5634942u);
r0=LD(u32,4,(4u+r6),5634945u);
r0=LD(u32,4,(4u+r0),5634948u);
r1=LD(u32,4,(8u+r0),5634951u);
r2=LD(u32,4,(0u+r1),5634954u);
ST(u32,4,(8u+r0),r2,5634956u);
r2=LD(u32,4,(0u+r1),5634959u);
{u32 x=LD(u8,1,(33u+r2),5634961u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fb99;
L55fb96:steps+=1;
ST(u32,4,(4u+r2),r0,5634966u);
L55fb99:steps+=5;
r2=LD(u32,4,(4u+r0),5634969u);
ST(u32,4,(4u+r1),r2,5634972u);
r2=LD(u32,4,(8128200u),5634975u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5634981u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fbaf;
L55fbaa:steps+=2;
ST(u32,4,(4u+r2),r1,5634986u);
goto L55fbbd;
L55fbaf:steps+=3;
r2=LD(u32,4,(4u+r0),5634991u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5634994u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fbba;
L55fbb6:steps+=2;
ST(u32,4,(0u+r2),r1,5634998u);
goto L55fbbd;
L55fbba:steps+=1;
ST(u32,4,(8u+r2),r1,5635002u);
L55fbbd:steps+=1;
ST(u32,4,(0u+r1),r0,5635005u);
L55fbbf:steps+=1;
ST(u32,4,(4u+r0),r1,5635007u);
L55fbc2:steps+=4;
r1=LD(u32,4,(4u+r6),5635010u);
{u32 x=LD(u8,1,(32u+r1),5635013u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5634768u;goto out_flags;}goto L55fad0;}
L55fbd1:steps+=14;
r2=LD(u32,4,(8128200u),5635025u);
r0=LD(u32,4,(4u+r2),5635031u);
ST(u8,1,(32u+r0),1u,5635034u);
r0=LD(u32,4,(108u+r4),5635038u);
ST(u32,4,(4u+r0),r5,5635042u);
ST(u32,4,(0u+r0),8128196u,5635045u);
r1=LD(u32,4,(92u+r4),5635051u);
ST(u32,4,(0u+X->fs),r1,5635055u);
{u32 x=LD(u32,4,r4,5635062u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5635063u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5635064u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5635065u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5635069u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55fc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5635072u:goto L55fc00;
case 5635091u:goto L55fc13;
case 5635095u:goto L55fc17;
case 5635100u:goto L55fc1c;
case 5635108u:goto L55fc24;
case 5635119u:goto L55fc2f;
case 5635123u:goto L55fc33;
case 5635128u:goto L55fc38;
case 5635134u:goto L55fc3e;
case 5635148u:goto L55fc4c;
case 5635200u:goto L55fc80;
case 5635204u:goto L55fc84;
case 5635210u:goto L55fc8a;
case 5635215u:goto L55fc8f;
case 5635221u:goto L55fc95;
case 5635230u:goto L55fc9e;
case 5635243u:goto L55fcab;
case 5635253u:goto L55fcb5;
default:goto out_flags;}
L55fc00:steps+=9;
r0=LD(u32,4,(4u+r7),5635072u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5635078u);r4=p;}
r3=LD(u32,4,(24u+r4),5635079u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5635085u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5635086u);r4=p;}
r6=LD(u32,4,(0u+r0),5635087u);
if(zf)goto L55fc17;
L55fc13:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55fc1c;
L55fc17:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5635100u,5635095u);r4=p;pc=t;goto out;}
L55fc1c:steps+=3;
r5=LD(u32,4,(36u+r4),5635100u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fc80;
L55fc24:steps+=4;
r0=LD(u32,4,(40u+r4),5635108u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5635114u);
if(zf)goto L55fc33;
L55fc2f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55fc38;
L55fc33:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5635128u,5635123u);r4=p;pc=t;goto out;}
L55fc38:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5635128u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fc80;
L55fc3e:steps+=5;
r1=LD(u32,4,(4u+r7),5635134u);
r2=LD(u32,4,(4u+r1),5635137u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5635140u);r4=p;}
r1=r7;
{u32 t=5248384u,p=r4-4;ST(u32,4,p,5635148u,5635143u);r4=p;pc=t;goto out;}
L55fc4c:steps+=17;
r0=LD(u32,4,(4u+r7),5635148u);
ST(u32,4,(4u+r0),r0,5635151u);
r0=LD(u32,4,(4u+r7),5635154u);
ST(u32,4,(8u+r7),0u,5635157u);
ST(u32,4,(0u+r0),r0,5635164u);
r0=LD(u32,4,(4u+r7),5635166u);
ST(u32,4,(8u+r0),r0,5635169u);
r0=LD(u32,4,(4u+r7),5635172u);
r1=LD(u32,4,(0u+r0),5635175u);
r0=LD(u32,4,(28u+r4),5635177u);
ST(u32,4,(4u+r0),r1,5635181u);
ST(u32,4,(0u+r0),r7,5635184u);
{u32 x=LD(u32,4,r4,5635186u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5635187u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5635188u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5635192u);r4+=24;goto out;}
L55fc80:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55fc8a;
L55fc84:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5635204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55fc8f;
L55fc8a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5635215u,5635210u);r4=p;pc=t;goto out;}
L55fc8f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5635215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55fcb5;
L55fc95:steps+=2;
r6=(32u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,5635230u,5635225u);r4=p;pc=t;goto out;}
L55fc9e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5635230u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5635231u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5635236u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5635237u);r4=p;}
{u32 t=5644544u,p=r4-4;ST(u32,4,p,5635243u,5635238u);r4=p;pc=t;goto out;}
L55fcab:steps+=3;
r5=LD(u32,4,(36u+r4),5635243u);
r3=LD(u32,4,(32u+r4),5635247u);
{if(steps>=X->end){pc=5635200u;goto out_flags;}goto L55fc80;}
L55fcb5:steps+=8;
r0=LD(u32,4,(28u+r4),5635253u);
{u32 x=LD(u32,4,r4,5635257u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5635258u);
{u32 x=LD(u32,4,r4,5635261u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5635262u);
{u32 x=LD(u32,4,r4,5635264u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5635268u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55fcd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5635280u:goto L55fcd0;
case 5635331u:goto L55fd03;
case 5635366u:goto L55fd26;
case 5635384u:goto L55fd38;
case 5635407u:goto L55fd4f;
case 5635422u:goto L55fd5e;
case 5635443u:goto L55fd73;
case 5635456u:goto L55fd80;
case 5635463u:goto L55fd87;
case 5635473u:goto L55fd91;
case 5635477u:goto L55fd95;
case 5635488u:goto L55fda0;
case 5635491u:goto L55fda3;
case 5635507u:goto L55fdb3;
case 5635516u:goto L55fdbc;
case 5635525u:goto L55fdc5;
case 5635550u:goto L55fdde;
case 5635555u:goto L55fde3;
case 5635563u:goto L55fdeb;
case 5635591u:goto L55fe07;
case 5635593u:goto L55fe09;
case 5635601u:goto L55fe11;
case 5635623u:goto L55fe27;
case 5635627u:goto L55fe2b;
case 5635635u:goto L55fe33;
case 5635673u:goto L55fe59;
case 5635676u:goto L55fe5c;
case 5635690u:goto L55fe6a;
case 5635695u:goto L55fe6f;
case 5635702u:goto L55fe76;
case 5635706u:goto L55fe7a;
case 5635709u:goto L55fe7d;
case 5635714u:goto L55fe82;
case 5635730u:goto L55fe92;
case 5635734u:goto L55fe96;
default:goto out_flags;}
L55fcd0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5635280u);r4=p;}
{u32 x=7089176u,p=r4-4;ST(u32,4,p,x,5635282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5635287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5635293u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5635297u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5635298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5635299u);r4=p;}
r0=LD(u32,4,(7721152u),5635300u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5635307u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5635312u);
r5=LD(u32,4,(112u+r4),5635318u);
{u32 x=LD(u32,4,(8u+r7),5635322u),y=(536870910u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55fd4f;
L55fd03:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5635331u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5635335u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5635344u);
ST(u32,4,(48u+r4),r6,5635352u);
ST(u8,1,(32u+r4),0u,5635356u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5635366u,5635361u);r4=p;pc=t;goto out;}
L55fd26:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5635370u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5635375u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5635384u,5635379u);r4=p;pc=t;goto out;}
L55fd38:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5635384u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5635393u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5635394u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5635407u,5635402u);r4=p;pc=t;goto out;}
L55fd4f:steps+=6;
r0=LD(u32,4,(4u+r7),5635407u);
r6=LD(u32,4,(116u+r4),5635410u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5635414u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5635415u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5635416u);r4=p;}
{u32 t=4338320u,p=r4-4;ST(u32,4,p,5635422u,5635417u);r4=p;pc=t;goto out;}
L55fd5e:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),5635424u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5635432u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5635432u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,5635437u);
if(!zf)goto L55fd80;
L55fd73:steps+=5;
ST(u32,4,(4u+r0),r6,5635443u);
r2=LD(u32,4,(4u+r7),5635446u);
ST(u32,4,(0u+r2),r6,5635449u);
r0=LD(u32,4,(4u+r7),5635451u);
goto L55fda0;
L55fd80:steps+=2;
{u32 x=LD(u8,1,(108u+r4),5635456u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55fd95;
L55fd87:steps+=4;
ST(u32,4,(0u+r5),r6,5635463u);
r0=LD(u32,4,(4u+r7),5635466u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5635469u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fda3;
L55fd91:steps+=2;
ST(u32,4,(0u+r0),r6,5635473u);
goto L55fda3;
L55fd95:steps+=4;
ST(u32,4,(8u+r5),r6,5635477u);
r0=LD(u32,4,(4u+r7),5635480u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),5635483u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fda3;
L55fda0:steps+=1;
ST(u32,4,(8u+r0),r6,5635488u);
L55fda3:steps+=4;
r1=LD(u32,4,(4u+r6),5635491u);
{u32 x=LD(u8,1,(20u+r1),5635494u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L55fe96;
L55fdb3:steps+=4;
r1=LD(u32,4,(0u+r0),5635507u);
r2=LD(u32,4,(4u+r1),5635509u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5635512u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fe09;
L55fdbc:steps+=3;
r2=LD(u32,4,(8u+r2),5635516u);
{u32 x=LD(u8,1,(20u+r2),5635519u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fdde;
L55fdc5:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),5635525u);
ST(u8,1,(20u+r2),((r3>>0)&255u),5635528u);
r2=LD(u32,4,(0u+r0),5635531u);
r1=LD(u32,4,(4u+r2),5635533u);
ST(u8,1,(20u+r1),0u,5635536u);
r2=LD(u32,4,(0u+r0),5635540u);
r6=LD(u32,4,(4u+r2),5635542u);
goto L55fe82;
L55fdde:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5635550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fdeb;
L55fde3:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5635555u);r4=p;}
r6=r1;
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5635563u,5635558u);r4=p;pc=t;goto out;}
L55fdeb:steps+=9;
r0=LD(u32,4,(4u+r6),5635563u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5635566u);
r1=LD(u32,4,(4u+r6),5635569u);
r2=LD(u32,4,(4u+r1),5635572u);
ST(u8,1,(20u+r2),0u,5635575u);
r0=LD(u32,4,(4u+r6),5635579u);
r1=LD(u32,4,(4u+r0),5635582u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5635585u);r4=p;}
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5635591u,5635586u);r4=p;pc=t;goto out;}
L55fe07:steps+=1;
goto L55fe82;
L55fe09:steps+=3;
r2=LD(u32,4,(0u+r2),5635593u);
{u32 x=LD(u8,1,(20u+r2),5635595u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fe27;
L55fe11:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),5635601u);
ST(u8,1,(20u+r2),((r3>>0)&255u),5635604u);
r2=LD(u32,4,(0u+r0),5635607u);
r1=LD(u32,4,(4u+r2),5635609u);
ST(u8,1,(20u+r1),0u,5635612u);
r2=LD(u32,4,(0u+r0),5635616u);
r6=LD(u32,4,(4u+r2),5635618u);
goto L55fe82;
L55fe27:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5635623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fe33;
L55fe2b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5635627u);r4=p;}
r6=r1;
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5635635u,5635630u);r4=p;pc=t;goto out;}
L55fe33:steps+=13;
r0=LD(u32,4,(4u+r6),5635635u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5635638u);
r1=LD(u32,4,(4u+r6),5635641u);
r2=LD(u32,4,(4u+r1),5635644u);
ST(u8,1,(20u+r2),0u,5635647u);
r0=LD(u32,4,(4u+r6),5635651u);
r0=LD(u32,4,(4u+r0),5635654u);
r1=LD(u32,4,(8u+r0),5635657u);
r2=LD(u32,4,(0u+r1),5635660u);
ST(u32,4,(8u+r0),r2,5635662u);
r2=LD(u32,4,(0u+r1),5635665u);
{u32 x=LD(u8,1,(21u+r2),5635667u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fe5c;
L55fe59:steps+=1;
ST(u32,4,(4u+r2),r0,5635673u);
L55fe5c:steps+=5;
r2=LD(u32,4,(4u+r0),5635676u);
ST(u32,4,(4u+r1),r2,5635679u);
r2=LD(u32,4,(4u+r7),5635682u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5635685u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fe6f;
L55fe6a:steps+=2;
ST(u32,4,(4u+r2),r1,5635690u);
goto L55fe7d;
L55fe6f:steps+=3;
r2=LD(u32,4,(4u+r0),5635695u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5635698u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55fe7a;
L55fe76:steps+=2;
ST(u32,4,(0u+r2),r1,5635702u);
goto L55fe7d;
L55fe7a:steps+=1;
ST(u32,4,(8u+r2),r1,5635706u);
L55fe7d:steps+=2;
ST(u32,4,(0u+r1),r0,5635709u);
ST(u32,4,(4u+r0),r1,5635711u);
L55fe82:steps+=4;
r1=LD(u32,4,(4u+r6),5635714u);
{u32 x=LD(u8,1,(20u+r1),5635717u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5635507u;goto out_flags;}goto L55fdb3;}
L55fe92:steps+=1;
r6=LD(u32,4,(112u+r4),5635730u);
L55fe96:steps+=14;
r2=LD(u32,4,(4u+r7),5635734u);
r0=LD(u32,4,(4u+r2),5635737u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5635740u);
r0=LD(u32,4,(104u+r4),5635743u);
ST(u32,4,(4u+r0),r6,5635747u);
ST(u32,4,(0u+r0),r7,5635750u);
r1=LD(u32,4,(88u+r4),5635752u);
ST(u32,4,(0u+X->fs),r1,5635756u);
{u32 x=LD(u32,4,r4,5635763u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5635764u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5635765u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5635766u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5635770u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55fec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5635776u:goto L55fec0;
case 5635808u:goto L55fee0;
case 5635810u:goto L55fee2;
case 5635826u:goto L55fef2;
case 5635830u:goto L55fef6;
case 5635833u:goto L55fef9;
case 5635839u:goto L55feff;
case 5635853u:goto L55ff0d;
case 5635860u:goto L55ff14;
case 5635876u:goto L55ff24;
case 5635902u:goto L55ff3e;
case 5635911u:goto L55ff47;
case 5635919u:goto L55ff4f;
case 5635926u:goto L55ff56;
case 5635945u:goto L55ff69;
case 5635971u:goto L55ff83;
default:goto out_flags;}
L55fec0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5635779u);r4=p;}
r5=LD(u32,4,(24u+r4),5635780u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5635784u);r4=p;}
r6=LD(u32,4,(32u+r4),5635785u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5635789u);r4=p;}
r7=LD(u32,4,(4u+r3),5635790u);
r0=LD(u32,4,(4u+r7),5635793u);
{u32 x=LD(u8,1,(25u+r0),5635796u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5635802u);
if(!zf)goto L55feff;
L55fee0:steps+=1;
r2=LD(u32,4,(0u+r6),5635808u);
L55fee2:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),5635810u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5635820u);
if(zf)goto L55fef6;
L55fef2:steps+=2;
r0=LD(u32,4,(0u+r0),5635826u);
goto L55fef9;
L55fef6:steps+=1;
r0=LD(u32,4,(8u+r0),5635830u);
L55fef9:steps+=2;
{u32 x=LD(u8,1,(25u+r0),5635833u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5635810u;goto out_flags;}goto L55fee2;}
L55feff:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5635843u);
ST(u32,4,(16u+r4),r3,5635847u);
if(zf)goto L55ff4f;
L55ff0d:steps+=3;
r0=LD(u32,4,(4u+r3),5635853u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5635856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ff3e;
L55ff14:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5635860u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5635861u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5635862u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5635868u);r4=p;}
r7=r3;
{u32 t=5636208u,p=r4-4;ST(u32,4,p,5635876u,5635871u);r4=p;pc=t;goto out;}
L55ff24:steps+=11;
r2=LD(u32,4,(0u+r0),5635876u);
r0=LD(u32,4,(4u+r0),5635878u);
ST(u32,4,(4u+r5),r0,5635881u);
ST(u32,4,(0u+r5),r2,5635884u);
ST(u8,1,(8u+r5),1u,5635887u);
r0=r5;
{u32 x=LD(u32,4,r4,5635893u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5635894u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5635895u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5635899u);r4+=12;goto out;}
L55ff3e:steps+=2;
r6=(16u+r4);
{u32 t=6692976u,p=r4-4;ST(u32,4,p,5635911u,5635906u);r4=p;pc=t;goto out;}
L55ff47:steps+=2;
r0=LD(u32,4,(20u+r4),5635911u);
r6=LD(u32,4,(36u+r4),5635915u);
L55ff4f:steps+=3;
r1=LD(u32,4,(12u+r0),5635919u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),5635922u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55ff83;
L55ff56:steps+=8;
r2=LD(u32,4,(32u+r4),5635926u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5635930u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5635931u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5635932u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5635937u);r4=p;}
r7=r3;
{u32 t=5636208u,p=r4-4;ST(u32,4,p,5635945u,5635940u);r4=p;pc=t;goto out;}
L55ff69:steps+=11;
r1=LD(u32,4,(0u+r0),5635945u);
r2=LD(u32,4,(4u+r0),5635947u);
ST(u32,4,(0u+r5),r1,5635950u);
ST(u32,4,(4u+r5),r2,5635953u);
ST(u8,1,(8u+r5),1u,5635956u);
r0=r5;
{u32 x=LD(u32,4,r4,5635962u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5635963u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5635964u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5635968u);r4+=12;goto out;}
L55ff83:steps+=10;
r1=LD(u32,4,(16u+r4),5635971u);
{u32 x=LD(u32,4,r4,5635975u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5635976u);
{u32 x=LD(u32,4,r4,5635979u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5635980u);
ST(u8,1,(8u+r5),0u,5635983u);
r0=r5;
{u32 x=LD(u32,4,r4,5635989u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5635993u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f55ffa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5636000u:goto L55ffa0;
case 5636019u:goto L55ffb3;
case 5636023u:goto L55ffb7;
case 5636028u:goto L55ffbc;
case 5636036u:goto L55ffc4;
case 5636047u:goto L55ffcf;
case 5636051u:goto L55ffd3;
case 5636056u:goto L55ffd8;
case 5636062u:goto L55ffde;
case 5636076u:goto L55ffec;
case 5636096u:goto L560000;
case 5636128u:goto L560020;
case 5636132u:goto L560024;
case 5636138u:goto L56002a;
case 5636143u:goto L56002f;
case 5636149u:goto L560035;
case 5636158u:goto L56003e;
case 5636171u:goto L56004b;
case 5636181u:goto L560055;
case 5636184u:goto L560058;
default:goto out_flags;}
L55ffa0:steps+=9;
r0=LD(u32,4,(4u+r7),5636000u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5636006u);r4=p;}
r3=LD(u32,4,(24u+r4),5636007u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5636013u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5636014u);r4=p;}
r6=LD(u32,4,(0u+r0),5636015u);
if(zf)goto L55ffb7;
L55ffb3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ffbc;
L55ffb7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5636028u,5636023u);r4=p;pc=t;goto out;}
L55ffbc:steps+=3;
r5=LD(u32,4,(36u+r4),5636028u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L560020;
L55ffc4:steps+=4;
r0=LD(u32,4,(40u+r4),5636036u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5636042u);
if(zf)goto L55ffd3;
L55ffcf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ffd8;
L55ffd3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5636056u,5636051u);r4=p;pc=t;goto out;}
L55ffd8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5636056u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L560020;
L55ffde:steps+=5;
r1=LD(u32,4,(4u+r7),5636062u);
r2=LD(u32,4,(4u+r1),5636065u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5636068u);r4=p;}
r1=r7;
{u32 t=6693376u,p=r4-4;ST(u32,4,p,5636076u,5636071u);r4=p;pc=t;goto out;}
L55ffec:steps+=17;
r0=LD(u32,4,(4u+r7),5636076u);
ST(u32,4,(4u+r0),r0,5636079u);
r0=LD(u32,4,(4u+r7),5636082u);
ST(u32,4,(8u+r7),0u,5636085u);
ST(u32,4,(0u+r0),r0,5636092u);
r0=LD(u32,4,(4u+r7),5636094u);
ST(u32,4,(8u+r0),r0,5636097u);
r0=LD(u32,4,(4u+r7),5636100u);
r1=LD(u32,4,(0u+r0),5636103u);
r0=LD(u32,4,(28u+r4),5636105u);
ST(u32,4,(4u+r0),r1,5636109u);
ST(u32,4,(0u+r0),r7,5636112u);
{u32 x=LD(u32,4,r4,5636114u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5636115u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5636116u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5636120u);r4+=24;goto out;}
L560000:steps+=11;
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(143328327u+r3),5636099u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(143328327u+r3),z,5636099u);}
r0=LD(u32,4,(28u+r4),5636105u);
ST(u32,4,(4u+r0),r1,5636109u);
ST(u32,4,(0u+r0),r7,5636112u);
{u32 x=LD(u32,4,r4,5636114u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5636115u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5636116u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5636120u);r4+=24;goto out;}
L560020:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56002a;
L560024:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5636132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56002f;
L56002a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5636143u,5636138u);r4=p;pc=t;goto out;}
L56002f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5636143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560055;
L560035:steps+=2;
r6=(32u+r4);
{u32 t=5648304u,p=r4-4;ST(u32,4,p,5636158u,5636153u);r4=p;pc=t;goto out;}
L56003e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5636158u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5636159u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5636164u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5636165u);r4=p;}
{u32 t=5645248u,p=r4-4;ST(u32,4,p,5636171u,5636166u);r4=p;pc=t;goto out;}
L56004b:steps+=3;
r5=LD(u32,4,(36u+r4),5636171u);
r3=LD(u32,4,(32u+r4),5636175u);
{if(steps>=X->end){pc=5636128u;goto out_flags;}goto L560020;}
L560055:steps+=8;
r0=LD(u32,4,(28u+r4),5636181u);
{u32 x=LD(u32,4,r4,5636185u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5636186u);
{u32 x=LD(u32,4,r4,5636189u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5636190u);
{u32 x=LD(u32,4,r4,5636192u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5636196u);r4+=24;goto out;}
L560058:steps+=7;
{u32 x=((r0>>0)&255u),y=(94u)&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(4u+r0),r5,5636186u);
{u32 x=LD(u32,4,r4,5636189u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5636190u);
{u32 x=LD(u32,4,r4,5636192u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5636196u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f560070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5636208u:goto L560070;
case 5636259u:goto L5600a3;
case 5636294u:goto L5600c6;
case 5636312u:goto L5600d8;
case 5636335u:goto L5600ef;
case 5636350u:goto L5600fe;
case 5636371u:goto L560113;
case 5636384u:goto L560120;
case 5636391u:goto L560127;
case 5636401u:goto L560131;
case 5636405u:goto L560135;
case 5636416u:goto L560140;
case 5636419u:goto L560143;
case 5636435u:goto L560153;
case 5636444u:goto L56015c;
case 5636453u:goto L560165;
case 5636478u:goto L56017e;
case 5636483u:goto L560183;
case 5636491u:goto L56018b;
case 5636519u:goto L5601a7;
case 5636521u:goto L5601a9;
case 5636529u:goto L5601b1;
case 5636551u:goto L5601c7;
case 5636555u:goto L5601cb;
case 5636563u:goto L5601d3;
case 5636601u:goto L5601f9;
case 5636604u:goto L5601fc;
case 5636618u:goto L56020a;
case 5636623u:goto L56020f;
case 5636630u:goto L560216;
case 5636634u:goto L56021a;
case 5636637u:goto L56021d;
case 5636642u:goto L560222;
case 5636658u:goto L560232;
case 5636662u:goto L560236;
default:goto out_flags;}
L560070:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5636208u);r4=p;}
{u32 x=7089128u,p=r4-4;ST(u32,4,p,x,5636210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5636215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5636221u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5636225u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5636226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5636227u);r4=p;}
r0=LD(u32,4,(7721152u),5636228u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5636235u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5636240u);
r5=LD(u32,4,(112u+r4),5636246u);
{u32 x=LD(u32,4,(8u+r7),5636250u),y=(357913940u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5600ef;
L5600a3:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5636259u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,5636263u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5636272u);
ST(u32,4,(48u+r4),r6,5636280u);
ST(u8,1,(32u+r4),0u,5636284u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5636294u,5636289u);r4=p;pc=t;goto out;}
L5600c6:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5636298u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5636303u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5636312u,5636307u);r4=p;pc=t;goto out;}
L5600d8:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5636312u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5636321u);r4=p;}
ST(u32,4,(56u+r4),7231132u,5636322u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5636335u,5636330u);r4=p;pc=t;goto out;}
L5600ef:steps+=6;
r0=LD(u32,4,(4u+r7),5636335u);
r6=LD(u32,4,(116u+r4),5636338u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5636342u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5636343u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5636344u);r4=p;}
{u32 t=6692112u,p=r4-4;ST(u32,4,p,5636350u,5636345u);r4=p;pc=t;goto out;}
L5600fe:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),5636352u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5636360u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5636360u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,5636365u);
if(!zf)goto L560120;
L560113:steps+=5;
ST(u32,4,(4u+r0),r6,5636371u);
r2=LD(u32,4,(4u+r7),5636374u);
ST(u32,4,(0u+r2),r6,5636377u);
r0=LD(u32,4,(4u+r7),5636379u);
goto L560140;
L560120:steps+=2;
{u32 x=LD(u8,1,(108u+r4),5636384u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560135;
L560127:steps+=4;
ST(u32,4,(0u+r5),r6,5636391u);
r0=LD(u32,4,(4u+r7),5636394u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5636397u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L560143;
L560131:steps+=2;
ST(u32,4,(0u+r0),r6,5636401u);
goto L560143;
L560135:steps+=4;
ST(u32,4,(8u+r5),r6,5636405u);
r0=LD(u32,4,(4u+r7),5636408u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),5636411u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L560143;
L560140:steps+=1;
ST(u32,4,(8u+r0),r6,5636416u);
L560143:steps+=4;
r1=LD(u32,4,(4u+r6),5636419u);
{u32 x=LD(u8,1,(24u+r1),5636422u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L560236;
L560153:steps+=4;
r1=LD(u32,4,(0u+r0),5636435u);
r2=LD(u32,4,(4u+r1),5636437u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5636440u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5601a9;
L56015c:steps+=3;
r2=LD(u32,4,(8u+r2),5636444u);
{u32 x=LD(u8,1,(24u+r2),5636447u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56017e;
L560165:steps+=8;
ST(u8,1,(24u+r1),((r3>>0)&255u),5636453u);
ST(u8,1,(24u+r2),((r3>>0)&255u),5636456u);
r2=LD(u32,4,(0u+r0),5636459u);
r1=LD(u32,4,(4u+r2),5636461u);
ST(u8,1,(24u+r1),0u,5636464u);
r2=LD(u32,4,(0u+r0),5636468u);
r6=LD(u32,4,(4u+r2),5636470u);
goto L560222;
L56017e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5636478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56018b;
L560183:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5636483u);r4=p;}
r6=r1;
{u32 t=6689856u,p=r4-4;ST(u32,4,p,5636491u,5636486u);r4=p;pc=t;goto out;}
L56018b:steps+=9;
r0=LD(u32,4,(4u+r6),5636491u);
ST(u8,1,(24u+r0),((r3>>0)&255u),5636494u);
r1=LD(u32,4,(4u+r6),5636497u);
r2=LD(u32,4,(4u+r1),5636500u);
ST(u8,1,(24u+r2),0u,5636503u);
r0=LD(u32,4,(4u+r6),5636507u);
r1=LD(u32,4,(4u+r0),5636510u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5636513u);r4=p;}
{u32 t=5645952u,p=r4-4;ST(u32,4,p,5636519u,5636514u);r4=p;pc=t;goto out;}
L5601a7:steps+=1;
goto L560222;
L5601a9:steps+=3;
r2=LD(u32,4,(0u+r2),5636521u);
{u32 x=LD(u8,1,(24u+r2),5636523u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5601c7;
L5601b1:steps+=8;
ST(u8,1,(24u+r1),((r3>>0)&255u),5636529u);
ST(u8,1,(24u+r2),((r3>>0)&255u),5636532u);
r2=LD(u32,4,(0u+r0),5636535u);
r1=LD(u32,4,(4u+r2),5636537u);
ST(u8,1,(24u+r1),0u,5636540u);
r2=LD(u32,4,(0u+r0),5636544u);
r6=LD(u32,4,(4u+r2),5636546u);
goto L560222;
L5601c7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5636551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5601d3;
L5601cb:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5636555u);r4=p;}
r6=r1;
{u32 t=5645952u,p=r4-4;ST(u32,4,p,5636563u,5636558u);r4=p;pc=t;goto out;}
L5601d3:steps+=13;
r0=LD(u32,4,(4u+r6),5636563u);
ST(u8,1,(24u+r0),((r3>>0)&255u),5636566u);
r1=LD(u32,4,(4u+r6),5636569u);
r2=LD(u32,4,(4u+r1),5636572u);
ST(u8,1,(24u+r2),0u,5636575u);
r0=LD(u32,4,(4u+r6),5636579u);
r0=LD(u32,4,(4u+r0),5636582u);
r1=LD(u32,4,(8u+r0),5636585u);
r2=LD(u32,4,(0u+r1),5636588u);
ST(u32,4,(8u+r0),r2,5636590u);
r2=LD(u32,4,(0u+r1),5636593u);
{u32 x=LD(u8,1,(25u+r2),5636595u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5601fc;
L5601f9:steps+=1;
ST(u32,4,(4u+r2),r0,5636601u);
L5601fc:steps+=5;
r2=LD(u32,4,(4u+r0),5636604u);
ST(u32,4,(4u+r1),r2,5636607u);
r2=LD(u32,4,(4u+r7),5636610u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5636613u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56020f;
L56020a:steps+=2;
ST(u32,4,(4u+r2),r1,5636618u);
goto L56021d;
L56020f:steps+=3;
r2=LD(u32,4,(4u+r0),5636623u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),5636626u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56021a;
L560216:steps+=2;
ST(u32,4,(0u+r2),r1,5636630u);
goto L56021d;
L56021a:steps+=1;
ST(u32,4,(8u+r2),r1,5636634u);
L56021d:steps+=2;
ST(u32,4,(0u+r1),r0,5636637u);
ST(u32,4,(4u+r0),r1,5636639u);
L560222:steps+=4;
r1=LD(u32,4,(4u+r6),5636642u);
{u32 x=LD(u8,1,(24u+r1),5636645u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5636435u;goto out_flags;}goto L560153;}
L560232:steps+=1;
r6=LD(u32,4,(112u+r4),5636658u);
L560236:steps+=14;
r2=LD(u32,4,(4u+r7),5636662u);
r0=LD(u32,4,(4u+r2),5636665u);
ST(u8,1,(24u+r0),((r3>>0)&255u),5636668u);
r0=LD(u32,4,(104u+r4),5636671u);
ST(u32,4,(4u+r0),r6,5636675u);
ST(u32,4,(0u+r0),r7,5636678u);
r1=LD(u32,4,(88u+r4),5636680u);
ST(u32,4,(0u+X->fs),r1,5636684u);
{u32 x=LD(u32,4,r4,5636691u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5636692u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5636693u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5636694u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5636698u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f560260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5636704u:goto L560260;
case 5636723u:goto L560273;
case 5636727u:goto L560277;
case 5636732u:goto L56027c;
case 5636740u:goto L560284;
case 5636751u:goto L56028f;
case 5636755u:goto L560293;
case 5636760u:goto L560298;
case 5636766u:goto L56029e;
case 5636780u:goto L5602ac;
case 5636832u:goto L5602e0;
case 5636836u:goto L5602e4;
case 5636842u:goto L5602ea;
case 5636847u:goto L5602ef;
case 5636853u:goto L5602f5;
case 5636862u:goto L5602fe;
case 5636875u:goto L56030b;
case 5636885u:goto L560315;
default:goto out_flags;}
L560260:steps+=9;
r0=LD(u32,4,(4u+r7),5636704u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5636710u);r4=p;}
r3=LD(u32,4,(24u+r4),5636711u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5636717u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5636718u);r4=p;}
r6=LD(u32,4,(0u+r0),5636719u);
if(zf)goto L560277;
L560273:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56027c;
L560277:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5636732u,5636727u);r4=p;pc=t;goto out;}
L56027c:steps+=3;
r5=LD(u32,4,(36u+r4),5636732u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5602e0;
L560284:steps+=4;
r0=LD(u32,4,(40u+r4),5636740u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5636746u);
if(zf)goto L560293;
L56028f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560298;
L560293:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5636760u,5636755u);r4=p;pc=t;goto out;}
L560298:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5636760u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5602e0;
L56029e:steps+=5;
r1=LD(u32,4,(4u+r7),5636766u);
r2=LD(u32,4,(4u+r1),5636769u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5636772u);r4=p;}
r1=r7;
{u32 t=5248320u,p=r4-4;ST(u32,4,p,5636780u,5636775u);r4=p;pc=t;goto out;}
L5602ac:steps+=17;
r0=LD(u32,4,(4u+r7),5636780u);
ST(u32,4,(4u+r0),r0,5636783u);
r0=LD(u32,4,(4u+r7),5636786u);
ST(u32,4,(8u+r7),0u,5636789u);
ST(u32,4,(0u+r0),r0,5636796u);
r0=LD(u32,4,(4u+r7),5636798u);
ST(u32,4,(8u+r0),r0,5636801u);
r0=LD(u32,4,(4u+r7),5636804u);
r1=LD(u32,4,(0u+r0),5636807u);
r0=LD(u32,4,(28u+r4),5636809u);
ST(u32,4,(4u+r0),r1,5636813u);
ST(u32,4,(0u+r0),r7,5636816u);
{u32 x=LD(u32,4,r4,5636818u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5636819u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5636820u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5636824u);r4+=24;goto out;}
L5602e0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5602ea;
L5602e4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5636836u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5602ef;
L5602ea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5636847u,5636842u);r4=p;pc=t;goto out;}
L5602ef:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5636847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560315;
L5602f5:steps+=2;
r6=(32u+r4);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,5636862u,5636857u);r4=p;pc=t;goto out;}
L5602fe:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5636862u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5636863u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5636868u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5636869u);r4=p;}
{u32 t=5646288u,p=r4-4;ST(u32,4,p,5636875u,5636870u);r4=p;pc=t;goto out;}
L56030b:steps+=3;
r5=LD(u32,4,(36u+r4),5636875u);
r3=LD(u32,4,(32u+r4),5636879u);
{if(steps>=X->end){pc=5636832u;goto out_flags;}goto L5602e0;}
L560315:steps+=8;
r0=LD(u32,4,(28u+r4),5636885u);
{u32 x=LD(u32,4,r4,5636889u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5636890u);
{u32 x=LD(u32,4,r4,5636893u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5636894u);
{u32 x=LD(u32,4,r4,5636896u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5636900u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f560330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5636912u:goto L560330;
case 5637004u:goto L56038c;
case 5637019u:goto L56039b;
case 5637048u:goto L5603b8;
case 5637060u:goto L5603c4;
case 5637081u:goto L5603d9;
case 5637115u:goto L5603fb;
case 5637123u:goto L560403;
case 5637127u:goto L560407;
case 5637132u:goto L56040c;
case 5637166u:goto L56042e;
case 5637184u:goto L560440;
case 5637193u:goto L560449;
case 5637200u:goto L560450;
case 5637215u:goto L56045f;
case 5637219u:goto L560463;
case 5637228u:goto L56046c;
case 5637235u:goto L560473;
case 5637239u:goto L560477;
case 5637248u:goto L560480;
case 5637259u:goto L56048b;
case 5637263u:goto L56048f;
case 5637282u:goto L5604a2;
case 5637291u:goto L5604ab;
case 5637295u:goto L5604af;
case 5637314u:goto L5604c2;
case 5637318u:goto L5604c6;
case 5637325u:goto L5604cd;
case 5637347u:goto L5604e3;
case 5637353u:goto L5604e9;
case 5637363u:goto L5604f3;
case 5637365u:goto L5604f5;
case 5637390u:goto L56050e;
case 5637403u:goto L56051b;
case 5637414u:goto L560526;
case 5637440u:goto L560540;
case 5637444u:goto L560544;
case 5637454u:goto L56054e;
case 5637458u:goto L560552;
case 5637469u:goto L56055d;
case 5637480u:goto L560568;
case 5637484u:goto L56056c;
case 5637497u:goto L560579;
case 5637513u:goto L560589;
case 5637519u:goto L56058f;
case 5637522u:goto L560592;
case 5637528u:goto L560598;
case 5637538u:goto L5605a2;
case 5637542u:goto L5605a6;
case 5637566u:goto L5605be;
case 5637603u:goto L5605e3;
case 5637607u:goto L5605e7;
case 5637615u:goto L5605ef;
case 5637623u:goto L5605f7;
case 5637647u:goto L56060f;
case 5637654u:goto L560616;
case 5637712u:goto L560650;
case 5637743u:goto L56066f;
case 5637750u:goto L560676;
case 5637798u:goto L5606a6;
case 5637824u:goto L5606c0;
case 5637845u:goto L5606d5;
case 5637882u:goto L5606fa;
case 5637910u:goto L560716;
case 5637924u:goto L560724;
case 5637944u:goto L560738;
case 5637955u:goto L560743;
case 5638005u:goto L560775;
case 5638050u:goto L5607a2;
case 5638079u:goto L5607bf;
case 5638121u:goto L5607e9;
case 5638166u:goto L560816;
case 5638197u:goto L560835;
case 5638213u:goto L560845;
case 5638224u:goto L560850;
case 5638274u:goto L560882;
case 5638319u:goto L5608af;
case 5638348u:goto L5608cc;
case 5638353u:goto L5608d1;
case 5638388u:goto L5608f4;
case 5638414u:goto L56090e;
case 5638421u:goto L560915;
case 5638459u:goto L56093b;
case 5638504u:goto L560968;
case 5638561u:goto L5609a1;
case 5638575u:goto L5609af;
case 5638585u:goto L5609b9;
case 5638588u:goto L5609bc;
case 5638611u:goto L5609d3;
case 5638621u:goto L5609dd;
case 5638624u:goto L5609e0;
case 5638656u:goto L560a00;
default:goto out_flags;}
L560330:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5636912u);r4=p;}
{u32 x=7109848u,p=r4-4;ST(u32,4,p,x,5636914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5636919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5636925u);r4=p;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5636929u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,5636936u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5636940u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5636941u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5636942u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5636943u);r4=p;}
r0=LD(u32,4,(7721152u),5636944u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5636951u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,5636959u);
r0=LD(u32,4,(148u+r4),5636965u);
r1=LD(u32,4,(164u+r4),5636972u);
r7=LD(u32,4,(172u+r4),5636979u);
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5636990u);r4=p;}
ST(u32,4,(68u+r4),r0,5636991u);
ST(u32,4,(60u+r4),r1,5636995u);
{u32 t=5359536u,p=r4-4;ST(u32,4,p,5637004u,5636999u);r4=p;pc=t;goto out;}
L56038c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637006u);r4=p;}
ST(u32,4,(140u+r4),r3,5637007u);
{u32 t=5530352u,p=r4-4;ST(u32,4,p,5637019u,5637014u);r4=p;pc=t;goto out;}
L56039b:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(60u+r4);
ST(u32,4,(36u+r4),r6,5637028u);
ST(u32,4,(136u+r4),4294967295u,5637032u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,5637048u,5637043u);r4=p;pc=t;goto out;}
L5603b8:steps+=4;
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637052u);r4=p;}
r1=r6;
{u32 t=5502960u,p=r4-4;ST(u32,4,p,5637060u,5637055u);r4=p;pc=t;goto out;}
L5603c4:steps+=6;
r5=1u;
ST(u32,4,(136u+r4),r5,5637065u);
r2=LD(u32,4,(0u+r6),5637072u);
r0=LD(u32,4,(8u+r2),5637074u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5637081u,5637079u);r4=p;pc=t;goto out;}
L5603d9:steps+=8;
ST(u8,1,(40u+r4),((r0>>0)&255u),5637081u);
ST(u32,4,(92u+r4),15u,5637085u);
ST(u32,4,(88u+r4),r3,5637093u);
ST(u8,1,(72u+r4),((r3>>0)&255u),5637097u);
ST(u8,1,(136u+r4),2u,5637101u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5637109u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560403;
L5603fb:steps+=3;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,5637117u);
if(!zf)goto L560407;
L560403:steps+=1;
ST(u32,4,(32u+r4),r5,5637123u);
L560407:steps+=1;
{u32 t=6916653u,p=r4-4;ST(u32,4,p,5637132u,5637127u);r4=p;pc=t;goto out;}
L56040c:steps+=10;
r1=LD(u32,4,(0u+r0),5637132u);
r5=LD(u32,4,(188u+r4),5637134u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5637141u)))<<0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5637143u);r4=p;}
{u32 x=101u,p=r4-4;ST(u32,4,p,x,5637144u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5637146u);r4=p;}
ST(u8,1,(36u+r4),((r2>>0)&255u),5637147u);
ST(u8,1,(37u+r4),101u,5637151u);
ST(u8,1,(38u+r4),0u,5637156u);
{u32 t=6898064u,p=r4-4;ST(u32,4,p,5637166u,5637161u);r4=p;pc=t;goto out;}
L56042e:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r0=(u32)(i32)(i8)(LD(u8,1,(24u+r4),5637171u));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5637176u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637177u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5637178u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,5637184u,5637179u);r4=p;pc=t;goto out;}
L560440:steps+=4;
r3=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L560450;
L560449:steps+=1;
ST(u32,4,(184u+r4),r0,5637193u);
L560450:steps+=5;
r1=LD(u32,4,(120u+r4),5637200u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(100u+r4),5637207u);
r0=r2;
if(!cf)goto L560463;
L56045f:steps+=1;
r0=(100u+r4);
L560463:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5637219u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5605be;
L56046c:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L560477;
L560473:steps+=1;
r0=(100u+r4);
L560477:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5637239u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5605be;
L560480:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5637248u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5637249u);r4=p;}
r1=(76u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5637259u,5637254u);r4=p;pc=t;goto out;}
L56048b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5604ab;
L56048f:steps+=5;
r1=LD(u32,4,(184u+r4),5637263u);
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5637270u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5637272u);r4=p;}
r1=(76u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5637282u,5637277u);r4=p;pc=t;goto out;}
L5604a2:steps+=2;
r5=LD(u32,4,(176u+r4),5637282u);
goto L5604e3;
L5604ab:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5604c6;
L5604af:steps+=5;
r2=LD(u32,4,(176u+r4),5637295u);
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5637302u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5637304u);r4=p;}
r1=(76u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5637314u,5637309u);r4=p;pc=t;goto out;}
L5604c2:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L5604cd;
L5604c6:steps+=1;
r5=LD(u32,4,(176u+r4),5637318u);
L5604cd:steps+=7;
r0=LD(u32,4,(184u+r4),5637325u);
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5637332u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637334u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5637337u);r4=p;}
r1=(80u+r4);
{u32 t=4902992u,p=r4-4;ST(u32,4,p,5637347u,5637342u);r4=p;pc=t;goto out;}
L5604e3:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5637349u);r4=p;}
if(!zf)goto L5604f5;
L5604e9:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5637353u);r4=p;}
r1=(76u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5637363u,5637358u);r4=p;pc=t;goto out;}
L5604f3:steps+=1;
goto L560526;
L5604f5:steps+=8;
r1=LD(u32,4,(184u+r4),5637365u);
r6=r3;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5637376u);r4=p;}
r2=(1u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5637380u);r4=p;}
r1=(80u+r4);
{u32 t=4902992u,p=r4-4;ST(u32,4,p,5637390u,5637385u);r4=p;pc=t;goto out;}
L56050e:steps+=5;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5637390u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5637392u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5637393u);r4=p;}
r1=(80u+r4);
{u32 t=4902992u,p=r4-4;ST(u32,4,p,5637403u,5637398u);r4=p;pc=t;goto out;}
L56051b:steps+=1;
ST(u32,4,(180u+r4),0u,5637403u);
L560526:steps+=5;
r7=LD(u32,4,(100u+r4),5637414u);
r3=16u;
{u32 x=LD(u32,4,(120u+r4),5637423u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),0u,5637427u);
if(!cf)goto L560544;
L560540:steps+=1;
r7=(100u+r4);
L560544:steps+=3;
{u32 x=LD(u32,4,(92u+r4),5637444u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(72u+r4),5637448u);
if(!cf)goto L560552;
L56054e:steps+=1;
r0=(72u+r4);
L560552:steps+=4;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5637462u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637463u);r4=p;}
{u32 t=6917264u,p=r4-4;ST(u32,4,p,5637469u,5637464u);r4=p;pc=t;goto out;}
L56055d:steps+=5;
r6=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5637471u)))<<0)&255u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560598;
L560568:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L560598;
L56056c:steps+=5;
r2=r6;
{u32 x=r2,y=(LD(u32,4,(32u+r4),5637486u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L560598;
L560579:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5637497u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5637501u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5637503u);r4=p;}
r1=(80u+r4);
{u32 t=4902992u,p=r4-4;ST(u32,4,p,5637513u,5637508u);r4=p;pc=t;goto out;}
L560589:steps+=2;
{u32 x=LD(u8,1,(1u+r7),5637513u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L560592;
L56058f:steps+=1;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L560592:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5637522u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5637480u;goto out_flags;}goto L560568;}
L560598:steps+=3;
{u32 x=LD(u32,4,(92u+r4),5637528u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(72u+r4),5637532u);
if(!cf)goto L5605a6;
L5605a2:steps+=1;
r7=(72u+r4);
L5605a6:steps+=4;
r0=LD(u32,4,(88u+r4),5637542u);
ST(u32,4,(184u+r4),0u,5637546u);
ST(u32,4,(188u+r4),r0,5637557u);
r5=r0;
L5605be:steps+=9;
r1=LD(u32,4,(176u+r4),5637566u);
r2=LD(u32,4,(180u+r4),5637573u);
r0=(0u+r1+(r2<<0));
{u32 x=r0,y=(LD(u32,4,(184u+r4),5637583u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),5637590u);
r1=LD(u32,4,(24u+r2),5637594u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5605ef;
L5605e3:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5605ef;
L5605e7:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,5637609u);
goto L5605f7;
L5605ef:steps+=1;
ST(u32,4,(28u+r4),0u,5637615u);
L5605f7:steps+=5;
r0=LD(u32,4,(16u+r2),5637623u);
r6=LD(u32,4,(144u+r4),5637626u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560716;
L56060f:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56066f;
L560616:steps+=16;
r0=LD(u32,4,(28u+r4),5637654u);
r1=LD(u32,4,(168u+r4),5637658u);
r2=LD(u32,4,(152u+r4),5637665u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637672u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5637673u);r4=p;}
r1=LD(u32,4,(164u+r4),5637674u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r2,5637686u);
r2=LD(u32,4,(180u+r4),5637688u);
ST(u32,4,(4u+r0),r1,5637695u);
ST(u32,4,(8u+r0),r2,5637698u);
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637705u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5637706u);r4=p;}
{u32 t=5639760u,p=r4-4;ST(u32,4,p,5637712u,5637707u);r4=p;pc=t;goto out;}
L560650:steps+=7;
r1=LD(u32,4,(8u+r0),5637712u);
r5=LD(u32,4,(0u+r0),5637715u);
r3=LD(u32,4,(4u+r0),5637717u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(160u+r4),r1,5637723u);
ST(u32,4,(28u+r4),0u,5637730u);
goto L560724;
L56066f:steps+=2;
{u32 x=LD(u32,4,(32u+r4),5637743u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5606c0;
L560676:steps+=14;
r2=LD(u32,4,(152u+r4),5637750u);
r1=LD(u32,4,(156u+r4),5637757u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5637764u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5637766u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r2,5637772u);
r2=LD(u32,4,(180u+r4),5637774u);
ST(u32,4,(4u+r0),r1,5637781u);
ST(u32,4,(8u+r0),r2,5637784u);
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637791u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5637792u);r4=p;}
{u32 t=5639632u,p=r4-4;ST(u32,4,p,5637798u,5637793u);r4=p;pc=t;goto out;}
L5606a6:steps+=8;
r3=LD(u32,4,(0u+r0),5637798u);
r2=LD(u32,4,(4u+r0),5637800u);
r1=LD(u32,4,(8u+r0),5637803u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(188u+r4),r5,5637815u);
goto L5606d5;
L5606c0:steps+=3;
r1=LD(u32,4,(160u+r4),5637824u);
r2=LD(u32,4,(156u+r4),5637831u);
r3=LD(u32,4,(152u+r4),5637838u);
L5606d5:steps+=13;
r0=LD(u32,4,(28u+r4),5637845u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637849u);r4=p;}
r0=LD(u32,4,(172u+r4),5637850u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637857u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r3,5637863u);
ST(u32,4,(4u+r0),r2,5637865u);
ST(u32,4,(8u+r0),r1,5637868u);
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5637875u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5637876u);r4=p;}
{u32 t=5639760u,p=r4-4;ST(u32,4,p,5637882u,5637877u);r4=p;pc=t;goto out;}
L5606fa:steps+=7;
r2=LD(u32,4,(8u+r0),5637882u);
r5=LD(u32,4,(0u+r0),5637885u);
r3=LD(u32,4,(4u+r0),5637887u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(160u+r4),r2,5637893u);
ST(u32,4,(28u+r4),0u,5637900u);
goto L560724;
L560716:steps+=2;
r3=LD(u32,4,(156u+r4),5637910u);
r5=LD(u32,4,(152u+r4),5637917u);
L560724:steps+=6;
r0=LD(u32,4,(188u+r4),5637924u);
r1=(u32)(i32)(i8)(LD(u8,1,(24u+r4),5637931u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637936u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5637937u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5637938u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,5637944u,5637939u);r4=p;pc=t;goto out;}
L560738:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560835;
L560743:steps+=18;
r2=LD(u32,4,(40u+r4),5637955u);
r1=LD(u32,4,(160u+r4),5637959u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5637971u);r4=p;}
ST(u32,4,(36u+r4),r0,5637972u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5637979u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5637980u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
r2=(68u+r4);
ST(u32,4,(0u+r0),r5,5637990u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5637992u);r4=p;}
ST(u32,4,(4u+r0),r3,5637993u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5637996u);r4=p;}
ST(u32,4,(8u+r0),r1,5637997u);
{u32 t=5647024u,p=r4-4;ST(u32,4,p,5638005u,5638000u);r4=p;pc=t;goto out;}
L560775:steps+=16;
r1=LD(u32,4,(208u+r4),5638005u);
r2=LD(u32,4,(0u+r0),5638012u);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5638017u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5638018u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5638025u);
r2=LD(u32,4,(4u+r0),5638027u);
r0=LD(u32,4,(8u+r0),5638030u);
ST(u32,4,(4u+r1),r2,5638033u);
ST(u32,4,(8u+r1),r0,5638036u);
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5638043u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5638044u);r4=p;}
{u32 t=5639760u,p=r4-4;ST(u32,4,p,5638050u,5638045u);r4=p;pc=t;goto out;}
L5607a2:steps+=9;
r2=LD(u32,4,(8u+r0),5638050u);
r1=LD(u32,4,(64u+r4),5638053u);
r3=LD(u32,4,(0u+r0),5638057u);
r5=LD(u32,4,(4u+r0),5638059u);
r0=LD(u32,4,(0u+r1),5638062u);
ST(u32,4,(188u+r4),r2,5638064u);
r2=LD(u32,4,(4u+r0),5638071u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5638079u,5638077u);r4=p;pc=t;goto out;}
L5607bf:steps+=14;
r1=LD(u32,4,(160u+r4),5638079u);
ST(u8,1,(36u+r4),((r0>>0)&255u),5638086u);
r0=LD(u32,4,(36u+r4),5638090u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5638094u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5638096u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
r2=(64u+r4);
ST(u32,4,(0u+r0),r3,5638106u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5638108u);r4=p;}
ST(u32,4,(4u+r0),r5,5638109u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5638112u);r4=p;}
ST(u32,4,(8u+r0),r1,5638113u);
{u32 t=5639760u,p=r4-4;ST(u32,4,p,5638121u,5638116u);r4=p;pc=t;goto out;}
L5607e9:steps+=16;
r1=LD(u32,4,(208u+r4),5638121u);
r2=LD(u32,4,(0u+r0),5638128u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5638133u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5638134u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5638141u);
r2=LD(u32,4,(4u+r0),5638143u);
r0=LD(u32,4,(8u+r0),5638146u);
ST(u32,4,(4u+r1),r2,5638149u);
ST(u32,4,(8u+r1),r0,5638152u);
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5638159u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5638160u);r4=p;}
{u32 t=5639760u,p=r4-4;ST(u32,4,p,5638166u,5638161u);r4=p;pc=t;goto out;}
L560816:steps+=8;
r2=LD(u32,4,(8u+r0),5638166u);
r5=LD(u32,4,(0u+r0),5638169u);
r3=LD(u32,4,(4u+r0),5638171u);
r0=LD(u32,4,(60u+r4),5638174u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(188u+r4),5638183u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(188u+r4),z,5638183u);}
ST(u32,4,(160u+r4),r2,5638190u);
L560835:steps+=5;
r0=LD(u32,4,(188u+r4),5638197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5638204u);r4=p;}
{u32 x=101u,p=r4-4;ST(u32,4,p,x,5638205u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5638207u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,5638213u,5638208u);r4=p;pc=t;goto out;}
L560845:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56090e;
L560850:steps+=18;
r1=LD(u32,4,(40u+r4),5638224u);
r2=LD(u32,4,(160u+r4),5638228u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5638240u);r4=p;}
ST(u32,4,(40u+r4),r0,5638241u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5638248u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5638249u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r5,5638255u);
ST(u32,4,(4u+r0),r3,5638257u);
ST(u32,4,(8u+r0),r2,5638260u);
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5638267u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5638268u);r4=p;}
{u32 t=5647024u,p=r4-4;ST(u32,4,p,5638274u,5638269u);r4=p;pc=t;goto out;}
L560882:steps+=16;
r1=LD(u32,4,(216u+r4),5638274u);
r2=LD(u32,4,(0u+r0),5638281u);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5638286u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5638287u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5638294u);
r2=LD(u32,4,(4u+r0),5638296u);
r0=LD(u32,4,(8u+r0),5638299u);
ST(u32,4,(4u+r1),r2,5638302u);
ST(u32,4,(8u+r1),r0,5638305u);
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5638312u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5638313u);r4=p;}
{u32 t=5639760u,p=r4-4;ST(u32,4,p,5638319u,5638314u);r4=p;pc=t;goto out;}
L5608af:steps+=6;
r2=LD(u32,4,(84u+r4),5638319u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(16u+r2),5638326u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r4),0u,5638330u);
r1=7306572u;
if(!zf)goto L5608d1;
L5608cc:steps+=1;
r1=7385812u;
L5608d1:steps+=14;
r2=LD(u32,4,(0u+r0),5638353u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5638355u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5638357u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5638363u);
r2=LD(u32,4,(4u+r0),5638365u);
r0=LD(u32,4,(8u+r0),5638368u);
ST(u32,4,(4u+r1),r2,5638371u);
ST(u32,4,(8u+r1),r0,5638374u);
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5638381u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5638382u);r4=p;}
{u32 t=5639632u,p=r4-4;ST(u32,4,p,5638388u,5638383u);r4=p;pc=t;goto out;}
L5608f4:steps+=8;
r5=LD(u32,4,(0u+r0),5638388u);
r3=LD(u32,4,(4u+r0),5638390u);
r1=LD(u32,4,(8u+r0),5638393u);
r0=LD(u32,4,(64u+r4),5638396u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(188u+r4),5638405u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(188u+r4),z,5638405u);}
goto L560915;
L56090e:steps+=1;
r1=LD(u32,4,(160u+r4),5638414u);
L560915:steps+=14;
r2=LD(u32,4,(40u+r4),5638421u);
r0=LD(u32,4,(188u+r4),5638425u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5638432u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5638433u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5638434u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r5,5638440u);
ST(u32,4,(4u+r0),r3,5638442u);
ST(u32,4,(8u+r0),r1,5638445u);
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5638452u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5638453u);r4=p;}
{u32 t=5647024u,p=r4-4;ST(u32,4,p,5638459u,5638454u);r4=p;pc=t;goto out;}
L56093b:steps+=16;
r2=LD(u32,4,(216u+r4),5638459u);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5638469u);r4=p;}
r2=LD(u32,4,(0u+r0),5638470u);
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5638472u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5638479u);
r2=LD(u32,4,(4u+r0),5638481u);
r0=LD(u32,4,(8u+r0),5638484u);
ST(u32,4,(4u+r1),r2,5638487u);
ST(u32,4,(8u+r1),r0,5638490u);
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5638497u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5638498u);r4=p;}
{u32 t=5639760u,p=r4-4;ST(u32,4,p,5638504u,5638499u);r4=p;pc=t;goto out;}
L560968:steps+=20;
r7=LD(u32,4,(4u+r0),5638504u);
r2=LD(u32,4,(0u+r0),5638507u);
r0=LD(u32,4,(8u+r0),5638509u);
r1=LD(u32,4,(84u+r4),5638512u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r1),r3,5638521u);
r1=LD(u32,4,(28u+r4),5638524u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5638528u);r4=p;}
r1=LD(u32,4,(172u+r4),5638529u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5638536u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5638542u);
ST(u32,4,(4u+r1),r7,5638544u);
r7=LD(u32,4,(84u+r4),5638547u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5638551u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5638552u);r4=p;}
ST(u32,4,(8u+r1),r0,5638553u);
{u32 t=5639760u,p=r4-4;ST(u32,4,p,5638561u,5638556u);r4=p;pc=t;goto out;}
L5609a1:steps+=4;
r6=16u;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(92u+r4),5638569u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5609bc;
L5609af:steps+=3;
r2=LD(u32,4,(72u+r4),5638575u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5638579u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5638585u,5638580u);r4=p;pc=t;goto out;}
L5609b9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5609bc:steps+=5;
{u32 x=LD(u32,4,(120u+r4),5638588u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,5638592u);
ST(u32,4,(88u+r4),r3,5638600u);
ST(u8,1,(72u+r4),0u,5638604u);
if(cf)goto L5609e0;
L5609d3:steps+=3;
r0=LD(u32,4,(100u+r4),5638611u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5638615u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5638621u,5638616u);r4=p;pc=t;goto out;}
L5609dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5609e0:steps+=11;
r0=r7;
r1=LD(u32,4,(128u+r4),5638626u);
ST(u32,4,(0u+X->fs),r1,5638633u);
{u32 x=LD(u32,4,r4,5638640u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5638641u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5638642u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5638643u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5638644u);r4+=4;r3=x;}
r1=LD(u32,4,(104u+r4),5638645u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5638656u,5638651u);r4=p;pc=t;goto out;}
L560a00:steps+=2;
{u32 x=r4,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5638659u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f560a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5638672u:goto L560a10;
case 5638691u:goto L560a23;
case 5638697u:goto L560a29;
case 5638702u:goto L560a2e;
case 5638708u:goto L560a34;
case 5638722u:goto L560a42;
case 5638726u:goto L560a46;
case 5638741u:goto L560a55;
case 5638760u:goto L560a68;
case 5638772u:goto L560a74;
case 5638780u:goto L560a7c;
case 5638793u:goto L560a89;
default:goto out_flags;}
L560a10:steps+=6;
r0=LD(u32,4,(8u+r4),5638672u);
r2=LD(u32,4,(16u+r4),5638676u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r0),37u,5638683u);
r1=(1u+r0);
if(zf)goto L560a29;
L560a23:steps+=2;
ST(u8,1,(0u+r1),43u,5638691u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L560a29:steps+=2;
{u32 x=((r2>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560a34;
L560a2e:steps+=2;
ST(u8,1,(0u+r1),35u,5638702u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L560a34:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5638708u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5638709u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5638710u);r4=p;}
r7=LD(u32,4,(24u+r4),5638711u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5638715u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(76u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560a46;
L560a42:steps+=2;
ST(u8,1,(0u+r1),((r3>>0)&255u),5638722u);
goto L560a55;
L560a46:steps+=5;
ST(u8,1,(0u+r1),73u,5638726u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),54u,5638732u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),52u,5638738u);
L560a55:steps+=5;
r6=r2;
{u32 x=r6,y=(3584u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L560a74;
L560a68:steps+=7;
{u32 x=LD(u32,4,r4,5638760u);r4+=4;r7=x;}
r2=(r2&4294967040u)|((((u32)(111u))<<0)&255u);
{u32 x=LD(u32,4,r4,5638763u);r4+=4;r6=x;}
ST(u8,1,(0u+r1),((r2>>0)&255u),5638764u);
ST(u8,1,(1u+r1),0u,5638766u);
{u32 x=LD(u32,4,r4,5638770u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5638771u);r4+=4;goto out;}
L560a74:steps+=2;
{u32 x=r6,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560a89;
L560a7c:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r7),5638780u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5638783u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5638784u);r4+=4;r6=x;}
ST(u8,1,(0u+r1),((r2>>0)&255u),5638785u);
ST(u8,1,(1u+r1),0u,5638787u);
{u32 x=LD(u32,4,r4,5638791u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5638792u);r4+=4;goto out;}
L560a89:steps+=12;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
r2=(r2&4294967040u)|((((u32)(~(((r2>>0)&255u))))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5638804u);r4+=4;r7=x;}
{u32 x=((r2>>0)&255u),y=(88u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5638808u);r4+=4;r6=x;}
ST(u8,1,(0u+r1),((r2>>0)&255u),5638809u);
ST(u8,1,(1u+r1),0u,5638811u);
{u32 x=LD(u32,4,r4,5638815u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5638816u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f560ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5638832u:goto L560ab0;
case 5638920u:goto L560b08;
case 5638932u:goto L560b14;
case 5638958u:goto L560b2e;
case 5638970u:goto L560b3a;
case 5638986u:goto L560b4a;
case 5638990u:goto L560b4e;
case 5638994u:goto L560b52;
case 5639001u:goto L560b59;
case 5639005u:goto L560b5d;
case 5639015u:goto L560b67;
case 5639021u:goto L560b6d;
case 5639025u:goto L560b71;
case 5639040u:goto L560b80;
case 5639044u:goto L560b84;
case 5639053u:goto L560b8d;
case 5639060u:goto L560b94;
case 5639064u:goto L560b98;
case 5639073u:goto L560ba1;
case 5639078u:goto L560ba6;
case 5639084u:goto L560bac;
case 5639092u:goto L560bb4;
case 5639111u:goto L560bc7;
case 5639115u:goto L560bcb;
case 5639128u:goto L560bd8;
case 5639153u:goto L560bf1;
case 5639172u:goto L560c04;
case 5639179u:goto L560c0b;
case 5639185u:goto L560c11;
case 5639189u:goto L560c15;
case 5639196u:goto L560c1c;
case 5639200u:goto L560c20;
case 5639204u:goto L560c24;
case 5639213u:goto L560c2d;
case 5639215u:goto L560c2f;
case 5639236u:goto L560c44;
case 5639243u:goto L560c4b;
case 5639294u:goto L560c7e;
case 5639325u:goto L560c9d;
case 5639370u:goto L560cca;
case 5639422u:goto L560cfe;
case 5639451u:goto L560d1b;
case 5639456u:goto L560d20;
case 5639467u:goto L560d2b;
case 5639517u:goto L560d5d;
case 5639572u:goto L560d94;
case 5639582u:goto L560d9e;
case 5639592u:goto L560da8;
case 5639595u:goto L560dab;
case 5639624u:goto L560dc8;
default:goto out_flags;}
L560ab0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5638832u);r4=p;}
{u32 x=7109776u,p=r4-4;ST(u32,4,p,x,5638834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5638839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5638845u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5638849u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5638856u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5638860u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5638861u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5638862u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5638863u);r4=p;}
r0=LD(u32,4,(7721152u),5638864u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5638871u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5638876u);
r6=LD(u32,4,(128u+r4),5638882u);
r0=LD(u32,4,(112u+r4),5638889u);
r5=LD(u32,4,(136u+r4),5638893u);
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5638904u);r4=p;}
r1=r6;
ST(u32,4,(48u+r4),r0,5638907u);
ST(u32,4,(36u+r4),r6,5638911u);
{u32 t=5359536u,p=r4-4;ST(u32,4,p,5638920u,5638915u);r4=p;pc=t;goto out;}
L560b08:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5638922u);r4=p;}
ST(u32,4,(104u+r4),r3,5638923u);
{u32 t=5530352u,p=r4-4;ST(u32,4,p,5638932u,5638927u);r4=p;pc=t;goto out;}
L560b14:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(40u+r4);
ST(u32,4,(36u+r4),r7,5638941u);
ST(u32,4,(100u+r4),4294967295u,5638945u);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,5638958u,5638953u);r4=p;pc=t;goto out;}
L560b2e:steps+=4;
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5638962u);r4=p;}
r1=r7;
{u32 t=5502960u,p=r4-4;ST(u32,4,p,5638970u,5638965u);r4=p;pc=t;goto out;}
L560b3a:steps+=5;
r1=1u;
ST(u32,4,(100u+r4),r1,5638975u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r5),5638979u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560b6d;
L560b4a:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560b6d;
L560b4e:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L560b67;
L560b52:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r5),5638994u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560b5d;
L560b59:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L560b67;
L560b5d:steps+=2;
ST(u32,4,(24u+r4),2u,5639005u);
goto L560b71;
L560b67:steps+=2;
ST(u32,4,(24u+r4),r3,5639015u);
goto L560b71;
L560b6d:steps+=1;
ST(u32,4,(24u+r4),r1,5639021u);
L560b71:steps+=5;
r1=LD(u32,4,(84u+r4),5639025u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(64u+r4),5639032u);
r0=r2;
if(!cf)goto L560b84;
L560b80:steps+=1;
r0=(64u+r4);
L560b84:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5639044u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560c24;
L560b8d:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L560b98;
L560b94:steps+=1;
r0=(64u+r4);
L560b98:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5639064u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L560c24;
L560ba1:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L560bac;
L560ba6:steps+=2;
ST(u32,4,(28u+r4),r2,5639078u);
goto L560bb4;
L560bac:steps+=2;
r0=(64u+r4);
ST(u32,4,(28u+r4),r0,5639088u);
L560bb4:steps+=6;
r1=LD(u32,4,(28u+r4),5639092u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5639096u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(140u+r4),5639100u);
r6=r3;
if(zf)goto L560c11;
L560bc7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L560c11;
L560bcb:steps+=5;
r2=r6;
{u32 x=r2,y=(LD(u32,4,(24u+r4),5639117u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L560c11;
L560bd8:steps+=11;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5639137u);r4=p;}
r7=(0u+r6+(r5<<0));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5639141u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5639142u);r4=p;}
r1=(1u+r6+(r5<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5639147u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5639153u,5639148u);r4=p;pc=t;goto out;}
L560bf1:steps+=6;
r0=LD(u32,4,(44u+r4),5639153u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(0u+r7),0u,5639160u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(1u+r0),5639166u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L560c0b;
L560c04:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5639175u);
L560c0b:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5639179u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5639111u;goto out_flags;}goto L560bc7;}
L560c11:steps+=1;
r6=LD(u32,4,(32u+r4),5639185u);
L560c15:steps+=3;
r7=LD(u32,4,(24u+r6),5639189u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L560c2d;
L560c1c:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L560c2d;
L560c20:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L560c2f;
L560c24:steps+=2;
r3=LD(u32,4,(140u+r4),5639204u);
{if(steps>=X->end){pc=5639189u;goto out_flags;}goto L560c15;}
L560c2d:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L560c2f:steps+=5;
r0=LD(u32,4,(16u+r6),5639215u);
r6=LD(u32,4,(108u+r4),5639218u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560d20;
L560c44:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560c9d;
L560c4b:steps+=15;
r2=LD(u32,4,(132u+r4),5639243u);
r1=LD(u32,4,(116u+r4),5639250u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5639254u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5639255u);r4=p;}
r2=LD(u32,4,(128u+r4),5639256u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5639268u);
r1=LD(u32,4,(144u+r4),5639270u);
ST(u32,4,(4u+r0),r2,5639277u);
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5639284u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5639285u);r4=p;}
ST(u32,4,(8u+r0),r1,5639286u);
{u32 t=5639760u,p=r4-4;ST(u32,4,p,5639294u,5639289u);r4=p;pc=t;goto out;}
L560c7e:steps+=7;
r1=LD(u32,4,(0u+r0),5639294u);
r2=LD(u32,4,(4u+r0),5639296u);
r0=LD(u32,4,(8u+r0),5639299u);
ST(u32,4,(144u+r4),r1,5639302u);
ST(u32,4,(148u+r4),r2,5639309u);
ST(u32,4,(152u+r4),r0,5639316u);
goto L560d1b;
L560c9d:steps+=15;
r1=LD(u32,4,(24u+r4),5639325u);
r2=LD(u32,4,(116u+r4),5639329u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5639333u);r4=p;}
r1=LD(u32,4,(124u+r4),5639334u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5639338u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r2,5639344u);
r2=LD(u32,4,(144u+r4),5639346u);
ST(u32,4,(4u+r0),r1,5639353u);
ST(u32,4,(8u+r0),r2,5639356u);
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5639363u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5639364u);r4=p;}
{u32 t=5639632u,p=r4-4;ST(u32,4,p,5639370u,5639365u);r4=p;pc=t;goto out;}
L560cca:steps+=19;
r1=LD(u32,4,(52u+r4),5639370u);
r2=LD(u32,4,(0u+r0),5639374u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(132u+r4),5639383u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5639390u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5639391u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5639397u);
r2=LD(u32,4,(4u+r0),5639399u);
r0=LD(u32,4,(8u+r0),5639402u);
ST(u32,4,(4u+r1),r2,5639405u);
ST(u32,4,(8u+r1),r0,5639408u);
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5639415u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5639416u);r4=p;}
{u32 t=5639760u,p=r4-4;ST(u32,4,p,5639422u,5639417u);r4=p;pc=t;goto out;}
L560cfe:steps+=6;
r2=LD(u32,4,(0u+r0),5639422u);
r1=LD(u32,4,(4u+r0),5639424u);
ST(u32,4,(144u+r4),r2,5639427u);
r2=LD(u32,4,(8u+r0),5639434u);
ST(u32,4,(148u+r4),r1,5639437u);
ST(u32,4,(152u+r4),r2,5639444u);
L560d1b:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L560d20:steps+=4;
r1=LD(u32,4,(36u+r4),5639456u);
r0=LD(u32,4,(0u+r1),5639460u);
r2=LD(u32,4,(8u+r0),5639462u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5639467u,5639465u);r4=p;pc=t;goto out;}
L560d2b:steps+=17;
r1=LD(u32,4,(116u+r4),5639467u);
r2=LD(u32,4,(120u+r4),5639471u);
ST(u8,1,(36u+r4),((r0>>0)&255u),5639475u);
r0=LD(u32,4,(36u+r4),5639479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5639483u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5639484u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5639485u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5639491u);
r1=LD(u32,4,(148u+r4),5639493u);
ST(u32,4,(4u+r0),r2,5639500u);
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5639507u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5639508u);r4=p;}
ST(u32,4,(8u+r0),r1,5639509u);
{u32 t=5647024u,p=r4-4;ST(u32,4,p,5639517u,5639512u);r4=p;pc=t;goto out;}
L560d5d:steps+=18;
r2=LD(u32,4,(0u+r0),5639517u);
r3=LD(u32,4,(4u+r0),5639519u);
r0=LD(u32,4,(8u+r0),5639522u);
r1=LD(u32,4,(64u+r4),5639525u);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5639532u);r4=p;}
r7=LD(u32,4,(48u+r4),5639533u);
ST(u32,4,(24u+r1),0u,5639537u);
r1=LD(u32,4,(136u+r4),5639544u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5639551u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,5639557u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5639559u);r4=p;}
ST(u32,4,(4u+r1),r3,5639560u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5639563u);r4=p;}
ST(u32,4,(8u+r1),r0,5639564u);
{u32 t=5639760u,p=r4-4;ST(u32,4,p,5639572u,5639567u);r4=p;pc=t;goto out;}
L560d94:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r4),5639575u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L560dab;
L560d9e:steps+=3;
r2=LD(u32,4,(64u+r4),5639582u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5639586u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5639592u,5639587u);r4=p;pc=t;goto out;}
L560da8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L560dab:steps+=11;
r0=r7;
r1=LD(u32,4,(92u+r4),5639597u);
ST(u32,4,(0u+X->fs),r1,5639601u);
{u32 x=LD(u32,4,r4,5639608u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5639609u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5639610u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5639611u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5639612u);r4+=4;r3=x;}
r1=LD(u32,4,(68u+r4),5639613u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5639624u,5639619u);r4=p;pc=t;goto out;}
L560dc8:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5639627u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f560dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5639632u:goto L560dd0;
case 5639646u:goto L560dde;
case 5639652u:goto L560de4;
case 5639656u:goto L560de8;
case 5639666u:goto L560df2;
case 5639674u:goto L560dfa;
case 5639696u:goto L560e10;
case 5639709u:goto L560e1d;
case 5639714u:goto L560e22;
case 5639719u:goto L560e27;
case 5639729u:goto L560e31;
case 5639731u:goto L560e33;
default:goto out_flags;}
L560dd0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5639632u);r4=p;}
r5=LD(u32,4,(32u+r4),5639633u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5639639u);r4=p;}
r6=LD(u32,4,(28u+r4),5639640u);
if((cf|zf))goto L560e33;
L560dde:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5639646u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5639647u);r4=p;}
r7=LD(u32,4,(40u+r4),5639648u);
L560de4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560e22;
L560de8:steps+=4;
r0=LD(u32,4,(36u+r6),5639656u);
{u32 x=LD(u32,4,(0u+r0),5639659u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5639662u)))<<0)&255u);
if(zf)goto L560e10;
L560df2:steps+=3;
r1=LD(u32,4,(52u+r6),5639666u);
{u32 x=LD(u32,4,(0u+r1),5639669u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L560e10;
L560dfa:steps+=9;
r0=r1;
{u32 x=LD(u32,4,(0u+r0),5639676u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5639676u);}
r0=LD(u32,4,(36u+r6),5639679u);
r1=LD(u32,4,(0u+r0),5639682u);
r3=(1u+r1);
ST(u32,4,(0u+r0),r3,5639687u);
ST(u8,1,(0u+r1),((r2>>0)&255u),5639689u);
r0=((r2>>0)&255u);
goto L560e1d;
L560e10:steps+=6;
r0=LD(u32,4,(0u+r6),5639696u);
r1=((r2>>0)&255u);
r2=LD(u32,4,(4u+r0),5639701u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5639704u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5639709u,5639707u);r4=p;pc=t;goto out;}
L560e1d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L560e27;
L560e22:steps+=1;
ST(u8,1,(32u+r4),1u,5639714u);
L560e27:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5639652u;goto out_flags;}goto L560de4;}
L560e31:steps+=2;
{u32 x=LD(u32,4,r4,5639729u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5639730u);r4+=4;r3=x;}
L560e33:steps+=9;
r0=LD(u32,4,(16u+r4),5639731u);
r1=LD(u32,4,(20u+r4),5639735u);
r2=LD(u32,4,(24u+r4),5639739u);
ST(u32,4,(0u+r0),r1,5639743u);
ST(u32,4,(4u+r0),r2,5639745u);
ST(u32,4,(8u+r0),r6,5639748u);
{u32 x=LD(u32,4,r4,5639751u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5639752u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5639753u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f560e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5639760u:goto L560e50;
case 5639774u:goto L560e5e;
case 5639779u:goto L560e63;
case 5639783u:goto L560e67;
case 5639791u:goto L560e6f;
case 5639799u:goto L560e77;
case 5639821u:goto L560e8d;
case 5639834u:goto L560e9a;
case 5639839u:goto L560e9f;
case 5639844u:goto L560ea4;
case 5639849u:goto L560ea9;
case 5639850u:goto L560eaa;
default:goto out_flags;}
L560e50:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5639760u);r4=p;}
r6=LD(u32,4,(24u+r4),5639761u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5639765u);r4=p;}
r7=LD(u32,4,(36u+r4),5639766u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L560eaa;
L560e5e:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5639774u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(36u+r4),5639775u)))<<0)&255u);
L560e63:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560e9f;
L560e67:steps+=3;
r0=LD(u32,4,(36u+r6),5639783u);
{u32 x=LD(u32,4,(0u+r0),5639786u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560e8d;
L560e6f:steps+=3;
r1=LD(u32,4,(52u+r6),5639791u);
{u32 x=LD(u32,4,(0u+r1),5639794u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L560e8d;
L560e77:steps+=9;
r0=r1;
{u32 x=LD(u32,4,(0u+r0),5639801u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5639801u);}
r0=LD(u32,4,(36u+r6),5639804u);
r1=LD(u32,4,(0u+r0),5639807u);
r2=(1u+r1);
ST(u32,4,(0u+r0),r2,5639812u);
ST(u8,1,(0u+r1),((r3>>0)&255u),5639814u);
r0=((r3>>0)&255u);
goto L560e9a;
L560e8d:steps+=6;
r0=LD(u32,4,(0u+r6),5639821u);
r2=LD(u32,4,(4u+r0),5639823u);
r1=((r3>>0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5639829u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5639834u,5639832u);r4=p;pc=t;goto out;}
L560e9a:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L560ea4;
L560e9f:steps+=1;
ST(u8,1,(28u+r4),1u,5639839u);
L560ea4:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5639779u;goto out_flags;}goto L560e63;}
L560ea9:steps+=1;
{u32 x=LD(u32,4,r4,5639849u);r4+=4;r3=x;}
L560eaa:steps+=9;
r0=LD(u32,4,(16u+r4),5639850u);
r1=LD(u32,4,(20u+r4),5639854u);
r2=LD(u32,4,(24u+r4),5639858u);
ST(u32,4,(0u+r0),r1,5639862u);
ST(u32,4,(4u+r0),r2,5639864u);
{u32 x=LD(u32,4,r4,5639867u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r6,5639868u);
{u32 x=LD(u32,4,r4,5639871u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5639872u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f560ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5639888u:goto L560ed0;
case 5639910u:goto L560ee6;
default:goto out_flags;}
L560ed0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5639888u);r4=p;}
r0=LD(u32,4,(0u+r1),5639889u);
r2=LD(u32,4,(16u+r0),5639891u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5639894u);r4=p;}
r6=LD(u32,4,(12u+r4),5639895u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5639899u);r4=p;}
ST(u32,4,(8u+r4),0u,5639900u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5639910u,5639908u);r4=p;pc=t;goto out;}
L560ee6:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5639912u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5639913u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5639914u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f560ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5639920u:goto L560ef0;
case 5639942u:goto L560f06;
default:goto out_flags;}
L560ef0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5639920u);r4=p;}
r0=LD(u32,4,(0u+r1),5639921u);
r2=LD(u32,4,(20u+r0),5639923u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5639926u);r4=p;}
r6=LD(u32,4,(12u+r4),5639927u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5639931u);r4=p;}
ST(u32,4,(8u+r4),0u,5639932u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5639942u,5639940u);r4=p;pc=t;goto out;}
L560f06:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5639944u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5639945u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5639946u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f560f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5639952u:goto L560f10;
case 5639962u:goto L560f1a;
case 5639966u:goto L560f1e;
case 5639972u:goto L560f24;
case 5639979u:goto L560f2b;
case 5639985u:goto L560f31;
case 5639992u:goto L560f38;
case 5639998u:goto L560f3e;
default:goto out_flags;}
L560f10:steps+=2;
r1=1u;
{u32 t=5649776u,p=r4-4;ST(u32,4,p,5639962u,5639957u);r4=p;pc=t;goto out;}
L560f1a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560f24;
L560f1e:steps+=1;
ST(u32,4,(0u+r0),0u,5639966u);
L560f24:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560f31;
L560f2b:steps+=1;
ST(u32,4,(0u+r1),0u,5639979u);
L560f31:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560f3e;
L560f38:steps+=1;
ST(u32,4,(0u+r1),0u,5639992u);
L560f3e:steps+=3;
ST(u8,1,(76u+r0),1u,5639998u);
ST(u8,1,(77u+r0),0u,5640002u);
{pc=LD(u32,4,r4,5640006u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f560f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5640016u:goto L560f50;
case 5640026u:goto L560f5a;
case 5640030u:goto L560f5e;
case 5640036u:goto L560f64;
case 5640043u:goto L560f6b;
case 5640049u:goto L560f71;
case 5640056u:goto L560f78;
case 5640062u:goto L560f7e;
default:goto out_flags;}
L560f50:steps+=2;
r1=1u;
{u32 t=5649856u,p=r4-4;ST(u32,4,p,5640026u,5640021u);r4=p;pc=t;goto out;}
L560f5a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560f64;
L560f5e:steps+=1;
ST(u32,4,(0u+r0),0u,5640030u);
L560f64:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560f71;
L560f6b:steps+=1;
ST(u32,4,(0u+r1),0u,5640043u);
L560f71:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L560f7e;
L560f78:steps+=1;
ST(u32,4,(0u+r1),0u,5640056u);
L560f7e:steps+=3;
ST(u8,1,(20u+r0),1u,5640062u);
ST(u8,1,(21u+r0),0u,5640066u);
{pc=LD(u32,4,r4,5640070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f560f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5640080u:goto L560f90;
case 5640129u:goto L560fc1;
case 5640164u:goto L560fe4;
case 5640182u:goto L560ff6;
case 5640205u:goto L56100d;
case 5640216u:goto L561018;
case 5640225u:goto L561021;
case 5640230u:goto L561026;
case 5640239u:goto L56102f;
case 5640243u:goto L561033;
case 5640254u:goto L56103e;
case 5640263u:goto L561047;
case 5640266u:goto L56104a;
case 5640278u:goto L561056;
case 5640283u:goto L56105b;
case 5640287u:goto L56105f;
case 5640291u:goto L561063;
case 5640294u:goto L561066;
case 5640301u:goto L56106d;
case 5640307u:goto L561073;
case 5640311u:goto L561077;
case 5640321u:goto L561081;
case 5640331u:goto L56108b;
case 5640333u:goto L56108d;
case 5640341u:goto L561095;
case 5640347u:goto L56109b;
case 5640354u:goto L5610a2;
case 5640361u:goto L5610a9;
case 5640370u:goto L5610b2;
case 5640383u:goto L5610bf;
case 5640387u:goto L5610c3;
case 5640396u:goto L5610cc;
case 5640399u:goto L5610cf;
case 5640413u:goto L5610dd;
case 5640425u:goto L5610e9;
case 5640430u:goto L5610ee;
case 5640437u:goto L5610f5;
case 5640441u:goto L5610f9;
case 5640444u:goto L5610fc;
case 5640466u:goto L561112;
case 5640477u:goto L56111d;
case 5640489u:goto L561129;
case 5640496u:goto L561130;
case 5640505u:goto L561139;
case 5640511u:goto L56113f;
case 5640520u:goto L561148;
case 5640535u:goto L561157;
case 5640542u:goto L56115e;
case 5640548u:goto L561164;
case 5640555u:goto L56116b;
case 5640563u:goto L561173;
case 5640571u:goto L56117b;
case 5640586u:goto L56118a;
case 5640593u:goto L561191;
case 5640616u:goto L5611a8;
case 5640618u:goto L5611aa;
case 5640624u:goto L5611b0;
case 5640639u:goto L5611bf;
case 5640645u:goto L5611c5;
case 5640651u:goto L5611cb;
case 5640659u:goto L5611d3;
case 5640666u:goto L5611da;
case 5640670u:goto L5611de;
case 5640687u:goto L5611ef;
case 5640689u:goto L5611f1;
case 5640696u:goto L5611f8;
case 5640712u:goto L561208;
case 5640718u:goto L56120e;
case 5640740u:goto L561224;
case 5640743u:goto L561227;
case 5640749u:goto L56122d;
case 5640758u:goto L561236;
case 5640761u:goto L561239;
case 5640783u:goto L56124f;
case 5640792u:goto L561258;
case 5640795u:goto L56125b;
case 5640815u:goto L56126f;
case 5640829u:goto L56127d;
case 5640835u:goto L561283;
default:goto out_flags;}
L560f90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5640080u);r4=p;}
{u32 x=7089080u,p=r4-4;ST(u32,4,p,x,5640082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5640087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5640093u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5640097u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5640098u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5640099u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5640100u);r4=p;}
r0=LD(u32,4,(7721152u),5640101u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5640108u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5640113u);
r0=LD(u32,4,(116u+r4),5640119u);
{u32 x=LD(u8,1,(69u+r0),5640123u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56100d;
L560fc1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5640129u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5640133u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5640142u);
ST(u32,4,(48u+r4),r6,5640150u);
ST(u8,1,(32u+r4),0u,5640154u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5640164u,5640159u);r4=p;pc=t;goto out;}
L560fe4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5640168u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5640173u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5640182u,5640177u);r4=p;pc=t;goto out;}
L560ff6:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5640182u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5640191u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5640192u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5640205u,5640200u);r4=p;pc=t;goto out;}
L56100d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=4732592u,p=r4-4;ST(u32,4,p,5640216u,5640211u);r4=p;pc=t;goto out;}
L561018:steps+=3;
r0=LD(u32,4,(0u+r5),5640216u);
{u32 x=LD(u8,1,(69u+r0),5640219u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561026;
L561021:steps+=2;
r7=LD(u32,4,(8u+r5),5640225u);
goto L56103e;
L561026:steps+=3;
r2=LD(u32,4,(8u+r5),5640230u);
{u32 x=LD(u8,1,(69u+r2),5640233u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561033;
L56102f:steps+=2;
r7=r0;
goto L56103e;
L561033:steps+=4;
r1=LD(u32,4,(116u+r4),5640243u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5640249u);
if(!zf)goto L5610b2;
L56103e:steps+=3;
{u32 x=LD(u8,1,(69u+r7),5640254u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5640258u);
if(!zf)goto L56104a;
L561047:steps+=1;
ST(u32,4,(4u+r7),r6,5640263u);
L56104a:steps+=4;
r2=LD(u32,4,(104u+r4),5640266u);
r0=LD(u32,4,(4u+r2),5640270u);
{u32 x=LD(u32,4,(4u+r0),5640273u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56105b;
L561056:steps+=2;
ST(u32,4,(4u+r0),r7,5640278u);
goto L561066;
L56105b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5640283u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561063;
L56105f:steps+=2;
ST(u32,4,(0u+r6),r7,5640287u);
goto L561066;
L561063:steps+=1;
ST(u32,4,(8u+r6),r7,5640291u);
L561066:steps+=3;
r3=LD(u32,4,(4u+r2),5640294u);
{u32 x=LD(u32,4,(0u+r3),5640297u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56108d;
L56106d:steps+=2;
{u32 x=LD(u8,1,(69u+r7),5640301u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561077;
L561073:steps+=2;
r1=r6;
goto L56108b;
L561077:steps+=4;
r0=LD(u32,4,(0u+r7),5640311u);
{u32 x=LD(u8,1,(69u+r0),5640313u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L56108b;
L561081:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5640323u);
{u32 x=LD(u8,1,(69u+r0),5640325u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5640321u;goto out_flags;}goto L561081;}
L56108b:steps+=1;
ST(u32,4,(0u+r3),r1,5640331u);
L56108d:steps+=3;
r3=LD(u32,4,(4u+r2),5640333u);
{u32 x=LD(u32,4,(8u+r3),5640336u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561112;
L561095:steps+=2;
{u32 x=LD(u8,1,(69u+r7),5640341u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5610a2;
L56109b:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5640349u);
goto L561112;
L5610a2:steps+=2;
r0=r7;
{u32 t=5647696u,p=r4-4;ST(u32,4,p,5640361u,5640356u);r4=p;pc=t;goto out;}
L5610a9:steps+=3;
r2=LD(u32,4,(104u+r4),5640361u);
ST(u32,4,(8u+r3),r0,5640365u);
goto L561112;
L5610b2:steps+=5;
ST(u32,4,(4u+r0),r1,5640370u);
r0=LD(u32,4,(0u+r5),5640373u);
ST(u32,4,(0u+r1),r0,5640376u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5640378u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5610c3;
L5610bf:steps+=2;
r6=r1;
goto L5610dd;
L5610c3:steps+=3;
{u32 x=LD(u8,1,(69u+r7),5640387u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5640391u);
if(!zf)goto L5610cf;
L5610cc:steps+=1;
ST(u32,4,(4u+r7),r6,5640396u);
L5610cf:steps+=5;
ST(u32,4,(0u+r6),r7,5640399u);
r2=LD(u32,4,(8u+r5),5640401u);
ST(u32,4,(8u+r1),r2,5640404u);
r0=LD(u32,4,(8u+r5),5640407u);
ST(u32,4,(4u+r0),r1,5640410u);
L5610dd:steps+=4;
r2=LD(u32,4,(104u+r4),5640413u);
r0=LD(u32,4,(4u+r2),5640417u);
{u32 x=LD(u32,4,(4u+r0),5640420u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5610ee;
L5610e9:steps+=2;
ST(u32,4,(4u+r0),r1,5640425u);
goto L5610fc;
L5610ee:steps+=3;
r0=LD(u32,4,(4u+r5),5640430u);
{u32 x=LD(u32,4,(0u+r0),5640433u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5610f9;
L5610f5:steps+=2;
ST(u32,4,(0u+r0),r1,5640437u);
goto L5610fc;
L5610f9:steps+=1;
ST(u32,4,(8u+r0),r1,5640441u);
L5610fc:steps+=7;
r0=LD(u32,4,(4u+r5),5640444u);
ST(u32,4,(4u+r1),r0,5640447u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(68u+r5),5640450u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(68u+r1),5640453u)))<<0)&255u);
ST(u8,1,(68u+r1),((r2>>0)&255u),5640456u);
r2=LD(u32,4,(104u+r4),5640459u);
ST(u8,1,(68u+r5),((r0>>0)&255u),5640463u);
L561112:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(68u+r5),5640468u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561227;
L56111d:steps+=3;
r0=LD(u32,4,(4u+r2),5640477u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5640480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561224;
L561129:steps+=1;
r4=(0u+r4);
L561130:steps+=2;
{u32 x=LD(u8,1,(68u+r7),5640496u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561224;
L561139:steps+=3;
r1=LD(u32,4,(0u+r6),5640505u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5611aa;
L56113f:steps+=3;
r1=LD(u32,4,(8u+r6),5640511u);
{u32 x=LD(u8,1,(68u+r1),5640514u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56115e;
L561148:steps+=5;
ST(u8,1,(68u+r1),((r3>>0)&255u),5640520u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5640523u);r4=p;}
r1=r6;
ST(u8,1,(68u+r6),0u,5640526u);
{u32 t=5632704u,p=r4-4;ST(u32,4,p,5640535u,5640530u);r4=p;pc=t;goto out;}
L561157:steps+=2;
r1=LD(u32,4,(8u+r6),5640535u);
r2=LD(u32,4,(104u+r4),5640538u);
L56115e:steps+=2;
{u32 x=LD(u8,1,(69u+r1),5640542u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5611de;
L561164:steps+=3;
r0=LD(u32,4,(0u+r1),5640548u);
{u32 x=LD(u8,1,(68u+r0),5640550u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561173;
L56116b:steps+=3;
r0=LD(u32,4,(8u+r1),5640555u);
{u32 x=LD(u8,1,(68u+r0),5640558u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5611da;
L561173:steps+=3;
r0=LD(u32,4,(8u+r1),5640563u);
{u32 x=LD(u8,1,(68u+r0),5640566u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561191;
L56117b:steps+=5;
r0=LD(u32,4,(0u+r1),5640571u);
ST(u8,1,(68u+r0),((r3>>0)&255u),5640573u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5640576u);r4=p;}
ST(u8,1,(68u+r1),0u,5640577u);
{u32 t=5632784u,p=r4-4;ST(u32,4,p,5640586u,5640581u);r4=p;pc=t;goto out;}
L56118a:steps+=2;
r1=LD(u32,4,(8u+r6),5640586u);
r2=LD(u32,4,(104u+r4),5640589u);
L561191:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(68u+r6),5640593u)))<<0)&255u);
ST(u8,1,(68u+r1),((r0>>0)&255u),5640596u);
ST(u8,1,(68u+r6),((r3>>0)&255u),5640599u);
r1=LD(u32,4,(8u+r1),5640602u);
ST(u8,1,(68u+r1),((r3>>0)&255u),5640605u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5640608u);r4=p;}
r1=r6;
{u32 t=5632704u,p=r4-4;ST(u32,4,p,5640616u,5640611u);r4=p;pc=t;goto out;}
L5611a8:steps+=1;
goto L561224;
L5611aa:steps+=2;
{u32 x=LD(u8,1,(68u+r1),5640618u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5611c5;
L5611b0:steps+=5;
ST(u8,1,(68u+r1),((r3>>0)&255u),5640624u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5640627u);r4=p;}
r1=r6;
ST(u8,1,(68u+r6),0u,5640630u);
{u32 t=5632784u,p=r4-4;ST(u32,4,p,5640639u,5640634u);r4=p;pc=t;goto out;}
L5611bf:steps+=2;
r1=LD(u32,4,(0u+r6),5640639u);
r2=LD(u32,4,(104u+r4),5640641u);
L5611c5:steps+=2;
{u32 x=LD(u8,1,(69u+r1),5640645u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5611de;
L5611cb:steps+=3;
r0=LD(u32,4,(8u+r1),5640651u);
{u32 x=LD(u8,1,(68u+r0),5640654u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5611f1;
L5611d3:steps+=3;
r0=LD(u32,4,(0u+r1),5640659u);
{u32 x=LD(u8,1,(68u+r0),5640661u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5611f1;
L5611da:steps+=1;
ST(u8,1,(68u+r1),0u,5640666u);
L5611de:steps+=5;
r1=LD(u32,4,(4u+r2),5640670u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5640675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5640678u);
if(!zf){if(steps>=X->end){pc=5640496u;goto out_flags;}goto L561130;}
L5611ef:steps+=1;
goto L561224;
L5611f1:steps+=3;
r0=LD(u32,4,(0u+r1),5640689u);
{u32 x=LD(u8,1,(68u+r0),5640691u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56120e;
L5611f8:steps+=5;
r0=LD(u32,4,(8u+r1),5640696u);
ST(u8,1,(68u+r0),((r3>>0)&255u),5640699u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5640702u);r4=p;}
ST(u8,1,(68u+r1),0u,5640703u);
{u32 t=5632704u,p=r4-4;ST(u32,4,p,5640712u,5640707u);r4=p;pc=t;goto out;}
L561208:steps+=2;
r1=LD(u32,4,(0u+r6),5640712u);
r2=LD(u32,4,(104u+r4),5640714u);
L56120e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(68u+r6),5640718u)))<<0)&255u);
ST(u8,1,(68u+r1),((r0>>0)&255u),5640721u);
ST(u8,1,(68u+r6),((r3>>0)&255u),5640724u);
r1=LD(u32,4,(0u+r1),5640727u);
ST(u8,1,(68u+r1),((r3>>0)&255u),5640729u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5640732u);r4=p;}
r1=r6;
{u32 t=5632784u,p=r4-4;ST(u32,4,p,5640740u,5640735u);r4=p;pc=t;goto out;}
L561224:steps+=1;
ST(u8,1,(68u+r7),((r3>>0)&255u),5640740u);
L561227:steps+=2;
{u32 x=LD(u32,4,(64u+r5),5640743u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L561239;
L56122d:steps+=3;
r2=LD(u32,4,(44u+r5),5640749u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5640752u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5640758u,5640753u);r4=p;pc=t;goto out;}
L561236:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L561239:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(64u+r5),7u,5640763u);
ST(u32,4,(60u+r5),r6,5640770u);
ST(u16,2,(44u+r5),((r6>>0)&65535u),5640773u);
{u32 x=LD(u32,4,(36u+r5),5640777u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56125b;
L56124f:steps+=3;
r0=LD(u32,4,(16u+r5),5640783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5640786u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5640792u,5640787u);r4=p;pc=t;goto out;}
L561258:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56125b:steps+=5;
ST(u32,4,(36u+r5),15u,5640795u);
ST(u32,4,(32u+r5),r6,5640802u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5640805u);r4=p;}
ST(u8,1,(16u+r5),0u,5640806u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5640815u,5640810u);r4=p;pc=t;goto out;}
L56126f:steps+=5;
r1=LD(u32,4,(108u+r4),5640815u);
r0=LD(u32,4,(8u+r1),5640819u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L561283;
L56127d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5640832u);
L561283:steps+=14;
r0=LD(u32,4,(108u+r4),5640835u);
r1=LD(u32,4,(112u+r4),5640839u);
r2=LD(u32,4,(116u+r4),5640843u);
ST(u32,4,(0u+r0),r1,5640847u);
ST(u32,4,(4u+r0),r2,5640849u);
r1=LD(u32,4,(88u+r4),5640852u);
ST(u32,4,(0u+X->fs),r1,5640856u);
{u32 x=LD(u32,4,r4,5640863u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5640864u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5640865u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5640866u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5640867u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5640871u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5612b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5640880u:goto L5612b0;
case 5640929u:goto L5612e1;
case 5640964u:goto L561304;
case 5640982u:goto L561316;
case 5641005u:goto L56132d;
case 5641016u:goto L561338;
case 5641025u:goto L561341;
case 5641030u:goto L561346;
case 5641039u:goto L56134f;
case 5641043u:goto L561353;
case 5641054u:goto L56135e;
case 5641063u:goto L561367;
case 5641066u:goto L56136a;
case 5641078u:goto L561376;
case 5641083u:goto L56137b;
case 5641087u:goto L56137f;
case 5641091u:goto L561383;
case 5641094u:goto L561386;
case 5641101u:goto L56138d;
case 5641107u:goto L561393;
case 5641111u:goto L561397;
case 5641121u:goto L5613a1;
case 5641131u:goto L5613ab;
case 5641133u:goto L5613ad;
case 5641145u:goto L5613b9;
case 5641151u:goto L5613bf;
case 5641158u:goto L5613c6;
case 5641165u:goto L5613cd;
case 5641170u:goto L5613d2;
case 5641183u:goto L5613df;
case 5641187u:goto L5613e3;
case 5641196u:goto L5613ec;
case 5641199u:goto L5613ef;
case 5641213u:goto L5613fd;
case 5641225u:goto L561409;
case 5641230u:goto L56140e;
case 5641237u:goto L561415;
case 5641241u:goto L561419;
case 5641244u:goto L56141c;
case 5641262u:goto L56142e;
case 5641273u:goto L561439;
case 5641289u:goto L561449;
case 5641296u:goto L561450;
case 5641305u:goto L561459;
case 5641311u:goto L56145f;
case 5641320u:goto L561468;
case 5641339u:goto L56147b;
case 5641342u:goto L56147e;
case 5641352u:goto L561488;
case 5641359u:goto L56148f;
case 5641367u:goto L561497;
case 5641375u:goto L56149f;
case 5641394u:goto L5614b2;
case 5641397u:goto L5614b5;
case 5641424u:goto L5614d0;
case 5641429u:goto L5614d5;
case 5641435u:goto L5614db;
case 5641454u:goto L5614ee;
case 5641456u:goto L5614f0;
case 5641462u:goto L5614f6;
case 5641470u:goto L5614fe;
case 5641477u:goto L561505;
case 5641481u:goto L561509;
case 5641502u:goto L56151e;
case 5641504u:goto L561520;
case 5641511u:goto L561527;
case 5641531u:goto L56153b;
case 5641533u:goto L56153d;
case 5641559u:goto L561557;
case 5641562u:goto L56155a;
case 5641568u:goto L561560;
case 5641577u:goto L561569;
case 5641580u:goto L56156c;
case 5641604u:goto L561584;
case 5641618u:goto L561592;
case 5641624u:goto L561598;
default:goto out_flags;}
L5612b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5640880u);r4=p;}
{u32 x=7089032u,p=r4-4;ST(u32,4,p,x,5640882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5640887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5640893u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5640897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5640898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5640899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5640900u);r4=p;}
r0=LD(u32,4,(7721152u),5640901u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5640908u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5640913u);
r0=LD(u32,4,(116u+r4),5640919u);
{u32 x=LD(u8,1,(45u+r0),5640923u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56132d;
L5612e1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5640929u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5640933u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5640942u);
ST(u32,4,(48u+r4),r6,5640950u);
ST(u8,1,(32u+r4),0u,5640954u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5640964u,5640959u);r4=p;pc=t;goto out;}
L561304:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5640968u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5640973u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5640982u,5640977u);r4=p;pc=t;goto out;}
L561316:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5640982u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5640991u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5640992u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5641005u,5641000u);r4=p;pc=t;goto out;}
L56132d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5648416u,p=r4-4;ST(u32,4,p,5641016u,5641011u);r4=p;pc=t;goto out;}
L561338:steps+=3;
r0=LD(u32,4,(0u+r5),5641016u);
{u32 x=LD(u8,1,(45u+r0),5641019u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561346;
L561341:steps+=2;
r7=LD(u32,4,(8u+r5),5641025u);
goto L56135e;
L561346:steps+=3;
r2=LD(u32,4,(8u+r5),5641030u);
{u32 x=LD(u8,1,(45u+r2),5641033u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561353;
L56134f:steps+=2;
r7=r0;
goto L56135e;
L561353:steps+=4;
r1=LD(u32,4,(116u+r4),5641043u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5641049u);
if(!zf)goto L5613d2;
L56135e:steps+=3;
{u32 x=LD(u8,1,(45u+r7),5641054u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5641058u);
if(!zf)goto L56136a;
L561367:steps+=1;
ST(u32,4,(4u+r7),r6,5641063u);
L56136a:steps+=4;
r1=LD(u32,4,(104u+r4),5641066u);
r0=LD(u32,4,(4u+r1),5641070u);
{u32 x=LD(u32,4,(4u+r0),5641073u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56137b;
L561376:steps+=2;
ST(u32,4,(4u+r0),r7,5641078u);
goto L561386;
L56137b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5641083u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561383;
L56137f:steps+=2;
ST(u32,4,(0u+r6),r7,5641087u);
goto L561386;
L561383:steps+=1;
ST(u32,4,(8u+r6),r7,5641091u);
L561386:steps+=3;
r2=LD(u32,4,(4u+r1),5641094u);
{u32 x=LD(u32,4,(0u+r2),5641097u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5613ad;
L56138d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5641101u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561397;
L561393:steps+=2;
r1=r6;
goto L5613ab;
L561397:steps+=4;
r0=LD(u32,4,(0u+r7),5641111u);
{u32 x=LD(u8,1,(45u+r0),5641113u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L5613ab;
L5613a1:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5641123u);
{u32 x=LD(u8,1,(45u+r0),5641125u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5641121u;goto out_flags;}goto L5613a1;}
L5613ab:steps+=1;
ST(u32,4,(0u+r2),r1,5641131u);
L5613ad:steps+=4;
r0=LD(u32,4,(104u+r4),5641133u);
r3=LD(u32,4,(4u+r0),5641137u);
{u32 x=LD(u32,4,(8u+r3),5641140u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56142e;
L5613b9:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5641145u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5613c6;
L5613bf:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5641153u);
goto L56142e;
L5613c6:steps+=2;
r0=r7;
{u32 t=6386528u,p=r4-4;ST(u32,4,p,5641165u,5641160u);r4=p;pc=t;goto out;}
L5613cd:steps+=2;
ST(u32,4,(8u+r3),r0,5641165u);
goto L56142e;
L5613d2:steps+=5;
ST(u32,4,(4u+r0),r1,5641170u);
r2=LD(u32,4,(0u+r5),5641173u);
ST(u32,4,(0u+r1),r2,5641176u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5641178u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5613e3;
L5613df:steps+=2;
r6=r1;
goto L5613fd;
L5613e3:steps+=3;
{u32 x=LD(u8,1,(45u+r7),5641187u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5641191u);
if(!zf)goto L5613ef;
L5613ec:steps+=1;
ST(u32,4,(4u+r7),r6,5641196u);
L5613ef:steps+=5;
ST(u32,4,(0u+r6),r7,5641199u);
r0=LD(u32,4,(8u+r5),5641201u);
ST(u32,4,(8u+r1),r0,5641204u);
r2=LD(u32,4,(8u+r5),5641207u);
ST(u32,4,(4u+r2),r1,5641210u);
L5613fd:steps+=4;
r0=LD(u32,4,(104u+r4),5641213u);
r0=LD(u32,4,(4u+r0),5641217u);
{u32 x=LD(u32,4,(4u+r0),5641220u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56140e;
L561409:steps+=2;
ST(u32,4,(4u+r0),r1,5641225u);
goto L56141c;
L56140e:steps+=3;
r0=LD(u32,4,(4u+r5),5641230u);
{u32 x=LD(u32,4,(0u+r0),5641233u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561419;
L561415:steps+=2;
ST(u32,4,(0u+r0),r1,5641237u);
goto L56141c;
L561419:steps+=1;
ST(u32,4,(8u+r0),r1,5641241u);
L56141c:steps+=6;
r2=LD(u32,4,(4u+r5),5641244u);
ST(u32,4,(4u+r1),r2,5641247u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),5641250u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),5641253u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),5641256u);
ST(u8,1,(44u+r5),((r0>>0)&255u),5641259u);
L56142e:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),5641264u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56155a;
L561439:steps+=4;
r0=LD(u32,4,(104u+r4),5641273u);
r1=LD(u32,4,(4u+r0),5641277u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5641280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561557;
L561449:steps+=1;
r4=(0u+r4);
L561450:steps+=2;
{u32 x=LD(u8,1,(44u+r7),5641296u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561557;
L561459:steps+=3;
r1=LD(u32,4,(0u+r6),5641305u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5614d5;
L56145f:steps+=3;
r1=LD(u32,4,(8u+r6),5641311u);
{u32 x=LD(u8,1,(44u+r1),5641314u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56147e;
L561468:steps+=6;
r2=LD(u32,4,(104u+r4),5641320u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5641324u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5641327u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,5641330u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,5641339u,5641334u);r4=p;pc=t;goto out;}
L56147b:steps+=1;
r1=LD(u32,4,(8u+r6),5641339u);
L56147e:steps+=2;
{u32 x=LD(u8,1,(45u+r1),5641342u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561509;
L561488:steps+=3;
r0=LD(u32,4,(0u+r1),5641352u);
{u32 x=LD(u8,1,(44u+r0),5641354u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561497;
L56148f:steps+=3;
r2=LD(u32,4,(8u+r1),5641359u);
{u32 x=LD(u8,1,(44u+r2),5641362u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561505;
L561497:steps+=3;
r0=LD(u32,4,(8u+r1),5641367u);
{u32 x=LD(u8,1,(44u+r0),5641370u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5614b5;
L56149f:steps+=6;
r2=LD(u32,4,(0u+r1),5641375u);
r0=LD(u32,4,(104u+r4),5641377u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5641381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5641384u);r4=p;}
ST(u8,1,(44u+r1),0u,5641385u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5641394u,5641389u);r4=p;pc=t;goto out;}
L5614b2:steps+=1;
r1=LD(u32,4,(8u+r6),5641394u);
L5614b5:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5641397u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),5641400u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5641403u);
r0=LD(u32,4,(8u+r1),5641406u);
r1=LD(u32,4,(104u+r4),5641409u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5641413u);r4=p;}
r1=r6;
ST(u8,1,(44u+r0),((r3>>0)&255u),5641416u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,5641424u,5641419u);r4=p;pc=t;goto out;}
L5614d0:steps+=1;
goto L561557;
L5614d5:steps+=2;
{u32 x=LD(u8,1,(44u+r1),5641429u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5614f0;
L5614db:steps+=6;
r0=LD(u32,4,(104u+r4),5641435u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5641439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5641442u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,5641445u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5641454u,5641449u);r4=p;pc=t;goto out;}
L5614ee:steps+=1;
r1=LD(u32,4,(0u+r6),5641454u);
L5614f0:steps+=2;
{u32 x=LD(u8,1,(45u+r1),5641456u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561509;
L5614f6:steps+=3;
r2=LD(u32,4,(8u+r1),5641462u);
{u32 x=LD(u8,1,(44u+r2),5641465u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561520;
L5614fe:steps+=3;
r0=LD(u32,4,(0u+r1),5641470u);
{u32 x=LD(u8,1,(44u+r0),5641472u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561520;
L561505:steps+=1;
ST(u8,1,(44u+r1),0u,5641477u);
L561509:steps+=6;
r1=LD(u32,4,(104u+r4),5641481u);
r2=LD(u32,4,(4u+r1),5641485u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),5641490u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5641493u);
if(!zf){if(steps>=X->end){pc=5641296u;goto out_flags;}goto L561450;}
L56151e:steps+=1;
goto L561557;
L561520:steps+=3;
r2=LD(u32,4,(0u+r1),5641504u);
{u32 x=LD(u8,1,(44u+r2),5641506u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56153d;
L561527:steps+=6;
r0=LD(u32,4,(8u+r1),5641511u);
r2=LD(u32,4,(104u+r4),5641514u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5641518u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5641521u);r4=p;}
ST(u8,1,(44u+r1),0u,5641522u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,5641531u,5641526u);r4=p;pc=t;goto out;}
L56153b:steps+=1;
r1=LD(u32,4,(0u+r6),5641531u);
L56153d:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5641533u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),5641536u);
ST(u8,1,(44u+r1),((r0>>0)&255u),5641540u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5641543u);
r1=LD(u32,4,(0u+r1),5641546u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5641548u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5641551u);r4=p;}
r1=r6;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5641559u,5641554u);r4=p;pc=t;goto out;}
L561557:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),5641559u);
L56155a:steps+=2;
{u32 x=LD(u32,4,(36u+r5),5641562u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56156c;
L561560:steps+=3;
r0=LD(u32,4,(16u+r5),5641568u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5641571u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5641577u,5641572u);r4=p;pc=t;goto out;}
L561569:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56156c:steps+=5;
ST(u32,4,(36u+r5),15u,5641580u);
ST(u32,4,(32u+r5),0u,5641587u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5641594u);r4=p;}
ST(u8,1,(16u+r5),0u,5641595u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5641604u,5641599u);r4=p;pc=t;goto out;}
L561584:steps+=5;
r1=LD(u32,4,(108u+r4),5641604u);
r0=LD(u32,4,(8u+r1),5641608u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L561598;
L561592:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5641621u);
L561598:steps+=14;
r0=LD(u32,4,(108u+r4),5641624u);
r1=LD(u32,4,(112u+r4),5641628u);
r2=LD(u32,4,(116u+r4),5641632u);
ST(u32,4,(0u+r0),r1,5641636u);
ST(u32,4,(4u+r0),r2,5641638u);
r1=LD(u32,4,(88u+r4),5641641u);
ST(u32,4,(0u+X->fs),r1,5641645u);
{u32 x=LD(u32,4,r4,5641652u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5641653u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5641654u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5641655u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5641656u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5641660u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5615c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5641664u:goto L5615c0;
case 5641713u:goto L5615f1;
case 5641748u:goto L561614;
case 5641766u:goto L561626;
case 5641789u:goto L56163d;
case 5641795u:goto L561643;
case 5641800u:goto L561648;
case 5641809u:goto L561651;
case 5641814u:goto L561656;
case 5641823u:goto L56165f;
case 5641827u:goto L561663;
case 5641838u:goto L56166e;
case 5641847u:goto L561677;
case 5641850u:goto L56167a;
case 5641862u:goto L561686;
case 5641867u:goto L56168b;
case 5641871u:goto L56168f;
case 5641875u:goto L561693;
case 5641878u:goto L561696;
case 5641885u:goto L56169d;
case 5641891u:goto L5616a3;
case 5641895u:goto L5616a7;
case 5641905u:goto L5616b1;
case 5641915u:goto L5616bb;
case 5641917u:goto L5616bd;
case 5641929u:goto L5616c9;
case 5641935u:goto L5616cf;
case 5641942u:goto L5616d6;
case 5641949u:goto L5616dd;
case 5641954u:goto L5616e2;
case 5641967u:goto L5616ef;
case 5641971u:goto L5616f3;
case 5641980u:goto L5616fc;
case 5641983u:goto L5616ff;
case 5641997u:goto L56170d;
case 5642009u:goto L561719;
case 5642014u:goto L56171e;
case 5642021u:goto L561725;
case 5642025u:goto L561729;
case 5642028u:goto L56172c;
case 5642046u:goto L56173e;
case 5642057u:goto L561749;
case 5642073u:goto L561759;
case 5642080u:goto L561760;
case 5642089u:goto L561769;
case 5642095u:goto L56176f;
case 5642104u:goto L561778;
case 5642123u:goto L56178b;
case 5642126u:goto L56178e;
case 5642136u:goto L561798;
case 5642143u:goto L56179f;
case 5642151u:goto L5617a7;
case 5642159u:goto L5617af;
case 5642178u:goto L5617c2;
case 5642181u:goto L5617c5;
case 5642208u:goto L5617e0;
case 5642213u:goto L5617e5;
case 5642219u:goto L5617eb;
case 5642238u:goto L5617fe;
case 5642240u:goto L561800;
case 5642246u:goto L561806;
case 5642254u:goto L56180e;
case 5642261u:goto L561815;
case 5642265u:goto L561819;
case 5642286u:goto L56182e;
case 5642288u:goto L561830;
case 5642295u:goto L561837;
case 5642315u:goto L56184b;
case 5642317u:goto L56184d;
case 5642343u:goto L561867;
case 5642346u:goto L56186a;
case 5642352u:goto L561870;
case 5642361u:goto L561879;
case 5642364u:goto L56187c;
case 5642388u:goto L561894;
case 5642402u:goto L5618a2;
case 5642408u:goto L5618a8;
default:goto out_flags;}
L5615c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5641664u);r4=p;}
{u32 x=7088984u,p=r4-4;ST(u32,4,p,x,5641666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5641671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5641677u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5641681u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5641682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5641683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5641684u);r4=p;}
r0=LD(u32,4,(7721152u),5641685u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5641692u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5641697u);
r0=LD(u32,4,(116u+r4),5641703u);
{u32 x=LD(u8,1,(57u+r0),5641707u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56163d;
L5615f1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5641713u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5641717u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5641726u);
ST(u32,4,(48u+r4),r6,5641734u);
ST(u8,1,(32u+r4),0u,5641738u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5641748u,5641743u);r4=p;pc=t;goto out;}
L561614:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5641752u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5641757u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5641766u,5641761u);r4=p;pc=t;goto out;}
L561626:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5641766u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5641775u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5641776u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5641789u,5641784u);r4=p;pc=t;goto out;}
L56163d:steps+=2;
r6=(112u+r4);
r5=r0;
L561643:steps+=1;
{u32 t=5648528u,p=r4-4;ST(u32,4,p,5641800u,5641795u);r4=p;pc=t;goto out;}
L561648:steps+=3;
r0=LD(u32,4,(0u+r5),5641800u);
{u32 x=LD(u8,1,(57u+r0),5641803u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561656;
L561651:steps+=2;
r7=LD(u32,4,(8u+r5),5641809u);
goto L56166e;
L561656:steps+=3;
r2=LD(u32,4,(8u+r5),5641814u);
{u32 x=LD(u8,1,(57u+r2),5641817u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561663;
L56165f:steps+=2;
r7=r0;
goto L56166e;
L561663:steps+=4;
r1=LD(u32,4,(116u+r4),5641827u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5641833u);
if(!zf)goto L5616e2;
L56166e:steps+=3;
{u32 x=LD(u8,1,(57u+r7),5641838u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5641842u);
if(!zf)goto L56167a;
L561677:steps+=1;
ST(u32,4,(4u+r7),r6,5641847u);
L56167a:steps+=4;
r1=LD(u32,4,(104u+r4),5641850u);
r0=LD(u32,4,(4u+r1),5641854u);
{u32 x=LD(u32,4,(4u+r0),5641857u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56168b;
L561686:steps+=2;
ST(u32,4,(4u+r0),r7,5641862u);
goto L561696;
L56168b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5641867u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561693;
L56168f:steps+=2;
ST(u32,4,(0u+r6),r7,5641871u);
goto L561696;
L561693:steps+=1;
ST(u32,4,(8u+r6),r7,5641875u);
L561696:steps+=3;
r2=LD(u32,4,(4u+r1),5641878u);
{u32 x=LD(u32,4,(0u+r2),5641881u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5616bd;
L56169d:steps+=2;
{u32 x=LD(u8,1,(57u+r7),5641885u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5616a7;
L5616a3:steps+=2;
r1=r6;
goto L5616bb;
L5616a7:steps+=4;
r0=LD(u32,4,(0u+r7),5641895u);
{u32 x=LD(u8,1,(57u+r0),5641897u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L5616bb;
L5616b1:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5641907u);
{u32 x=LD(u8,1,(57u+r0),5641909u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5641905u;goto out_flags;}goto L5616b1;}
L5616bb:steps+=1;
ST(u32,4,(0u+r2),r1,5641915u);
L5616bd:steps+=4;
r0=LD(u32,4,(104u+r4),5641917u);
r3=LD(u32,4,(4u+r0),5641921u);
{u32 x=LD(u32,4,(8u+r3),5641924u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56173e;
L5616c9:steps+=2;
{u32 x=LD(u8,1,(57u+r7),5641929u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5616d6;
L5616cf:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5641937u);
goto L56173e;
L5616d6:steps+=2;
r0=r7;
{u32 t=5647824u,p=r4-4;ST(u32,4,p,5641949u,5641944u);r4=p;pc=t;goto out;}
L5616dd:steps+=2;
ST(u32,4,(8u+r3),r0,5641949u);
goto L56173e;
L5616e2:steps+=5;
ST(u32,4,(4u+r0),r1,5641954u);
r2=LD(u32,4,(0u+r5),5641957u);
ST(u32,4,(0u+r1),r2,5641960u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5641962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5616f3;
L5616ef:steps+=2;
r6=r1;
goto L56170d;
L5616f3:steps+=3;
{u32 x=LD(u8,1,(57u+r7),5641971u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5641975u);
if(!zf)goto L5616ff;
L5616fc:steps+=1;
ST(u32,4,(4u+r7),r6,5641980u);
L5616ff:steps+=5;
ST(u32,4,(0u+r6),r7,5641983u);
r0=LD(u32,4,(8u+r5),5641985u);
ST(u32,4,(8u+r1),r0,5641988u);
r2=LD(u32,4,(8u+r5),5641991u);
ST(u32,4,(4u+r2),r1,5641994u);
L56170d:steps+=4;
r0=LD(u32,4,(104u+r4),5641997u);
r0=LD(u32,4,(4u+r0),5642001u);
{u32 x=LD(u32,4,(4u+r0),5642004u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56171e;
L561719:steps+=2;
ST(u32,4,(4u+r0),r1,5642009u);
goto L56172c;
L56171e:steps+=3;
r0=LD(u32,4,(4u+r5),5642014u);
{u32 x=LD(u32,4,(0u+r0),5642017u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561729;
L561725:steps+=2;
ST(u32,4,(0u+r0),r1,5642021u);
goto L56172c;
L561729:steps+=1;
ST(u32,4,(8u+r0),r1,5642025u);
L56172c:steps+=6;
r2=LD(u32,4,(4u+r5),5642028u);
ST(u32,4,(4u+r1),r2,5642031u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(56u+r5),5642034u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r1),5642037u)))<<0)&255u);
ST(u8,1,(56u+r1),((r2>>0)&255u),5642040u);
ST(u8,1,(56u+r5),((r0>>0)&255u),5642043u);
L56173e:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(56u+r5),5642048u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56186a;
L561749:steps+=4;
r0=LD(u32,4,(104u+r4),5642057u);
r1=LD(u32,4,(4u+r0),5642061u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5642064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561867;
L561759:steps+=1;
r4=(0u+r4);
L561760:steps+=2;
{u32 x=LD(u8,1,(56u+r7),5642080u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561867;
L561769:steps+=3;
r1=LD(u32,4,(0u+r6),5642089u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5617e5;
L56176f:steps+=3;
r1=LD(u32,4,(8u+r6),5642095u);
{u32 x=LD(u8,1,(56u+r1),5642098u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56178e;
L561778:steps+=6;
r2=LD(u32,4,(104u+r4),5642104u);
ST(u8,1,(56u+r1),((r3>>0)&255u),5642108u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5642111u);r4=p;}
r1=r6;
ST(u8,1,(56u+r6),0u,5642114u);
{u32 t=5515104u,p=r4-4;ST(u32,4,p,5642123u,5642118u);r4=p;pc=t;goto out;}
L56178b:steps+=1;
r1=LD(u32,4,(8u+r6),5642123u);
L56178e:steps+=2;
{u32 x=LD(u8,1,(57u+r1),5642126u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561819;
L561798:steps+=3;
r0=LD(u32,4,(0u+r1),5642136u);
{u32 x=LD(u8,1,(56u+r0),5642138u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5617a7;
L56179f:steps+=3;
r2=LD(u32,4,(8u+r1),5642143u);
{u32 x=LD(u8,1,(56u+r2),5642146u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561815;
L5617a7:steps+=3;
r0=LD(u32,4,(8u+r1),5642151u);
{u32 x=LD(u8,1,(56u+r0),5642154u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5617c5;
L5617af:steps+=6;
r2=LD(u32,4,(0u+r1),5642159u);
r0=LD(u32,4,(104u+r4),5642161u);
ST(u8,1,(56u+r2),((r3>>0)&255u),5642165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642168u);r4=p;}
ST(u8,1,(56u+r1),0u,5642169u);
{u32 t=5515184u,p=r4-4;ST(u32,4,p,5642178u,5642173u);r4=p;pc=t;goto out;}
L5617c2:steps+=1;
r1=LD(u32,4,(8u+r6),5642178u);
L5617c5:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(56u+r6),5642181u)))<<0)&255u);
ST(u8,1,(56u+r1),((r2>>0)&255u),5642184u);
ST(u8,1,(56u+r6),((r3>>0)&255u),5642187u);
r0=LD(u32,4,(8u+r1),5642190u);
r1=LD(u32,4,(104u+r4),5642193u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5642197u);r4=p;}
r1=r6;
ST(u8,1,(56u+r0),((r3>>0)&255u),5642200u);
{u32 t=5515104u,p=r4-4;ST(u32,4,p,5642208u,5642203u);r4=p;pc=t;goto out;}
L5617e0:steps+=1;
goto L561867;
L5617e5:steps+=2;
{u32 x=LD(u8,1,(56u+r1),5642213u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561800;
L5617eb:steps+=6;
r0=LD(u32,4,(104u+r4),5642219u);
ST(u8,1,(56u+r1),((r3>>0)&255u),5642223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642226u);r4=p;}
r1=r6;
ST(u8,1,(56u+r6),0u,5642229u);
{u32 t=5515184u,p=r4-4;ST(u32,4,p,5642238u,5642233u);r4=p;pc=t;goto out;}
L5617fe:steps+=1;
r1=LD(u32,4,(0u+r6),5642238u);
L561800:steps+=2;
{u32 x=LD(u8,1,(57u+r1),5642240u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561819;
L561806:steps+=3;
r2=LD(u32,4,(8u+r1),5642246u);
{u32 x=LD(u8,1,(56u+r2),5642249u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561830;
L56180e:steps+=3;
r0=LD(u32,4,(0u+r1),5642254u);
{u32 x=LD(u8,1,(56u+r0),5642256u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561830;
L561815:steps+=1;
ST(u8,1,(56u+r1),0u,5642261u);
L561819:steps+=6;
r1=LD(u32,4,(104u+r4),5642265u);
r2=LD(u32,4,(4u+r1),5642269u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),5642274u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5642277u);
if(!zf){if(steps>=X->end){pc=5642080u;goto out_flags;}goto L561760;}
L56182e:steps+=1;
goto L561867;
L561830:steps+=3;
r2=LD(u32,4,(0u+r1),5642288u);
{u32 x=LD(u8,1,(56u+r2),5642290u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56184d;
L561837:steps+=6;
r0=LD(u32,4,(8u+r1),5642295u);
r2=LD(u32,4,(104u+r4),5642298u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5642302u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5642305u);r4=p;}
ST(u8,1,(56u+r1),0u,5642306u);
{u32 t=5515104u,p=r4-4;ST(u32,4,p,5642315u,5642310u);r4=p;pc=t;goto out;}
L56184b:steps+=1;
r1=LD(u32,4,(0u+r6),5642315u);
L56184d:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r6),5642317u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),5642320u);
ST(u8,1,(56u+r1),((r0>>0)&255u),5642324u);
ST(u8,1,(56u+r6),((r3>>0)&255u),5642327u);
r1=LD(u32,4,(0u+r1),5642330u);
ST(u8,1,(56u+r1),((r3>>0)&255u),5642332u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5642335u);r4=p;}
r1=r6;
{u32 t=5515184u,p=r4-4;ST(u32,4,p,5642343u,5642338u);r4=p;pc=t;goto out;}
L561867:steps+=1;
ST(u8,1,(56u+r7),((r3>>0)&255u),5642343u);
L56186a:steps+=2;
{u32 x=LD(u32,4,(40u+r5),5642346u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56187c;
L561870:steps+=3;
r0=LD(u32,4,(20u+r5),5642352u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642355u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5642361u,5642356u);r4=p;pc=t;goto out;}
L561879:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56187c:steps+=5;
ST(u32,4,(40u+r5),15u,5642364u);
ST(u32,4,(36u+r5),0u,5642371u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5642378u);r4=p;}
ST(u8,1,(20u+r5),0u,5642379u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5642388u,5642383u);r4=p;pc=t;goto out;}
L561894:steps+=5;
r1=LD(u32,4,(108u+r4),5642388u);
r0=LD(u32,4,(8u+r1),5642392u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5618a8;
L5618a2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5642405u);
L5618a8:steps+=14;
r0=LD(u32,4,(108u+r4),5642408u);
r1=LD(u32,4,(112u+r4),5642412u);
r2=LD(u32,4,(116u+r4),5642416u);
ST(u32,4,(0u+r0),r1,5642420u);
ST(u32,4,(4u+r0),r2,5642422u);
r1=LD(u32,4,(88u+r4),5642425u);
ST(u32,4,(0u+X->fs),r1,5642429u);
{u32 x=LD(u32,4,r4,5642436u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5642437u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5642438u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5642439u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5642440u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5642444u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5618d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5642448u:goto L5618d0;
case 5642458u:goto L5618da;
case 5642462u:goto L5618de;
case 5642468u:goto L5618e4;
case 5642475u:goto L5618eb;
case 5642481u:goto L5618f1;
case 5642488u:goto L5618f8;
case 5642494u:goto L5618fe;
default:goto out_flags;}
L5618d0:steps+=2;
r1=1u;
{u32 t=4586016u,p=r4-4;ST(u32,4,p,5642458u,5642453u);r4=p;pc=t;goto out;}
L5618da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5618e4;
L5618de:steps+=1;
ST(u32,4,(0u+r0),0u,5642462u);
L5618e4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5618f1;
L5618eb:steps+=1;
ST(u32,4,(0u+r1),0u,5642475u);
L5618f1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5618fe;
L5618f8:steps+=1;
ST(u32,4,(0u+r1),0u,5642488u);
L5618fe:steps+=3;
ST(u8,1,(56u+r0),1u,5642494u);
ST(u8,1,(57u+r0),0u,5642498u);
{pc=LD(u32,4,r4,5642502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f561910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5642512u:goto L561910;
case 5642561u:goto L561941;
case 5642596u:goto L561964;
case 5642614u:goto L561976;
case 5642637u:goto L56198d;
case 5642646u:goto L561996;
case 5642655u:goto L56199f;
case 5642660u:goto L5619a4;
case 5642669u:goto L5619ad;
case 5642673u:goto L5619b1;
case 5642684u:goto L5619bc;
case 5642693u:goto L5619c5;
case 5642696u:goto L5619c8;
case 5642708u:goto L5619d4;
case 5642713u:goto L5619d9;
case 5642717u:goto L5619dd;
case 5642721u:goto L5619e1;
case 5642724u:goto L5619e4;
case 5642731u:goto L5619eb;
case 5642737u:goto L5619f1;
case 5642741u:goto L5619f5;
case 5642751u:goto L5619ff;
case 5642752u:goto L561a00;
case 5642762u:goto L561a0a;
case 5642764u:goto L561a0c;
case 5642772u:goto L561a14;
case 5642778u:goto L561a1a;
case 5642785u:goto L561a21;
case 5642792u:goto L561a28;
case 5642801u:goto L561a31;
case 5642814u:goto L561a3e;
case 5642818u:goto L561a42;
case 5642827u:goto L561a4b;
case 5642830u:goto L561a4e;
case 5642844u:goto L561a5c;
case 5642856u:goto L561a68;
case 5642861u:goto L561a6d;
case 5642868u:goto L561a74;
case 5642872u:goto L561a78;
case 5642875u:goto L561a7b;
case 5642897u:goto L561a91;
case 5642908u:goto L561a9c;
case 5642920u:goto L561aa8;
case 5642928u:goto L561ab0;
case 5642937u:goto L561ab9;
case 5642943u:goto L561abf;
case 5642952u:goto L561ac8;
case 5642967u:goto L561ad7;
case 5642974u:goto L561ade;
case 5642980u:goto L561ae4;
case 5642987u:goto L561aeb;
case 5642995u:goto L561af3;
case 5643003u:goto L561afb;
case 5643018u:goto L561b0a;
case 5643025u:goto L561b11;
case 5643048u:goto L561b28;
case 5643050u:goto L561b2a;
case 5643056u:goto L561b30;
case 5643071u:goto L561b3f;
case 5643077u:goto L561b45;
case 5643083u:goto L561b4b;
case 5643091u:goto L561b53;
case 5643098u:goto L561b5a;
case 5643102u:goto L561b5e;
case 5643119u:goto L561b6f;
case 5643121u:goto L561b71;
case 5643128u:goto L561b78;
case 5643144u:goto L561b88;
case 5643150u:goto L561b8e;
case 5643172u:goto L561ba4;
case 5643175u:goto L561ba7;
case 5643184u:goto L561bb0;
case 5643197u:goto L561bbd;
case 5643206u:goto L561bc6;
case 5643209u:goto L561bc9;
case 5643224u:goto L561bd8;
case 5643233u:goto L561be1;
case 5643236u:goto L561be4;
case 5643256u:goto L561bf8;
case 5643270u:goto L561c06;
case 5643276u:goto L561c0c;
default:goto out_flags;}
L561910:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5642512u);r4=p;}
{u32 x=7088936u,p=r4-4;ST(u32,4,p,x,5642514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5642519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642525u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5642529u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5642530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5642531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5642532u);r4=p;}
r0=LD(u32,4,(7721152u),5642533u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642540u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5642545u);
r5=LD(u32,4,(116u+r4),5642551u);
{u32 x=LD(u8,1,(57u+r5),5642555u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56198d;
L561941:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5642561u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5642565u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5642574u);
ST(u32,4,(48u+r4),r6,5642582u);
ST(u8,1,(32u+r4),0u,5642586u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5642596u,5642591u);r4=p;pc=t;goto out;}
L561964:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5642600u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5642605u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5642614u,5642609u);r4=p;pc=t;goto out;}
L561976:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5642614u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5642623u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5642624u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5642637u,5642632u);r4=p;pc=t;goto out;}
L56198d:steps+=2;
r6=(112u+r4);
{u32 t=5648528u,p=r4-4;ST(u32,4,p,5642646u,5642641u);r4=p;pc=t;goto out;}
L561996:steps+=3;
r0=LD(u32,4,(0u+r5),5642646u);
{u32 x=LD(u8,1,(57u+r0),5642649u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5619a4;
L56199f:steps+=2;
r7=LD(u32,4,(8u+r5),5642655u);
goto L5619bc;
L5619a4:steps+=3;
r2=LD(u32,4,(8u+r5),5642660u);
{u32 x=LD(u8,1,(57u+r2),5642663u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5619b1;
L5619ad:steps+=2;
r7=r0;
goto L5619bc;
L5619b1:steps+=4;
r1=LD(u32,4,(116u+r4),5642673u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5642679u);
if(!zf)goto L561a31;
L5619bc:steps+=3;
{u32 x=LD(u8,1,(57u+r7),5642684u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5642688u);
if(!zf)goto L5619c8;
L5619c5:steps+=1;
ST(u32,4,(4u+r7),r6,5642693u);
L5619c8:steps+=4;
r2=LD(u32,4,(104u+r4),5642696u);
r0=LD(u32,4,(4u+r2),5642700u);
{u32 x=LD(u32,4,(4u+r0),5642703u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5619d9;
L5619d4:steps+=2;
ST(u32,4,(4u+r0),r7,5642708u);
goto L5619e4;
L5619d9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5642713u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5619e1;
L5619dd:steps+=2;
ST(u32,4,(0u+r6),r7,5642717u);
goto L5619e4;
L5619e1:steps+=1;
ST(u32,4,(8u+r6),r7,5642721u);
L5619e4:steps+=3;
r3=LD(u32,4,(4u+r2),5642724u);
{u32 x=LD(u32,4,(0u+r3),5642727u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561a0c;
L5619eb:steps+=2;
{u32 x=LD(u8,1,(57u+r7),5642731u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5619f5;
L5619f1:steps+=2;
r1=r6;
goto L561a0a;
L5619f5:steps+=4;
r0=LD(u32,4,(0u+r7),5642741u);
{u32 x=LD(u8,1,(57u+r0),5642743u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L561a0a;
L5619ff:steps+=1;

L561a00:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5642754u);
{u32 x=LD(u8,1,(57u+r0),5642756u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5642752u;goto out_flags;}goto L561a00;}
L561a0a:steps+=1;
ST(u32,4,(0u+r3),r1,5642762u);
L561a0c:steps+=3;
r3=LD(u32,4,(4u+r2),5642764u);
{u32 x=LD(u32,4,(8u+r3),5642767u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561a91;
L561a14:steps+=2;
{u32 x=LD(u8,1,(57u+r7),5642772u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561a21;
L561a1a:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5642780u);
goto L561a91;
L561a21:steps+=2;
r0=r7;
{u32 t=5647824u,p=r4-4;ST(u32,4,p,5642792u,5642787u);r4=p;pc=t;goto out;}
L561a28:steps+=3;
r2=LD(u32,4,(104u+r4),5642792u);
ST(u32,4,(8u+r3),r0,5642796u);
goto L561a91;
L561a31:steps+=5;
ST(u32,4,(4u+r0),r1,5642801u);
r0=LD(u32,4,(0u+r5),5642804u);
ST(u32,4,(0u+r1),r0,5642807u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5642809u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561a42;
L561a3e:steps+=2;
r6=r1;
goto L561a5c;
L561a42:steps+=3;
{u32 x=LD(u8,1,(57u+r7),5642818u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5642822u);
if(!zf)goto L561a4e;
L561a4b:steps+=1;
ST(u32,4,(4u+r7),r6,5642827u);
L561a4e:steps+=5;
ST(u32,4,(0u+r6),r7,5642830u);
r2=LD(u32,4,(8u+r5),5642832u);
ST(u32,4,(8u+r1),r2,5642835u);
r0=LD(u32,4,(8u+r5),5642838u);
ST(u32,4,(4u+r0),r1,5642841u);
L561a5c:steps+=4;
r2=LD(u32,4,(104u+r4),5642844u);
r0=LD(u32,4,(4u+r2),5642848u);
{u32 x=LD(u32,4,(4u+r0),5642851u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561a6d;
L561a68:steps+=2;
ST(u32,4,(4u+r0),r1,5642856u);
goto L561a7b;
L561a6d:steps+=3;
r0=LD(u32,4,(4u+r5),5642861u);
{u32 x=LD(u32,4,(0u+r0),5642864u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561a78;
L561a74:steps+=2;
ST(u32,4,(0u+r0),r1,5642868u);
goto L561a7b;
L561a78:steps+=1;
ST(u32,4,(8u+r0),r1,5642872u);
L561a7b:steps+=7;
r0=LD(u32,4,(4u+r5),5642875u);
ST(u32,4,(4u+r1),r0,5642878u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(56u+r5),5642881u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r1),5642884u)))<<0)&255u);
ST(u8,1,(56u+r1),((r2>>0)&255u),5642887u);
r2=LD(u32,4,(104u+r4),5642890u);
ST(u8,1,(56u+r5),((r0>>0)&255u),5642894u);
L561a91:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(56u+r5),5642899u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561ba7;
L561a9c:steps+=3;
r0=LD(u32,4,(4u+r2),5642908u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5642911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561ba4;
L561aa8:steps+=1;
goto L561ab0;
L561ab0:steps+=2;
{u32 x=LD(u8,1,(56u+r7),5642928u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561ba4;
L561ab9:steps+=3;
r1=LD(u32,4,(0u+r6),5642937u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561b2a;
L561abf:steps+=3;
r1=LD(u32,4,(8u+r6),5642943u);
{u32 x=LD(u8,1,(56u+r1),5642946u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561ade;
L561ac8:steps+=5;
ST(u8,1,(56u+r1),((r3>>0)&255u),5642952u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5642955u);r4=p;}
r1=r6;
ST(u8,1,(56u+r6),0u,5642958u);
{u32 t=5515104u,p=r4-4;ST(u32,4,p,5642967u,5642962u);r4=p;pc=t;goto out;}
L561ad7:steps+=2;
r1=LD(u32,4,(8u+r6),5642967u);
r2=LD(u32,4,(104u+r4),5642970u);
L561ade:steps+=2;
{u32 x=LD(u8,1,(57u+r1),5642974u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561b5e;
L561ae4:steps+=3;
r0=LD(u32,4,(0u+r1),5642980u);
{u32 x=LD(u8,1,(56u+r0),5642982u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561af3;
L561aeb:steps+=3;
r0=LD(u32,4,(8u+r1),5642987u);
{u32 x=LD(u8,1,(56u+r0),5642990u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561b5a;
L561af3:steps+=3;
r0=LD(u32,4,(8u+r1),5642995u);
{u32 x=LD(u8,1,(56u+r0),5642998u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561b11;
L561afb:steps+=5;
r0=LD(u32,4,(0u+r1),5643003u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5643005u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643008u);r4=p;}
ST(u8,1,(56u+r1),0u,5643009u);
{u32 t=5515184u,p=r4-4;ST(u32,4,p,5643018u,5643013u);r4=p;pc=t;goto out;}
L561b0a:steps+=2;
r1=LD(u32,4,(8u+r6),5643018u);
r2=LD(u32,4,(104u+r4),5643021u);
L561b11:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r6),5643025u)))<<0)&255u);
ST(u8,1,(56u+r1),((r0>>0)&255u),5643028u);
ST(u8,1,(56u+r6),((r3>>0)&255u),5643031u);
r1=LD(u32,4,(8u+r1),5643034u);
ST(u8,1,(56u+r1),((r3>>0)&255u),5643037u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643040u);r4=p;}
r1=r6;
{u32 t=5515104u,p=r4-4;ST(u32,4,p,5643048u,5643043u);r4=p;pc=t;goto out;}
L561b28:steps+=1;
goto L561ba4;
L561b2a:steps+=2;
{u32 x=LD(u8,1,(56u+r1),5643050u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561b45;
L561b30:steps+=5;
ST(u8,1,(56u+r1),((r3>>0)&255u),5643056u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643059u);r4=p;}
r1=r6;
ST(u8,1,(56u+r6),0u,5643062u);
{u32 t=5515184u,p=r4-4;ST(u32,4,p,5643071u,5643066u);r4=p;pc=t;goto out;}
L561b3f:steps+=2;
r1=LD(u32,4,(0u+r6),5643071u);
r2=LD(u32,4,(104u+r4),5643073u);
L561b45:steps+=2;
{u32 x=LD(u8,1,(57u+r1),5643077u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561b5e;
L561b4b:steps+=3;
r0=LD(u32,4,(8u+r1),5643083u);
{u32 x=LD(u8,1,(56u+r0),5643086u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561b71;
L561b53:steps+=3;
r0=LD(u32,4,(0u+r1),5643091u);
{u32 x=LD(u8,1,(56u+r0),5643093u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561b71;
L561b5a:steps+=1;
ST(u8,1,(56u+r1),0u,5643098u);
L561b5e:steps+=5;
r1=LD(u32,4,(4u+r2),5643102u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5643107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5643110u);
if(!zf){if(steps>=X->end){pc=5642928u;goto out_flags;}goto L561ab0;}
L561b6f:steps+=1;
goto L561ba4;
L561b71:steps+=3;
r0=LD(u32,4,(0u+r1),5643121u);
{u32 x=LD(u8,1,(56u+r0),5643123u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561b8e;
L561b78:steps+=5;
r0=LD(u32,4,(8u+r1),5643128u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5643131u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643134u);r4=p;}
ST(u8,1,(56u+r1),0u,5643135u);
{u32 t=5515104u,p=r4-4;ST(u32,4,p,5643144u,5643139u);r4=p;pc=t;goto out;}
L561b88:steps+=2;
r1=LD(u32,4,(0u+r6),5643144u);
r2=LD(u32,4,(104u+r4),5643146u);
L561b8e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r6),5643150u)))<<0)&255u);
ST(u8,1,(56u+r1),((r0>>0)&255u),5643153u);
ST(u8,1,(56u+r6),((r3>>0)&255u),5643156u);
r1=LD(u32,4,(0u+r1),5643159u);
ST(u8,1,(56u+r1),((r3>>0)&255u),5643161u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643164u);r4=p;}
r1=r6;
{u32 t=5515184u,p=r4-4;ST(u32,4,p,5643172u,5643167u);r4=p;pc=t;goto out;}
L561ba4:steps+=1;
ST(u8,1,(56u+r7),((r3>>0)&255u),5643172u);
L561ba7:steps+=4;
r0=LD(u32,4,(44u+r5),5643175u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561bc9;
L561bb0:steps+=4;
r2=LD(u32,4,(104u+r4),5643184u);
r7=LD(u32,4,(48u+r5),5643188u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5643191u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,5643197u,5643192u);r4=p;pc=t;goto out;}
L561bbd:steps+=3;
r0=LD(u32,4,(44u+r5),5643197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643200u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5643206u,5643201u);r4=p;pc=t;goto out;}
L561bc6:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L561bc9:steps+=5;
ST(u32,4,(44u+r5),r6,5643209u);
ST(u32,4,(48u+r5),r6,5643212u);
ST(u32,4,(52u+r5),r6,5643215u);
{u32 x=LD(u32,4,(36u+r5),5643218u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L561be4;
L561bd8:steps+=3;
r1=LD(u32,4,(16u+r5),5643224u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5643227u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5643233u,5643228u);r4=p;pc=t;goto out;}
L561be1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L561be4:steps+=5;
ST(u32,4,(36u+r5),15u,5643236u);
ST(u32,4,(32u+r5),r6,5643243u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5643246u);r4=p;}
ST(u8,1,(16u+r5),0u,5643247u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5643256u,5643251u);r4=p;pc=t;goto out;}
L561bf8:steps+=5;
r1=LD(u32,4,(108u+r4),5643256u);
r0=LD(u32,4,(8u+r1),5643260u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L561c0c;
L561c06:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5643273u);
L561c0c:steps+=14;
r0=LD(u32,4,(108u+r4),5643276u);
r2=LD(u32,4,(112u+r4),5643280u);
r1=LD(u32,4,(116u+r4),5643284u);
ST(u32,4,(0u+r0),r2,5643288u);
ST(u32,4,(4u+r0),r1,5643290u);
r1=LD(u32,4,(88u+r4),5643293u);
ST(u32,4,(0u+X->fs),r1,5643297u);
{u32 x=LD(u32,4,r4,5643304u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5643305u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5643306u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5643307u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5643308u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5643312u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f561c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5643328u:goto L561c40;
case 5643338u:goto L561c4a;
case 5643342u:goto L561c4e;
case 5643348u:goto L561c54;
case 5643355u:goto L561c5b;
case 5643361u:goto L561c61;
case 5643368u:goto L561c68;
case 5643374u:goto L561c6e;
default:goto out_flags;}
L561c40:steps+=2;
r1=1u;
{u32 t=4584960u,p=r4-4;ST(u32,4,p,5643338u,5643333u);r4=p;pc=t;goto out;}
L561c4a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561c54;
L561c4e:steps+=1;
ST(u32,4,(0u+r0),0u,5643342u);
L561c54:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561c61;
L561c5b:steps+=1;
ST(u32,4,(0u+r1),0u,5643355u);
L561c61:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561c6e;
L561c68:steps+=1;
ST(u32,4,(0u+r1),0u,5643368u);
L561c6e:steps+=3;
ST(u8,1,(56u+r0),1u,5643374u);
ST(u8,1,(57u+r0),0u,5643378u);
{pc=LD(u32,4,r4,5643382u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f561c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5643392u:goto L561c80;
case 5643441u:goto L561cb1;
case 5643476u:goto L561cd4;
case 5643494u:goto L561ce6;
case 5643517u:goto L561cfd;
case 5643528u:goto L561d08;
case 5643537u:goto L561d11;
case 5643542u:goto L561d16;
case 5643551u:goto L561d1f;
case 5643555u:goto L561d23;
case 5643566u:goto L561d2e;
case 5643575u:goto L561d37;
case 5643578u:goto L561d3a;
case 5643588u:goto L561d44;
case 5643593u:goto L561d49;
case 5643597u:goto L561d4d;
case 5643601u:goto L561d51;
case 5643604u:goto L561d54;
case 5643614u:goto L561d5e;
case 5643620u:goto L561d64;
case 5643624u:goto L561d68;
case 5643634u:goto L561d72;
case 5643644u:goto L561d7c;
case 5643646u:goto L561d7e;
case 5643656u:goto L561d88;
case 5643662u:goto L561d8e;
case 5643675u:goto L561d9b;
case 5643682u:goto L561da2;
case 5643693u:goto L561dad;
case 5643706u:goto L561dba;
case 5643710u:goto L561dbe;
case 5643719u:goto L561dc7;
case 5643722u:goto L561dca;
case 5643736u:goto L561dd8;
case 5643746u:goto L561de2;
case 5643751u:goto L561de7;
case 5643758u:goto L561dee;
case 5643762u:goto L561df2;
case 5643765u:goto L561df5;
case 5643783u:goto L561e07;
case 5643797u:goto L561e15;
case 5643811u:goto L561e23;
case 5643820u:goto L561e2c;
case 5643826u:goto L561e32;
case 5643835u:goto L561e3b;
case 5643849u:goto L561e49;
case 5643852u:goto L561e4c;
case 5643858u:goto L561e52;
case 5643865u:goto L561e59;
case 5643873u:goto L561e61;
case 5643881u:goto L561e69;
case 5643895u:goto L561e77;
case 5643898u:goto L561e7a;
case 5643920u:goto L561e90;
case 5643922u:goto L561e92;
case 5643928u:goto L561e98;
case 5643942u:goto L561ea6;
case 5643944u:goto L561ea8;
case 5643950u:goto L561eae;
case 5643958u:goto L561eb6;
case 5643965u:goto L561ebd;
case 5643969u:goto L561ec1;
case 5643989u:goto L561ed5;
case 5643991u:goto L561ed7;
case 5643998u:goto L561ede;
case 5644013u:goto L561eed;
case 5644015u:goto L561eef;
case 5644036u:goto L561f04;
case 5644039u:goto L561f07;
case 5644045u:goto L561f0d;
case 5644057u:goto L561f19;
case 5644063u:goto L561f1f;
default:goto out_flags;}
L561c80:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5643392u);r4=p;}
{u32 x=7088888u,p=r4-4;ST(u32,4,p,x,5643394u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5643399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643405u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5643409u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5643410u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5643411u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5643412u);r4=p;}
r0=LD(u32,4,(7721152u),5643413u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643420u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5643425u);
r0=LD(u32,4,(116u+r4),5643431u);
{u32 x=LD(u8,1,(33u+r0),5643435u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561cfd;
L561cb1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5643441u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5643445u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5643454u);
ST(u32,4,(48u+r4),r6,5643462u);
ST(u8,1,(32u+r4),0u,5643466u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5643476u,5643471u);r4=p;pc=t;goto out;}
L561cd4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5643480u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5643485u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5643494u,5643489u);r4=p;pc=t;goto out;}
L561ce6:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5643494u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5643503u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5643504u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5643517u,5643512u);r4=p;pc=t;goto out;}
L561cfd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5648192u,p=r4-4;ST(u32,4,p,5643528u,5643523u);r4=p;pc=t;goto out;}
L561d08:steps+=3;
r0=LD(u32,4,(0u+r5),5643528u);
{u32 x=LD(u8,1,(33u+r0),5643531u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561d16;
L561d11:steps+=2;
r7=LD(u32,4,(8u+r5),5643537u);
goto L561d2e;
L561d16:steps+=3;
r2=LD(u32,4,(8u+r5),5643542u);
{u32 x=LD(u8,1,(33u+r2),5643545u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561d23;
L561d1f:steps+=2;
r7=r0;
goto L561d2e;
L561d23:steps+=4;
r1=LD(u32,4,(116u+r4),5643555u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5643561u);
if(!zf)goto L561dad;
L561d2e:steps+=3;
{u32 x=LD(u8,1,(33u+r7),5643566u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5643570u);
if(!zf)goto L561d3a;
L561d37:steps+=1;
ST(u32,4,(4u+r7),r6,5643575u);
L561d3a:steps+=3;
r0=LD(u32,4,(8128200u),5643578u);
{u32 x=LD(u32,4,(4u+r0),5643583u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561d49;
L561d44:steps+=2;
ST(u32,4,(4u+r0),r7,5643588u);
goto L561d54;
L561d49:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5643593u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561d51;
L561d4d:steps+=2;
ST(u32,4,(0u+r6),r7,5643597u);
goto L561d54;
L561d51:steps+=1;
ST(u32,4,(8u+r6),r7,5643601u);
L561d54:steps+=3;
r2=LD(u32,4,(8128200u),5643604u);
{u32 x=LD(u32,4,(0u+r2),5643610u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561d7e;
L561d5e:steps+=2;
{u32 x=LD(u8,1,(33u+r7),5643614u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561d68;
L561d64:steps+=2;
r1=r6;
goto L561d7c;
L561d68:steps+=4;
r0=LD(u32,4,(0u+r7),5643624u);
{u32 x=LD(u8,1,(33u+r0),5643626u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L561d7c;
L561d72:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5643636u);
{u32 x=LD(u8,1,(33u+r0),5643638u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5643634u;goto out_flags;}goto L561d72;}
L561d7c:steps+=1;
ST(u32,4,(0u+r2),r1,5643644u);
L561d7e:steps+=3;
r0=LD(u32,4,(8128200u),5643646u);
{u32 x=LD(u32,4,(8u+r0),5643651u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561e07;
L561d88:steps+=2;
{u32 x=LD(u8,1,(33u+r7),5643656u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561d9b;
L561d8e:steps+=4;
r1=LD(u32,4,(8128200u),5643662u);
r0=r6;
ST(u32,4,(8u+r1),r0,5643670u);
goto L561e07;
L561d9b:steps+=2;
r0=r7;
{u32 t=5241968u,p=r4-4;ST(u32,4,p,5643682u,5643677u);r4=p;pc=t;goto out;}
L561da2:steps+=3;
r1=LD(u32,4,(8128200u),5643682u);
ST(u32,4,(8u+r1),r0,5643688u);
goto L561e07;
L561dad:steps+=5;
ST(u32,4,(4u+r0),r1,5643693u);
r2=LD(u32,4,(0u+r5),5643696u);
ST(u32,4,(0u+r1),r2,5643699u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5643701u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561dbe;
L561dba:steps+=2;
r6=r1;
goto L561dd8;
L561dbe:steps+=3;
{u32 x=LD(u8,1,(33u+r7),5643710u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5643714u);
if(!zf)goto L561dca;
L561dc7:steps+=1;
ST(u32,4,(4u+r7),r6,5643719u);
L561dca:steps+=5;
ST(u32,4,(0u+r6),r7,5643722u);
r0=LD(u32,4,(8u+r5),5643724u);
ST(u32,4,(8u+r1),r0,5643727u);
r2=LD(u32,4,(8u+r5),5643730u);
ST(u32,4,(4u+r2),r1,5643733u);
L561dd8:steps+=3;
r0=LD(u32,4,(8128200u),5643736u);
{u32 x=LD(u32,4,(4u+r0),5643741u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561de7;
L561de2:steps+=2;
ST(u32,4,(4u+r0),r1,5643746u);
goto L561df5;
L561de7:steps+=3;
r0=LD(u32,4,(4u+r5),5643751u);
{u32 x=LD(u32,4,(0u+r0),5643754u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561df2;
L561dee:steps+=2;
ST(u32,4,(0u+r0),r1,5643758u);
goto L561df5;
L561df2:steps+=1;
ST(u32,4,(8u+r0),r1,5643762u);
L561df5:steps+=6;
r0=LD(u32,4,(4u+r5),5643765u);
ST(u32,4,(4u+r1),r0,5643768u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(32u+r5),5643771u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(32u+r1),5643774u)))<<0)&255u);
ST(u8,1,(32u+r1),((r2>>0)&255u),5643777u);
ST(u8,1,(32u+r5),((r0>>0)&255u),5643780u);
L561e07:steps+=3;
r3=1u;
{u32 x=LD(u8,1,(32u+r5),5643788u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561f07;
L561e15:steps+=3;
r0=LD(u32,4,(8128200u),5643797u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5643802u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561f04;
L561e23:steps+=2;
{u32 x=LD(u8,1,(32u+r7),5643811u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561f04;
L561e2c:steps+=3;
r1=LD(u32,4,(0u+r6),5643820u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561e92;
L561e32:steps+=3;
r1=LD(u32,4,(8u+r6),5643826u);
{u32 x=LD(u8,1,(32u+r1),5643829u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561e4c;
L561e3b:steps+=4;
ST(u8,1,(32u+r1),((r3>>0)&255u),5643835u);
r1=r6;
ST(u8,1,(32u+r6),0u,5643840u);
{u32 t=5644176u,p=r4-4;ST(u32,4,p,5643849u,5643844u);r4=p;pc=t;goto out;}
L561e49:steps+=1;
r1=LD(u32,4,(8u+r6),5643849u);
L561e4c:steps+=2;
{u32 x=LD(u8,1,(33u+r1),5643852u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561ec1;
L561e52:steps+=3;
r2=LD(u32,4,(0u+r1),5643858u);
{u32 x=LD(u8,1,(32u+r2),5643860u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561e61;
L561e59:steps+=3;
r0=LD(u32,4,(8u+r1),5643865u);
{u32 x=LD(u8,1,(32u+r0),5643868u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L561ebd;
L561e61:steps+=3;
r2=LD(u32,4,(8u+r1),5643873u);
{u32 x=LD(u8,1,(32u+r2),5643876u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561e7a;
L561e69:steps+=4;
r0=LD(u32,4,(0u+r1),5643881u);
ST(u8,1,(32u+r0),((r3>>0)&255u),5643883u);
ST(u8,1,(32u+r1),0u,5643886u);
{u32 t=5644256u,p=r4-4;ST(u32,4,p,5643895u,5643890u);r4=p;pc=t;goto out;}
L561e77:steps+=1;
r1=LD(u32,4,(8u+r6),5643895u);
L561e7a:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(32u+r6),5643898u)))<<0)&255u);
ST(u8,1,(32u+r1),((r2>>0)&255u),5643901u);
ST(u8,1,(32u+r6),((r3>>0)&255u),5643904u);
r0=LD(u32,4,(8u+r1),5643907u);
r1=r6;
ST(u8,1,(32u+r0),((r3>>0)&255u),5643912u);
{u32 t=5644176u,p=r4-4;ST(u32,4,p,5643920u,5643915u);r4=p;pc=t;goto out;}
L561e90:steps+=1;
goto L561f04;
L561e92:steps+=2;
{u32 x=LD(u8,1,(32u+r1),5643922u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561ea8;
L561e98:steps+=4;
ST(u8,1,(32u+r1),((r3>>0)&255u),5643928u);
r1=r6;
ST(u8,1,(32u+r6),0u,5643933u);
{u32 t=5644256u,p=r4-4;ST(u32,4,p,5643942u,5643937u);r4=p;pc=t;goto out;}
L561ea6:steps+=1;
r1=LD(u32,4,(0u+r6),5643942u);
L561ea8:steps+=2;
{u32 x=LD(u8,1,(33u+r1),5643944u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561ec1;
L561eae:steps+=3;
r2=LD(u32,4,(8u+r1),5643950u);
{u32 x=LD(u8,1,(32u+r2),5643953u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561ed7;
L561eb6:steps+=3;
r0=LD(u32,4,(0u+r1),5643958u);
{u32 x=LD(u8,1,(32u+r0),5643960u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561ed7;
L561ebd:steps+=1;
ST(u8,1,(32u+r1),0u,5643965u);
L561ec1:steps+=5;
r1=LD(u32,4,(8128200u),5643969u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5643977u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5643980u);
if(!zf){if(steps>=X->end){pc=5643811u;goto out_flags;}goto L561e23;}
L561ed5:steps+=1;
goto L561f04;
L561ed7:steps+=3;
r2=LD(u32,4,(0u+r1),5643991u);
{u32 x=LD(u8,1,(32u+r2),5643993u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561eef;
L561ede:steps+=4;
r0=LD(u32,4,(8u+r1),5643998u);
ST(u8,1,(32u+r0),((r3>>0)&255u),5644001u);
ST(u8,1,(32u+r1),0u,5644004u);
{u32 t=5644176u,p=r4-4;ST(u32,4,p,5644013u,5644008u);r4=p;pc=t;goto out;}
L561eed:steps+=1;
r1=LD(u32,4,(0u+r6),5644013u);
L561eef:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(32u+r6),5644015u)))<<0)&255u);
ST(u8,1,(32u+r1),((r2>>0)&255u),5644018u);
ST(u8,1,(32u+r6),((r3>>0)&255u),5644021u);
r0=LD(u32,4,(0u+r1),5644024u);
r1=r6;
ST(u8,1,(32u+r0),((r3>>0)&255u),5644028u);
{u32 t=5644256u,p=r4-4;ST(u32,4,p,5644036u,5644031u);r4=p;pc=t;goto out;}
L561f04:steps+=1;
ST(u8,1,(32u+r7),((r3>>0)&255u),5644036u);
L561f07:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5644039u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5644045u,5644040u);r4=p;pc=t;goto out;}
L561f0d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8128204u),5644048u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L561f1f;
L561f19:steps+=1;
{u32 x=LD(u32,4,(8128204u),5644057u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8128204u),z,5644057u);}
L561f1f:steps+=14;
r0=LD(u32,4,(108u+r4),5644063u);
r1=LD(u32,4,(112u+r4),5644067u);
r2=LD(u32,4,(116u+r4),5644071u);
ST(u32,4,(0u+r0),r1,5644075u);
ST(u32,4,(4u+r0),r2,5644077u);
r1=LD(u32,4,(92u+r4),5644080u);
ST(u32,4,(0u+X->fs),r1,5644084u);
{u32 x=LD(u32,4,r4,5644091u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5644092u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5644093u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5644094u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5644095u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5644099u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f561f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5644112u:goto L561f50;
case 5644131u:goto L561f63;
default:goto out_flags;}
L561f50:steps+=5;
r0=LD(u32,4,(8128200u),5644112u);
r1=LD(u32,4,(4u+r0),5644117u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5644120u);r4=p;}
r1=8128196u;
{u32 t=5648000u,p=r4-4;ST(u32,4,p,5644131u,5644126u);r4=p;pc=t;goto out;}
L561f63:steps+=8;
r0=LD(u32,4,(8128200u),5644131u);
ST(u32,4,(4u+r0),r0,5644136u);
r0=LD(u32,4,(8128200u),5644139u);
ST(u32,4,(8128204u),0u,5644144u);
ST(u32,4,(0u+r0),r0,5644154u);
r0=LD(u32,4,(8128200u),5644156u);
ST(u32,4,(8u+r0),r0,5644161u);
{pc=LD(u32,4,r4,5644164u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f561f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5644176u:goto L561f90;
case 5644192u:goto L561fa0;
case 5644195u:goto L561fa3;
case 5644212u:goto L561fb4;
case 5644221u:goto L561fbd;
case 5644228u:goto L561fc4;
case 5644236u:goto L561fcc;
default:goto out_flags;}
L561f90:steps+=6;
r0=LD(u32,4,(8u+r1),5644176u);
r2=LD(u32,4,(0u+r0),5644179u);
ST(u32,4,(8u+r1),r2,5644181u);
r2=LD(u32,4,(0u+r0),5644184u);
{u32 x=LD(u8,1,(33u+r2),5644186u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561fa3;
L561fa0:steps+=1;
ST(u32,4,(4u+r2),r1,5644192u);
L561fa3:steps+=5;
r2=LD(u32,4,(4u+r1),5644195u);
ST(u32,4,(4u+r0),r2,5644198u);
r2=LD(u32,4,(8128200u),5644201u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5644207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561fbd;
L561fb4:steps+=4;
ST(u32,4,(4u+r2),r0,5644212u);
ST(u32,4,(0u+r0),r1,5644215u);
ST(u32,4,(4u+r1),r0,5644217u);
{pc=LD(u32,4,r4,5644220u);r4+=4;goto out;}
L561fbd:steps+=3;
r2=LD(u32,4,(4u+r1),5644221u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5644224u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561fcc;
L561fc4:steps+=4;
ST(u32,4,(0u+r2),r0,5644228u);
ST(u32,4,(0u+r0),r1,5644230u);
ST(u32,4,(4u+r1),r0,5644232u);
{pc=LD(u32,4,r4,5644235u);r4+=4;goto out;}
L561fcc:steps+=4;
ST(u32,4,(8u+r2),r0,5644236u);
ST(u32,4,(0u+r0),r1,5644239u);
ST(u32,4,(4u+r1),r0,5644241u);
{pc=LD(u32,4,r4,5644244u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f561fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5644256u:goto L561fe0;
case 5644272u:goto L561ff0;
case 5644275u:goto L561ff3;
case 5644292u:goto L562004;
case 5644302u:goto L56200e;
case 5644310u:goto L562016;
case 5644320u:goto L562020;
default:goto out_flags;}
L561fe0:steps+=6;
r0=LD(u32,4,(0u+r1),5644256u);
r2=LD(u32,4,(8u+r0),5644258u);
ST(u32,4,(0u+r1),r2,5644261u);
r2=LD(u32,4,(8u+r0),5644263u);
{u32 x=LD(u8,1,(33u+r2),5644266u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L561ff3;
L561ff0:steps+=1;
ST(u32,4,(4u+r2),r1,5644272u);
L561ff3:steps+=5;
r2=LD(u32,4,(4u+r1),5644275u);
ST(u32,4,(4u+r0),r2,5644278u);
r2=LD(u32,4,(8128200u),5644281u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5644287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56200e;
L562004:steps+=4;
ST(u32,4,(4u+r2),r0,5644292u);
ST(u32,4,(8u+r0),r1,5644295u);
ST(u32,4,(4u+r1),r0,5644298u);
{pc=LD(u32,4,r4,5644301u);r4+=4;goto out;}
L56200e:steps+=3;
r2=LD(u32,4,(4u+r1),5644302u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5644305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562020;
L562016:steps+=4;
ST(u32,4,(8u+r2),r0,5644310u);
ST(u32,4,(8u+r0),r1,5644313u);
ST(u32,4,(4u+r1),r0,5644316u);
{pc=LD(u32,4,r4,5644319u);r4+=4;goto out;}
L562020:steps+=4;
ST(u32,4,(0u+r2),r0,5644320u);
ST(u32,4,(8u+r0),r1,5644322u);
ST(u32,4,(4u+r1),r0,5644325u);
{pc=LD(u32,4,r4,5644328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5644336u:goto L562030;
case 5644346u:goto L56203a;
case 5644352u:goto L562040;
case 5644407u:goto L562077;
default:goto out_flags;}
L562030:steps+=2;
r1=1u;
{u32 t=4223680u,p=r4-4;ST(u32,4,p,5644346u,5644341u);r4=p;pc=t;goto out;}
L56203a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562077;
L562040:steps+=18;
r2=LD(u32,4,(4u+r4),5644352u);
ST(u32,4,(0u+r0),r2,5644356u);
r2=LD(u32,4,(8u+r4),5644358u);
ST(u32,4,(4u+r0),r2,5644362u);
r2=LD(u32,4,(12u+r4),5644365u);
ST(u32,4,(8u+r0),r2,5644369u);
r2=LD(u32,4,(0u+r6),5644372u);
ST(u32,4,(12u+r0),r2,5644374u);
r2=LD(u32,4,(4u+r6),5644377u);
ST(u32,4,(16u+r0),r2,5644380u);
r2=LD(u32,4,(8u+r6),5644383u);
ST(u32,4,(20u+r0),r2,5644386u);
r2=LD(u32,4,(12u+r6),5644389u);
ST(u32,4,(24u+r0),r2,5644392u);
r2=LD(u32,4,(16u+r6),5644395u);
ST(u32,4,(28u+r0),r2,5644398u);
ST(u8,1,(32u+r0),((r1>>0)&255u),5644401u);
ST(u8,1,(33u+r0),((r1>>0)&255u),5644404u);
L562077:steps+=1;
{pc=LD(u32,4,r4,5644407u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5644416u:goto L562080;
case 5644421u:goto L562085;
case 5644426u:goto L56208a;
case 5644435u:goto L562093;
case 5644447u:goto L56209f;
case 5644452u:goto L5620a4;
case 5644460u:goto L5620ac;
case 5644469u:goto L5620b5;
case 5644480u:goto L5620c0;
case 5644484u:goto L5620c4;
case 5644493u:goto L5620cd;
case 5644496u:goto L5620d0;
case 5644503u:goto L5620d7;
case 5644517u:goto L5620e5;
case 5644526u:goto L5620ee;
case 5644531u:goto L5620f3;
case 5644534u:goto L5620f6;
default:goto out_flags;}
L562080:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5644416u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56208a;
L562085:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5644426u,5644421u);r4=p;pc=t;goto out;}
L56208a:steps+=3;
r0=LD(u32,4,(4u+r6),5644426u);
{u32 x=LD(u8,1,(21u+r0),5644429u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5620a4;
L562093:steps+=4;
r0=LD(u32,4,(8u+r0),5644435u);
ST(u32,4,(4u+r6),r0,5644438u);
{u32 x=LD(u8,1,(21u+r0),5644441u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5620f6;
L56209f:steps+=1;
{pc=6897735u;goto out_flags;}
L5620a4:steps+=3;
r1=LD(u32,4,(0u+r0),5644452u);
{u32 x=LD(u8,1,(21u+r1),5644454u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5620c4;
L5620ac:steps+=3;
r0=LD(u32,4,(8u+r1),5644460u);
{u32 x=LD(u8,1,(21u+r0),5644463u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5620c0;
L5620b5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5644471u);
{u32 x=LD(u8,1,(21u+r0),5644474u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5644469u;goto out_flags;}goto L5620b5;}
L5620c0:steps+=2;
ST(u32,4,(4u+r6),r1,5644480u);
{pc=LD(u32,4,r4,5644483u);r4+=4;goto out;}
L5620c4:steps+=3;
r0=LD(u32,4,(4u+r0),5644484u);
{u32 x=LD(u8,1,(21u+r0),5644487u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5620e5;
L5620cd:steps+=1;
r1=(0u+r1);
L5620d0:steps+=3;
r1=LD(u32,4,(4u+r6),5644496u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5644499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5620e5;
L5620d7:steps+=5;
ST(u32,4,(4u+r6),r0,5644503u);
r2=r0;
r0=LD(u32,4,(4u+r2),5644508u);
{u32 x=LD(u8,1,(21u+r0),5644511u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5644496u;goto out_flags;}goto L5620d0;}
L5620e5:steps+=3;
r1=LD(u32,4,(4u+r6),5644517u);
{u32 x=LD(u8,1,(21u+r1),5644520u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5620f3;
L5620ee:steps+=1;
{pc=6897735u;goto out_flags;}
L5620f3:steps+=1;
ST(u32,4,(4u+r6),r0,5644531u);
L5620f6:steps+=1;
{pc=LD(u32,4,r4,5644534u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5644544u:goto L562100;
case 5644597u:goto L562135;
case 5644632u:goto L562158;
case 5644650u:goto L56216a;
case 5644673u:goto L562181;
case 5644688u:goto L562190;
case 5644696u:goto L562198;
case 5644701u:goto L56219d;
case 5644710u:goto L5621a6;
case 5644714u:goto L5621aa;
case 5644725u:goto L5621b5;
case 5644734u:goto L5621be;
case 5644737u:goto L5621c1;
case 5644745u:goto L5621c9;
case 5644750u:goto L5621ce;
case 5644754u:goto L5621d2;
case 5644758u:goto L5621d6;
case 5644761u:goto L5621d9;
case 5644768u:goto L5621e0;
case 5644774u:goto L5621e6;
case 5644778u:goto L5621ea;
case 5644788u:goto L5621f4;
case 5644798u:goto L5621fe;
case 5644800u:goto L562200;
case 5644812u:goto L56220c;
case 5644818u:goto L562212;
case 5644825u:goto L562219;
case 5644832u:goto L562220;
case 5644837u:goto L562225;
case 5644849u:goto L562231;
case 5644853u:goto L562235;
case 5644862u:goto L56223e;
case 5644865u:goto L562241;
case 5644879u:goto L56224f;
case 5644887u:goto L562257;
case 5644892u:goto L56225c;
case 5644899u:goto L562263;
case 5644903u:goto L562267;
case 5644906u:goto L56226a;
case 5644924u:goto L56227c;
case 5644939u:goto L56228b;
case 5644951u:goto L562297;
case 5644960u:goto L5622a0;
case 5644966u:goto L5622a6;
case 5644975u:goto L5622af;
case 5644990u:goto L5622be;
case 5644993u:goto L5622c1;
case 5644999u:goto L5622c7;
case 5645006u:goto L5622ce;
case 5645014u:goto L5622d6;
case 5645022u:goto L5622de;
case 5645037u:goto L5622ed;
case 5645040u:goto L5622f0;
case 5645063u:goto L562307;
case 5645065u:goto L562309;
case 5645071u:goto L56230f;
case 5645086u:goto L56231e;
case 5645088u:goto L562320;
case 5645094u:goto L562326;
case 5645102u:goto L56232e;
case 5645109u:goto L562335;
case 5645113u:goto L562339;
case 5645130u:goto L56234a;
case 5645132u:goto L56234c;
case 5645139u:goto L562353;
case 5645155u:goto L562363;
case 5645157u:goto L562365;
case 5645179u:goto L56237b;
case 5645182u:goto L56237e;
case 5645192u:goto L562388;
case 5645202u:goto L562392;
case 5645208u:goto L562398;
default:goto out_flags;}
L562100:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5644544u);r4=p;}
{u32 x=7088840u,p=r4-4;ST(u32,4,p,x,5644546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5644551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644557u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5644561u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5644562u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5644563u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5644564u);r4=p;}
r0=LD(u32,4,(7721152u),5644565u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644572u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5644577u);
r5=LD(u32,4,(104u+r4),5644583u);
r0=LD(u32,4,(116u+r4),5644587u);
{u32 x=LD(u8,1,(21u+r0),5644591u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562181;
L562135:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5644597u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5644601u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5644610u);
ST(u32,4,(48u+r4),r6,5644618u);
ST(u8,1,(32u+r4),0u,5644622u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5644632u,5644627u);r4=p;pc=t;goto out;}
L562158:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5644636u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5644641u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5644650u,5644645u);r4=p;pc=t;goto out;}
L56216a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5644650u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5644659u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5644660u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5644673u,5644668u);r4=p;pc=t;goto out;}
L562181:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5644679u);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,5644688u,5644683u);r4=p;pc=t;goto out;}
L562190:steps+=3;
r0=LD(u32,4,(0u+r3),5644688u);
{u32 x=LD(u8,1,(21u+r0),5644690u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56219d;
L562198:steps+=2;
r7=LD(u32,4,(8u+r3),5644696u);
goto L5621b5;
L56219d:steps+=3;
r2=LD(u32,4,(8u+r3),5644701u);
{u32 x=LD(u8,1,(21u+r2),5644704u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5621aa;
L5621a6:steps+=2;
r7=r0;
goto L5621b5;
L5621aa:steps+=4;
r1=LD(u32,4,(116u+r4),5644714u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5644720u);
if(!zf)goto L562225;
L5621b5:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5644725u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5644729u);
if(!zf)goto L5621c1;
L5621be:steps+=1;
ST(u32,4,(4u+r7),r6,5644734u);
L5621c1:steps+=3;
r0=LD(u32,4,(4u+r5),5644737u);
{u32 x=LD(u32,4,(4u+r0),5644740u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5621ce;
L5621c9:steps+=2;
ST(u32,4,(4u+r0),r7,5644745u);
goto L5621d9;
L5621ce:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5644750u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5621d6;
L5621d2:steps+=2;
ST(u32,4,(0u+r6),r7,5644754u);
goto L5621d9;
L5621d6:steps+=1;
ST(u32,4,(8u+r6),r7,5644758u);
L5621d9:steps+=3;
r2=LD(u32,4,(4u+r5),5644761u);
{u32 x=LD(u32,4,(0u+r2),5644764u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562200;
L5621e0:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5644768u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5621ea;
L5621e6:steps+=2;
r1=r6;
goto L5621fe;
L5621ea:steps+=4;
r0=LD(u32,4,(0u+r7),5644778u);
{u32 x=LD(u8,1,(21u+r0),5644780u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L5621fe;
L5621f4:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5644790u);
{u32 x=LD(u8,1,(21u+r0),5644792u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5644788u;goto out_flags;}goto L5621f4;}
L5621fe:steps+=1;
ST(u32,4,(0u+r2),r1,5644798u);
L562200:steps+=4;
r3=LD(u32,4,(4u+r5),5644800u);
r0=LD(u32,4,(104u+r4),5644803u);
{u32 x=LD(u32,4,(8u+r3),5644807u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56227c;
L56220c:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5644812u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562219;
L562212:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5644820u);
goto L56227c;
L562219:steps+=2;
r0=r7;
{u32 t=4315968u,p=r4-4;ST(u32,4,p,5644832u,5644827u);r4=p;pc=t;goto out;}
L562220:steps+=2;
ST(u32,4,(8u+r3),r0,5644832u);
goto L56227c;
L562225:steps+=5;
ST(u32,4,(4u+r0),r1,5644837u);
r2=LD(u32,4,(0u+r3),5644840u);
ST(u32,4,(0u+r1),r2,5644842u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5644844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562235;
L562231:steps+=2;
r6=r1;
goto L56224f;
L562235:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5644853u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5644857u);
if(!zf)goto L562241;
L56223e:steps+=1;
ST(u32,4,(4u+r7),r6,5644862u);
L562241:steps+=5;
ST(u32,4,(0u+r6),r7,5644865u);
r0=LD(u32,4,(8u+r3),5644867u);
ST(u32,4,(8u+r1),r0,5644870u);
r2=LD(u32,4,(8u+r3),5644873u);
ST(u32,4,(4u+r2),r1,5644876u);
L56224f:steps+=3;
r0=LD(u32,4,(4u+r5),5644879u);
{u32 x=LD(u32,4,(4u+r0),5644882u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56225c;
L562257:steps+=2;
ST(u32,4,(4u+r0),r1,5644887u);
goto L56226a;
L56225c:steps+=3;
r0=LD(u32,4,(4u+r3),5644892u);
{u32 x=LD(u32,4,(0u+r0),5644895u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562267;
L562263:steps+=2;
ST(u32,4,(0u+r0),r1,5644899u);
goto L56226a;
L562267:steps+=1;
ST(u32,4,(8u+r0),r1,5644903u);
L56226a:steps+=6;
r0=LD(u32,4,(4u+r3),5644906u);
ST(u32,4,(4u+r1),r0,5644909u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),5644912u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),5644915u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5644918u);
ST(u8,1,(20u+r3),((r0>>0)&255u),5644921u);
L56227c:steps+=4;
r0=LD(u32,4,(104u+r4),5644924u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),5644930u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56237e;
L56228b:steps+=3;
r1=LD(u32,4,(4u+r5),5644939u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5644942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56237b;
L562297:steps+=2;
{u32 x=LD(u8,1,(20u+r7),5644951u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56237b;
L5622a0:steps+=3;
r1=LD(u32,4,(0u+r6),5644960u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562309;
L5622a6:steps+=3;
r1=LD(u32,4,(8u+r6),5644966u);
{u32 x=LD(u8,1,(20u+r1),5644969u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5622c1;
L5622af:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5644975u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5644978u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5644981u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5644990u,5644985u);r4=p;pc=t;goto out;}
L5622be:steps+=1;
r1=LD(u32,4,(8u+r6),5644990u);
L5622c1:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5644993u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562339;
L5622c7:steps+=3;
r2=LD(u32,4,(0u+r1),5644999u);
{u32 x=LD(u8,1,(20u+r2),5645001u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5622d6;
L5622ce:steps+=3;
r0=LD(u32,4,(8u+r1),5645006u);
{u32 x=LD(u8,1,(20u+r0),5645009u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562335;
L5622d6:steps+=3;
r2=LD(u32,4,(8u+r1),5645014u);
{u32 x=LD(u8,1,(20u+r2),5645017u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5622f0;
L5622de:steps+=5;
r0=LD(u32,4,(0u+r1),5645022u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5645024u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5645027u);r4=p;}
ST(u8,1,(20u+r1),0u,5645028u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5645037u,5645032u);r4=p;pc=t;goto out;}
L5622ed:steps+=1;
r1=LD(u32,4,(8u+r6),5645037u);
L5622f0:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5645040u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5645043u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5645046u);
r0=LD(u32,4,(8u+r1),5645049u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5645052u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5645055u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5645063u,5645058u);r4=p;pc=t;goto out;}
L562307:steps+=1;
goto L56237b;
L562309:steps+=2;
{u32 x=LD(u8,1,(20u+r1),5645065u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562320;
L56230f:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5645071u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5645074u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5645077u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5645086u,5645081u);r4=p;pc=t;goto out;}
L56231e:steps+=1;
r1=LD(u32,4,(0u+r6),5645086u);
L562320:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5645088u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562339;
L562326:steps+=3;
r2=LD(u32,4,(8u+r1),5645094u);
{u32 x=LD(u8,1,(20u+r2),5645097u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56234c;
L56232e:steps+=3;
r0=LD(u32,4,(0u+r1),5645102u);
{u32 x=LD(u8,1,(20u+r0),5645104u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56234c;
L562335:steps+=1;
ST(u8,1,(20u+r1),0u,5645109u);
L562339:steps+=5;
r1=LD(u32,4,(4u+r5),5645113u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5645118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5645121u);
if(!zf){if(steps>=X->end){pc=5644951u;goto out_flags;}goto L562297;}
L56234a:steps+=1;
goto L56237b;
L56234c:steps+=3;
r2=LD(u32,4,(0u+r1),5645132u);
{u32 x=LD(u8,1,(20u+r2),5645134u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562365;
L562353:steps+=5;
r0=LD(u32,4,(8u+r1),5645139u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5645142u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5645145u);r4=p;}
ST(u8,1,(20u+r1),0u,5645146u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5645155u,5645150u);r4=p;pc=t;goto out;}
L562363:steps+=1;
r1=LD(u32,4,(0u+r6),5645155u);
L562365:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5645157u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5645160u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5645163u);
r0=LD(u32,4,(0u+r1),5645166u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5645168u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5645171u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5645179u,5645174u);r4=p;pc=t;goto out;}
L56237b:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),5645179u);
L56237e:steps+=3;
r1=LD(u32,4,(104u+r4),5645182u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5645186u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5645192u,5645187u);r4=p;pc=t;goto out;}
L562388:steps+=4;
r0=LD(u32,4,(8u+r5),5645192u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L562398;
L562392:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5645205u);
L562398:steps+=14;
r0=LD(u32,4,(108u+r4),5645208u);
r2=LD(u32,4,(112u+r4),5645212u);
r1=LD(u32,4,(116u+r4),5645216u);
ST(u32,4,(0u+r0),r2,5645220u);
ST(u32,4,(4u+r0),r1,5645222u);
r1=LD(u32,4,(88u+r4),5645225u);
ST(u32,4,(0u+X->fs),r1,5645229u);
{u32 x=LD(u32,4,r4,5645236u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5645237u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5645238u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5645239u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5645240u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5645244u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5623c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5645248u:goto L5623c0;
case 5645301u:goto L5623f5;
case 5645336u:goto L562418;
case 5645354u:goto L56242a;
case 5645377u:goto L562441;
case 5645392u:goto L562450;
case 5645400u:goto L562458;
case 5645405u:goto L56245d;
case 5645414u:goto L562466;
case 5645418u:goto L56246a;
case 5645429u:goto L562475;
case 5645438u:goto L56247e;
case 5645441u:goto L562481;
case 5645449u:goto L562489;
case 5645454u:goto L56248e;
case 5645458u:goto L562492;
case 5645462u:goto L562496;
case 5645465u:goto L562499;
case 5645472u:goto L5624a0;
case 5645478u:goto L5624a6;
case 5645482u:goto L5624aa;
case 5645492u:goto L5624b4;
case 5645502u:goto L5624be;
case 5645504u:goto L5624c0;
case 5645516u:goto L5624cc;
case 5645522u:goto L5624d2;
case 5645529u:goto L5624d9;
case 5645536u:goto L5624e0;
case 5645541u:goto L5624e5;
case 5645553u:goto L5624f1;
case 5645557u:goto L5624f5;
case 5645566u:goto L5624fe;
case 5645569u:goto L562501;
case 5645583u:goto L56250f;
case 5645591u:goto L562517;
case 5645596u:goto L56251c;
case 5645603u:goto L562523;
case 5645607u:goto L562527;
case 5645610u:goto L56252a;
case 5645628u:goto L56253c;
case 5645643u:goto L56254b;
case 5645655u:goto L562557;
case 5645664u:goto L562560;
case 5645670u:goto L562566;
case 5645679u:goto L56256f;
case 5645694u:goto L56257e;
case 5645697u:goto L562581;
case 5645703u:goto L562587;
case 5645710u:goto L56258e;
case 5645718u:goto L562596;
case 5645726u:goto L56259e;
case 5645741u:goto L5625ad;
case 5645744u:goto L5625b0;
case 5645767u:goto L5625c7;
case 5645769u:goto L5625c9;
case 5645775u:goto L5625cf;
case 5645790u:goto L5625de;
case 5645792u:goto L5625e0;
case 5645798u:goto L5625e6;
case 5645806u:goto L5625ee;
case 5645813u:goto L5625f5;
case 5645817u:goto L5625f9;
case 5645834u:goto L56260a;
case 5645836u:goto L56260c;
case 5645843u:goto L562613;
case 5645859u:goto L562623;
case 5645861u:goto L562625;
case 5645883u:goto L56263b;
case 5645886u:goto L56263e;
case 5645896u:goto L562648;
case 5645906u:goto L562652;
case 5645912u:goto L562658;
default:goto out_flags;}
L5623c0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5645248u);r4=p;}
{u32 x=7088792u,p=r4-4;ST(u32,4,p,x,5645250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5645255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645261u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5645265u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5645266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5645267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5645268u);r4=p;}
r0=LD(u32,4,(7721152u),5645269u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645276u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5645281u);
r5=LD(u32,4,(104u+r4),5645287u);
r0=LD(u32,4,(116u+r4),5645291u);
{u32 x=LD(u8,1,(25u+r0),5645295u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562441;
L5623f5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5645301u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5645305u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5645314u);
ST(u32,4,(48u+r4),r6,5645322u);
ST(u8,1,(32u+r4),0u,5645326u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5645336u,5645331u);r4=p;pc=t;goto out;}
L562418:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5645340u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5645345u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5645354u,5645349u);r4=p;pc=t;goto out;}
L56242a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5645354u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5645363u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5645364u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5645377u,5645372u);r4=p;pc=t;goto out;}
L562441:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5645383u);
{u32 t=5648304u,p=r4-4;ST(u32,4,p,5645392u,5645387u);r4=p;pc=t;goto out;}
L562450:steps+=3;
r0=LD(u32,4,(0u+r3),5645392u);
{u32 x=LD(u8,1,(25u+r0),5645394u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56245d;
L562458:steps+=2;
r7=LD(u32,4,(8u+r3),5645400u);
goto L562475;
L56245d:steps+=3;
r2=LD(u32,4,(8u+r3),5645405u);
{u32 x=LD(u8,1,(25u+r2),5645408u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56246a;
L562466:steps+=2;
r7=r0;
goto L562475;
L56246a:steps+=4;
r1=LD(u32,4,(116u+r4),5645418u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5645424u);
if(!zf)goto L5624e5;
L562475:steps+=3;
{u32 x=LD(u8,1,(25u+r7),5645429u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5645433u);
if(!zf)goto L562481;
L56247e:steps+=1;
ST(u32,4,(4u+r7),r6,5645438u);
L562481:steps+=3;
r0=LD(u32,4,(4u+r5),5645441u);
{u32 x=LD(u32,4,(4u+r0),5645444u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56248e;
L562489:steps+=2;
ST(u32,4,(4u+r0),r7,5645449u);
goto L562499;
L56248e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5645454u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562496;
L562492:steps+=2;
ST(u32,4,(0u+r6),r7,5645458u);
goto L562499;
L562496:steps+=1;
ST(u32,4,(8u+r6),r7,5645462u);
L562499:steps+=3;
r2=LD(u32,4,(4u+r5),5645465u);
{u32 x=LD(u32,4,(0u+r2),5645468u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5624c0;
L5624a0:steps+=2;
{u32 x=LD(u8,1,(25u+r7),5645472u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5624aa;
L5624a6:steps+=2;
r1=r6;
goto L5624be;
L5624aa:steps+=4;
r0=LD(u32,4,(0u+r7),5645482u);
{u32 x=LD(u8,1,(25u+r0),5645484u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L5624be;
L5624b4:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5645494u);
{u32 x=LD(u8,1,(25u+r0),5645496u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5645492u;goto out_flags;}goto L5624b4;}
L5624be:steps+=1;
ST(u32,4,(0u+r2),r1,5645502u);
L5624c0:steps+=4;
r3=LD(u32,4,(4u+r5),5645504u);
r0=LD(u32,4,(104u+r4),5645507u);
{u32 x=LD(u32,4,(8u+r3),5645511u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56253c;
L5624cc:steps+=2;
{u32 x=LD(u8,1,(25u+r7),5645516u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5624d9;
L5624d2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5645524u);
goto L56253c;
L5624d9:steps+=2;
r0=r7;
{u32 t=6689936u,p=r4-4;ST(u32,4,p,5645536u,5645531u);r4=p;pc=t;goto out;}
L5624e0:steps+=2;
ST(u32,4,(8u+r3),r0,5645536u);
goto L56253c;
L5624e5:steps+=5;
ST(u32,4,(4u+r0),r1,5645541u);
r2=LD(u32,4,(0u+r3),5645544u);
ST(u32,4,(0u+r1),r2,5645546u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5645548u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5624f5;
L5624f1:steps+=2;
r6=r1;
goto L56250f;
L5624f5:steps+=3;
{u32 x=LD(u8,1,(25u+r7),5645557u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5645561u);
if(!zf)goto L562501;
L5624fe:steps+=1;
ST(u32,4,(4u+r7),r6,5645566u);
L562501:steps+=5;
ST(u32,4,(0u+r6),r7,5645569u);
r0=LD(u32,4,(8u+r3),5645571u);
ST(u32,4,(8u+r1),r0,5645574u);
r2=LD(u32,4,(8u+r3),5645577u);
ST(u32,4,(4u+r2),r1,5645580u);
L56250f:steps+=3;
r0=LD(u32,4,(4u+r5),5645583u);
{u32 x=LD(u32,4,(4u+r0),5645586u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56251c;
L562517:steps+=2;
ST(u32,4,(4u+r0),r1,5645591u);
goto L56252a;
L56251c:steps+=3;
r0=LD(u32,4,(4u+r3),5645596u);
{u32 x=LD(u32,4,(0u+r0),5645599u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562527;
L562523:steps+=2;
ST(u32,4,(0u+r0),r1,5645603u);
goto L56252a;
L562527:steps+=1;
ST(u32,4,(8u+r0),r1,5645607u);
L56252a:steps+=6;
r0=LD(u32,4,(4u+r3),5645610u);
ST(u32,4,(4u+r1),r0,5645613u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r3),5645616u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r1),5645619u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),5645622u);
ST(u8,1,(24u+r3),((r0>>0)&255u),5645625u);
L56253c:steps+=4;
r0=LD(u32,4,(104u+r4),5645628u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(24u+r0),5645634u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56263e;
L56254b:steps+=3;
r1=LD(u32,4,(4u+r5),5645643u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5645646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56263b;
L562557:steps+=2;
{u32 x=LD(u8,1,(24u+r7),5645655u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56263b;
L562560:steps+=3;
r1=LD(u32,4,(0u+r6),5645664u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5625c9;
L562566:steps+=3;
r1=LD(u32,4,(8u+r6),5645670u);
{u32 x=LD(u8,1,(24u+r1),5645673u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562581;
L56256f:steps+=5;
ST(u8,1,(24u+r1),((r3>>0)&255u),5645679u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5645682u);r4=p;}
r1=r6;
ST(u8,1,(24u+r6),0u,5645685u);
{u32 t=6689856u,p=r4-4;ST(u32,4,p,5645694u,5645689u);r4=p;pc=t;goto out;}
L56257e:steps+=1;
r1=LD(u32,4,(8u+r6),5645694u);
L562581:steps+=2;
{u32 x=LD(u8,1,(25u+r1),5645697u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5625f9;
L562587:steps+=3;
r2=LD(u32,4,(0u+r1),5645703u);
{u32 x=LD(u8,1,(24u+r2),5645705u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562596;
L56258e:steps+=3;
r0=LD(u32,4,(8u+r1),5645710u);
{u32 x=LD(u8,1,(24u+r0),5645713u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5625f5;
L562596:steps+=3;
r2=LD(u32,4,(8u+r1),5645718u);
{u32 x=LD(u8,1,(24u+r2),5645721u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5625b0;
L56259e:steps+=5;
r0=LD(u32,4,(0u+r1),5645726u);
ST(u8,1,(24u+r0),((r3>>0)&255u),5645728u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5645731u);r4=p;}
ST(u8,1,(24u+r1),0u,5645732u);
{u32 t=5645952u,p=r4-4;ST(u32,4,p,5645741u,5645736u);r4=p;pc=t;goto out;}
L5625ad:steps+=1;
r1=LD(u32,4,(8u+r6),5645741u);
L5625b0:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r6),5645744u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),5645747u);
ST(u8,1,(24u+r6),((r3>>0)&255u),5645750u);
r0=LD(u32,4,(8u+r1),5645753u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5645756u);r4=p;}
r1=r6;
ST(u8,1,(24u+r0),((r3>>0)&255u),5645759u);
{u32 t=6689856u,p=r4-4;ST(u32,4,p,5645767u,5645762u);r4=p;pc=t;goto out;}
L5625c7:steps+=1;
goto L56263b;
L5625c9:steps+=2;
{u32 x=LD(u8,1,(24u+r1),5645769u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5625e0;
L5625cf:steps+=5;
ST(u8,1,(24u+r1),((r3>>0)&255u),5645775u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5645778u);r4=p;}
r1=r6;
ST(u8,1,(24u+r6),0u,5645781u);
{u32 t=5645952u,p=r4-4;ST(u32,4,p,5645790u,5645785u);r4=p;pc=t;goto out;}
L5625de:steps+=1;
r1=LD(u32,4,(0u+r6),5645790u);
L5625e0:steps+=2;
{u32 x=LD(u8,1,(25u+r1),5645792u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5625f9;
L5625e6:steps+=3;
r2=LD(u32,4,(8u+r1),5645798u);
{u32 x=LD(u8,1,(24u+r2),5645801u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56260c;
L5625ee:steps+=3;
r0=LD(u32,4,(0u+r1),5645806u);
{u32 x=LD(u8,1,(24u+r0),5645808u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56260c;
L5625f5:steps+=1;
ST(u8,1,(24u+r1),0u,5645813u);
L5625f9:steps+=5;
r1=LD(u32,4,(4u+r5),5645817u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5645822u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5645825u);
if(!zf){if(steps>=X->end){pc=5645655u;goto out_flags;}goto L562557;}
L56260a:steps+=1;
goto L56263b;
L56260c:steps+=3;
r2=LD(u32,4,(0u+r1),5645836u);
{u32 x=LD(u8,1,(24u+r2),5645838u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562625;
L562613:steps+=5;
r0=LD(u32,4,(8u+r1),5645843u);
ST(u8,1,(24u+r0),((r3>>0)&255u),5645846u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5645849u);r4=p;}
ST(u8,1,(24u+r1),0u,5645850u);
{u32 t=6689856u,p=r4-4;ST(u32,4,p,5645859u,5645854u);r4=p;pc=t;goto out;}
L562623:steps+=1;
r1=LD(u32,4,(0u+r6),5645859u);
L562625:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r6),5645861u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),5645864u);
ST(u8,1,(24u+r6),((r3>>0)&255u),5645867u);
r0=LD(u32,4,(0u+r1),5645870u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5645872u);r4=p;}
r1=r6;
ST(u8,1,(24u+r0),((r3>>0)&255u),5645875u);
{u32 t=5645952u,p=r4-4;ST(u32,4,p,5645883u,5645878u);r4=p;pc=t;goto out;}
L56263b:steps+=1;
ST(u8,1,(24u+r7),((r3>>0)&255u),5645883u);
L56263e:steps+=3;
r1=LD(u32,4,(104u+r4),5645886u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5645890u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5645896u,5645891u);r4=p;pc=t;goto out;}
L562648:steps+=4;
r0=LD(u32,4,(8u+r5),5645896u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L562658;
L562652:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5645909u);
L562658:steps+=14;
r0=LD(u32,4,(108u+r4),5645912u);
r2=LD(u32,4,(112u+r4),5645916u);
r1=LD(u32,4,(116u+r4),5645920u);
ST(u32,4,(0u+r0),r2,5645924u);
ST(u32,4,(4u+r0),r1,5645926u);
r1=LD(u32,4,(88u+r4),5645929u);
ST(u32,4,(0u+X->fs),r1,5645933u);
{u32 x=LD(u32,4,r4,5645940u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5645941u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5645942u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5645943u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5645944u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5645948u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5645952u:goto L562680;
case 5645968u:goto L562690;
case 5645971u:goto L562693;
case 5645989u:goto L5626a5;
case 5646001u:goto L5626b1;
case 5646009u:goto L5626b9;
case 5646021u:goto L5626c5;
default:goto out_flags;}
L562680:steps+=6;
r0=LD(u32,4,(0u+r1),5645952u);
r2=LD(u32,4,(8u+r0),5645954u);
ST(u32,4,(0u+r1),r2,5645957u);
r2=LD(u32,4,(8u+r0),5645959u);
{u32 x=LD(u8,1,(25u+r2),5645962u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562693;
L562690:steps+=1;
ST(u32,4,(4u+r2),r1,5645968u);
L562693:steps+=6;
r2=LD(u32,4,(4u+r1),5645971u);
ST(u32,4,(4u+r0),r2,5645974u);
r2=LD(u32,4,(4u+r4),5645977u);
r2=LD(u32,4,(4u+r2),5645981u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5645984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5626b1;
L5626a5:steps+=4;
ST(u32,4,(4u+r2),r0,5645989u);
ST(u32,4,(8u+r0),r1,5645992u);
ST(u32,4,(4u+r1),r0,5645995u);
{pc=LD(u32,4,r4,5645998u);r4+=8;goto out;}
L5626b1:steps+=3;
r2=LD(u32,4,(4u+r1),5646001u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5646004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5626c5;
L5626b9:steps+=4;
ST(u32,4,(8u+r2),r0,5646009u);
ST(u32,4,(8u+r0),r1,5646012u);
ST(u32,4,(4u+r1),r0,5646015u);
{pc=LD(u32,4,r4,5646018u);r4+=8;goto out;}
L5626c5:steps+=4;
ST(u32,4,(0u+r2),r0,5646021u);
ST(u32,4,(8u+r0),r1,5646023u);
ST(u32,4,(4u+r1),r0,5646026u);
{pc=LD(u32,4,r4,5646029u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5626d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5646032u:goto L5626d0;
case 5646037u:goto L5626d5;
case 5646042u:goto L5626da;
case 5646051u:goto L5626e3;
case 5646063u:goto L5626ef;
case 5646068u:goto L5626f4;
case 5646076u:goto L5626fc;
case 5646085u:goto L562705;
case 5646096u:goto L562710;
case 5646100u:goto L562714;
case 5646109u:goto L56271d;
case 5646112u:goto L562720;
case 5646119u:goto L562727;
case 5646133u:goto L562735;
case 5646142u:goto L56273e;
case 5646147u:goto L562743;
case 5646150u:goto L562746;
default:goto out_flags;}
L5626d0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5646032u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5626da;
L5626d5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5646042u,5646037u);r4=p;pc=t;goto out;}
L5626da:steps+=3;
r0=LD(u32,4,(4u+r6),5646042u);
{u32 x=LD(u8,1,(57u+r0),5646045u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5626f4;
L5626e3:steps+=4;
r0=LD(u32,4,(8u+r0),5646051u);
ST(u32,4,(4u+r6),r0,5646054u);
{u32 x=LD(u8,1,(57u+r0),5646057u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562746;
L5626ef:steps+=1;
{pc=6897735u;goto out_flags;}
L5626f4:steps+=3;
r1=LD(u32,4,(0u+r0),5646068u);
{u32 x=LD(u8,1,(57u+r1),5646070u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562714;
L5626fc:steps+=3;
r0=LD(u32,4,(8u+r1),5646076u);
{u32 x=LD(u8,1,(57u+r0),5646079u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562710;
L562705:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5646087u);
{u32 x=LD(u8,1,(57u+r0),5646090u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5646085u;goto out_flags;}goto L562705;}
L562710:steps+=2;
ST(u32,4,(4u+r6),r1,5646096u);
{pc=LD(u32,4,r4,5646099u);r4+=4;goto out;}
L562714:steps+=3;
r0=LD(u32,4,(4u+r0),5646100u);
{u32 x=LD(u8,1,(57u+r0),5646103u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562735;
L56271d:steps+=1;
r1=(0u+r1);
L562720:steps+=3;
r1=LD(u32,4,(4u+r6),5646112u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5646115u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562735;
L562727:steps+=5;
ST(u32,4,(4u+r6),r0,5646119u);
r2=r0;
r0=LD(u32,4,(4u+r2),5646124u);
{u32 x=LD(u8,1,(57u+r0),5646127u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5646112u;goto out_flags;}goto L562720;}
L562735:steps+=3;
r1=LD(u32,4,(4u+r6),5646133u);
{u32 x=LD(u8,1,(57u+r1),5646136u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562743;
L56273e:steps+=1;
{pc=6897735u;goto out_flags;}
L562743:steps+=1;
ST(u32,4,(4u+r6),r0,5646147u);
L562746:steps+=1;
{pc=LD(u32,4,r4,5646150u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5646160u:goto L562750;
case 5646165u:goto L562755;
case 5646170u:goto L56275a;
case 5646179u:goto L562763;
case 5646191u:goto L56276f;
case 5646196u:goto L562774;
case 5646204u:goto L56277c;
case 5646213u:goto L562785;
case 5646224u:goto L562790;
case 5646228u:goto L562794;
case 5646237u:goto L56279d;
case 5646240u:goto L5627a0;
case 5646247u:goto L5627a7;
case 5646261u:goto L5627b5;
case 5646270u:goto L5627be;
case 5646275u:goto L5627c3;
case 5646278u:goto L5627c6;
default:goto out_flags;}
L562750:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5646160u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56275a;
L562755:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5646170u,5646165u);r4=p;pc=t;goto out;}
L56275a:steps+=3;
r0=LD(u32,4,(4u+r6),5646170u);
{u32 x=LD(u8,1,(69u+r0),5646173u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562774;
L562763:steps+=4;
r0=LD(u32,4,(8u+r0),5646179u);
ST(u32,4,(4u+r6),r0,5646182u);
{u32 x=LD(u8,1,(69u+r0),5646185u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5627c6;
L56276f:steps+=1;
{pc=6897735u;goto out_flags;}
L562774:steps+=3;
r1=LD(u32,4,(0u+r0),5646196u);
{u32 x=LD(u8,1,(69u+r1),5646198u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562794;
L56277c:steps+=3;
r0=LD(u32,4,(8u+r1),5646204u);
{u32 x=LD(u8,1,(69u+r0),5646207u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562790;
L562785:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5646215u);
{u32 x=LD(u8,1,(69u+r0),5646218u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5646213u;goto out_flags;}goto L562785;}
L562790:steps+=2;
ST(u32,4,(4u+r6),r1,5646224u);
{pc=LD(u32,4,r4,5646227u);r4+=4;goto out;}
L562794:steps+=3;
r0=LD(u32,4,(4u+r0),5646228u);
{u32 x=LD(u8,1,(69u+r0),5646231u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5627b5;
L56279d:steps+=1;
r1=(0u+r1);
L5627a0:steps+=3;
r1=LD(u32,4,(4u+r6),5646240u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5646243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5627b5;
L5627a7:steps+=5;
ST(u32,4,(4u+r6),r0,5646247u);
r2=r0;
r0=LD(u32,4,(4u+r2),5646252u);
{u32 x=LD(u8,1,(69u+r0),5646255u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5646240u;goto out_flags;}goto L5627a0;}
L5627b5:steps+=3;
r1=LD(u32,4,(4u+r6),5646261u);
{u32 x=LD(u8,1,(69u+r1),5646264u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5627c3;
L5627be:steps+=1;
{pc=6897735u;goto out_flags;}
L5627c3:steps+=1;
ST(u32,4,(4u+r6),r0,5646275u);
L5627c6:steps+=1;
{pc=LD(u32,4,r4,5646278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5627d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5646288u:goto L5627d0;
case 5646341u:goto L562805;
case 5646376u:goto L562828;
case 5646394u:goto L56283a;
case 5646417u:goto L562851;
case 5646432u:goto L562860;
case 5646440u:goto L562868;
case 5646445u:goto L56286d;
case 5646454u:goto L562876;
case 5646458u:goto L56287a;
case 5646469u:goto L562885;
case 5646478u:goto L56288e;
case 5646481u:goto L562891;
case 5646489u:goto L562899;
case 5646494u:goto L56289e;
case 5646498u:goto L5628a2;
case 5646502u:goto L5628a6;
case 5646505u:goto L5628a9;
case 5646512u:goto L5628b0;
case 5646518u:goto L5628b6;
case 5646522u:goto L5628ba;
case 5646532u:goto L5628c4;
case 5646542u:goto L5628ce;
case 5646544u:goto L5628d0;
case 5646556u:goto L5628dc;
case 5646562u:goto L5628e2;
case 5646569u:goto L5628e9;
case 5646576u:goto L5628f0;
case 5646581u:goto L5628f5;
case 5646593u:goto L562901;
case 5646597u:goto L562905;
case 5646606u:goto L56290e;
case 5646609u:goto L562911;
case 5646623u:goto L56291f;
case 5646631u:goto L562927;
case 5646636u:goto L56292c;
case 5646643u:goto L562933;
case 5646647u:goto L562937;
case 5646650u:goto L56293a;
case 5646668u:goto L56294c;
case 5646683u:goto L56295b;
case 5646695u:goto L562967;
case 5646704u:goto L562970;
case 5646710u:goto L562976;
case 5646719u:goto L56297f;
case 5646734u:goto L56298e;
case 5646737u:goto L562991;
case 5646743u:goto L562997;
case 5646750u:goto L56299e;
case 5646758u:goto L5629a6;
case 5646766u:goto L5629ae;
case 5646781u:goto L5629bd;
case 5646784u:goto L5629c0;
case 5646807u:goto L5629d7;
case 5646809u:goto L5629d9;
case 5646815u:goto L5629df;
case 5646830u:goto L5629ee;
case 5646832u:goto L5629f0;
case 5646838u:goto L5629f6;
case 5646846u:goto L5629fe;
case 5646853u:goto L562a05;
case 5646857u:goto L562a09;
case 5646874u:goto L562a1a;
case 5646876u:goto L562a1c;
case 5646883u:goto L562a23;
case 5646899u:goto L562a33;
case 5646901u:goto L562a35;
case 5646923u:goto L562a4b;
case 5646926u:goto L562a4e;
case 5646936u:goto L562a58;
case 5646946u:goto L562a62;
case 5646952u:goto L562a68;
default:goto out_flags;}
L5627d0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5646288u);r4=p;}
{u32 x=7088744u,p=r4-4;ST(u32,4,p,x,5646290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5646295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5646301u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5646305u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5646306u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5646307u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5646308u);r4=p;}
r0=LD(u32,4,(7721152u),5646309u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5646316u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5646321u);
r5=LD(u32,4,(104u+r4),5646327u);
r0=LD(u32,4,(116u+r4),5646331u);
{u32 x=LD(u8,1,(17u+r0),5646335u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562851;
L562805:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5646341u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5646345u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5646354u);
ST(u32,4,(48u+r4),r6,5646362u);
ST(u8,1,(32u+r4),0u,5646366u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5646376u,5646371u);r4=p;pc=t;goto out;}
L562828:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5646380u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5646385u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5646394u,5646389u);r4=p;pc=t;goto out;}
L56283a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5646394u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5646403u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5646404u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5646417u,5646412u);r4=p;pc=t;goto out;}
L562851:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5646423u);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,5646432u,5646427u);r4=p;pc=t;goto out;}
L562860:steps+=3;
r0=LD(u32,4,(0u+r3),5646432u);
{u32 x=LD(u8,1,(17u+r0),5646434u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56286d;
L562868:steps+=2;
r7=LD(u32,4,(8u+r3),5646440u);
goto L562885;
L56286d:steps+=3;
r2=LD(u32,4,(8u+r3),5646445u);
{u32 x=LD(u8,1,(17u+r2),5646448u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56287a;
L562876:steps+=2;
r7=r0;
goto L562885;
L56287a:steps+=4;
r1=LD(u32,4,(116u+r4),5646458u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5646464u);
if(!zf)goto L5628f5;
L562885:steps+=3;
{u32 x=LD(u8,1,(17u+r7),5646469u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5646473u);
if(!zf)goto L562891;
L56288e:steps+=1;
ST(u32,4,(4u+r7),r6,5646478u);
L562891:steps+=3;
r0=LD(u32,4,(4u+r5),5646481u);
{u32 x=LD(u32,4,(4u+r0),5646484u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56289e;
L562899:steps+=2;
ST(u32,4,(4u+r0),r7,5646489u);
goto L5628a9;
L56289e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5646494u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5628a6;
L5628a2:steps+=2;
ST(u32,4,(0u+r6),r7,5646498u);
goto L5628a9;
L5628a6:steps+=1;
ST(u32,4,(8u+r6),r7,5646502u);
L5628a9:steps+=3;
r2=LD(u32,4,(4u+r5),5646505u);
{u32 x=LD(u32,4,(0u+r2),5646508u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5628d0;
L5628b0:steps+=2;
{u32 x=LD(u8,1,(17u+r7),5646512u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5628ba;
L5628b6:steps+=2;
r1=r6;
goto L5628ce;
L5628ba:steps+=4;
r0=LD(u32,4,(0u+r7),5646522u);
{u32 x=LD(u8,1,(17u+r0),5646524u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L5628ce;
L5628c4:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5646534u);
{u32 x=LD(u8,1,(17u+r0),5646536u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5646532u;goto out_flags;}goto L5628c4;}
L5628ce:steps+=1;
ST(u32,4,(0u+r2),r1,5646542u);
L5628d0:steps+=4;
r3=LD(u32,4,(4u+r5),5646544u);
r0=LD(u32,4,(104u+r4),5646547u);
{u32 x=LD(u32,4,(8u+r3),5646551u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56294c;
L5628dc:steps+=2;
{u32 x=LD(u8,1,(17u+r7),5646556u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5628e9;
L5628e2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5646564u);
goto L56294c;
L5628e9:steps+=2;
r0=r7;
{u32 t=5646992u,p=r4-4;ST(u32,4,p,5646576u,5646571u);r4=p;pc=t;goto out;}
L5628f0:steps+=2;
ST(u32,4,(8u+r3),r0,5646576u);
goto L56294c;
L5628f5:steps+=5;
ST(u32,4,(4u+r0),r1,5646581u);
r2=LD(u32,4,(0u+r3),5646584u);
ST(u32,4,(0u+r1),r2,5646586u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5646588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562905;
L562901:steps+=2;
r6=r1;
goto L56291f;
L562905:steps+=3;
{u32 x=LD(u8,1,(17u+r7),5646597u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5646601u);
if(!zf)goto L562911;
L56290e:steps+=1;
ST(u32,4,(4u+r7),r6,5646606u);
L562911:steps+=5;
ST(u32,4,(0u+r6),r7,5646609u);
r0=LD(u32,4,(8u+r3),5646611u);
ST(u32,4,(8u+r1),r0,5646614u);
r2=LD(u32,4,(8u+r3),5646617u);
ST(u32,4,(4u+r2),r1,5646620u);
L56291f:steps+=3;
r0=LD(u32,4,(4u+r5),5646623u);
{u32 x=LD(u32,4,(4u+r0),5646626u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56292c;
L562927:steps+=2;
ST(u32,4,(4u+r0),r1,5646631u);
goto L56293a;
L56292c:steps+=3;
r0=LD(u32,4,(4u+r3),5646636u);
{u32 x=LD(u32,4,(0u+r0),5646639u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562937;
L562933:steps+=2;
ST(u32,4,(0u+r0),r1,5646643u);
goto L56293a;
L562937:steps+=1;
ST(u32,4,(8u+r0),r1,5646647u);
L56293a:steps+=6;
r0=LD(u32,4,(4u+r3),5646650u);
ST(u32,4,(4u+r1),r0,5646653u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r3),5646656u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r1),5646659u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),5646662u);
ST(u8,1,(16u+r3),((r0>>0)&255u),5646665u);
L56294c:steps+=4;
r0=LD(u32,4,(104u+r4),5646668u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(16u+r0),5646674u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562a4e;
L56295b:steps+=3;
r1=LD(u32,4,(4u+r5),5646683u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5646686u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562a4b;
L562967:steps+=2;
{u32 x=LD(u8,1,(16u+r7),5646695u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562a4b;
L562970:steps+=3;
r1=LD(u32,4,(0u+r6),5646704u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5629d9;
L562976:steps+=3;
r1=LD(u32,4,(8u+r6),5646710u);
{u32 x=LD(u8,1,(16u+r1),5646713u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562991;
L56297f:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),5646719u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5646722u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,5646725u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,5646734u,5646729u);r4=p;pc=t;goto out;}
L56298e:steps+=1;
r1=LD(u32,4,(8u+r6),5646734u);
L562991:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5646737u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562a09;
L562997:steps+=3;
r2=LD(u32,4,(0u+r1),5646743u);
{u32 x=LD(u8,1,(16u+r2),5646745u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5629a6;
L56299e:steps+=3;
r0=LD(u32,4,(8u+r1),5646750u);
{u32 x=LD(u8,1,(16u+r0),5646753u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562a05;
L5629a6:steps+=3;
r2=LD(u32,4,(8u+r1),5646758u);
{u32 x=LD(u8,1,(16u+r2),5646761u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5629c0;
L5629ae:steps+=5;
r0=LD(u32,4,(0u+r1),5646766u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5646768u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5646771u);r4=p;}
ST(u8,1,(16u+r1),0u,5646772u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,5646781u,5646776u);r4=p;pc=t;goto out;}
L5629bd:steps+=1;
r1=LD(u32,4,(8u+r6),5646781u);
L5629c0:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),5646784u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),5646787u);
ST(u8,1,(16u+r6),((r3>>0)&255u),5646790u);
r0=LD(u32,4,(8u+r1),5646793u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5646796u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),5646799u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,5646807u,5646802u);r4=p;pc=t;goto out;}
L5629d7:steps+=1;
goto L562a4b;
L5629d9:steps+=2;
{u32 x=LD(u8,1,(16u+r1),5646809u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5629f0;
L5629df:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),5646815u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5646818u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,5646821u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,5646830u,5646825u);r4=p;pc=t;goto out;}
L5629ee:steps+=1;
r1=LD(u32,4,(0u+r6),5646830u);
L5629f0:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5646832u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562a09;
L5629f6:steps+=3;
r2=LD(u32,4,(8u+r1),5646838u);
{u32 x=LD(u8,1,(16u+r2),5646841u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562a1c;
L5629fe:steps+=3;
r0=LD(u32,4,(0u+r1),5646846u);
{u32 x=LD(u8,1,(16u+r0),5646848u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562a1c;
L562a05:steps+=1;
ST(u8,1,(16u+r1),0u,5646853u);
L562a09:steps+=5;
r1=LD(u32,4,(4u+r5),5646857u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5646862u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5646865u);
if(!zf){if(steps>=X->end){pc=5646695u;goto out_flags;}goto L562967;}
L562a1a:steps+=1;
goto L562a4b;
L562a1c:steps+=3;
r2=LD(u32,4,(0u+r1),5646876u);
{u32 x=LD(u8,1,(16u+r2),5646878u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562a35;
L562a23:steps+=5;
r0=LD(u32,4,(8u+r1),5646883u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5646886u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5646889u);r4=p;}
ST(u8,1,(16u+r1),0u,5646890u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,5646899u,5646894u);r4=p;pc=t;goto out;}
L562a33:steps+=1;
r1=LD(u32,4,(0u+r6),5646899u);
L562a35:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),5646901u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),5646904u);
ST(u8,1,(16u+r6),((r3>>0)&255u),5646907u);
r0=LD(u32,4,(0u+r1),5646910u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5646912u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),5646915u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,5646923u,5646918u);r4=p;pc=t;goto out;}
L562a4b:steps+=1;
ST(u8,1,(16u+r7),((r3>>0)&255u),5646923u);
L562a4e:steps+=3;
r1=LD(u32,4,(104u+r4),5646926u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5646930u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5646936u,5646931u);r4=p;pc=t;goto out;}
L562a58:steps+=4;
r0=LD(u32,4,(8u+r5),5646936u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L562a68;
L562a62:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5646949u);
L562a68:steps+=14;
r0=LD(u32,4,(108u+r4),5646952u);
r2=LD(u32,4,(112u+r4),5646956u);
r1=LD(u32,4,(116u+r4),5646960u);
ST(u32,4,(0u+r0),r2,5646964u);
ST(u32,4,(4u+r0),r1,5646966u);
r1=LD(u32,4,(88u+r4),5646969u);
ST(u32,4,(0u+X->fs),r1,5646973u);
{u32 x=LD(u32,4,r4,5646980u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5646981u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5646982u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5646983u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5646984u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5646988u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5646992u:goto L562a90;
case 5647001u:goto L562a99;
case 5647008u:goto L562aa0;
case 5647019u:goto L562aab;
default:goto out_flags;}
L562a90:steps+=3;
r1=LD(u32,4,(8u+r0),5646992u);
{u32 x=LD(u8,1,(17u+r1),5646995u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562aab;
L562a99:steps+=1;
r4=(0u+r4);
L562aa0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5647010u);
{u32 x=LD(u8,1,(17u+r1),5647013u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5647008u;goto out_flags;}goto L562aa0;}
L562aab:steps+=1;
{pc=LD(u32,4,r4,5647019u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5647024u:goto L562ab0;
case 5647043u:goto L562ac3;
case 5647056u:goto L562ad0;
case 5647063u:goto L562ad7;
case 5647067u:goto L562adb;
case 5647101u:goto L562afd;
case 5647124u:goto L562b14;
case 5647132u:goto L562b1c;
case 5647170u:goto L562b42;
case 5647185u:goto L562b51;
case 5647198u:goto L562b5e;
default:goto out_flags;}
L562ab0:steps+=8;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647027u);r4=p;}
r3=LD(u32,4,(44u+r4),5647028u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5647032u);r4=p;}
r5=LD(u32,4,(44u+r4),5647033u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647037u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5647038u);r4=p;}
r7=LD(u32,4,(64u+r4),5647039u);
L562ac3:steps+=5;
r6=LD(u32,4,(68u+r4),5647043u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647047u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5647048u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5647050u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,5647056u,5647051u);r4=p;pc=t;goto out;}
L562ad0:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562adb;
L562ad7:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L562adb:steps+=13;
r1=LD(u32,4,(60u+r4),5647067u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647071u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5647072u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r5,5647078u);
ST(u32,4,(4u+r0),r3,5647080u);
r2=(36u+r4);
ST(u32,4,(8u+r0),r1,5647087u);
r0=LD(u32,4,(64u+r4),5647090u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5647094u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647095u);r4=p;}
{u32 t=5639632u,p=r4-4;ST(u32,4,p,5647101u,5647096u);r4=p;pc=t;goto out;}
L562afd:steps+=8;
r1=LD(u32,4,(8u+r0),5647101u);
r5=LD(u32,4,(0u+r0),5647104u);
r3=LD(u32,4,(4u+r0),5647106u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(68u+r4),5647114u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5647114u);}
ST(u32,4,(60u+r4),r1,5647118u);
if(zf)goto L562b5e;
L562b14:steps+=3;
r1=LD(u32,4,(72u+r4),5647124u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562b51;
L562b1c:steps+=15;
r0=LD(u32,4,(8u+r0),5647132u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5647135u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5647137u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
r2=r5;
ST(u32,4,(0u+r1),r2,5647145u);
r2=r3;
ST(u32,4,(4u+r1),r2,5647149u);
r2=LD(u32,4,(64u+r4),5647152u);
ST(u32,4,(8u+r1),r0,5647156u);
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5647163u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5647164u);r4=p;}
{u32 t=5639760u,p=r4-4;ST(u32,4,p,5647170u,5647165u);r4=p;pc=t;goto out;}
L562b42:steps+=5;
r5=LD(u32,4,(0u+r0),5647170u);
r3=LD(u32,4,(4u+r0),5647172u);
r0=LD(u32,4,(8u+r0),5647175u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r0,5647181u);
L562b51:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(68u+r4),5647188u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5647188u);}
{if(steps>=X->end){pc=5647043u;goto out_flags;}goto L562ac3;}
L562b5e:steps+=14;
r1=LD(u32,4,(48u+r4),5647198u);
r0=LD(u32,4,(8u+r0),5647202u);
r2=r5;
{u32 x=LD(u32,4,r4,5647207u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r2,5647208u);
r2=r3;
{u32 x=LD(u32,4,r4,5647212u);r4+=4;r6=x;}
ST(u32,4,(4u+r1),r2,5647213u);
{u32 x=LD(u32,4,r4,5647216u);r4+=4;r5=x;}
ST(u32,4,(8u+r1),r0,5647217u);
r0=r1;
{u32 x=LD(u32,4,r4,5647222u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5647226u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5647232u:goto L562b80;
case 5647242u:goto L562b8a;
case 5647250u:goto L562b92;
case 5647258u:goto L562b9a;
case 5647284u:goto L562bb4;
case 5647297u:goto L562bc1;
case 5647302u:goto L562bc6;
case 5647306u:goto L562bca;
default:goto out_flags;}
L562b80:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647232u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r6),5647235u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562bc6;
L562b8a:steps+=3;
r0=LD(u32,4,(36u+r1),5647242u);
{u32 x=LD(u32,4,(0u+r0),5647245u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562bb4;
L562b92:steps+=3;
r2=LD(u32,4,(52u+r1),5647250u);
{u32 x=LD(u32,4,(0u+r2),5647253u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L562bb4;
L562b9a:steps+=10;
r0=r2;
{u32 x=LD(u32,4,(0u+r0),5647260u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5647260u);}
r1=LD(u32,4,(36u+r1),5647263u);
r0=LD(u32,4,(0u+r1),5647266u);
r2=(1u+r0);
ST(u32,4,(0u+r1),r2,5647271u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r4),5647273u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),5647277u);
r0=((r1>>0)&255u);
goto L562bc1;
L562bb4:steps+=5;
r2=LD(u8,1,(8u+r4),5647284u);
r0=LD(u32,4,(0u+r1),5647289u);
r0=LD(u32,4,(4u+r0),5647291u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5647294u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5647297u,5647295u);r4=p;pc=t;goto out;}
L562bc1:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562bca;
L562bc6:steps+=1;
ST(u8,1,(4u+r6),1u,5647302u);
L562bca:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5647308u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5647309u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5647312u:goto L562bd0;
case 5647376u:goto L562c10;
case 5647409u:goto L562c31;
default:goto out_flags;}
L562bd0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5647312u);r4=p;}
{u32 x=7072344u,p=r4-4;ST(u32,4,p,x,5647314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5647319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647325u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647326u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647327u);r4=p;}
r0=LD(u32,4,(7721152u),5647328u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647335u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5647340u);
r6=LD(u32,4,(28u+r4),5647346u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5647352u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647354u);r4=p;}
ST(u32,4,(24u+r6),15u,5647355u);
ST(u32,4,(20u+r6),r3,5647362u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5647365u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5647368u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5647376u,5647371u);r4=p;pc=t;goto out;}
L562c10:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5647376u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,5647381u);
r0=(28u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647388u);r4=p;}
ST(u32,4,(24u+r1),7u,5647389u);
ST(u32,4,(20u+r1),r3,5647396u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647399u);r4=p;}
ST(u16,2,(4u+r1),((r3>>0)&65535u),5647400u);
{u32 t=5243024u,p=r4-4;ST(u32,4,p,5647409u,5647404u);r4=p;pc=t;goto out;}
L562c31:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),5647411u);
ST(u32,4,(0u+X->fs),r1,5647415u);
{u32 x=LD(u32,4,r4,5647422u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5647423u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5647424u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5647428u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5647440u:goto L562c50;
case 5647461u:goto L562c65;
case 5647472u:goto L562c70;
case 5647485u:goto L562c7d;
case 5647493u:goto L562c85;
case 5647502u:goto L562c8e;
case 5647505u:goto L562c91;
case 5647520u:goto L562ca0;
case 5647529u:goto L562ca9;
case 5647532u:goto L562cac;
case 5647547u:goto L562cbb;
case 5647557u:goto L562cc5;
case 5647558u:goto L562cc6;
default:goto out_flags;}
L562c50:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5647440u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647442u);r4=p;}
r6=LD(u32,4,(16u+r4),5647443u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(77u+r6),5647449u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5647452u);r4=p;}
ST(u32,4,(12u+r4),r1,5647453u);
r7=r6;
if(!zf)goto L562cc6;
L562c65:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5647461u);r4=p;}
r5=(15u+r3);
r4=(0u+r4);
L562c70:steps+=4;
r0=LD(u32,4,(8u+r7),5647472u);
r1=LD(u32,4,(16u+r4),5647475u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647479u);r4=p;}
{u32 t=5647440u,p=r4-4;ST(u32,4,p,5647485u,5647480u);r4=p;pc=t;goto out;}
L562c7d:steps+=3;
{u32 x=LD(u32,4,(64u+r6),5647485u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5647489u);
if(cf)goto L562c91;
L562c85:steps+=3;
r1=LD(u32,4,(44u+r6),5647493u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5647496u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5647502u,5647497u);r4=p;pc=t;goto out;}
L562c8e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L562c91:steps+=5;
ST(u32,4,(64u+r6),r5,5647505u);
ST(u32,4,(60u+r6),r3,5647508u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5647511u);
{u32 x=LD(u32,4,(36u+r6),5647514u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L562cac;
L562ca0:steps+=3;
r2=LD(u32,4,(16u+r6),5647520u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5647523u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5647529u,5647524u);r4=p;pc=t;goto out;}
L562ca9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L562cac:steps+=5;
ST(u32,4,(36u+r6),r5,5647532u);
ST(u32,4,(32u+r6),r3,5647535u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647538u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5647539u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5647547u,5647542u);r4=p;pc=t;goto out;}
L562cbb:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(77u+r7),5647550u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5647472u;goto out_flags;}goto L562c70;}
L562cc5:steps+=1;
{u32 x=LD(u32,4,r4,5647557u);r4+=4;r5=x;}
L562cc6:steps+=5;
{u32 x=LD(u32,4,r4,5647558u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5647559u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5647560u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5647561u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5647562u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5647568u:goto L562cd0;
case 5647587u:goto L562ce3;
case 5647598u:goto L562cee;
case 5647606u:goto L562cf6;
case 5647615u:goto L562cff;
case 5647618u:goto L562d02;
case 5647638u:goto L562d16;
case 5647647u:goto L562d1f;
case 5647650u:goto L562d22;
case 5647669u:goto L562d35;
case 5647679u:goto L562d3f;
default:goto out_flags;}
L562cd0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647568u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5647569u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647570u);r4=p;}
r6=LD(u32,4,(16u+r4),5647571u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(69u+r6),5647577u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5647580u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L562d3f;
L562ce3:steps+=4;
r0=LD(u32,4,(8u+r7),5647587u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647590u);r4=p;}
r1=r5;
{u32 t=5647568u,p=r4-4;ST(u32,4,p,5647598u,5647593u);r4=p;pc=t;goto out;}
L562cee:steps+=3;
{u32 x=LD(u32,4,(64u+r6),5647598u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5647602u);
if(cf)goto L562d02;
L562cf6:steps+=3;
r1=LD(u32,4,(44u+r6),5647606u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5647609u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5647615u,5647610u);r4=p;pc=t;goto out;}
L562cff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L562d02:steps+=5;
ST(u32,4,(64u+r6),7u,5647618u);
ST(u32,4,(60u+r6),r3,5647625u);
ST(u16,2,(44u+r6),((r3>>0)&65535u),5647628u);
{u32 x=LD(u32,4,(36u+r6),5647632u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L562d22;
L562d16:steps+=3;
r2=LD(u32,4,(16u+r6),5647638u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5647641u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5647647u,5647642u);r4=p;pc=t;goto out;}
L562d1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L562d22:steps+=5;
ST(u32,4,(36u+r6),15u,5647650u);
ST(u32,4,(32u+r6),r3,5647657u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647660u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5647661u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5647669u,5647664u);r4=p;pc=t;goto out;}
L562d35:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(69u+r7),5647672u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5647587u;goto out_flags;}goto L562ce3;}
L562d3f:steps+=5;
{u32 x=LD(u32,4,r4,5647679u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5647680u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5647681u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5647682u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5647683u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5647696u:goto L562d50;
case 5647705u:goto L562d59;
case 5647712u:goto L562d60;
case 5647723u:goto L562d6b;
default:goto out_flags;}
L562d50:steps+=3;
r1=LD(u32,4,(8u+r0),5647696u);
{u32 x=LD(u8,1,(69u+r1),5647699u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562d6b;
L562d59:steps+=1;
r4=(0u+r4);
L562d60:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5647714u);
{u32 x=LD(u8,1,(69u+r1),5647717u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5647712u;goto out_flags;}goto L562d60;}
L562d6b:steps+=1;
{pc=LD(u32,4,r4,5647723u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5647728u:goto L562d70;
case 5647747u:goto L562d83;
case 5647758u:goto L562d8e;
case 5647766u:goto L562d96;
case 5647775u:goto L562d9f;
case 5647778u:goto L562da2;
case 5647797u:goto L562db5;
case 5647807u:goto L562dbf;
default:goto out_flags;}
L562d70:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647728u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5647729u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647730u);r4=p;}
r6=LD(u32,4,(16u+r4),5647731u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(57u+r6),5647737u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5647740u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L562dbf;
L562d83:steps+=4;
r0=LD(u32,4,(8u+r7),5647747u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647750u);r4=p;}
r1=r5;
{u32 t=5647728u,p=r4-4;ST(u32,4,p,5647758u,5647753u);r4=p;pc=t;goto out;}
L562d8e:steps+=3;
{u32 x=LD(u32,4,(40u+r6),5647758u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5647762u);
if(cf)goto L562da2;
L562d96:steps+=3;
r1=LD(u32,4,(20u+r6),5647766u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5647769u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5647775u,5647770u);r4=p;pc=t;goto out;}
L562d9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L562da2:steps+=5;
ST(u32,4,(40u+r6),15u,5647778u);
ST(u32,4,(36u+r6),r3,5647785u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647788u);r4=p;}
ST(u8,1,(20u+r6),((r3>>0)&255u),5647789u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5647797u,5647792u);r4=p;pc=t;goto out;}
L562db5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(57u+r7),5647800u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5647747u;goto out_flags;}goto L562d83;}
L562dbf:steps+=5;
{u32 x=LD(u32,4,r4,5647807u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5647808u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5647809u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5647810u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5647811u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5647824u:goto L562dd0;
case 5647833u:goto L562dd9;
case 5647840u:goto L562de0;
case 5647851u:goto L562deb;
default:goto out_flags;}
L562dd0:steps+=3;
r1=LD(u32,4,(8u+r0),5647824u);
{u32 x=LD(u8,1,(57u+r1),5647827u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562deb;
L562dd9:steps+=1;
r4=(0u+r4);
L562de0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5647842u);
{u32 x=LD(u8,1,(57u+r1),5647845u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5647840u;goto out_flags;}goto L562de0;}
L562deb:steps+=1;
{pc=LD(u32,4,r4,5647851u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5647856u:goto L562df0;
case 5647877u:goto L562e05;
case 5647878u:goto L562e06;
case 5647891u:goto L562e13;
case 5647901u:goto L562e1d;
case 5647914u:goto L562e2a;
case 5647923u:goto L562e33;
case 5647926u:goto L562e36;
case 5647941u:goto L562e45;
case 5647950u:goto L562e4e;
case 5647953u:goto L562e51;
case 5647972u:goto L562e64;
case 5647982u:goto L562e6e;
case 5647983u:goto L562e6f;
default:goto out_flags;}
L562df0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5647856u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5647857u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5647858u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647859u);r4=p;}
r6=LD(u32,4,(20u+r4),5647860u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(57u+r6),5647866u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,5647869u);
r5=r6;
if(!zf)goto L562e6f;
L562e05:steps+=1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5647877u);r4=p;}
L562e06:steps+=4;
r0=LD(u32,4,(8u+r5),5647878u);
r1=LD(u32,4,(16u+r4),5647881u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647885u);r4=p;}
{u32 t=5647856u,p=r4-4;ST(u32,4,p,5647891u,5647886u);r4=p;pc=t;goto out;}
L562e13:steps+=4;
r0=LD(u32,4,(44u+r6),5647891u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r5),5647896u);
if(zf)goto L562e36;
L562e1d:steps+=4;
r1=LD(u32,4,(24u+r4),5647901u);
r7=LD(u32,4,(48u+r6),5647905u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5647908u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,5647914u,5647909u);r4=p;pc=t;goto out;}
L562e2a:steps+=3;
r2=LD(u32,4,(44u+r6),5647914u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5647917u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5647923u,5647918u);r4=p;pc=t;goto out;}
L562e33:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L562e36:steps+=5;
ST(u32,4,(44u+r6),r3,5647926u);
ST(u32,4,(48u+r6),r3,5647929u);
ST(u32,4,(52u+r6),r3,5647932u);
{u32 x=LD(u32,4,(36u+r6),5647935u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L562e51;
L562e45:steps+=3;
r0=LD(u32,4,(16u+r6),5647941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5647944u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5647950u,5647945u);r4=p;pc=t;goto out;}
L562e4e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L562e51:steps+=5;
ST(u32,4,(36u+r6),15u,5647953u);
ST(u32,4,(32u+r6),r3,5647960u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5647963u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5647964u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5647972u,5647967u);r4=p;pc=t;goto out;}
L562e64:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(57u+r5),5647975u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
if(zf){if(steps>=X->end){pc=5647878u;goto out_flags;}goto L562e06;}
L562e6e:steps+=1;
{u32 x=LD(u32,4,r4,5647982u);r4+=4;r7=x;}
L562e6f:steps+=5;
{u32 x=LD(u32,4,r4,5647983u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5647984u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5647985u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5647986u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5647987u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5648000u:goto L562e80;
case 5648017u:goto L562e91;
case 5648028u:goto L562e9c;
case 5648036u:goto L562ea4;
case 5648047u:goto L562eaf;
default:goto out_flags;}
L562e80:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5648000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5648001u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5648002u);r4=p;}
r7=LD(u32,4,(16u+r4),5648003u);
{u32 x=LD(u8,1,(33u+r7),5648007u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L562eaf;
L562e91:steps+=4;
r0=LD(u32,4,(8u+r6),5648017u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648020u);r4=p;}
r1=r3;
{u32 t=5648000u,p=r4-4;ST(u32,4,p,5648028u,5648023u);r4=p;pc=t;goto out;}
L562e9c:steps+=3;
r6=LD(u32,4,(0u+r6),5648028u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5648030u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5648036u,5648031u);r4=p;pc=t;goto out;}
L562ea4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(33u+r6),5648039u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5648017u;goto out_flags;}goto L562e91;}
L562eaf:steps+=4;
{u32 x=LD(u32,4,r4,5648047u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5648048u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5648049u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5648050u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5648064u:goto L562ec0;
case 5648069u:goto L562ec5;
case 5648074u:goto L562eca;
case 5648083u:goto L562ed3;
case 5648095u:goto L562edf;
case 5648100u:goto L562ee4;
case 5648108u:goto L562eec;
case 5648117u:goto L562ef5;
case 5648128u:goto L562f00;
case 5648132u:goto L562f04;
case 5648141u:goto L562f0d;
case 5648144u:goto L562f10;
case 5648151u:goto L562f17;
case 5648165u:goto L562f25;
case 5648174u:goto L562f2e;
case 5648179u:goto L562f33;
case 5648182u:goto L562f36;
default:goto out_flags;}
L562ec0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5648064u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562eca;
L562ec5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5648074u,5648069u);r4=p;pc=t;goto out;}
L562eca:steps+=3;
r0=LD(u32,4,(4u+r6),5648074u);
{u32 x=LD(u8,1,(33u+r0),5648077u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562ee4;
L562ed3:steps+=4;
r0=LD(u32,4,(8u+r0),5648083u);
ST(u32,4,(4u+r6),r0,5648086u);
{u32 x=LD(u8,1,(33u+r0),5648089u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562f36;
L562edf:steps+=1;
{pc=6897735u;goto out_flags;}
L562ee4:steps+=3;
r1=LD(u32,4,(0u+r0),5648100u);
{u32 x=LD(u8,1,(33u+r1),5648102u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562f04;
L562eec:steps+=3;
r0=LD(u32,4,(8u+r1),5648108u);
{u32 x=LD(u8,1,(33u+r0),5648111u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562f00;
L562ef5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5648119u);
{u32 x=LD(u8,1,(33u+r0),5648122u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5648117u;goto out_flags;}goto L562ef5;}
L562f00:steps+=2;
ST(u32,4,(4u+r6),r1,5648128u);
{pc=LD(u32,4,r4,5648131u);r4+=4;goto out;}
L562f04:steps+=3;
r0=LD(u32,4,(4u+r0),5648132u);
{u32 x=LD(u8,1,(33u+r0),5648135u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562f25;
L562f0d:steps+=1;
r1=(0u+r1);
L562f10:steps+=3;
r1=LD(u32,4,(4u+r6),5648144u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5648147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562f25;
L562f17:steps+=5;
ST(u32,4,(4u+r6),r0,5648151u);
r2=r0;
r0=LD(u32,4,(4u+r2),5648156u);
{u32 x=LD(u8,1,(33u+r0),5648159u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5648144u;goto out_flags;}goto L562f10;}
L562f25:steps+=3;
r1=LD(u32,4,(4u+r6),5648165u);
{u32 x=LD(u8,1,(33u+r1),5648168u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562f33;
L562f2e:steps+=1;
{pc=6897735u;goto out_flags;}
L562f33:steps+=1;
ST(u32,4,(4u+r6),r0,5648179u);
L562f36:steps+=1;
{pc=LD(u32,4,r4,5648182u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5648192u:goto L562f40;
case 5648197u:goto L562f45;
case 5648202u:goto L562f4a;
case 5648211u:goto L562f53;
case 5648216u:goto L562f58;
case 5648225u:goto L562f61;
case 5648233u:goto L562f69;
case 5648240u:goto L562f70;
case 5648250u:goto L562f7a;
case 5648254u:goto L562f7e;
case 5648263u:goto L562f87;
case 5648271u:goto L562f8f;
case 5648285u:goto L562f9d;
default:goto out_flags;}
L562f40:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5648192u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562f4a;
L562f45:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5648202u,5648197u);r4=p;pc=t;goto out;}
L562f4a:steps+=3;
r0=LD(u32,4,(4u+r6),5648202u);
{u32 x=LD(u8,1,(33u+r0),5648205u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562f58;
L562f53:steps+=1;
{pc=6897735u;goto out_flags;}
L562f58:steps+=3;
r1=LD(u32,4,(8u+r0),5648216u);
{u32 x=LD(u8,1,(33u+r1),5648219u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562f7e;
L562f61:steps+=3;
r0=LD(u32,4,(0u+r1),5648225u);
{u32 x=LD(u8,1,(33u+r0),5648227u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562f7a;
L562f69:steps+=1;
r4=(0u+r4);
L562f70:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5648242u);
{u32 x=LD(u8,1,(33u+r0),5648244u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5648240u;goto out_flags;}goto L562f70;}
L562f7a:steps+=2;
ST(u32,4,(4u+r6),r1,5648250u);
{pc=LD(u32,4,r4,5648253u);r4+=4;goto out;}
L562f7e:steps+=3;
r0=LD(u32,4,(4u+r0),5648254u);
{u32 x=LD(u8,1,(33u+r0),5648257u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562f9d;
L562f87:steps+=3;
r1=LD(u32,4,(4u+r6),5648263u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5648266u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562f9d;
L562f8f:steps+=5;
ST(u32,4,(4u+r6),r0,5648271u);
r2=r0;
r0=LD(u32,4,(4u+r2),5648276u);
{u32 x=LD(u8,1,(33u+r0),5648279u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5648263u;goto out_flags;}goto L562f87;}
L562f9d:steps+=2;
ST(u32,4,(4u+r6),r0,5648285u);
{pc=LD(u32,4,r4,5648288u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f562fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5648304u:goto L562fb0;
case 5648309u:goto L562fb5;
case 5648314u:goto L562fba;
case 5648323u:goto L562fc3;
case 5648328u:goto L562fc8;
case 5648337u:goto L562fd1;
case 5648345u:goto L562fd9;
case 5648352u:goto L562fe0;
case 5648362u:goto L562fea;
case 5648366u:goto L562fee;
case 5648375u:goto L562ff7;
case 5648383u:goto L562fff;
case 5648397u:goto L56300d;
default:goto out_flags;}
L562fb0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5648304u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562fba;
L562fb5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5648314u,5648309u);r4=p;pc=t;goto out;}
L562fba:steps+=3;
r0=LD(u32,4,(4u+r6),5648314u);
{u32 x=LD(u8,1,(25u+r0),5648317u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L562fc8;
L562fc3:steps+=1;
{pc=6897735u;goto out_flags;}
L562fc8:steps+=3;
r1=LD(u32,4,(8u+r0),5648328u);
{u32 x=LD(u8,1,(25u+r1),5648331u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562fee;
L562fd1:steps+=3;
r0=LD(u32,4,(0u+r1),5648337u);
{u32 x=LD(u8,1,(25u+r0),5648339u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L562fea;
L562fd9:steps+=1;
r4=(0u+r4);
L562fe0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5648354u);
{u32 x=LD(u8,1,(25u+r0),5648356u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5648352u;goto out_flags;}goto L562fe0;}
L562fea:steps+=2;
ST(u32,4,(4u+r6),r1,5648362u);
{pc=LD(u32,4,r4,5648365u);r4+=4;goto out;}
L562fee:steps+=3;
r0=LD(u32,4,(4u+r0),5648366u);
{u32 x=LD(u8,1,(25u+r0),5648369u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56300d;
L562ff7:steps+=3;
r1=LD(u32,4,(4u+r6),5648375u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5648378u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56300d;
L562fff:steps+=5;
ST(u32,4,(4u+r6),r0,5648383u);
r2=r0;
r0=LD(u32,4,(4u+r2),5648388u);
{u32 x=LD(u8,1,(25u+r0),5648391u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5648375u;goto out_flags;}goto L562ff7;}
L56300d:steps+=2;
ST(u32,4,(4u+r6),r0,5648397u);
{pc=LD(u32,4,r4,5648400u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5648416u:goto L563020;
case 5648421u:goto L563025;
case 5648426u:goto L56302a;
case 5648435u:goto L563033;
case 5648440u:goto L563038;
case 5648449u:goto L563041;
case 5648457u:goto L563049;
case 5648464u:goto L563050;
case 5648474u:goto L56305a;
case 5648478u:goto L56305e;
case 5648487u:goto L563067;
case 5648495u:goto L56306f;
case 5648509u:goto L56307d;
default:goto out_flags;}
L563020:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5648416u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56302a;
L563025:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5648426u,5648421u);r4=p;pc=t;goto out;}
L56302a:steps+=3;
r0=LD(u32,4,(4u+r6),5648426u);
{u32 x=LD(u8,1,(45u+r0),5648429u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L563038;
L563033:steps+=1;
{pc=6897735u;goto out_flags;}
L563038:steps+=3;
r1=LD(u32,4,(8u+r0),5648440u);
{u32 x=LD(u8,1,(45u+r1),5648443u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56305e;
L563041:steps+=3;
r0=LD(u32,4,(0u+r1),5648449u);
{u32 x=LD(u8,1,(45u+r0),5648451u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56305a;
L563049:steps+=1;
r4=(0u+r4);
L563050:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5648466u);
{u32 x=LD(u8,1,(45u+r0),5648468u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5648464u;goto out_flags;}goto L563050;}
L56305a:steps+=2;
ST(u32,4,(4u+r6),r1,5648474u);
{pc=LD(u32,4,r4,5648477u);r4+=4;goto out;}
L56305e:steps+=3;
r0=LD(u32,4,(4u+r0),5648478u);
{u32 x=LD(u8,1,(45u+r0),5648481u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56307d;
L563067:steps+=3;
r1=LD(u32,4,(4u+r6),5648487u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5648490u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56307d;
L56306f:steps+=5;
ST(u32,4,(4u+r6),r0,5648495u);
r2=r0;
r0=LD(u32,4,(4u+r2),5648500u);
{u32 x=LD(u8,1,(45u+r0),5648503u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5648487u;goto out_flags;}goto L563067;}
L56307d:steps+=2;
ST(u32,4,(4u+r6),r0,5648509u);
{pc=LD(u32,4,r4,5648512u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5648528u:goto L563090;
case 5648533u:goto L563095;
case 5648538u:goto L56309a;
case 5648547u:goto L5630a3;
case 5648552u:goto L5630a8;
case 5648561u:goto L5630b1;
case 5648569u:goto L5630b9;
case 5648576u:goto L5630c0;
case 5648586u:goto L5630ca;
case 5648590u:goto L5630ce;
case 5648599u:goto L5630d7;
case 5648607u:goto L5630df;
case 5648621u:goto L5630ed;
default:goto out_flags;}
L563090:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5648528u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56309a;
L563095:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5648538u,5648533u);r4=p;pc=t;goto out;}
L56309a:steps+=3;
r0=LD(u32,4,(4u+r6),5648538u);
{u32 x=LD(u8,1,(57u+r0),5648541u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5630a8;
L5630a3:steps+=1;
{pc=6897735u;goto out_flags;}
L5630a8:steps+=3;
r1=LD(u32,4,(8u+r0),5648552u);
{u32 x=LD(u8,1,(57u+r1),5648555u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5630ce;
L5630b1:steps+=3;
r0=LD(u32,4,(0u+r1),5648561u);
{u32 x=LD(u8,1,(57u+r0),5648563u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5630ca;
L5630b9:steps+=1;
r4=(0u+r4);
L5630c0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5648578u);
{u32 x=LD(u8,1,(57u+r0),5648580u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5648576u;goto out_flags;}goto L5630c0;}
L5630ca:steps+=2;
ST(u32,4,(4u+r6),r1,5648586u);
{pc=LD(u32,4,r4,5648589u);r4+=4;goto out;}
L5630ce:steps+=3;
r0=LD(u32,4,(4u+r0),5648590u);
{u32 x=LD(u8,1,(57u+r0),5648593u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5630ed;
L5630d7:steps+=3;
r1=LD(u32,4,(4u+r6),5648599u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5648602u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5630ed;
L5630df:steps+=5;
ST(u32,4,(4u+r6),r0,5648607u);
r2=r0;
r0=LD(u32,4,(4u+r2),5648612u);
{u32 x=LD(u8,1,(57u+r0),5648615u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5648599u;goto out_flags;}goto L5630d7;}
L5630ed:steps+=2;
ST(u32,4,(4u+r6),r0,5648621u);
{pc=LD(u32,4,r4,5648624u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5648640u:goto L563100;
case 5648645u:goto L563105;
case 5648650u:goto L56310a;
case 5648659u:goto L563113;
case 5648664u:goto L563118;
case 5648673u:goto L563121;
case 5648681u:goto L563129;
case 5648688u:goto L563130;
case 5648698u:goto L56313a;
case 5648702u:goto L56313e;
case 5648711u:goto L563147;
case 5648719u:goto L56314f;
case 5648733u:goto L56315d;
default:goto out_flags;}
L563100:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5648640u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56310a;
L563105:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5648650u,5648645u);r4=p;pc=t;goto out;}
L56310a:steps+=3;
r0=LD(u32,4,(4u+r6),5648650u);
{u32 x=LD(u8,1,(17u+r0),5648653u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L563118;
L563113:steps+=1;
{pc=6897735u;goto out_flags;}
L563118:steps+=3;
r1=LD(u32,4,(8u+r0),5648664u);
{u32 x=LD(u8,1,(17u+r1),5648667u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56313e;
L563121:steps+=3;
r0=LD(u32,4,(0u+r1),5648673u);
{u32 x=LD(u8,1,(17u+r0),5648675u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56313a;
L563129:steps+=1;
r4=(0u+r4);
L563130:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5648690u);
{u32 x=LD(u8,1,(17u+r0),5648692u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5648688u;goto out_flags;}goto L563130;}
L56313a:steps+=2;
ST(u32,4,(4u+r6),r1,5648698u);
{pc=LD(u32,4,r4,5648701u);r4+=4;goto out;}
L56313e:steps+=3;
r0=LD(u32,4,(4u+r0),5648702u);
{u32 x=LD(u8,1,(17u+r0),5648705u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56315d;
L563147:steps+=3;
r1=LD(u32,4,(4u+r6),5648711u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5648714u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56315d;
L56314f:steps+=5;
ST(u32,4,(4u+r6),r0,5648719u);
r2=r0;
r0=LD(u32,4,(4u+r2),5648724u);
{u32 x=LD(u8,1,(17u+r0),5648727u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5648711u;goto out_flags;}goto L563147;}
L56315d:steps+=2;
ST(u32,4,(4u+r6),r0,5648733u);
{pc=LD(u32,4,r4,5648736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5648752u:goto L563170;
case 5648825u:goto L5631b9;
case 5648829u:goto L5631bd;
case 5648836u:goto L5631c4;
case 5648839u:goto L5631c7;
case 5648848u:goto L5631d0;
case 5648857u:goto L5631d9;
case 5648869u:goto L5631e5;
case 5648892u:goto L5631fc;
case 5648896u:goto L563200;
case 5648902u:goto L563206;
case 5648924u:goto L56321c;
case 5648932u:goto L563224;
case 5648952u:goto L563238;
case 5648963u:goto L563243;
case 5648968u:goto L563248;
case 5648972u:goto L56324c;
case 5648983u:goto L563257;
case 5648988u:goto L56325c;
case 5648993u:goto L563261;
case 5648998u:goto L563266;
case 5649004u:goto L56326c;
case 5649009u:goto L563271;
case 5649015u:goto L563277;
case 5649018u:goto L56327a;
case 5649038u:goto L56328e;
case 5649046u:goto L563296;
case 5649069u:goto L5632ad;
case 5649080u:goto L5632b8;
case 5649085u:goto L5632bd;
case 5649089u:goto L5632c1;
case 5649095u:goto L5632c7;
case 5649101u:goto L5632cd;
case 5649124u:goto L5632e4;
case 5649132u:goto L5632ec;
case 5649152u:goto L563300;
case 5649160u:goto L563308;
case 5649171u:goto L563313;
case 5649176u:goto L563318;
case 5649180u:goto L56331c;
case 5649195u:goto L56332b;
case 5649209u:goto L563339;
case 5649220u:goto L563344;
case 5649223u:goto L563347;
case 5649231u:goto L56334f;
case 5649247u:goto L56335f;
case 5649267u:goto L563373;
case 5649276u:goto L56337c;
case 5649298u:goto L563392;
case 5649301u:goto L563395;
case 5649309u:goto L56339d;
case 5649322u:goto L5633aa;
default:goto out_flags;}
L563170:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5648752u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5648755u);r4=p;}
{u32 x=7130570u,p=r4-4;ST(u32,4,p,x,5648757u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5648762u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648768u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5648772u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5648773u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5648774u);r4=p;}
r0=LD(u32,4,(7721152u),5648775u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648782u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5648786u);
ST(u32,4,(4294967280u+r5),r4,5648792u);
r3=LD(u32,4,(12u+r5),5648795u);
r6=LD(u32,4,(8u+r5),5648798u);
r0=LD(u32,4,(0u+r6),5648801u);
r2=LD(u32,4,(4u+r0),5648803u);
r0=LD(u32,4,(24u+r2+(r6<<0)),5648806u);
r1=LD(u32,4,(20u+r3),5648810u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r7,5648817u);
ST(u32,4,(4294967268u+r5),r1,5648820u);
if(((sf^of)|zf))goto L5631c4;
L5631b9:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5631c4;
L5631bd:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,5648831u);
goto L5631c7;
L5631c4:steps+=1;
ST(u32,4,(4294967272u+r5),r7,5648836u);
L5631c7:steps+=3;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648842u);r4=p;}
{u32 t=4843280u,p=r4-4;ST(u32,4,p,5648848u,5648843u);r4=p;pc=t;goto out;}
L5631d0:steps+=3;
ST(u32,4,(4294967292u+r5),r7,5648848u);
{u32 x=LD(u8,1,(4294967264u+r5),5648851u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5631e5;
L5631d9:steps+=2;
ST(u32,4,(4294967276u+r5),4u,5648857u);
goto L56332b;
L5631e5:steps+=7;
ST(u8,1,(4294967292u+r5),1u,5648869u);
r1=LD(u32,4,(0u+r6),5648873u);
r2=LD(u32,4,(4u+r1),5648875u);
r0=LD(u32,4,(16u+r2+(r6<<0)),5648878u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L563257;
L5631fc:steps+=1;
r4=(0u+r4);
L563200:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),5648896u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56324c;
L563206:steps+=8;
r0=LD(u32,4,(0u+r6),5648902u);
r1=LD(u32,4,(4u+r0),5648904u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r1+(r6<<0)),5648907u)))<<0)&255u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(40u+r1),5648913u);
r2=LD(u32,4,(36u+r1),5648916u);
{u32 x=LD(u32,4,(0u+r2),5648919u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L563238;
L56321c:steps+=3;
r2=LD(u32,4,(52u+r1),5648924u);
{u32 x=LD(u32,4,(0u+r2),5648927u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L563238;
L563224:steps+=8;
{u32 x=LD(u32,4,(0u+r2),5648932u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,5648932u);}
r1=LD(u32,4,(36u+r1),5648935u);
r2=LD(u32,4,(0u+r1),5648938u);
r7=(1u+r2);
ST(u32,4,(0u+r1),r7,5648943u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5648945u);
r0=((r0>>0)&255u);
goto L563243;
L563238:steps+=5;
r2=LD(u32,4,(0u+r1),5648952u);
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5648957u);r4=p;}
r0=LD(u32,4,(4u+r2),5648958u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5648963u,5648961u);r4=p;pc=t;goto out;}
L563243:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L563271;
L563248:steps+=1;
{u32 x=LD(u32,4,(4294967276u+r5),5648968u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,5648968u);}
L56324c:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967276u+r5),5648974u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56331c;
L563257:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4294967268u+r5),5648983u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5632c1;
L56325c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r3),5648988u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L563266;
L563261:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5648998u,5648993u);r4=p;pc=t;goto out;}
L563266:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5648998u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L563277;
L56326c:steps+=2;
r0=LD(u32,4,(4u+r3),5649004u);
goto L56327a;
L563271:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),5649009u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,5649009u);}
{if(steps>=X->end){pc=5648896u;goto out_flags;}goto L563200;}
L563277:steps+=1;
r0=(4u+r3);
L56327a:steps+=7;
r1=LD(u32,4,(0u+r6),5649018u);
r2=LD(u32,4,(4u+r1),5649020u);
r1=LD(u32,4,(40u+r2+(r6<<0)),5649023u);
r2=LD(u32,4,(36u+r1),5649027u);
{u32 x=LD(u32,4,(0u+r2),5649030u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),5649033u)))<<0)&255u);
if(zf)goto L5632ad;
L56328e:steps+=3;
r2=LD(u32,4,(52u+r1),5649038u);
{u32 x=LD(u32,4,(0u+r2),5649041u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5632ad;
L563296:steps+=9;
{u32 x=LD(u32,4,(0u+r2),5649046u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,5649046u);}
r1=LD(u32,4,(36u+r1),5649049u);
r2=LD(u32,4,(0u+r1),5649052u);
r3=(1u+r2);
ST(u32,4,(0u+r1),r3,5649057u);
r3=LD(u32,4,(12u+r5),5649059u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5649062u);
r0=((r0>>0)&255u);
goto L5632b8;
L5632ad:steps+=5;
r2=LD(u32,4,(0u+r1),5649069u);
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649074u);r4=p;}
r0=LD(u32,4,(4u+r2),5649075u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5649080u,5649078u);r4=p;pc=t;goto out;}
L5632b8:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L563300;
L5632bd:steps+=1;
{u32 x=LD(u32,4,(4294967276u+r5),5649085u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,5649085u);}
L5632c1:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),5649089u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56331c;
L5632c7:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),5649095u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56331c;
L5632cd:steps+=8;
r1=LD(u32,4,(0u+r6),5649101u);
r2=LD(u32,4,(4u+r1),5649103u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r2+(r6<<0)),5649106u)))<<0)&255u);
r1=(0u+r2+(r6<<0));
r1=LD(u32,4,(40u+r1),5649113u);
r2=LD(u32,4,(36u+r1),5649116u);
{u32 x=LD(u32,4,(0u+r2),5649119u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L563308;
L5632e4:steps+=3;
r2=LD(u32,4,(52u+r1),5649124u);
{u32 x=LD(u32,4,(0u+r2),5649127u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L563308;
L5632ec:steps+=8;
{u32 x=LD(u32,4,(0u+r2),5649132u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,5649132u);}
r1=LD(u32,4,(36u+r1),5649135u);
r2=LD(u32,4,(0u+r1),5649138u);
r7=(1u+r2);
ST(u32,4,(0u+r1),r7,5649143u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5649145u);
r0=((r0>>0)&255u);
goto L563313;
L563300:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5648983u;goto out_flags;}goto L563257;}
L563308:steps+=5;
r2=LD(u32,4,(0u+r1),5649160u);
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649165u);r4=p;}
r0=LD(u32,4,(4u+r2),5649166u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5649171u,5649169u);r4=p;pc=t;goto out;}
L563313:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L563373;
L563318:steps+=1;
{u32 x=LD(u32,4,(4294967276u+r5),5649176u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,5649176u);}
L56331c:steps+=6;
r2=LD(u32,4,(0u+r6),5649180u);
r0=LD(u32,4,(4u+r2),5649182u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r0),r1,5649189u);
ST(u32,4,(4294967292u+r5),r1,5649192u);
L56332b:steps+=6;
r0=LD(u32,4,(0u+r6),5649195u);
r1=LD(u32,4,(4u+r0),5649197u);
r2=LD(u32,4,(4294967276u+r5),5649200u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56334f;
L563339:steps+=4;
r0=LD(u32,4,(8u+r1),5649209u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5649214u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L563347;
L563344:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L563347:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5649223u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649225u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5649231u,5649226u);r4=p;pc=t;goto out;}
L56334f:steps+=4;
r1=(4294967260u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5649234u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,5649235u);
{u32 t=4843424u,p=r4-4;ST(u32,4,p,5649247u,5649242u);r4=p;pc=t;goto out;}
L56335f:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5649249u);
ST(u32,4,(0u+X->fs),r1,5649252u);
{u32 x=LD(u32,4,r4,5649259u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5649260u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5649261u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5649262u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5649265u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5649266u);r4+=4;goto out;}
L563373:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),5649267u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,5649267u);}
{if(steps>=X->end){pc=5649095u;goto out_flags;}goto L5632c7;}
L56337c:steps+=8;
r0=LD(u32,4,(8u+r5),5649276u);
r1=LD(u32,4,(0u+r0),5649279u);
r1=LD(u32,4,(4u+r1),5649281u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r1),5649286u);
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5649292u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L563395;
L563392:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L563395:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5649301u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649303u);r4=p;}
{u32 t=4838592u,p=r4-4;ST(u32,4,p,5649309u,5649304u);r4=p;pc=t;goto out;}
L56339d:steps+=3;
ST(u32,4,(4294967292u+r5),0u,5649309u);
r0=5649322u;
{pc=LD(u32,4,r4,5649321u);r4+=4;goto out;}
L5633aa:steps+=2;
r6=LD(u32,4,(8u+r5),5649322u);
{if(steps>=X->end){pc=5649195u;goto out_flags;}goto L56332b;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
