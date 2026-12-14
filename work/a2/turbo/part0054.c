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
u32 a2_f4ee940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5171520u:goto L4ee940;
case 5171548u:goto L4ee95c;
case 5171568u:goto L4ee970;
case 5171572u:goto L4ee974;
case 5171577u:goto L4ee979;
case 5171585u:goto L4ee981;
case 5171589u:goto L4ee985;
case 5171594u:goto L4ee98a;
case 5171599u:goto L4ee98f;
case 5171604u:goto L4ee994;
case 5171616u:goto L4ee9a0;
default:goto out_flags;}
L4ee940:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5171523u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5171524u);r4=p;}
r3=r0;
r6=LD(u32,4,(20u+r3),5171527u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5171530u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5171535u);r4=p;}
{u32 x=r6,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(32u+r4);
{u32 t=5227968u,p=r4-4;ST(u32,4,p,5171548u,5171543u);r4=p;pc=t;goto out;}
L4ee95c:steps+=6;
r0=LD(u32,4,(20u+r3),5171548u);
r6=LD(u32,4,(16u+r4),5171551u);
r7=LD(u32,4,(128u+r0),5171555u);
{u32 x=r0,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee974;
L4ee970:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee979;
L4ee974:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5171577u,5171572u);r4=p;pc=t;goto out;}
L4ee979:steps+=3;
r3=LD(u32,4,(20u+r4),5171577u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ee9a0;
L4ee981:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee98a;
L4ee985:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5171594u,5171589u);r4=p;pc=t;goto out;}
L4ee98a:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5171594u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ee994;
L4ee98f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5171604u,5171599u);r4=p;pc=t;goto out;}
L4ee994:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(13u+r3),5171604u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5171607u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5171608u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5171609u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5171613u);r4+=8;goto out;}
L4ee9a0:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r4),5171616u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5171620u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5171621u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5171622u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5171626u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ee9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5171632u:goto L4ee9b0;
case 5171663u:goto L4ee9cf;
case 5171666u:goto L4ee9d2;
case 5171668u:goto L4ee9d4;
case 5171673u:goto L4ee9d9;
case 5171679u:goto L4ee9df;
case 5171684u:goto L4ee9e4;
case 5171687u:goto L4ee9e7;
case 5171713u:goto L4eea01;
case 5171731u:goto L4eea13;
case 5171745u:goto L4eea21;
default:goto out_flags;}
L4ee9b0:steps+=13;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5171635u);r4=p;}
r5=LD(u32,4,(16u+r4),5171636u);
r0=LD(u32,4,(20u+r5),5171640u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5171643u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5171644u);r4=p;}
r7=r1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,5171653u);
ST(u8,1,(16u+r4),((r1>>0)&255u),5171657u);
if(((sf^of)|zf))goto L4eea21;
L4ee9cf:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5171663u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4ee9d2:steps+=1;
if((cf|zf))goto L4ee9d9;
L4ee9d4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5171673u,5171668u);r4=p;pc=t;goto out;}
L4ee9d9:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5171673u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ee9e4;
L4ee9df:steps+=2;
r0=LD(u32,4,(4u+r5),5171679u);
goto L4ee9e7;
L4ee9e4:steps+=1;
r0=(4u+r5);
L4ee9e7:steps+=10;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),5171687u)))<<0)&255u);
r1=LD(u32,4,(20u+r4),5171690u);
r0=LD(u32,4,(0u+r7),5171694u);
r0=LD(u32,4,(36u+r0),5171696u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5171699u);
r2=LD(u32,4,(28u+r4),5171703u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5171707u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5171708u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5171713u,5171711u);r4=p;pc=t;goto out;}
L4eea01:steps+=6;
{u32 x=LD(u32,4,(16u+r4),5171713u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5171713u);}
r0=LD(u32,4,(20u+r5),5171717u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(20u+r4),((r3>>0)&255u),5171725u);
if((sf^of)){if(steps>=X->end){pc=5171666u;goto out_flags;}goto L4ee9d2;}
L4eea13:steps+=7;
r0=LD(u32,4,(16u+r4),5171731u);
{u32 x=LD(u32,4,r4,5171735u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5171736u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5171737u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5171738u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5171742u);r4+=8;goto out;}
L4eea21:steps+=6;
{u32 x=LD(u32,4,r4,5171745u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5171746u);r4+=4;r6=x;}
r0=r1;
{u32 x=LD(u32,4,r4,5171749u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5171753u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4eea30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5171760u:goto L4eea30;
case 5171785u:goto L4eea49;
case 5171814u:goto L4eea66;
case 5171823u:goto L4eea6f;
case 5171834u:goto L4eea7a;
case 5171837u:goto L4eea7d;
case 5171856u:goto L4eea90;
case 5171867u:goto L4eea9b;
case 5171872u:goto L4eeaa0;
case 5171882u:goto L4eeaaa;
case 5171887u:goto L4eeaaf;
case 5171892u:goto L4eeab4;
case 5171917u:goto L4eeacd;
case 5171922u:goto L4eead2;
case 5171945u:goto L4eeae9;
case 5171950u:goto L4eeaee;
case 5171964u:goto L4eeafc;
case 5171969u:goto L4eeb01;
case 5171981u:goto L4eeb0d;
case 5171986u:goto L4eeb12;
case 5171996u:goto L4eeb1c;
case 5172018u:goto L4eeb32;
case 5172034u:goto L4eeb42;
case 5172049u:goto L4eeb51;
case 5172053u:goto L4eeb55;
case 5172058u:goto L4eeb5a;
case 5172072u:goto L4eeb68;
case 5172076u:goto L4eeb6c;
case 5172081u:goto L4eeb71;
case 5172086u:goto L4eeb76;
case 5172091u:goto L4eeb7b;
case 5172106u:goto L4eeb8a;
case 5172113u:goto L4eeb91;
case 5172126u:goto L4eeb9e;
case 5172154u:goto L4eebba;
case 5172159u:goto L4eebbf;
case 5172178u:goto L4eebd2;
case 5172183u:goto L4eebd7;
case 5172200u:goto L4eebe8;
case 5172205u:goto L4eebed;
case 5172215u:goto L4eebf7;
case 5172237u:goto L4eec0d;
case 5172253u:goto L4eec1d;
case 5172268u:goto L4eec2c;
case 5172272u:goto L4eec30;
case 5172277u:goto L4eec35;
case 5172287u:goto L4eec3f;
case 5172291u:goto L4eec43;
case 5172296u:goto L4eec48;
case 5172301u:goto L4eec4d;
case 5172306u:goto L4eec52;
case 5172317u:goto L4eec5d;
case 5172326u:goto L4eec66;
case 5172328u:goto L4eec68;
case 5172336u:goto L4eec70;
case 5172348u:goto L4eec7c;
case 5172352u:goto L4eec80;
case 5172360u:goto L4eec88;
case 5172365u:goto L4eec8d;
case 5172378u:goto L4eec9a;
default:goto out_flags;}
L4eea30:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5171760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5171769u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5171770u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5171771u);r4=p;}
r7=r1;
r0=LD(u32,4,(0u+r7),5171774u);
r2=LD(u32,4,(88u+r0),5171776u);
ST(u32,4,(12u+r4),r7,5171779u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5171785u,5171783u);r4=p;pc=t;goto out;}
L4eea49:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171785u;if(X->exec(X->cpu,7,67972152426520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171785u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),5171788u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5171791u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5171792u;if(X->exec(X->cpu,17,68040871903296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171792u;}LOAD_REGS;LOAD_FLAGS;
r0=r7;
ST(u32,4,(28u+r4),0u,5171797u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5171805u;if(X->exec(X->cpu,5,67216238182444ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171805u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5171520u,p=r4-4;ST(u32,4,p,5171814u,5171809u);r4=p;pc=t;goto out;}
L4eea66:steps+=3;
{u32 x=LD(u8,1,(12u+r5),5171814u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r5),((r0>>0)&255u),5171818u);
if(zf)goto L4eea7d;
L4eea6f:steps+=4;
r1=LD(u32,4,(12u+r5),5171823u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5171826u);r4=p;}
r0=r7;
{u32 t=5171520u,p=r4-4;ST(u32,4,p,5171834u,5171829u);r4=p;pc=t;goto out;}
L4eea7a:steps+=1;
ST(u8,1,(12u+r5),((r0>>0)&255u),5171834u);
L4eea7d:steps+=5;
r2=LD(u32,4,(52u+r7),5171837u);
r6=LD(u32,4,(0u+r2),5171840u);
r3=(48u+r7);
ST(u32,4,(36u+r4),r6,5171845u);
r4=(0u+r4);
L4eea90:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5171858u);
ST(u32,4,(68u+r4),r0,5171861u);
if(zf)goto L4eeaa0;
L4eea9b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5171872u,5171867u);r4=p;pc=t;goto out;}
L4eeaa0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(68u+r4),5171872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eec9a;
L4eeaaa:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5171882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eeab4;
L4eeaaf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5171892u,5171887u);r4=p;pc=t;goto out;}
L4eeab4:steps+=7;
r1=LD(u32,4,(12u+r6),5171892u);
r0=LD(u32,4,(184u+r1),5171895u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8u+r5),5171903u);
ST(u32,4,(28u+r4),r0,5171906u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5171910u);r4=p;}
if(!zf)goto L4eeb91;
L4eeacd:steps+=1;
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5171922u,5171917u);r4=p;pc=t;goto out;}
L4eead2:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171922u;if(X->exec(X->cpu,7,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171922u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r6),5171925u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5171928u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5171929u;if(X->exec(X->cpu,17,68040871903296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171929u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171932u;if(X->exec(X->cpu,14,70239902587544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171932u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171938u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171938u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eeafc;
L4eeae9:steps+=1;
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5171950u,5171945u);r4=p;pc=t;goto out;}
L4eeaee:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171950u;if(X->exec(X->cpu,7,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171950u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171953u;if(X->exec(X->cpu,17,68040871903296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171953u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171956u;if(X->exec(X->cpu,8,70239902588400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171956u;}LOAD_REGS;LOAD_FLAGS;
goto L4eeb0d;
L4eeafc:steps+=1;
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5171969u,5171964u);r4=p;pc=t;goto out;}
L4eeb01:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171969u;if(X->exec(X->cpu,7,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171969u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171972u;if(X->exec(X->cpu,17,68040871903296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171972u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5171975u;if(X->exec(X->cpu,22,70239902588400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5171975u;}LOAD_REGS;LOAD_FLAGS;
L4eeb0d:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5171986u,5171981u);r4=p;pc=t;goto out;}
L4eeb12:steps+=3;
{u32 x=LD(u8,1,(12u+r5),5171986u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5171990u);
if(zf)goto L4eeb8a;
L4eeb1c:steps+=6;
r1=LD(u32,4,(12u+r6),5171996u);
r2=LD(u32,4,(12u+r5),5171999u);
r3=LD(u32,4,(172u+r1),5172002u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5172008u);r4=p;}
ST(u32,4,(24u+r4),r3,5172009u);
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5172018u,5172013u);r4=p;pc=t;goto out;}
L4eeb32:steps+=5;
r6=(24u+r0);
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5172025u);r4=p;}
r7=(8u+r5);
{u32 t=5227008u,p=r4-4;ST(u32,4,p,5172034u,5172029u);r4=p;pc=t;goto out;}
L4eeb42:steps+=5;
r7=LD(u32,4,(48u+r4),5172034u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r6),5172040u);
ST(u32,4,(76u+r4),r1,5172043u);
if(zf)goto L4eeb55;
L4eeb51:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eeb5a;
L4eeb55:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5172058u,5172053u);r4=p;pc=t;goto out;}
L4eeb5a:steps+=3;
r6=LD(u32,4,(52u+r4),5172058u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),5172062u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eec68;
L4eeb68:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eeb71;
L4eeb6c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5172081u,5172076u);r4=p;pc=t;goto out;}
L4eeb71:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5172081u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eeb7b;
L4eeb76:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5172091u,5172086u);r4=p;pc=t;goto out;}
L4eeb7b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172091u;if(X->exec(X->cpu,7,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172091u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(12u+r4),5172094u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5172098u;if(X->exec(X->cpu,17,66666482368576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172098u;}LOAD_REGS;LOAD_FLAGS;
goto L4eec5d;
L4eeb8a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4eec70;
L4eeb91:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172113u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172117u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172117u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5172126u,5172121u);r4=p;pc=t;goto out;}
L4eeb9e:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172126u;if(X->exec(X->cpu,7,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172126u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r6),5172129u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5172132u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5172133u;if(X->exec(X->cpu,17,67216238182444ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172133u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172137u;if(X->exec(X->cpu,10,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172137u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172141u;if(X->exec(X->cpu,14,70239902587544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172141u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172147u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172147u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eebd2;
L4eebba:steps+=1;
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5172159u,5172154u);r4=p;pc=t;goto out;}
L4eebbf:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172159u;if(X->exec(X->cpu,7,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172159u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172162u;if(X->exec(X->cpu,17,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172162u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172166u;if(X->exec(X->cpu,10,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172166u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172170u;if(X->exec(X->cpu,8,70239902588400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172170u;}LOAD_REGS;LOAD_FLAGS;
goto L4eebe8;
L4eebd2:steps+=1;
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5172183u,5172178u);r4=p;pc=t;goto out;}
L4eebd7:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172183u;if(X->exec(X->cpu,7,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172183u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172186u;if(X->exec(X->cpu,17,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172186u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172190u;if(X->exec(X->cpu,10,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172190u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172194u;if(X->exec(X->cpu,22,70239902588400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172194u;}LOAD_REGS;LOAD_FLAGS;
L4eebe8:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5172205u,5172200u);r4=p;pc=t;goto out;}
L4eebed:steps+=3;
{u32 x=LD(u8,1,(12u+r5),5172205u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5172209u);
if(zf){if(steps>=X->end){pc=5172106u;goto out_flags;}goto L4eeb8a;}
L4eebf7:steps+=6;
r1=LD(u32,4,(12u+r6),5172215u);
r0=LD(u32,4,(12u+r5),5172218u);
r3=LD(u32,4,(172u+r1),5172221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5172227u);r4=p;}
ST(u32,4,(24u+r4),r3,5172228u);
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5172237u,5172232u);r4=p;pc=t;goto out;}
L4eec0d:steps+=5;
r1=(56u+r4);
r6=(24u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5172244u);r4=p;}
r7=(8u+r5);
{u32 t=5227008u,p=r4-4;ST(u32,4,p,5172253u,5172248u);r4=p;pc=t;goto out;}
L4eec1d:steps+=5;
r7=LD(u32,4,(56u+r4),5172253u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r6),5172259u);
ST(u32,4,(84u+r4),r2,5172262u);
if(zf)goto L4eec30;
L4eec2c:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eec35;
L4eec30:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5172277u,5172272u);r4=p;pc=t;goto out;}
L4eec35:steps+=3;
r6=LD(u32,4,(60u+r4),5172277u);
{u32 x=r6,y=(LD(u32,4,(84u+r4),5172281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eec68;
L4eec3f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eec48;
L4eec43:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5172296u,5172291u);r4=p;pc=t;goto out;}
L4eec48:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5172296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eec52;
L4eec4d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5172306u,5172301u);r4=p;pc=t;goto out;}
L4eec52:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172306u;if(X->exec(X->cpu,7,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172306u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172309u;if(X->exec(X->cpu,17,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172309u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172313u;if(X->exec(X->cpu,26,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172313u;}LOAD_REGS;LOAD_FLAGS;
L4eec5d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172317u;if(X->exec(X->cpu,36,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172317u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5172326u,5172321u);r4=p;pc=t;goto out;}
L4eec66:steps+=1;
r3=r0;
L4eec68:steps+=2;
r6=LD(u32,4,(36u+r4),5172328u);
r7=LD(u32,4,(12u+r4),5172332u);
L4eec70:steps+=4;
r0=LD(u32,4,(16u+r4),5172336u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(24u+r4),5172342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4eec80;
L4eec7c:steps+=1;
ST(u32,4,(24u+r4),r3,5172348u);
L4eec80:steps+=3;
{u32 x=r6,y=(LD(u32,4,(52u+r7),5172352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(48u+r7);
if(!zf)goto L4eec8d;
L4eec88:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5172365u,5172360u);r4=p;pc=t;goto out;}
L4eec8d:steps+=4;
r1=LD(u32,4,(0u+r6),5172365u);
ST(u32,4,(36u+r4),r1,5172367u);
r6=r1;
{if(steps>=X->end){pc=5171856u;goto out_flags;}goto L4eea90;}
L4eec9a:steps+=7;
r0=LD(u32,4,(24u+r4),5172378u);
{u32 x=LD(u32,4,r4,5172382u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5172383u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5172384u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5172387u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5172388u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4eecb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5172400u:goto L4eecb0;
case 5172414u:goto L4eecbe;
default:goto out_flags;}
L4eecb0:steps+=6;
r0=LD(u32,4,(0u+r1),5172400u);
r2=LD(u32,4,(4u+r4),5172402u);
r0=LD(u32,4,(36u+r0),5172406u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5172409u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5172411u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5172414u,5172412u);r4=p;pc=t;goto out;}
L4eecbe:steps+=1;
{pc=LD(u32,4,r4,5172414u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4eecd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5172432u:goto L4eecd0;
case 5172510u:goto L4eed1e;
case 5172552u:goto L4eed48;
case 5172573u:goto L4eed5d;
case 5172576u:goto L4eed60;
case 5172584u:goto L4eed68;
case 5172594u:goto L4eed72;
case 5172603u:goto L4eed7b;
case 5172614u:goto L4eed86;
case 5172625u:goto L4eed91;
case 5172634u:goto L4eed9a;
case 5172642u:goto L4eeda2;
case 5172656u:goto L4eedb0;
case 5172687u:goto L4eedcf;
case 5172688u:goto L4eedd0;
case 5172696u:goto L4eedd8;
case 5172701u:goto L4eeddd;
case 5172717u:goto L4eeded;
case 5172719u:goto L4eedef;
case 5172735u:goto L4eedff;
case 5172754u:goto L4eee12;
case 5172761u:goto L4eee19;
case 5172766u:goto L4eee1e;
case 5172772u:goto L4eee24;
case 5172780u:goto L4eee2c;
case 5172784u:goto L4eee30;
case 5172796u:goto L4eee3c;
case 5172800u:goto L4eee40;
case 5172837u:goto L4eee65;
case 5172847u:goto L4eee6f;
case 5172852u:goto L4eee74;
case 5172860u:goto L4eee7c;
case 5172872u:goto L4eee88;
case 5172877u:goto L4eee8d;
case 5172890u:goto L4eee9a;
case 5172924u:goto L4eeebc;
case 5172937u:goto L4eeec9;
case 5172952u:goto L4eeed8;
case 5173013u:goto L4eef15;
case 5173047u:goto L4eef37;
case 5173068u:goto L4eef4c;
case 5173072u:goto L4eef50;
case 5173077u:goto L4eef55;
case 5173097u:goto L4eef69;
case 5173101u:goto L4eef6d;
case 5173106u:goto L4eef72;
case 5173111u:goto L4eef77;
case 5173116u:goto L4eef7c;
case 5173128u:goto L4eef88;
case 5173158u:goto L4eefa6;
case 5173163u:goto L4eefab;
case 5173208u:goto L4eefd8;
case 5173216u:goto L4eefe0;
case 5173237u:goto L4eeff5;
case 5173248u:goto L4ef000;
case 5173282u:goto L4ef022;
case 5173303u:goto L4ef037;
case 5173307u:goto L4ef03b;
case 5173312u:goto L4ef040;
case 5173328u:goto L4ef050;
case 5173332u:goto L4ef054;
case 5173337u:goto L4ef059;
case 5173342u:goto L4ef05e;
case 5173347u:goto L4ef063;
case 5173359u:goto L4ef06f;
case 5173365u:goto L4ef075;
case 5173373u:goto L4ef07d;
case 5173385u:goto L4ef089;
case 5173428u:goto L4ef0b4;
case 5173465u:goto L4ef0d9;
case 5173476u:goto L4ef0e4;
case 5173520u:goto L4ef110;
case 5173550u:goto L4ef12e;
case 5173555u:goto L4ef133;
case 5173599u:goto L4ef15f;
case 5173633u:goto L4ef181;
case 5173638u:goto L4ef186;
case 5173690u:goto L4ef1ba;
case 5173725u:goto L4ef1dd;
case 5173730u:goto L4ef1e2;
case 5173766u:goto L4ef206;
case 5173829u:goto L4ef245;
case 5173846u:goto L4ef256;
case 5173864u:goto L4ef268;
case 5173882u:goto L4ef27a;
case 5173932u:goto L4ef2ac;
case 5173939u:goto L4ef2b3;
case 5173953u:goto L4ef2c1;
case 5173958u:goto L4ef2c6;
case 5173976u:goto L4ef2d8;
case 5173985u:goto L4ef2e1;
case 5173988u:goto L4ef2e4;
case 5173996u:goto L4ef2ec;
case 5174008u:goto L4ef2f8;
case 5174039u:goto L4ef317;
case 5174070u:goto L4ef336;
case 5174080u:goto L4ef340;
case 5174088u:goto L4ef348;
case 5174109u:goto L4ef35d;
case 5174113u:goto L4ef361;
case 5174125u:goto L4ef36d;
case 5174130u:goto L4ef372;
case 5174141u:goto L4ef37d;
case 5174174u:goto L4ef39e;
case 5174181u:goto L4ef3a5;
case 5174190u:goto L4ef3ae;
case 5174200u:goto L4ef3b8;
case 5174248u:goto L4ef3e8;
case 5174258u:goto L4ef3f2;
case 5174265u:goto L4ef3f9;
case 5174275u:goto L4ef403;
case 5174281u:goto L4ef409;
case 5174320u:goto L4ef430;
case 5174326u:goto L4ef436;
case 5174389u:goto L4ef475;
case 5174397u:goto L4ef47d;
case 5174408u:goto L4ef488;
case 5174412u:goto L4ef48c;
case 5174430u:goto L4ef49e;
case 5174444u:goto L4ef4ac;
case 5174454u:goto L4ef4b6;
case 5174465u:goto L4ef4c1;
default:goto out_flags;}
L4eecd0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5172432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5172438u);r4=p;}
{u32 x=7142216u,p=r4-4;ST(u32,4,p,x,5172440u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5172445u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5172451u);r4=p;}
{u32 x=r4,y=(232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5172458u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5172459u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5172460u);r4=p;}
r0=LD(u32,4,(7721152u),5172461u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5172468u);r4=p;}
r0=(248u+r4);
ST(u32,4,(0u+X->fs),r0,5172476u);
r3=r1;
ST(u32,4,(64u+r4),r3,5172484u);
{u32 x=7894400u,p=r4-4;ST(u32,4,p,x,5172488u);r4=p;}
ST(u32,4,(180u+r4),7894400u,5172493u);
{u32 t=LD(u32,4,(7229596u),5172504u),p=r4-4;ST(u32,4,p,5172510u,5172504u);r4=p;pc=t;goto out;}
L4eed1e:steps+=12;
r6=LD(u32,4,(32u+r5),5172510u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(256u+r4),r2,5172519u);
r1=256u;
r7=7787688u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172536u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 5172536u;}LOAD_REGS;LOAD_FLAGS;
r1=256u;
r7=7788720u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172548u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 5172548u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4eed72;
L4eed48:steps+=8;
r1=LD(u32,4,(4u+r6),5172552u);
r0=LD(u32,4,(0u+r1),5172555u);
ST(u32,4,(0u+r1),r1,5172557u);
r1=LD(u32,4,(4u+r6),5172559u);
ST(u32,4,(4u+r1),r1,5172562u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5172565u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r2,5172568u);
if(zf)goto L4eed72;
L4eed5d:steps+=1;
r1=(0u+r1);
L4eed60:steps+=3;
r7=LD(u32,4,(0u+r0),5172576u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5172578u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5172584u,5172579u);r4=p;pc=t;goto out;}
L4eed68:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),5172587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=5172576u;goto out_flags;}goto L4eed60;}
L4eed72:steps+=3;
r0=LD(u32,4,(20u+r3),5172594u);
{u32 x=LD(u8,1,(108u+r0),5172597u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eed91;
L4eed7b:steps+=3;
r0=LD(u32,4,(36u+r5),5172603u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ef4b6;
L4eed86:steps+=2;
ST(u32,4,(0u+r0),0u,5172614u);
goto L4ef4b6;
L4eed91:steps+=4;
r2=LD(u32,4,(0u+r3),5172625u);
r0=LD(u32,4,(88u+r2),5172627u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5172634u,5172632u);r4=p;pc=t;goto out;}
L4eed9a:steps+=2;
r1=LD(u32,4,(8u+r5),5172634u);
{u32 t=4258048u,p=r4-4;ST(u32,4,p,5172642u,5172637u);r4=p;pc=t;goto out;}
L4eeda2:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5172642u);r4=p;}
ST(u8,1,(128u+r4),((r0>>0)&255u),5172644u);
{u32 t=5137936u,p=r4-4;ST(u32,4,p,5172656u,5172651u);r4=p;pc=t;goto out;}
L4eedb0:steps+=9;
r1=LD(u32,4,(12u+r5),5172656u);
r2=LD(u32,4,(20u+r5),5172659u);
r0=LD(u32,4,(20u+r2),5172662u);
ST(u32,4,(60u+r4),r1,5172665u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r1,5172673u);
ST(u32,4,(84u+r4),r1,5172677u);
if((cf|zf))goto L4ef39e;
L4eedcf:steps+=1;

L4eedd0:steps+=3;
r3=LD(u32,4,(84u+r4),5172688u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4eeddd;
L4eedd8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5172701u,5172696u);r4=p;pc=t;goto out;}
L4eeddd:steps+=5;
r7=LD(u32,4,(20u+r5),5172701u);
{u32 x=LD(u32,4,(24u+r7),5172704u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r7);
ST(u32,4,(48u+r4),r0,5172711u);
if(cf)goto L4eedef;
L4eeded:steps+=1;
r0=LD(u32,4,(0u+r0),5172717u);
L4eedef:steps+=5;
r0=LD(u8,1,(0u+r0+(r3<<0)),5172719u);
r6=LD(u32,4,(64u+r4),5172723u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5172727u);r4=p;}
r0=r6;
{u32 t=5171520u,p=r4-4;ST(u32,4,p,5172735u,5172730u);r4=p;pc=t;goto out;}
L4eedff:steps+=6;
ST(u8,1,(56u+r4),((r0>>0)&255u),5172735u);
r0=LD(u32,4,(20u+r7),5172739u);
r1=(4294967295u+r0);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(47u+r4),0u,5172747u);
if(!cf)goto L4eee40;
L4eee12:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4eee1e;
L4eee19:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5172766u,5172761u);r4=p;pc=t;goto out;}
L4eee1e:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5172766u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4eee2c;
L4eee24:steps+=3;
r2=LD(u32,4,(48u+r4),5172772u);
r0=LD(u32,4,(0u+r2),5172776u);
goto L4eee30;
L4eee2c:steps+=1;
r0=LD(u32,4,(48u+r4),5172780u);
L4eee30:steps+=4;
r0=LD(u8,1,(0u+r3+(r0<<0)),5172784u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5172788u);r4=p;}
r0=r6;
{u32 t=5171520u,p=r4-4;ST(u32,4,p,5172796u,5172791u);r4=p;pc=t;goto out;}
L4eee3c:steps+=1;
ST(u8,1,(47u+r4),((r0>>0)&255u),5172796u);
L4eee40:steps+=9;
r1=LD(u32,4,(60u+r4),5172800u);
r0=LD(u32,4,(96u+r4),5172804u);
r2=LD(u32,4,(52u+r6),5172808u);
r3=LD(u32,4,(0u+r2),5172811u);
ST(u32,4,(80u+r4),r1,5172813u);
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(7894512u+(r1<<3));
ST(u32,4,(104u+r4),r2,5172833u);
L4eee65:steps+=4;
r0=(48u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r0),5172842u);
if(zf)goto L4eee74;
L4eee6f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5172852u,5172847u);r4=p;pc=t;goto out;}
L4eee74:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ef37d;
L4eee7c:steps+=4;
r0=LD(u32,4,(64u+r4),5172860u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r0),5172867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eee8d;
L4eee88:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5172877u,5172872u);r4=p;pc=t;goto out;}
L4eee8d:steps+=4;
r0=LD(u32,4,(56u+r4),5172877u);
r1=LD(u32,4,(12u+r3),5172881u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5172884u);r4=p;}
{u32 t=5152000u,p=r4-4;ST(u32,4,p,5172890u,5172885u);r4=p;pc=t;goto out;}
L4eee9a:steps+=10;
r7=LD(u32,4,(12u+r3),5172890u);
r1=LD(u32,4,(64u+r4),5172893u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5172897u;if(X->exec(X->cpu,3,66391604461632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172897u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
r0=LD(u32,4,(184u+r7),5172902u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5172908u;if(X->exec(X->cpu,20,67216238182468ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172908u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r6,5172914u);
ST(u32,4,(52u+r4),r0,5172918u);
if(zf)goto L4eeec9;
L4eeebc:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172924u;if(X->exec(X->cpu,7,66322884984856ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172924u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172927u;if(X->exec(X->cpu,26,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172927u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172931u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172931u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172933u;if(X->exec(X->cpu,20,67216238182468ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172933u;}LOAD_REGS;LOAD_FLAGS;
L4eeec9:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172937u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172937u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172939u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172939u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172941u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172941u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4eef88;
L4eeed8:steps+=15;
r0=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5172954u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5172954u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(164u+r0),5172956u);
{u32 x=r1,y=(LD(u32,4,(16u+r6),5172962u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(60u+r4),5172965u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(92u+r4),r1,5172969u);
r1=LD(u32,4,(168u+r0),5172973u);
{u32 x=r1,y=(LD(u32,4,(188u+r0),5172979u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r6),5172985u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(16u+r5),5172988u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(47u+r4),5172991u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r1,5172996u);
r1=LD(u32,4,(36u+r6),5173000u);
ST(u32,4,(52u+r4),r1,5173003u);
if(zf)goto L4ef075;
L4eef15:steps+=8;
r2=LD(u32,4,(172u+r7),5173013u);
r6=LD(u32,4,(100u+r4),5173019u);
r0=(168u+r4);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5173033u);r4=p;}
r7=(51u+r4);
ST(u32,4,(52u+r4),r2,5173038u);
{u32 t=5227008u,p=r4-4;ST(u32,4,p,5173047u,5173042u);r4=p;pc=t;goto out;}
L4eef37:steps+=5;
r7=LD(u32,4,(168u+r4),5173047u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r6),5173056u);
ST(u32,4,(132u+r4),r1,5173059u);
if(zf)goto L4eef50;
L4eef4c:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4eef55;
L4eef50:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5173077u,5173072u);r4=p;pc=t;goto out;}
L4eef55:steps+=3;
r6=LD(u32,4,(172u+r4),5173077u);
{u32 x=r6,y=(LD(u32,4,(132u+r4),5173084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ef07d;
L4eef69:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eef72;
L4eef6d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5173106u,5173101u);r4=p;pc=t;goto out;}
L4eef72:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5173106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4eef7c;
L4eef77:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5173116u,5173111u);r4=p;pc=t;goto out;}
L4eef7c:steps+=3;
r2=LD(u32,4,(16u+r6),5173116u);
{u32 x=LD(u32,4,(48u+r4),5173119u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5173119u);}
goto L4ef07d;
L4eef88:steps+=8;
r0=LD(u32,4,(164u+r7),5173128u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),5173134u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r0,5173140u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5173144u;if(X->exec(X->cpu,7,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173144u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173148u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173148u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173150u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173150u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5173158u,5173153u);r4=p;pc=t;goto out;}
L4eefa6:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5173163u,5173158u);r4=p;pc=t;goto out;}
L4eefab:steps+=11;
{u32 x=r0,y=(LD(u32,4,(68u+r4),5173163u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r0,5173167u);
r0=r7;
r1=LD(u32,4,(188u+r0),5173173u);
{u32 x=r1,y=(LD(u32,4,(168u+r0),5173179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r6),5173185u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(60u+r4),r1,5173188u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5173192u;if(X->exec(X->cpu,7,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173192u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173196u;if(X->exec(X->cpu,17,67216238182476ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173196u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173200u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173200u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,5173208u,5173203u);r4=p;pc=t;goto out;}
L4eefd8:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5173216u,5173211u);r4=p;pc=t;goto out;}
L4eefe0:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173216u;if(X->exec(X->cpu,7,67697274519588ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173216u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(16u+r5),5173219u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5173224u;if(X->exec(X->cpu,17,67216238182468ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173224u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),r1,5173228u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5173237u,5173232u);r4=p;pc=t;goto out;}
L4eeff5:steps+=3;
{u32 x=LD(u8,1,(47u+r4),5173237u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,5173242u);
if(zf)goto L4ef075;
L4ef000:steps+=8;
r2=LD(u32,4,(172u+r7),5173248u);
r6=LD(u32,4,(100u+r4),5173254u);
r0=(160u+r4);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5173268u);r4=p;}
r7=(51u+r4);
ST(u32,4,(52u+r4),r2,5173273u);
{u32 t=5227008u,p=r4-4;ST(u32,4,p,5173282u,5173277u);r4=p;pc=t;goto out;}
L4ef022:steps+=5;
r7=LD(u32,4,(160u+r4),5173282u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r6),5173291u);
ST(u32,4,(148u+r4),r1,5173294u);
if(zf)goto L4ef03b;
L4ef037:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ef040;
L4ef03b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5173312u,5173307u);r4=p;pc=t;goto out;}
L4ef040:steps+=3;
r6=LD(u32,4,(164u+r4),5173312u);
{u32 x=r6,y=(LD(u32,4,(148u+r4),5173319u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ef07d;
L4ef050:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ef059;
L4ef054:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5173337u,5173332u);r4=p;pc=t;goto out;}
L4ef059:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5173337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ef063;
L4ef05e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5173347u,5173342u);r4=p;pc=t;goto out;}
L4ef063:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173347u;if(X->exec(X->cpu,7,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173347u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173350u;if(X->exec(X->cpu,17,67216238182468ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173350u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5173359u,5173354u);r4=p;pc=t;goto out;}
L4ef06f:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5173359u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,5173359u);}
goto L4ef07d;
L4ef075:steps+=1;
ST(u32,4,(48u+r4),0u,5173365u);
L4ef07d:steps+=2;
r0=(180u+r4);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,5173385u,5173380u);r4=p;pc=t;goto out;}
L4ef089:steps+=15;
r6=LD(u32,4,(12u+r3),5173385u);
r2=LD(u32,4,(24u+r5),5173388u);
r7=LD(u32,4,(0u+r2),5173391u);
r1=LD(u32,4,(88u+r6),5173393u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173404u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173404u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(104u+r6),5173418u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ef0d9;
L4ef0b4:steps+=12;
r1=LD(u32,4,(88u+r6),5173428u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173439u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173439u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(104u+r6),5173453u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(180u+r4),r0,5173456u);
goto L4ef0e4;
L4ef0d9:steps+=1;
ST(u32,4,(180u+r4),255u,5173465u);
L4ef0e4:steps+=15;
r1=LD(u32,4,(24u+r5),5173476u);
r6=LD(u32,4,(12u+r3),5173479u);
r7=LD(u32,4,(4u+r1),5173482u);
r1=LD(u32,4,(92u+r6),5173485u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173496u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173496u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(108u+r6),5173510u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ef12e;
L4ef110:steps+=11;
r1=LD(u32,4,(92u+r6),5173520u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173531u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173531u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(108u+r6),5173545u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4ef133;
L4ef12e:steps+=1;
r7=255u;
L4ef133:steps+=15;
r1=LD(u32,4,(24u+r5),5173555u);
r6=LD(u32,4,(12u+r3),5173558u);
r0=LD(u32,4,(8u+r1),5173561u);
r1=LD(u32,4,(96u+r6),5173564u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173575u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173575u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(112u+r6),5173589u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ef181;
L4ef15f:steps+=12;
r2=LD(u32,4,(24u+r5),5173599u);
r1=LD(u32,4,(96u+r6),5173602u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r2),5173605u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173614u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173614u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(112u+r6),5173628u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4ef186;
L4ef181:steps+=1;
r1=255u;
L4ef186:steps+=17;
r0=LD(u32,4,(12u+r3),5173638u);
r6=LD(u32,4,(100u+r0),5173641u);
r2=LD(u32,4,(24u+r5),5173644u);
r2=LD(u32,4,(12u+r2),5173647u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(68u+r4),r2,5173653u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173662u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173662u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r3),5173664u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(116u+r0),5173679u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ef1dd;
L4ef1ba:steps+=12;
r6=LD(u32,4,(100u+r0),5173690u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(68u+r4),5173693u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5173703u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5173703u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(12u+r3),5173717u);
{u32 x=r0,y=(LD(u32,4,(116u+r2),5173720u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4ef1e2;
L4ef1dd:steps+=1;
r0=255u;
L4ef1e2:steps+=8;
r2=LD(u32,4,(12u+r3),5173730u);
r6=LD(u32,4,(100u+r4),5173733u);
r2=LD(u32,4,(208u+r2),5173737u);
{u32 x=r2,y=(LD(u32,4,(40u+r6),5173743u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(104u+r4),5173746u);
{u32 x=r6,y=(8123888u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r2,5173756u);
if(!(sf^of))goto L4ef37d;
L4ef206:steps+=18;
r2=LD(u32,4,(16u+r3),5173766u);
{u32 x=LD(u32,4,(96u+r4),5173769u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5173769u);}
{u32 x=LD(u32,4,(104u+r4),5173774u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,5173774u);}
ST(u32,4,(0u+r6),r2,5173779u);
r2=LD(u32,4,(180u+r4),5173781u);
ST(u32,4,(32u+r6),r2,5173788u);
ST(u32,4,(36u+r6),r7,5173791u);
ST(u32,4,(40u+r6),r1,5173794u);
r1=LD(u32,4,(88u+r4),5173797u);
ST(u32,4,(44u+r6),r0,5173801u);
r0=LD(u32,4,(92u+r4),5173804u);
r2=(56u+r4);
ST(u32,4,(4u+r6),r0,5173812u);
r7=(24u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5173818u);r4=p;}
r0=r7;
ST(u32,4,(8u+r6),r1,5173821u);
{u32 t=5228512u,p=r4-4;ST(u32,4,p,5173829u,5173824u);r4=p;pc=t;goto out;}
L4ef245:steps+=6;
r0=LD(u32,4,(0u+r0),5173829u);
r1=(56u+r4);
ST(u32,4,(12u+r6),r0,5173835u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5173838u);r4=p;}
r0=r7;
{u32 t=5228512u,p=r4-4;ST(u32,4,p,5173846u,5173841u);r4=p;pc=t;goto out;}
L4ef256:steps+=6;
r2=LD(u32,4,(4u+r0),5173846u);
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5173853u);r4=p;}
r0=r7;
ST(u32,4,(16u+r6),r2,5173856u);
{u32 t=5228512u,p=r4-4;ST(u32,4,p,5173864u,5173859u);r4=p;pc=t;goto out;}
L4ef268:steps+=6;
r1=LD(u32,4,(8u+r0),5173864u);
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5173871u);r4=p;}
r0=r7;
ST(u32,4,(20u+r6),r1,5173874u);
{u32 t=5228512u,p=r4-4;ST(u32,4,p,5173882u,5173877u);r4=p;pc=t;goto out;}
L4ef27a:steps+=13;
r0=LD(u32,4,(12u+r0),5173882u);
ST(u32,4,(24u+r6),r0,5173885u);
r1=LD(u32,4,(12u+r3),5173888u);
r2=LD(u32,4,(160u+r1),5173891u);
ST(u32,4,(28u+r6),r2,5173897u);
r0=LD(u32,4,(12u+r3),5173900u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(212u+r0),5173903u)))<<0)&255u);
r0=LD(u32,4,(68u+r4),5173909u);
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(48u+r6),((r1>>0)&255u),5173920u);
ST(u32,4,(52u+r6),0u,5173923u);
if(((sf^of)|zf))goto L4ef2b3;
L4ef2ac:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ef2c1;
L4ef2b3:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4ef2c6;
L4ef2c1:steps+=1;
r1=255u;
L4ef2c6:steps+=4;
r2=LD(u32,4,(7787688u+(r1<<2)),5173958u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(7787688u+(r1<<2));
if(!zf)goto L4ef2e1;
L4ef2d8:steps+=2;
ST(u32,4,(7788720u+(r1<<2)),r6,5173976u);
goto L4ef2e4;
L4ef2e1:steps+=1;
ST(u32,4,(52u+r2),r6,5173985u);
L4ef2e4:steps+=3;
{u32 x=LD(u32,4,(32u+r5),5173988u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r6,5173992u);
if(zf)goto L4ef348;
L4ef2ec:steps+=4;
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5174000u);r4=p;}
r0=r7;
{u32 t=5228512u,p=r4-4;ST(u32,4,p,5174008u,5174003u);r4=p;pc=t;goto out;}
L4ef2f8:steps+=9;
r6=LD(u32,4,(12u+r0),5174008u);
r0=LD(u32,4,(92u+r4),5174011u);
r1=LD(u32,4,(88u+r4),5174015u);
r2=(56u+r4);
ST(u32,4,(108u+r4),r0,5174023u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5174027u);r4=p;}
r0=r7;
ST(u32,4,(116u+r4),r1,5174030u);
{u32 t=5228512u,p=r4-4;ST(u32,4,p,5174039u,5174034u);r4=p;pc=t;goto out;}
L4ef317:steps+=10;
r1=LD(u32,4,(32u+r5),5174039u);
r7=LD(u32,4,(4u+r1),5174042u);
r2=LD(u32,4,(4u+r7),5174045u);
r0=LD(u32,4,(8u+r0),5174048u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5174051u);r4=p;}
ST(u32,4,(124u+r4),r6,5174052u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5174056u);r4=p;}
r6=(116u+r4);
ST(u32,4,(124u+r4),r0,5174061u);
{u32 t=5242784u,p=r4-4;ST(u32,4,p,5174070u,5174065u);r4=p;pc=t;goto out;}
L4ef336:steps+=3;
r1=LD(u32,4,(32u+r5),5174070u);
r6=r0;
{u32 t=5242864u,p=r4-4;ST(u32,4,p,5174080u,5174075u);r4=p;pc=t;goto out;}
L4ef340:steps+=3;
ST(u32,4,(4u+r7),r6,5174080u);
r0=LD(u32,4,(4u+r6),5174083u);
ST(u32,4,(0u+r0),r6,5174086u);
L4ef348:steps+=6;
r1=LD(u32,4,(48u+r4),5174088u);
r2=LD(u32,4,(52u+r4),5174092u);
r0=(0u+r1+(r2<<0));
{u32 x=r0,y=(LD(u32,4,(60u+r4),5174099u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(80u+r4),5174103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ef361;
L4ef35d:steps+=1;
ST(u32,4,(80u+r4),r0,5174109u);
L4ef361:steps+=4;
r0=LD(u32,4,(64u+r4),5174113u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r0),5174120u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ef372;
L4ef36d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5174130u,5174125u);r4=p;pc=t;goto out;}
L4ef372:steps+=3;
r3=LD(u32,4,(0u+r3),5174130u);
r6=LD(u32,4,(64u+r4),5174132u);
{if(steps>=X->end){pc=5172837u;goto out_flags;}goto L4eee65;}
L4ef37d:steps+=9;
r0=LD(u32,4,(80u+r4),5174141u);
r1=LD(u32,4,(84u+r4),5174145u);
r2=LD(u32,4,(20u+r5),5174149u);
ST(u32,4,(60u+r4),r0,5174152u);
r0=LD(u32,4,(20u+r2),5174156u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r1,5174164u);
if(cf){if(steps>=X->end){pc=5172688u;goto out_flags;}goto L4eedd0;}
L4ef39e:steps+=3;
r1=LD(u32,4,(36u+r5),5174174u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ef3ae;
L4ef3a5:steps+=3;
r0=LD(u32,4,(60u+r4),5174181u);
{u32 x=r0,y=(LD(u32,4,(12u+r5),5174185u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5174188u);
L4ef3ae:steps+=3;
r7=LD(u32,4,(8u+r5),5174190u);
r0=r7;
{u32 t=5137888u,p=r4-4;ST(u32,4,p,5174200u,5174195u);r4=p;pc=t;goto out;}
L4ef3b8:steps+=10;
r1=LD(u32,4,(0u+r0),5174200u);
r2=LD(u32,4,(4u+r0),5174202u);
ST(u32,4,(128u+r4),r1,5174205u);
r1=LD(u32,4,(8u+r0),5174212u);
ST(u32,4,(132u+r4),r2,5174215u);
r2=LD(u32,4,(12u+r0),5174222u);
r0=7788720u;
ST(u32,4,(136u+r4),r1,5174230u);
ST(u32,4,(140u+r4),r2,5174237u);
ST(u32,4,(52u+r4),r0,5174244u);
L4ef3e8:steps+=3;
r6=LD(u32,4,(0u+r0),5174248u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ef48c;
L4ef3f2:steps+=2;
r1=r7;
{u32 t=5137920u,p=r4-4;ST(u32,4,p,5174265u,5174260u);r4=p;pc=t;goto out;}
L4ef3f9:steps+=4;
r3=r0;
r0=LD(u32,4,(28u+r6),5174267u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ef409;
L4ef403:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5174275u);r4=p;}
{u32 t=5137904u,p=r4-4;ST(u32,4,p,5174281u,5174276u);r4=p;pc=t;goto out;}
L4ef409:steps+=11;
r0=LD(u32,4,(32u+r6),5174281u);
r1=LD(u32,4,(36u+r6),5174284u);
r2=LD(u32,4,(40u+r6),5174287u);
ST(u32,4,(108u+r4),r0,5174290u);
r0=LD(u32,4,(44u+r6),5174294u);
ST(u32,4,(112u+r4),r1,5174297u);
ST(u32,4,(120u+r4),r0,5174301u);
r0=(108u+r4);
r1=r7;
ST(u32,4,(116u+r4),r2,5174311u);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5174320u,5174315u);r4=p;pc=t;goto out;}
L4ef430:steps+=3;
r0=LD(u32,4,(0u+r6),5174320u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ef475;
L4ef436:steps+=16;
r1=LD(u32,4,(12u+r6),5174326u);
r2=LD(u32,4,(16u+r6),5174329u);
ST(u32,4,(144u+r4),r1,5174332u);
r1=LD(u32,4,(20u+r6),5174339u);
ST(u32,4,(148u+r4),r2,5174342u);
r2=LD(u32,4,(24u+r6),5174349u);
ST(u32,4,(152u+r4),r1,5174352u);
r1=LD(u32,4,(8u+r6),5174359u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5174362u);r4=p;}
ST(u32,4,(160u+r4),r2,5174363u);
r2=LD(u32,4,(4u+r6),5174370u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5174373u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5174374u);r4=p;}
r0=(156u+r4);
r1=r7;
{u32 t=5142752u,p=r4-4;ST(u32,4,p,5174389u,5174384u);r4=p;pc=t;goto out;}
L4ef475:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5174389u);r4=p;}
r1=r7;
{u32 t=5137904u,p=r4-4;ST(u32,4,p,5174397u,5174392u);r4=p;pc=t;goto out;}
L4ef47d:steps+=3;
r6=LD(u32,4,(52u+r6),5174397u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5174258u;goto out_flags;}goto L4ef3f2;}
L4ef488:steps+=1;
r0=LD(u32,4,(52u+r4),5174408u);
L4ef48c:steps+=4;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7789744u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,5174420u);
if((sf^of)){if(steps>=X->end){pc=5174248u;goto out_flags;}goto L4ef3e8;}
L4ef49e:steps+=3;
r0=(128u+r4);
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5174444u,5174439u);r4=p;pc=t;goto out;}
L4ef4ac:steps+=3;
r0=LD(u32,4,(124u+r4),5174444u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5174448u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,5174454u,5174449u);r4=p;pc=t;goto out;}
L4ef4b6:steps+=2;
{u32 x=7894400u,p=r4-4;ST(u32,4,p,x,5174454u);r4=p;}
{u32 t=LD(u32,4,(7229628u),5174459u),p=r4-4;ST(u32,4,p,5174465u,5174459u);r4=p;pc=t;goto out;}
L4ef4c1:steps+=9;
r1=LD(u32,4,(248u+r4),5174465u);
ST(u32,4,(0u+X->fs),r1,5174472u);
{u32 x=LD(u32,4,r4,5174479u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5174480u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5174481u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5174482u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5174485u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5174486u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ef4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5174496u:goto L4ef4e0;
case 5174537u:goto L4ef509;
default:goto out_flags;}
L4ef4e0:steps+=17;
r2=LD(u32,4,(24u+r4),5174496u);
r0=LD(u32,4,(0u+r1),5174500u);
r0=LD(u32,4,(52u+r0),5174502u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5174505u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5174507u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5174509u);r4=p;}
r2=LD(u32,4,(32u+r4),5174510u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5174514u);r4=p;}
r2=LD(u32,4,(32u+r4),5174515u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5174519u);r4=p;}
r2=LD(u32,4,(32u+r4),5174520u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5174524u);r4=p;}
r2=LD(u32,4,(32u+r4),5174525u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5174529u);r4=p;}
r2=LD(u32,4,(32u+r4),5174530u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5174534u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5174537u,5174535u);r4=p;pc=t;goto out;}
L4ef509:steps+=1;
{pc=LD(u32,4,r4,5174537u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ef510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5174544u:goto L4ef510;
case 5174587u:goto L4ef53b;
case 5174606u:goto L4ef54e;
case 5174614u:goto L4ef556;
case 5174631u:goto L4ef567;
default:goto out_flags;}
L4ef510:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5174544u);r4=p;}
{u32 x=7167611u,p=r4-4;ST(u32,4,p,x,5174546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5174551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5174557u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5174558u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5174559u);r4=p;}
r0=LD(u32,4,(7721152u),5174560u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5174567u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5174572u);
r6=r1;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,5174580u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5174587u,5174582u);r4=p;pc=t;goto out;}
L4ef53b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r4),r0,5174590u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5174596u);
if(zf)goto L4ef567;
L4ef54e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5174606u);r4=p;}
r1=r6;
{u32 t=5168160u,p=r4-4;ST(u32,4,p,5174614u,5174609u);r4=p;pc=t;goto out;}
L4ef556:steps+=6;
r1=LD(u32,4,(12u+r4),5174614u);
ST(u32,4,(0u+X->fs),r1,5174618u);
{u32 x=LD(u32,4,r4,5174625u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5174626u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5174630u);r4+=4;goto out;}
L4ef567:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),5174633u);
ST(u32,4,(0u+X->fs),r1,5174637u);
{u32 x=LD(u32,4,r4,5174644u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5174645u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5174649u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ef580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5174656u:goto L4ef580;
default:goto out_flags;}
L4ef580:steps+=4;
r0=LD(u32,4,(4u+r4),5174656u);
ST(u32,4,(24u+r1),r0,5174660u);
ST(u8,1,(45u+r1),0u,5174663u);
{pc=LD(u32,4,r4,5174667u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ef590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5174672u:goto L4ef590;
default:goto out_flags;}
L4ef590:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5174672u;if(X->exec(X->cpu,3,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5174672u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(45u+r1),0u,5174676u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5174680u;if(X->exec(X->cpu,5,66391604461632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5174680u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5174683u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ef5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5174688u:goto L4ef5a0;
default:goto out_flags;}
L4ef5a0:steps+=2;
r0=LD(u32,4,(24u+r1),5174688u);
{pc=LD(u32,4,r4,5174691u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ef5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5174704u:goto L4ef5b0;
default:goto out_flags;}
L4ef5b0:steps+=3;
r0=LD(u32,4,(20u+r1),5174704u);
r0=LD(u32,4,(120u+r0),5174707u);
{pc=LD(u32,4,r4,5174710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ef5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5174720u:goto L4ef5c0;
case 5174785u:goto L4ef601;
case 5174789u:goto L4ef605;
case 5174793u:goto L4ef609;
case 5174802u:goto L4ef612;
case 5174819u:goto L4ef623;
case 5174829u:goto L4ef62d;
case 5174839u:goto L4ef637;
case 5174842u:goto L4ef63a;
case 5174844u:goto L4ef63c;
case 5174871u:goto L4ef657;
default:goto out_flags;}
L4ef5c0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5174720u);r4=p;}
{u32 x=7115176u,p=r4-4;ST(u32,4,p,x,5174722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5174727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5174733u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5174737u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5174744u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5174748u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5174749u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5174750u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5174751u);r4=p;}
r0=LD(u32,4,(7721152u),5174752u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5174759u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,5174764u);
r3=LD(u32,4,(68u+r4),5174770u);
r5=r1;
r0=LD(u32,4,(0u+r5),5174776u);
r2=LD(u32,4,(80u+r0),5174779u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5174782u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5174785u,5174783u);r4=p;pc=t;goto out;}
L4ef601:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ef609;
L4ef605:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L4ef63c;
L4ef609:steps+=2;
r7=(20u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,5174802u,5174797u);r4=p;pc=t;goto out;}
L4ef612:steps+=6;
r0=r7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5174806u);r4=p;}
r6=(28u+r5);
ST(u32,4,(64u+r4),r3,5174810u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,5174819u,5174814u);r4=p;pc=t;goto out;}
L4ef623:steps+=3;
{u32 x=LD(u32,4,(44u+r4),5174819u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(45u+r5),((r3>>0)&255u),5174824u);
if(cf)goto L4ef63a;
L4ef62d:steps+=3;
r1=LD(u32,4,(24u+r4),5174829u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5174833u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5174839u,5174834u);r4=p;pc=t;goto out;}
L4ef637:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ef63a:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L4ef63c:steps+=10;
r1=LD(u32,4,(52u+r4),5174844u);
ST(u32,4,(0u+X->fs),r1,5174848u);
{u32 x=LD(u32,4,r4,5174855u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5174856u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5174857u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5174858u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5174859u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),5174860u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5174871u,5174866u);r4=p;pc=t;goto out;}
L4ef657:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5174874u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ef660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5174880u:goto L4ef660;
case 5174953u:goto L4ef6a9;
case 5174972u:goto L4ef6bc;
case 5174977u:goto L4ef6c1;
case 5174989u:goto L4ef6cd;
case 5174994u:goto L4ef6d2;
case 5175011u:goto L4ef6e3;
case 5175021u:goto L4ef6ed;
case 5175026u:goto L4ef6f2;
case 5175030u:goto L4ef6f6;
case 5175034u:goto L4ef6fa;
case 5175039u:goto L4ef6ff;
case 5175043u:goto L4ef703;
case 5175050u:goto L4ef70a;
case 5175060u:goto L4ef714;
case 5175063u:goto L4ef717;
case 5175067u:goto L4ef71b;
case 5175078u:goto L4ef726;
case 5175093u:goto L4ef735;
case 5175103u:goto L4ef73f;
case 5175106u:goto L4ef742;
case 5175108u:goto L4ef744;
case 5175134u:goto L4ef75e;
default:goto out_flags;}
L4ef660:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5174880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5174886u);r4=p;}
{u32 x=7097336u,p=r4-4;ST(u32,4,p,x,5174888u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5174893u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5174899u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5174903u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5174910u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5174914u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5174915u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5174916u);r4=p;}
r0=LD(u32,4,(7721152u),5174917u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5174924u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5174929u);
r3=LD(u32,4,(8u+r5),5174935u);
r6=r1;
r7=(36u+r4);
ST(u32,4,(20u+r4),r6,5174944u);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,5174953u,5174948u);r4=p;pc=t;goto out;}
L4ef6a9:steps+=5;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(80u+r4),0u,5174956u);
r3=LD(u32,4,(8u+r6),5174964u);
{u32 x=LD(u32,4,(4u+r6),5174967u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ef6c1;
L4ef6bc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5174977u,5174972u);r4=p;pc=t;goto out;}
L4ef6c1:steps+=4;
r7=LD(u32,4,(4u+r6),5174977u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5174980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5174983u);
if((cf|zf))goto L4ef6d2;
L4ef6cd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5174994u,5174989u);r4=p;pc=t;goto out;}
L4ef6d2:steps+=4;
r0=LD(u32,4,(24u+r4),5174994u);
ST(u32,4,(32u+r4),r7,5174998u);
r7=(36u+r4);
{u32 t=5251328u,p=r4-4;ST(u32,4,p,5175011u,5175006u);r4=p;pc=t;goto out;}
L4ef6e3:steps+=4;
r7=LD(u32,4,(8u+r6),5175011u);
{u32 x=LD(u32,4,(4u+r6),5175014u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if((cf|zf))goto L4ef6f2;
L4ef6ed:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5175026u,5175021u);r4=p;pc=t;goto out;}
L4ef6f2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ef6fa;
L4ef6f6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ef6ff;
L4ef6fa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5175039u,5175034u);r4=p;pc=t;goto out;}
L4ef6ff:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ef71b;
L4ef703:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5175043u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ef717;
L4ef70a:steps+=3;
r0=LD(u32,4,(40u+r4),5175050u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5175054u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5175060u,5175055u);r4=p;pc=t;goto out;}
L4ef714:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ef717:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L4ef744;
L4ef71b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5175067u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5175068u);r4=p;}
r3=(36u+r4);
{u32 t=4302224u,p=r4-4;ST(u32,4,p,5175078u,5175073u);r4=p;pc=t;goto out;}
L4ef726:steps+=4;
{u32 x=LD(u32,4,(60u+r4),5175078u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r4),5175083u);
ST(u8,1,(45u+r1),0u,5175087u);
if(cf)goto L4ef742;
L4ef735:steps+=3;
r2=LD(u32,4,(40u+r4),5175093u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5175097u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5175103u,5175098u);r4=p;pc=t;goto out;}
L4ef73f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ef742:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L4ef744:steps+=9;
r1=LD(u32,4,(72u+r4),5175108u);
ST(u32,4,(0u+X->fs),r1,5175112u);
{u32 x=LD(u32,4,r4,5175119u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5175120u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5175121u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5175122u);r4+=4;r3=x;}
r1=LD(u32,4,(48u+r4),5175123u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5175134u,5175129u);r4=p;pc=t;goto out;}
L4ef75e:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5175136u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5175137u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ef770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5175152u:goto L4ef770;
case 5175175u:goto L4ef787;
case 5175180u:goto L4ef78c;
case 5175192u:goto L4ef798;
case 5175197u:goto L4ef79d;
case 5175213u:goto L4ef7ad;
case 5175225u:goto L4ef7b9;
case 5175230u:goto L4ef7be;
case 5175234u:goto L4ef7c2;
case 5175238u:goto L4ef7c6;
case 5175243u:goto L4ef7cb;
default:goto out_flags;}
L4ef770:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5175152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5175161u);r4=p;}
r3=LD(u32,4,(36u+r1),5175162u);
{u32 x=LD(u32,4,(32u+r1),5175165u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5175168u);r4=p;}
r6=(28u+r1);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5175172u);r4=p;}
if((cf|zf))goto L4ef78c;
L4ef787:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5175180u,5175175u);r4=p;pc=t;goto out;}
L4ef78c:steps+=4;
r7=LD(u32,4,(4u+r6),5175180u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5175183u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,5175186u);
if((cf|zf))goto L4ef79d;
L4ef798:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5175197u,5175192u);r4=p;pc=t;goto out;}
L4ef79d:steps+=4;
r0=LD(u32,4,(12u+r4),5175197u);
ST(u32,4,(20u+r4),r7,5175201u);
r7=LD(u32,4,(8u+r5),5175205u);
{u32 t=5251328u,p=r4-4;ST(u32,4,p,5175213u,5175208u);r4=p;pc=t;goto out;}
L4ef7ad:steps+=4;
r7=LD(u32,4,(8u+r6),5175213u);
{u32 x=LD(u32,4,(4u+r6),5175216u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5175219u);
if((cf|zf))goto L4ef7be;
L4ef7b9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5175230u,5175225u);r4=p;pc=t;goto out;}
L4ef7be:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ef7c6;
L4ef7c2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ef7cb;
L4ef7c6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5175243u,5175238u);r4=p;pc=t;goto out;}
L4ef7cb:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5175245u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5175249u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5175250u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5175254u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5175257u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5175258u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ef7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5175264u:goto L4ef7e0;
case 5175291u:goto L4ef7fb;
case 5175295u:goto L4ef7ff;
case 5175325u:goto L4ef81d;
case 5175332u:goto L4ef824;
case 5175349u:goto L4ef835;
default:goto out_flags;}
L4ef7e0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5175264u);r4=p;}
r2=LD(u32,4,(12u+r4),5175265u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5175269u);r4=p;}
r6=r1;
r1=LD(u32,4,(20u+r6),5175272u);
r0=LD(u32,4,(0u+r1),5175275u);
r0=LD(u32,4,(40u+r0),5175277u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5175280u);r4=p;}
ST(u32,4,(8u+r4),0u,5175281u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5175291u,5175289u);r4=p;pc=t;goto out;}
L4ef7fb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ef824;
L4ef7ff:steps+=8;
r6=LD(u32,4,(12u+r4),5175295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5175299u);r4=p;}
ST(u32,4,(24u+r6),15u,5175300u);
ST(u32,4,(20u+r6),r0,5175307u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5175310u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),5175317u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5175325u,5175320u);r4=p;pc=t;goto out;}
L4ef81d:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5175327u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5175328u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5175329u);r4+=12;goto out;}
L4ef824:steps+=7;
r1=LD(u32,4,(20u+r6),5175332u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5175335u);r4=p;}
r7=LD(u32,4,(16u+r4),5175336u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5175340u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5175342u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5175343u);r4=p;}
{u32 t=5489040u,p=r4-4;ST(u32,4,p,5175349u,5175344u);r4=p;pc=t;goto out;}
L4ef835:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,5175351u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5175352u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5175353u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5175354u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ef840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5175360u:goto L4ef840;
case 5175369u:goto L4ef849;
case 5175376u:goto L4ef850;
case 5175380u:goto L4ef854;
default:goto out_flags;}
L4ef840:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5175360u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(45u+r6),5175363u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ef854;
L4ef849:steps+=3;
r0=LD(u32,4,(0u+r6),5175369u);
r2=LD(u32,4,(48u+r0),5175371u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5175376u,5175374u);r4=p;pc=t;goto out;}
L4ef850:steps+=1;
ST(u8,1,(45u+r6),1u,5175376u);
L4ef854:steps+=2;
{u32 x=LD(u32,4,r4,5175380u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5175381u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ef860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5175392u:goto L4ef860;
case 5175479u:goto L4ef8b7;
case 5175508u:goto L4ef8d4;
case 5175530u:goto L4ef8ea;
case 5175543u:goto L4ef8f7;
case 5175546u:goto L4ef8fa;
case 5175554u:goto L4ef902;
case 5175561u:goto L4ef909;
case 5175583u:goto L4ef91f;
case 5175589u:goto L4ef925;
case 5175597u:goto L4ef92d;
case 5175603u:goto L4ef933;
case 5175635u:goto L4ef953;
case 5175643u:goto L4ef95b;
case 5175651u:goto L4ef963;
case 5175659u:goto L4ef96b;
case 5175687u:goto L4ef987;
case 5175703u:goto L4ef997;
case 5175712u:goto L4ef9a0;
case 5175720u:goto L4ef9a8;
case 5175728u:goto L4ef9b0;
case 5175746u:goto L4ef9c2;
case 5175755u:goto L4ef9cb;
case 5175792u:goto L4ef9f0;
case 5175802u:goto L4ef9fa;
case 5175820u:goto L4efa0c;
case 5175832u:goto L4efa18;
case 5175840u:goto L4efa20;
case 5175857u:goto L4efa31;
case 5175894u:goto L4efa56;
case 5175905u:goto L4efa61;
case 5175941u:goto L4efa85;
case 5175963u:goto L4efa9b;
case 5175968u:goto L4efaa0;
case 5175973u:goto L4efaa5;
case 5175978u:goto L4efaaa;
case 5175997u:goto L4efabd;
case 5176040u:goto L4efae8;
case 5176092u:goto L4efb1c;
case 5176113u:goto L4efb31;
case 5176126u:goto L4efb3e;
case 5176129u:goto L4efb41;
case 5176147u:goto L4efb53;
case 5176161u:goto L4efb61;
case 5176176u:goto L4efb70;
case 5176228u:goto L4efba4;
case 5176236u:goto L4efbac;
case 5176257u:goto L4efbc1;
case 5176270u:goto L4efbce;
case 5176273u:goto L4efbd1;
case 5176280u:goto L4efbd8;
case 5176298u:goto L4efbea;
case 5176310u:goto L4efbf6;
case 5176320u:goto L4efc00;
case 5176372u:goto L4efc34;
case 5176380u:goto L4efc3c;
case 5176401u:goto L4efc51;
case 5176414u:goto L4efc5e;
case 5176417u:goto L4efc61;
case 5176424u:goto L4efc68;
case 5176442u:goto L4efc7a;
case 5176454u:goto L4efc86;
case 5176480u:goto L4efca0;
case 5176482u:goto L4efca2;
case 5176500u:goto L4efcb4;
case 5176512u:goto L4efcc0;
case 5176539u:goto L4efcdb;
case 5176556u:goto L4efcec;
case 5176574u:goto L4efcfe;
case 5176582u:goto L4efd06;
case 5176586u:goto L4efd0a;
case 5176604u:goto L4efd1c;
case 5176618u:goto L4efd2a;
case 5176659u:goto L4efd53;
case 5176666u:goto L4efd5a;
case 5176687u:goto L4efd6f;
case 5176699u:goto L4efd7b;
case 5176791u:goto L4efdd7;
case 5176849u:goto L4efe11;
case 5176866u:goto L4efe22;
case 5176889u:goto L4efe39;
case 5176900u:goto L4efe44;
case 5176921u:goto L4efe59;
case 5176929u:goto L4efe61;
case 5176946u:goto L4efe72;
case 5176991u:goto L4efe9f;
case 5177033u:goto L4efec9;
case 5177054u:goto L4efede;
case 5177071u:goto L4efeef;
case 5177091u:goto L4eff03;
case 5177104u:goto L4eff10;
case 5177107u:goto L4eff13;
case 5177127u:goto L4eff27;
case 5177143u:goto L4eff37;
case 5177159u:goto L4eff47;
case 5177170u:goto L4eff52;
case 5177181u:goto L4eff5d;
case 5177192u:goto L4eff68;
case 5177203u:goto L4eff73;
case 5177214u:goto L4eff7e;
case 5177225u:goto L4eff89;
case 5177236u:goto L4eff94;
case 5177247u:goto L4eff9f;
case 5177258u:goto L4effaa;
case 5177273u:goto L4effb9;
case 5177291u:goto L4effcb;
case 5177345u:goto L4f0001;
case 5177359u:goto L4f000f;
case 5177390u:goto L4f002e;
case 5177408u:goto L4f0040;
case 5177421u:goto L4f004d;
case 5177424u:goto L4f0050;
case 5177441u:goto L4f0061;
case 5177445u:goto L4f0065;
case 5177450u:goto L4f006a;
case 5177458u:goto L4f0072;
case 5177463u:goto L4f0077;
case 5177517u:goto L4f00ad;
case 5177525u:goto L4f00b5;
case 5177543u:goto L4f00c7;
case 5177556u:goto L4f00d4;
case 5177559u:goto L4f00d7;
case 5177564u:goto L4f00dc;
case 5177568u:goto L4f00e0;
case 5177585u:goto L4f00f1;
case 5177598u:goto L4f00fe;
case 5177606u:goto L4f0106;
case 5177620u:goto L4f0114;
case 5177630u:goto L4f011e;
case 5177643u:goto L4f012b;
case 5177646u:goto L4f012e;
case 5177650u:goto L4f0132;
case 5177652u:goto L4f0134;
case 5177684u:goto L4f0154;
default:goto out_flags;}
L4ef860:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5175392u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5175398u);r4=p;}
{u32 x=7163065u,p=r4-4;ST(u32,4,p,x,5175400u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5175405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5175411u);r4=p;}
{u32 x=r4,y=(480u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5175418u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(472u+r4),r0,5175425u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5175432u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5175433u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5175434u);r4=p;}
r0=LD(u32,4,(7721152u),5175435u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5175442u);r4=p;}
r0=(496u+r4);
ST(u32,4,(0u+X->fs),r0,5175450u);
r0=LD(u32,4,(8u+r5),5175456u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5175459u);r4=p;}
r7=7361720u;
r6=(392u+r4);
r3=r1;
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5175479u,5175474u);r4=p;pc=t;goto out;}
L4ef8b7:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5175486u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5175489u);r4=p;}
r1=(56u+r4);
r2=r3;
ST(u32,4,(512u+r4),r6,5175496u);
{u32 t=5494448u,p=r4-4;ST(u32,4,p,5175508u,5175503u);r4=p;pc=t;goto out;}
L4ef8d4:steps+=5;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(504u+r4),r7,5175511u);
{u32 x=LD(u32,4,(412u+r4),5175518u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L4ef8fa;
L4ef8ea:steps+=3;
r2=LD(u32,4,(392u+r4),5175530u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5175537u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5175543u,5175538u);r4=p;pc=t;goto out;}
L4ef8f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ef8fa:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0132;
L4ef902:steps+=2;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,5175554u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5175561u,5175556u);r4=p;pc=t;goto out;}
L4ef909:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,5175564u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(504u+r4),1u,5175570u);
if(zf)goto L4ef92d;
L4ef91f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5175583u);r4=p;}
{u32 t=5167728u,p=r4-4;ST(u32,4,p,5175589u,5175584u);r4=p;pc=t;goto out;}
L4ef925:steps+=3;
r3=r0;
ST(u32,4,(28u+r4),r3,5175591u);
goto L4ef933;
L4ef92d:steps+=2;
ST(u32,4,(28u+r4),r6,5175597u);
r3=r6;
L4ef933:steps+=7;
ST(u32,4,(504u+r4),r7,5175603u);
r0=LD(u32,4,(56u+r4),5175610u);
r1=(4u+r3);
r7=4u;
r6=(20u+r4);
ST(u32,4,(20u+r4),r0,5175626u);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5175635u,5175630u);r4=p;pc=t;goto out;}
L4ef953:steps+=2;
r1=(8u+r3);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5175643u,5175638u);r4=p;pc=t;goto out;}
L4ef95b:steps+=2;
r1=(12u+r3);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5175651u,5175646u);r4=p;pc=t;goto out;}
L4ef963:steps+=2;
r1=(16u+r3);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5175659u,5175654u);r4=p;pc=t;goto out;}
L4ef96b:steps+=7;
r1=LD(u32,4,(20u+r3),5175659u);
r2=LD(u32,4,(7893360u),5175662u);
ST(u32,4,(116u+r1),r2,5175668u);
r1=LD(u32,4,(20u+r3),5175671u);
{u32 x=r1,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=1u;
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5175687u,5175682u);r4=p;pc=t;goto out;}
L4ef987:steps+=4;
r1=LD(u32,4,(20u+r3),5175687u);
{u32 x=r1,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=4u;
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5175703u,5175698u);r4=p;pc=t;goto out;}
L4ef997:steps+=2;
r1=(40u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5175712u,5175707u);r4=p;pc=t;goto out;}
L4ef9a0:steps+=3;
r0=LD(u32,4,(40u+r4),5175712u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4ef9fa;
L4ef9a8:steps+=2;
ST(u32,4,(36u+r4),r0,5175720u);
r4=(0u+r4);
L4ef9b0:steps+=4;
r7=1u;
r1=(27u+r4);
r6=(20u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5175746u,5175741u);r4=p;pc=t;goto out;}
L4ef9c2:steps+=2;
r1=(26u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5175755u,5175750u);r4=p;pc=t;goto out;}
L4ef9cb:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(27u+r4),5175755u)))<<0)&255u);
r3=LD(u32,4,(20u+r3),5175759u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(26u+r4),5175762u)))<<0)&255u);
r2=(32u+r4);
ST(u8,1,(32u+r4),((r0>>0)&255u),5175770u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5175774u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5175779u);r4=p;}
{u32 x=r3,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(41u+r4),((r1>>0)&255u),5175783u);
{u32 t=5227744u,p=r4-4;ST(u32,4,p,5175792u,5175787u);r4=p;pc=t;goto out;}
L4ef9f0:steps+=3;
{u32 x=LD(u32,4,(36u+r4),5175792u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5175792u);}
r3=LD(u32,4,(28u+r4),5175796u);
if(!zf){if(steps>=X->end){pc=5175728u;goto out_flags;}goto L4ef9b0;}
L4ef9fa:steps+=4;
r7=4u;
r1=(40u+r4);
r6=(20u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5175820u,5175815u);r4=p;pc=t;goto out;}
L4efa0c:steps+=3;
r0=LD(u32,4,(40u+r4),5175820u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4effb9;
L4efa18:steps+=2;
ST(u32,4,(40u+r4),r0,5175832u);
r4=(0u+r4);
L4efa20:steps+=5;
r1=LD(u32,4,(20u+r3),5175840u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5175843u);r4=p;}
r2=(176u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5175851u);r4=p;}
{u32 t=5151168u,p=r4-4;ST(u32,4,p,5175857u,5175852u);r4=p;pc=t;goto out;}
L4efa31:steps+=9;
ST(u32,4,(504u+r4),2u,5175857u);
r6=LD(u32,4,(20u+r3),5175868u);
r7=LD(u32,4,(140u+r6),5175871u);
{u32 x=r6,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5175883u);r4=p;}
r0=LD(u32,4,(4u+r7),5175884u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5175887u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5175888u);r4=p;}
{u32 t=5240784u,p=r4-4;ST(u32,4,p,5175894u,5175889u);r4=p;pc=t;goto out;}
L4efa56:steps+=3;
r1=r6;
ST(u32,4,(52u+r4),r0,5175896u);
{u32 t=5240944u,p=r4-4;ST(u32,4,p,5175905u,5175900u);r4=p;pc=t;goto out;}
L4efa61:steps+=8;
r0=LD(u32,4,(52u+r4),5175905u);
ST(u32,4,(4u+r7),r0,5175909u);
r1=LD(u32,4,(4u+r0),5175912u);
ST(u32,4,(0u+r1),r0,5175915u);
r1=(172u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5175924u);r4=p;}
ST(u32,4,(508u+r4),4294967295u,5175925u);
{u32 t=5165760u,p=r4-4;ST(u32,4,p,5175941u,5175936u);r4=p;pc=t;goto out;}
L4efa85:steps+=6;
r6=LD(u32,4,(20u+r3),5175941u);
r0=LD(u32,4,(140u+r6),5175944u);
r7=LD(u32,4,(4u+r0),5175950u);
{u32 x=r6,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4efaa0;
L4efa9b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5175968u,5175963u);r4=p;pc=t;goto out;}
L4efaa0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5175968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4efaaa;
L4efaa5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5175978u,5175973u);r4=p;pc=t;goto out;}
L4efaaa:steps+=5;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(16u+r7);
r0=(20u+r4);
ST(u32,4,(32u+r4),r7,5175988u);
{u32 t=5496160u,p=r4-4;ST(u32,4,p,5175997u,5175992u);r4=p;pc=t;goto out;}
L4efabd:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5175999u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5176001u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5176002u);r4=p;}
r1=(400u+r4);
ST(u32,4,(424u+r4),15u,5176010u);
ST(u32,4,(420u+r4),r0,5176021u);
ST(u8,1,(404u+r4),((r0>>0)&255u),5176028u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5176040u,5176035u);r4=p;pc=t;goto out;}
L4efae8:steps+=10;
ST(u32,4,(416u+r4),r7,5176040u);
r0=LD(u32,4,(28u+r4),5176047u);
ST(u32,4,(504u+r4),3u,5176051u);
r1=LD(u32,4,(20u+r0),5176062u);
r2=(388u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5176072u);r4=p;}
{u32 x=r1,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5176079u);r4=p;}
r3=(156u+r4);
{u32 t=5228160u,p=r4-4;ST(u32,4,p,5176092u,5176087u);r4=p;pc=t;goto out;}
L4efb1c:steps+=3;
ST(u32,4,(504u+r4),4294967295u,5176092u);
{u32 x=LD(u32,4,(412u+r4),5176103u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4efb41;
L4efb31:steps+=3;
r2=LD(u32,4,(392u+r4),5176113u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5176120u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5176126u,5176121u);r4=p;pc=t;goto out;}
L4efb3e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4efb41:steps+=4;
r7=4u;
r1=(36u+r4);
r6=(20u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5176147u,5176142u);r4=p;pc=t;goto out;}
L4efb53:steps+=4;
r0=LD(u32,4,(36u+r4),5176147u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4efbd8;
L4efb61:steps+=4;
r6=LD(u32,4,(32u+r4),5176161u);
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
r3=(0u+r3);
L4efb70:steps+=7;
ST(u32,4,(412u+r4),15u,5176176u);
ST(u32,4,(408u+r4),r3,5176187u);
ST(u8,1,(392u+r4),((r3>>0)&255u),5176194u);
r3=(388u+r4);
r0=(20u+r4);
ST(u32,4,(504u+r4),4u,5176212u);
{u32 t=5496160u,p=r4-4;ST(u32,4,p,5176228u,5176223u);r4=p;pc=t;goto out;}
L4efba4:steps+=3;
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5176230u);r4=p;}
{u32 t=4212400u,p=r4-4;ST(u32,4,p,5176236u,5176231u);r4=p;pc=t;goto out;}
L4efbac:steps+=3;
ST(u32,4,(504u+r4),4294967295u,5176236u);
{u32 x=LD(u32,4,(412u+r4),5176247u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4efbd1;
L4efbc1:steps+=3;
r1=LD(u32,4,(392u+r4),5176257u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5176264u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5176270u,5176265u);r4=p;pc=t;goto out;}
L4efbce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4efbd1:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5176176u;goto out_flags;}goto L4efb70;}
L4efbd8:steps+=4;
r7=4u;
r1=(36u+r4);
r6=(20u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5176298u,5176293u);r4=p;pc=t;goto out;}
L4efbea:steps+=3;
r0=LD(u32,4,(36u+r4),5176298u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4efc68;
L4efbf6:steps+=4;
r6=LD(u32,4,(32u+r4),5176310u);
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;

L4efc00:steps+=7;
ST(u32,4,(412u+r4),15u,5176320u);
ST(u32,4,(408u+r4),r3,5176331u);
ST(u8,1,(392u+r4),((r3>>0)&255u),5176338u);
r3=(388u+r4);
r0=(20u+r4);
ST(u32,4,(504u+r4),5u,5176356u);
{u32 t=5496160u,p=r4-4;ST(u32,4,p,5176372u,5176367u);r4=p;pc=t;goto out;}
L4efc34:steps+=3;
r2=r3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5176374u);r4=p;}
{u32 t=4212400u,p=r4-4;ST(u32,4,p,5176380u,5176375u);r4=p;pc=t;goto out;}
L4efc3c:steps+=3;
ST(u32,4,(504u+r4),4294967295u,5176380u);
{u32 x=LD(u32,4,(412u+r4),5176391u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4efc61;
L4efc51:steps+=3;
r0=LD(u32,4,(392u+r4),5176401u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5176408u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5176414u,5176409u);r4=p;pc=t;goto out;}
L4efc5e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4efc61:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5176320u;goto out_flags;}goto L4efc00;}
L4efc68:steps+=4;
r7=4u;
r1=(64u+r4);
r6=(20u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5176442u,5176437u);r4=p;pc=t;goto out;}
L4efc7a:steps+=3;
r0=LD(u32,4,(64u+r4),5176442u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4efe44;
L4efc86:steps+=5;
r1=LD(u32,4,(32u+r4),5176454u);
{u32 x=r1,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r1,5176461u);
ST(u32,4,(52u+r4),r0,5176465u);
goto L4efca2;
L4efca0:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4efca2:steps+=4;
r7=1u;
r1=(27u+r4);
r6=(20u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5176500u,5176495u);r4=p;pc=t;goto out;}
L4efcb4:steps+=2;
r6=(388u+r4);
{u32 t=5151104u,p=r4-4;ST(u32,4,p,5176512u,5176507u);r4=p;pc=t;goto out;}
L4efcc0:steps+=5;
r1=r6;
r7=16u;
r6=(20u+r4);
ST(u32,4,(504u+r4),6u,5176523u);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5176539u,5176534u);r4=p;pc=t;goto out;}
L4efcdb:steps+=3;
r7=8u;
r1=(404u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5176556u,5176551u);r4=p;pc=t;goto out;}
L4efcec:steps+=4;
r7=4u;
r1=(44u+r4);
ST(u32,4,(44u+r4),r3,5176565u);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5176574u,5176569u);r4=p;pc=t;goto out;}
L4efcfe:steps+=3;
r0=LD(u32,4,(44u+r4),5176574u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4efd5a;
L4efd06:steps+=1;
ST(u32,4,(44u+r4),r0,5176582u);
L4efd0a:steps+=4;
r7=1u;
r1=(26u+r4);
r6=(20u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5176604u,5176599u);r4=p;pc=t;goto out;}
L4efd1c:steps+=3;
r7=4u;
r1=(60u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5176618u,5176613u);r4=p;pc=t;goto out;}
L4efd2a:steps+=10;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(26u+r4),5176618u)))<<0)&255u);
r0=LD(u32,4,(60u+r4),5176622u);
r1=(68u+r4);
ST(u8,1,(68u+r4),((r2>>0)&255u),5176630u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5176634u);r4=p;}
r2=(164u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5176642u);r4=p;}
r3=(420u+r4);
ST(u32,4,(80u+r4),r0,5176650u);
{u32 t=5226784u,p=r4-4;ST(u32,4,p,5176659u,5176654u);r4=p;pc=t;goto out;}
L4efd53:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5176659u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5176659u);}
if(!zf){if(steps>=X->end){pc=5176586u;goto out_flags;}goto L4efd0a;}
L4efd5a:steps+=4;
r7=4u;
r1=(424u+r4);
r6=(20u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5176687u,5176682u);r4=p;pc=t;goto out;}
L4efd6f:steps+=2;
r1=(428u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5176699u,5176694u);r4=p;pc=t;goto out;}
L4efd7b:steps+=19;
r1=LD(u32,4,(388u+r4),5176699u);
r2=LD(u32,4,(392u+r4),5176706u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(27u+r4),5176713u)))<<0)&255u);
ST(u32,4,(92u+r4),r1,5176717u);
r1=LD(u32,4,(400u+r4),5176721u);
ST(u32,4,(96u+r4),r2,5176728u);
r2=LD(u32,4,(404u+r4),5176732u);
ST(u8,1,(88u+r4),((r0>>0)&255u),5176739u);
r0=LD(u32,4,(396u+r4),5176743u);
ST(u32,4,(104u+r4),r1,5176750u);
r1=(412u+r4);
ST(u32,4,(108u+r4),r2,5176761u);
ST(u32,4,(100u+r4),r0,5176765u);
r0=LD(u32,4,(408u+r4),5176769u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5176776u);r4=p;}
r2=(120u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5176781u);r4=p;}
ST(u32,4,(120u+r4),r0,5176782u);
{u32 t=5231920u,p=r4-4;ST(u32,4,p,5176791u,5176786u);r4=p;pc=t;goto out;}
L4efdd7:steps+=11;
r0=LD(u32,4,(424u+r4),5176791u);
r1=LD(u32,4,(428u+r4),5176798u);
ST(u32,4,(128u+r4),r0,5176805u);
ST(u32,4,(132u+r4),r1,5176812u);
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5176823u);r4=p;}
r0=(140u+r4);
ST(u8,1,(508u+r4),7u,5176831u);
r3=LD(u32,4,(52u+r4),5176839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5176843u);r4=p;}
{u32 t=5227408u,p=r4-4;ST(u32,4,p,5176849u,5176844u);r4=p;pc=t;goto out;}
L4efe11:steps+=3;
r0=(116u+r4);
ST(u8,1,(504u+r4),6u,5176853u);
{u32 t=5232560u,p=r4-4;ST(u32,4,p,5176866u,5176861u);r4=p;pc=t;goto out;}
L4efe22:steps+=3;
r0=(412u+r4);
ST(u32,4,(504u+r4),4294967295u,5176873u);
{u32 t=5232560u,p=r4-4;ST(u32,4,p,5176889u,5176884u);r4=p;pc=t;goto out;}
L4efe39:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5176889u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5176889u);}
if(!zf){if(steps>=X->end){pc=5176480u;goto out_flags;}goto L4efca0;}
L4efe44:steps+=5;
r3=LD(u32,4,(32u+r4),5176900u);
r1=(88u+r3);
r7=16u;
r6=(20u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5176921u,5176916u);r4=p;pc=t;goto out;}
L4efe59:steps+=2;
r1=(104u+r3);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5176929u,5176924u);r4=p;pc=t;goto out;}
L4efe61:steps+=4;
r6=(132u+r3);
r3=r6;
r0=(20u+r4);
{u32 t=5496160u,p=r4-4;ST(u32,4,p,5176946u,5176941u);r4=p;pc=t;goto out;}
L4efe72:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5176948u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5176949u);r4=p;}
r1=(396u+r4);
ST(u32,4,(420u+r4),15u,5176961u);
ST(u32,4,(416u+r4),r3,5176972u);
ST(u8,1,(400u+r4),((r3>>0)&255u),5176979u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5176991u,5176986u);r4=p;pc=t;goto out;}
L4efe9f:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5176991u);r4=p;}
ST(u32,4,(508u+r4),8u,5176992u);
r1=LD(u32,4,(7893360u),5177003u);
r2=LD(u32,4,(0u+r1),5177009u);
r2=LD(u32,4,(268u+r2),5177011u);
r0=(392u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5177024u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5177025u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5177030u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5177033u,5177031u);r4=p;pc=t;goto out;}
L4efec9:steps+=5;
ST(u8,1,(504u+r4),9u,5177033u);
r3=LD(u32,4,(32u+r4),5177041u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5177045u);r4=p;}
r0=(120u+r3);
{u32 t=5223264u,p=r4-4;ST(u32,4,p,5177054u,5177049u);r4=p;pc=t;goto out;}
L4efede:steps+=3;
r6=(76u+r4);
ST(u8,1,(504u+r4),8u,5177058u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,5177071u,5177066u);r4=p;pc=t;goto out;}
L4efeef:steps+=3;
ST(u32,4,(504u+r4),4294967295u,5177071u);
{u32 x=LD(u32,4,(412u+r4),5177082u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4eff13;
L4eff03:steps+=3;
r0=LD(u32,4,(392u+r4),5177091u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5177098u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5177104u,5177099u);r4=p;pc=t;goto out;}
L4eff10:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4eff13:steps+=4;
r1=(160u+r3);
r7=4u;
r6=(20u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5177127u,5177122u);r4=p;pc=t;goto out;}
L4eff27:steps+=3;
r1=(164u+r3);
r7=8u;
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5177143u,5177138u);r4=p;pc=t;goto out;}
L4eff37:steps+=3;
r1=(172u+r3);
r7=4u;
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5177159u,5177154u);r4=p;pc=t;goto out;}
L4eff47:steps+=2;
r1=(176u+r3);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5177170u,5177165u);r4=p;pc=t;goto out;}
L4eff52:steps+=2;
r1=(180u+r3);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5177181u,5177176u);r4=p;pc=t;goto out;}
L4eff5d:steps+=2;
r1=(184u+r3);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5177192u,5177187u);r4=p;pc=t;goto out;}
L4eff68:steps+=2;
r1=(188u+r3);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5177203u,5177198u);r4=p;pc=t;goto out;}
L4eff73:steps+=2;
r1=(192u+r3);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5177214u,5177209u);r4=p;pc=t;goto out;}
L4eff7e:steps+=2;
r1=(196u+r3);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5177225u,5177220u);r4=p;pc=t;goto out;}
L4eff89:steps+=2;
r1=(200u+r3);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5177236u,5177231u);r4=p;pc=t;goto out;}
L4eff94:steps+=2;
r1=(204u+r3);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5177247u,5177242u);r4=p;pc=t;goto out;}
L4eff9f:steps+=2;
r1=(208u+r3);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5177258u,5177253u);r4=p;pc=t;goto out;}
L4effaa:steps+=3;
{u32 x=LD(u32,4,(40u+r4),5177258u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5177258u);}
r3=LD(u32,4,(28u+r4),5177263u);
if(!zf){if(steps>=X->end){pc=5175840u;goto out_flags;}goto L4efa20;}
L4effb9:steps+=4;
r3=LD(u32,4,(20u+r3),5177273u);
{u32 x=r3,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(20u+r4);
{u32 t=5496160u,p=r4-4;ST(u32,4,p,5177291u,5177286u);r4=p;pc=t;goto out;}
L4effcb:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(484u+r4),15u,5177293u);
ST(u32,4,(480u+r4),r0,5177304u);
ST(u8,1,(464u+r4),((r0>>0)&255u),5177311u);
r3=(460u+r4);
r0=(20u+r4);
ST(u32,4,(504u+r4),10u,5177329u);
{u32 t=5496160u,p=r4-4;ST(u32,4,p,5177345u,5177340u);r4=p;pc=t;goto out;}
L4f0001:steps+=3;
r0=r3;
r1=(432u+r4);
{u32 t=5448128u,p=r4-4;ST(u32,4,p,5177359u,5177354u);r4=p;pc=t;goto out;}
L4f000f:steps+=8;
r3=LD(u32,4,(28u+r4),5177359u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5177363u);r4=p;}
ST(u8,1,(508u+r4),11u,5177365u);
r1=LD(u32,4,(20u+r3),5177373u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5177376u);r4=p;}
{u32 x=r1,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5177384u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5177390u,5177385u);r4=p;pc=t;goto out;}
L4f002e:steps+=3;
ST(u8,1,(504u+r4),10u,5177390u);
{u32 x=LD(u32,4,(456u+r4),5177398u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f0050;
L4f0040:steps+=3;
r1=LD(u32,4,(436u+r4),5177408u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5177415u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5177421u,5177416u);r4=p;pc=t;goto out;}
L4f004d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f0050:steps+=4;
r1=(24u+r3);
r7=4u;
r6=(20u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5177441u,5177436u);r4=p;pc=t;goto out;}
L4f0061:steps+=1;
r1=(48u+r4);
L4f0065:steps+=1;
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5177450u,5177445u);r4=p;pc=t;goto out;}
L4f006a:steps+=3;
r0=LD(u32,4,(48u+r4),5177450u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f00e0;
L4f0072:steps+=2;
r6=(28u+r3);
r7=r0;
L4f0077:steps+=7;
ST(u32,4,(456u+r4),15u,5177463u);
ST(u32,4,(452u+r4),0u,5177474u);
ST(u8,1,(436u+r4),0u,5177485u);
r3=(432u+r4);
r0=(20u+r4);
ST(u8,1,(504u+r4),12u,5177504u);
{u32 t=5496160u,p=r4-4;ST(u32,4,p,5177517u,5177512u);r4=p;pc=t;goto out;}
L4f00ad:steps+=3;
r2=r3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5177519u);r4=p;}
{u32 t=4212400u,p=r4-4;ST(u32,4,p,5177525u,5177520u);r4=p;pc=t;goto out;}
L4f00b5:steps+=3;
ST(u8,1,(504u+r4),10u,5177525u);
{u32 x=LD(u32,4,(456u+r4),5177533u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f00d7;
L4f00c7:steps+=3;
r0=LD(u32,4,(436u+r4),5177543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5177550u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5177556u,5177551u);r4=p;pc=t;goto out;}
L4f00d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f00d7:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5177463u;goto out_flags;}goto L4f0077;}
L4f00dc:steps+=1;
r3=LD(u32,4,(28u+r4),5177564u);
L4f00e0:steps+=4;
r1=(64u+r3);
r7=8u;
r6=(20u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5177585u,5177580u);r4=p;pc=t;goto out;}
L4f00f1:steps+=3;
r1=(72u+r3);
r7=1u;
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5177598u,5177593u);r4=p;pc=t;goto out;}
L4f00fe:steps+=2;
r1=(44u+r3);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5177606u,5177601u);r4=p;pc=t;goto out;}
L4f0106:steps+=4;
r1=LD(u32,4,(56u+r4),5177606u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5177610u);r4=p;}
ST(u8,1,(45u+r3),0u,5177611u);
{u32 t=5494976u,p=r4-4;ST(u32,4,p,5177620u,5177615u);r4=p;pc=t;goto out;}
L4f0114:steps+=2;
{u32 x=LD(u32,4,(484u+r4),5177620u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f012e;
L4f011e:steps+=3;
r2=LD(u32,4,(464u+r4),5177630u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5177637u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5177643u,5177638u);r4=p;pc=t;goto out;}
L4f012b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f012e:steps+=2;
r0=r3;
goto L4f0134;
L4f0132:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4f0134:steps+=9;
r1=LD(u32,4,(496u+r4),5177652u);
ST(u32,4,(0u+X->fs),r1,5177659u);
{u32 x=LD(u32,4,r4,5177666u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5177667u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5177668u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5177669u);r4+=4;r3=x;}
r1=LD(u32,4,(472u+r4),5177670u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5177684u,5177679u);r4=p;pc=t;goto out;}
L4f0154:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5177686u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5177687u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4f0160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5177696u:goto L4f0160;
case 5177757u:goto L4f019d;
case 5177765u:goto L4f01a5;
case 5177808u:goto L4f01d0;
case 5177830u:goto L4f01e6;
case 5177835u:goto L4f01eb;
case 5177845u:goto L4f01f5;
case 5177850u:goto L4f01fa;
case 5177855u:goto L4f01ff;
case 5177873u:goto L4f0211;
case 5177897u:goto L4f0229;
case 5177907u:goto L4f0233;
case 5177911u:goto L4f0237;
case 5177918u:goto L4f023e;
case 5177946u:goto L4f025a;
case 5177951u:goto L4f025f;
case 5177982u:goto L4f027e;
case 5177992u:goto L4f0288;
case 5177998u:goto L4f028e;
case 5178026u:goto L4f02aa;
case 5178034u:goto L4f02b2;
case 5178038u:goto L4f02b6;
case 5178045u:goto L4f02bd;
case 5178073u:goto L4f02d9;
case 5178078u:goto L4f02de;
case 5178109u:goto L4f02fd;
case 5178128u:goto L4f0310;
case 5178142u:goto L4f031e;
case 5178146u:goto L4f0322;
case 5178151u:goto L4f0327;
case 5178161u:goto L4f0331;
case 5178165u:goto L4f0335;
case 5178170u:goto L4f033a;
case 5178179u:goto L4f0343;
case 5178184u:goto L4f0348;
case 5178207u:goto L4f035f;
case 5178213u:goto L4f0365;
case 5178236u:goto L4f037c;
case 5178241u:goto L4f0381;
case 5178256u:goto L4f0390;
case 5178288u:goto L4f03b0;
case 5178295u:goto L4f03b7;
case 5178319u:goto L4f03cf;
case 5178323u:goto L4f03d3;
case 5178330u:goto L4f03da;
case 5178358u:goto L4f03f6;
case 5178363u:goto L4f03fb;
case 5178390u:goto L4f0416;
case 5178411u:goto L4f042b;
case 5178435u:goto L4f0443;
case 5178459u:goto L4f045b;
case 5178469u:goto L4f0465;
case 5178472u:goto L4f0468;
case 5178501u:goto L4f0485;
case 5178526u:goto L4f049e;
case 5178534u:goto L4f04a6;
case 5178542u:goto L4f04ae;
case 5178550u:goto L4f04b6;
case 5178566u:goto L4f04c6;
case 5178582u:goto L4f04d6;
case 5178604u:goto L4f04ec;
case 5178626u:goto L4f0502;
case 5178646u:goto L4f0516;
case 5178650u:goto L4f051a;
case 5178655u:goto L4f051f;
case 5178661u:goto L4f0525;
case 5178665u:goto L4f0529;
case 5178670u:goto L4f052e;
case 5178679u:goto L4f0537;
case 5178684u:goto L4f053c;
case 5178705u:goto L4f0551;
case 5178718u:goto L4f055e;
case 5178723u:goto L4f0563;
case 5178739u:goto L4f0573;
case 5178748u:goto L4f057c;
case 5178750u:goto L4f057e;
case 5178781u:goto L4f059d;
case 5178816u:goto L4f05c0;
case 5178839u:goto L4f05d7;
case 5178843u:goto L4f05db;
case 5178848u:goto L4f05e0;
case 5178858u:goto L4f05ea;
case 5178862u:goto L4f05ee;
case 5178867u:goto L4f05f3;
case 5178872u:goto L4f05f8;
case 5178877u:goto L4f05fd;
case 5178889u:goto L4f0609;
case 5178896u:goto L4f0610;
case 5178902u:goto L4f0616;
case 5178930u:goto L4f0632;
case 5178948u:goto L4f0644;
case 5178958u:goto L4f064e;
case 5178962u:goto L4f0652;
case 5178973u:goto L4f065d;
case 5179001u:goto L4f0679;
case 5179006u:goto L4f067e;
case 5179022u:goto L4f068e;
case 5179036u:goto L4f069c;
case 5179040u:goto L4f06a0;
case 5179044u:goto L4f06a4;
case 5179051u:goto L4f06ab;
case 5179057u:goto L4f06b1;
case 5179085u:goto L4f06cd;
case 5179103u:goto L4f06df;
case 5179111u:goto L4f06e7;
case 5179115u:goto L4f06eb;
case 5179126u:goto L4f06f6;
case 5179154u:goto L4f0712;
case 5179159u:goto L4f0717;
case 5179175u:goto L4f0727;
case 5179189u:goto L4f0735;
case 5179191u:goto L4f0737;
case 5179195u:goto L4f073b;
case 5179220u:goto L4f0754;
case 5179248u:goto L4f0770;
case 5179262u:goto L4f077e;
case 5179266u:goto L4f0782;
case 5179271u:goto L4f0787;
case 5179279u:goto L4f078f;
case 5179283u:goto L4f0793;
case 5179288u:goto L4f0798;
case 5179293u:goto L4f079d;
case 5179298u:goto L4f07a2;
case 5179310u:goto L4f07ae;
case 5179315u:goto L4f07b3;
case 5179332u:goto L4f07c4;
case 5179348u:goto L4f07d4;
case 5179361u:goto L4f07e1;
case 5179382u:goto L4f07f6;
case 5179398u:goto L4f0806;
case 5179412u:goto L4f0814;
case 5179416u:goto L4f0818;
case 5179421u:goto L4f081d;
case 5179429u:goto L4f0825;
case 5179433u:goto L4f0829;
case 5179438u:goto L4f082e;
case 5179443u:goto L4f0833;
case 5179448u:goto L4f0838;
case 5179469u:goto L4f084d;
case 5179478u:goto L4f0856;
case 5179483u:goto L4f085b;
case 5179504u:goto L4f0870;
case 5179513u:goto L4f0879;
case 5179519u:goto L4f087f;
case 5179540u:goto L4f0894;
case 5179548u:goto L4f089c;
case 5179557u:goto L4f08a5;
case 5179570u:goto L4f08b2;
case 5179591u:goto L4f08c7;
case 5179599u:goto L4f08cf;
case 5179612u:goto L4f08dc;
case 5179632u:goto L4f08f0;
case 5179648u:goto L4f0900;
case 5179664u:goto L4f0910;
case 5179675u:goto L4f091b;
case 5179686u:goto L4f0926;
case 5179697u:goto L4f0931;
case 5179708u:goto L4f093c;
case 5179719u:goto L4f0947;
case 5179730u:goto L4f0952;
case 5179741u:goto L4f095d;
case 5179752u:goto L4f0968;
case 5179763u:goto L4f0973;
case 5179772u:goto L4f097c;
case 5179777u:goto L4f0981;
case 5179798u:goto L4f0996;
case 5179820u:goto L4f09ac;
case 5179842u:goto L4f09c2;
case 5179856u:goto L4f09d0;
case 5179863u:goto L4f09d7;
case 5179873u:goto L4f09e1;
case 5179876u:goto L4f09e4;
case 5179893u:goto L4f09f5;
case 5179904u:goto L4f0a00;
case 5179910u:goto L4f0a06;
case 5179938u:goto L4f0a22;
case 5179951u:goto L4f0a2f;
case 5179959u:goto L4f0a37;
case 5179968u:goto L4f0a40;
case 5179975u:goto L4f0a47;
case 5180003u:goto L4f0a63;
case 5180008u:goto L4f0a68;
case 5180022u:goto L4f0a76;
case 5180038u:goto L4f0a86;
case 5180055u:goto L4f0a97;
case 5180068u:goto L4f0aa4;
case 5180076u:goto L4f0aac;
case 5180086u:goto L4f0ab6;
case 5180092u:goto L4f0abc;
case 5180113u:goto L4f0ad1;
case 5180138u:goto L4f0aea;
case 5180148u:goto L4f0af4;
case 5180161u:goto L4f0b01;
case 5180164u:goto L4f0b04;
default:goto out_flags;}
L4f0160:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5177696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5177702u);r4=p;}
{u32 x=7097280u,p=r4-4;ST(u32,4,p,x,5177704u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5177709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5177715u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5177722u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5177723u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5177724u);r4=p;}
r0=LD(u32,4,(7721152u),5177725u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5177732u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,5177740u);
r6=r1;
ST(u32,4,(40u+r4),r6,5177748u);
{u32 t=5494432u,p=r4-4;ST(u32,4,p,5177757u,5177752u);r4=p;pc=t;goto out;}
L4f019d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0b04;
L4f01a5:steps+=9;
r3=LD(u32,4,(20u+r6),5177765u);
r0=LD(u32,4,(132u+r3),5177768u);
r0=(29u+r0+(r0<<0));
{u32 x=r3,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r0,5177784u);
r0=LD(u32,4,(4u+r3),5177788u);
r7=LD(u32,4,(0u+r0),5177791u);
ST(u32,4,(20u+r4),r3,5177793u);
goto L4f01d0;
L4f01d0:steps+=6;
r0=LD(u32,4,(20u+r6),5177808u);
r1=LD(u32,4,(140u+r0),5177811u);
{u32 x=r0,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r1,5177824u);
if(zf)goto L4f01eb;
L4f01e6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5177835u,5177830u);r4=p;pc=t;goto out;}
L4f01eb:steps+=2;
{u32 x=r7,y=(LD(u32,4,(56u+r4),5177835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0390;
L4f01f5:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5177845u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f01ff;
L4f01fa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5177855u,5177850u);r4=p;pc=t;goto out;}
L4f01ff:steps+=6;
r0=LD(u32,4,(24u+r4),5177855u);
r2=LD(u32,4,(44u+r7),5177859u);
r3=(8u+r0+(r2<<0));
r0=LD(u32,4,(56u+r7),5177866u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0229;
L4f0211:steps+=9;
r1=LD(u32,4,(60u+r7),5177873u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5177883u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5177883u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4f0229:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5177901u);
if(((sf^of)|zf))goto L4f027e;
L4f0233:steps+=1;
ST(u32,4,(28u+r4),r6,5177907u);
L4f0237:steps+=3;
r0=LD(u32,4,(56u+r7),5177911u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f025a;
L4f023e:steps+=11;
r1=LD(u32,4,(60u+r7),5177918u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5177928u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5177928u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f025f;
L4f025a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5177951u,5177946u);r4=p;pc=t;goto out;}
L4f025f:steps+=9;
r0=LD(u32,4,(28u+r4),5177951u);
r1=LD(u32,4,(56u+r7),5177955u);
r2=LD(u32,4,(20u+r0+(r1<<0)),5177958u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),5177968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r3+(r2<<0));
ST(u32,4,(28u+r4),r0,5177976u);
if((sf^of)){if(steps>=X->end){pc=5177911u;goto out_flags;}goto L4f0237;}
L4f027e:steps+=4;
r0=LD(u32,4,(72u+r7),5177982u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f028e;
L4f0288:steps+=2;
ST(u32,4,(24u+r4),r0,5177992u);
goto L4f02aa;
L4f028e:steps+=10;
r1=LD(u32,4,(76u+r7),5177998u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5178008u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5178008u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5178022u);
L4f02aa:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r4),5178028u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f02fd;
L4f02b2:steps+=1;
ST(u32,4,(28u+r4),r6,5178034u);
L4f02b6:steps+=3;
r0=LD(u32,4,(72u+r7),5178038u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f02d9;
L4f02bd:steps+=11;
r1=LD(u32,4,(76u+r7),5178045u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5178055u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5178055u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f02de;
L4f02d9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5178078u,5178073u);r4=p;pc=t;goto out;}
L4f02de:steps+=9;
r0=LD(u32,4,(28u+r4),5178078u);
r1=LD(u32,4,(72u+r7),5178082u);
r2=LD(u32,4,(20u+r0+(r1<<0)),5178085u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),5178095u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r3+(r2<<0));
ST(u32,4,(28u+r4),r0,5178103u);
if((sf^of)){if(steps>=X->end){pc=5178038u;goto out_flags;}goto L4f02b6;}
L4f02fd:steps+=6;
r0=LD(u32,4,(88u+r7),5178109u);
r1=LD(u32,4,(0u+r0),5178112u);
r6=(84u+r7);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(48u+r4),r1,5178120u);
ST(u32,4,(44u+r4),r6,5178124u);
L4f0310:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(88u+r7),5178130u);
r0=(84u+r7);
ST(u32,4,(36u+r4),r2,5178136u);
if(zf)goto L4f0322;
L4f031e:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0327;
L4f0322:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5178151u,5178146u);r4=p;pc=t;goto out;}
L4f0327:steps+=3;
r0=LD(u32,4,(36u+r4),5178151u);
{u32 x=LD(u32,4,(48u+r4),5178155u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0365;
L4f0331:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f033a;
L4f0335:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5178170u,5178165u);r4=p;pc=t;goto out;}
L4f033a:steps+=3;
r1=LD(u32,4,(48u+r4),5178170u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),5178174u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f0348;
L4f0343:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5178184u,5178179u);r4=p;pc=t;goto out;}
L4f0348:steps+=6;
r2=LD(u32,4,(48u+r4),5178184u);
r0=LD(u32,4,(48u+r2),5178188u);
r1=(0u+r0+(r3<<0));
r6=(44u+r4);
r3=(37u+r1+(r0<<2));
{u32 t=5242432u,p=r4-4;ST(u32,4,p,5178207u,5178202u);r4=p;pc=t;goto out;}
L4f035f:steps+=2;
r6=LD(u32,4,(44u+r4),5178207u);
{if(steps>=X->end){pc=5178128u;goto out_flags;}goto L4f0310;}
L4f0365:steps+=6;
r2=LD(u32,4,(160u+r7),5178213u);
r1=LD(u32,4,(20u+r4),5178219u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5178223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(88u+r3+(r2<<0));
ST(u32,4,(24u+r4),r0,5178230u);
if(!zf)goto L4f0381;
L4f037c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5178241u,5178236u);r4=p;pc=t;goto out;}
L4f0381:steps+=4;
r7=LD(u32,4,(0u+r7),5178241u);
r3=LD(u32,4,(20u+r4),5178243u);
r6=LD(u32,4,(40u+r4),5178247u);
{if(steps>=X->end){pc=5177808u;goto out_flags;}goto L4f01d0;}
L4f0390:steps+=9;
r0=LD(u32,4,(20u+r6),5178256u);
r1=LD(u32,4,(180u+r0),5178259u);
r0=LD(u32,4,(208u+r0),5178265u);
r2=LD(u32,4,(24u+r4),5178271u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(16u+r2+(r1<<0));
ST(u32,4,(28u+r4),r7,5178283u);

L4f03b0:steps+=3;
r0=LD(u32,4,(32u+r6),5178288u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f03cf;
L4f03b7:steps+=9;
r1=LD(u32,4,(36u+r6),5178295u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5178305u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5178305u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4f03cf:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f0416;
L4f03d3:steps+=3;
r0=LD(u32,4,(32u+r6),5178323u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f03f6;
L4f03da:steps+=11;
r1=LD(u32,4,(36u+r6),5178330u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5178340u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5178340u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f03fb;
L4f03f6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5178363u,5178358u);r4=p;pc=t;goto out;}
L4f03fb:steps+=8;
r0=LD(u32,4,(28u+r4),5178363u);
r1=LD(u32,4,(32u+r6),5178367u);
r2=LD(u32,4,(20u+r0+(r1<<0)),5178370u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(4u+r3+(r2<<0));
ST(u32,4,(28u+r4),r0,5178384u);
{if(steps>=X->end){pc=5178288u;goto out_flags;}goto L4f03b0;}
L4f0416:steps+=6;
r0=LD(u32,4,(12u+r5),5178390u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5178393u);r4=p;}
r7=7361720u;
r6=(76u+r4);
{u32 x=r3,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5178411u,5178406u);r4=p;pc=t;goto out;}
L4f042b:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=LD(u32,4,(8u+r5),5178414u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5178417u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5178418u);r4=p;}
ST(u32,4,(176u+r4),0u,5178419u);
{u32 t=5495312u,p=r4-4;ST(u32,4,p,5178435u,5178430u);r4=p;pc=t;goto out;}
L4f0443:steps+=5;
r6=r0;
ST(u32,4,(168u+r4),4294967295u,5178437u);
{u32 x=LD(u32,4,(96u+r4),5178448u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,5178453u);
if(cf)goto L4f0468;
L4f045b:steps+=3;
r1=LD(u32,4,(76u+r4),5178459u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5178463u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5178469u,5178464u);r4=p;pc=t;goto out;}
L4f0465:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f0468:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,5178474u);
ST(u32,4,(92u+r4),0u,5178482u);
ST(u8,1,(76u+r4),0u,5178490u);
if(zf)goto L4f0b04;
L4f0485:steps+=6;
r3=LD(u32,4,(40u+r4),5178501u);
ST(u32,4,(20u+r4),r6,5178505u);
r0=(4u+r3);
r7=4u;
r6=(20u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5178526u,5178521u);r4=p;pc=t;goto out;}
L4f049e:steps+=2;
r0=(8u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5178534u,5178529u);r4=p;pc=t;goto out;}
L4f04a6:steps+=2;
r0=(12u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5178542u,5178537u);r4=p;pc=t;goto out;}
L4f04ae:steps+=2;
r0=(16u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5178550u,5178545u);r4=p;pc=t;goto out;}
L4f04b6:steps+=4;
r0=LD(u32,4,(20u+r3),5178550u);
{u32 x=r0,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=1u;
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5178566u,5178561u);r4=p;pc=t;goto out;}
L4f04c6:steps+=4;
r0=LD(u32,4,(20u+r3),5178566u);
{u32 x=r0,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=4u;
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5178582u,5178577u);r4=p;pc=t;goto out;}
L4f04d6:steps+=5;
r2=LD(u32,4,(20u+r3),5178582u);
r0=LD(u32,4,(132u+r2),5178585u);
ST(u32,4,(28u+r4),r0,5178591u);
r0=(28u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5178604u,5178599u);r4=p;pc=t;goto out;}
L4f04ec:steps+=6;
r0=LD(u32,4,(20u+r3),5178604u);
r1=LD(u32,4,(128u+r0),5178607u);
r1=LD(u32,4,(0u+r1),5178613u);
{u32 x=r0,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r1,5178618u);
ST(u32,4,(32u+r4),r0,5178622u);
L4f0502:steps+=6;
r0=LD(u32,4,(20u+r3),5178626u);
r6=LD(u32,4,(32u+r4),5178629u);
r7=LD(u32,4,(128u+r0),5178633u);
{u32 x=r0,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f051a;
L4f0516:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f051f;
L4f051a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5178655u,5178650u);r4=p;pc=t;goto out;}
L4f051f:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5178655u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f057e;
L4f0525:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f052e;
L4f0529:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5178670u,5178665u);r4=p;pc=t;goto out;}
L4f052e:steps+=3;
r2=LD(u32,4,(36u+r4),5178670u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),5178674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f053c;
L4f0537:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5178684u,5178679u);r4=p;pc=t;goto out;}
L4f053c:steps+=5;
r0=LD(u32,4,(36u+r4),5178684u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=1u;
r6=(20u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5178705u,5178700u);r4=p;pc=t;goto out;}
L4f0551:steps+=4;
r0=LD(u32,4,(36u+r4),5178705u);
r1=LD(u32,4,(32u+r4),5178709u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5178713u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f0563;
L4f055e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5178723u,5178718u);r4=p;pc=t;goto out;}
L4f0563:steps+=4;
r0=LD(u32,4,(36u+r4),5178723u);
{u32 x=r0,y=(13u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(20u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5178739u,5178734u);r4=p;pc=t;goto out;}
L4f0573:steps+=2;
r6=(32u+r4);
{u32 t=5242672u,p=r4-4;ST(u32,4,p,5178748u,5178743u);r4=p;pc=t;goto out;}
L4f057c:steps+=1;
{if(steps>=X->end){pc=5178626u;goto out_flags;}goto L4f0502;}
L4f057e:steps+=7;
r2=LD(u32,4,(20u+r3),5178750u);
r0=LD(u32,4,(144u+r2),5178753u);
ST(u32,4,(28u+r4),r0,5178759u);
r7=4u;
r0=(28u+r4);
r6=(20u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5178781u,5178776u);r4=p;pc=t;goto out;}
L4f059d:steps+=9;
r0=LD(u32,4,(20u+r3),5178781u);
r1=LD(u32,4,(140u+r0),5178784u);
r1=LD(u32,4,(0u+r1),5178790u);
{u32 x=r0,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r7=r1;
ST(u32,4,(32u+r4),r6,5178801u);
ST(u32,4,(36u+r4),r7,5178805u);
r4=(0u+r4);
L4f05c0:steps+=6;
r3=LD(u32,4,(20u+r3),5178816u);
r1=LD(u32,4,(140u+r3),5178819u);
{u32 x=r3,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r1,5178833u);
if(zf)goto L4f05db;
L4f05d7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f05e0;
L4f05db:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5178848u,5178843u);r4=p;pc=t;goto out;}
L4f05e0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(68u+r4),5178848u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0996;
L4f05ea:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f05f3;
L4f05ee:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5178867u,5178862u);r4=p;pc=t;goto out;}
L4f05f3:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5178867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f05fd;
L4f05f8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5178877u,5178872u);r4=p;pc=t;goto out;}
L4f05fd:steps+=3;
r3=(24u+r7);
r0=(20u+r4);
{u32 t=5496080u,p=r4-4;ST(u32,4,p,5178889u,5178884u);r4=p;pc=t;goto out;}
L4f0609:steps+=3;
r0=LD(u32,4,(56u+r7),5178889u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f0616;
L4f0610:steps+=2;
ST(u32,4,(24u+r4),r0,5178896u);
goto L4f0632;
L4f0616:steps+=10;
r1=LD(u32,4,(60u+r7),5178902u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5178912u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5178912u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5178926u);
L4f0632:steps+=4;
r7=4u;
r0=(24u+r4);
r6=(20u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5178948u,5178943u);r4=p;pc=t;goto out;}
L4f0644:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r4),5178952u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f06a0;
L4f064e:steps+=1;
ST(u32,4,(28u+r4),r3,5178958u);
L4f0652:steps+=4;
r7=LD(u32,4,(36u+r4),5178962u);
r0=LD(u32,4,(56u+r7),5178966u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0679;
L4f065d:steps+=11;
r1=LD(u32,4,(60u+r7),5178973u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5178983u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5178983u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f067e;
L4f0679:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5179006u,5179001u);r4=p;pc=t;goto out;}
L4f067e:steps+=4;
r3=LD(u32,4,(56u+r7),5179006u);
{u32 x=r3,y=(LD(u32,4,(28u+r4),5179009u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(20u+r4);
{u32 t=5496080u,p=r4-4;ST(u32,4,p,5179022u,5179017u);r4=p;pc=t;goto out;}
L4f068e:steps+=4;
{u32 x=LD(u32,4,(28u+r4),5179022u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5179022u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),5179030u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5178962u;goto out_flags;}goto L4f0652;}
L4f069c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4f06a4;
L4f06a0:steps+=1;
r7=LD(u32,4,(36u+r4),5179040u);
L4f06a4:steps+=3;
r0=LD(u32,4,(72u+r7),5179044u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f06b1;
L4f06ab:steps+=2;
ST(u32,4,(24u+r4),r3,5179051u);
goto L4f06cd;
L4f06b1:steps+=10;
r7=LD(u32,4,(76u+r7),5179057u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5179067u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179067u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,5179081u);
L4f06cd:steps+=4;
r7=4u;
r0=(24u+r4);
r6=(20u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179103u,5179098u);r4=p;pc=t;goto out;}
L4f06df:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r4),5179105u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f0737;
L4f06e7:steps+=1;
ST(u32,4,(28u+r4),r3,5179111u);
L4f06eb:steps+=4;
r7=LD(u32,4,(36u+r4),5179115u);
r0=LD(u32,4,(72u+r7),5179119u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0712;
L4f06f6:steps+=11;
r1=LD(u32,4,(76u+r7),5179126u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5179136u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179136u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f0717;
L4f0712:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5179159u,5179154u);r4=p;pc=t;goto out;}
L4f0717:steps+=4;
r3=LD(u32,4,(72u+r7),5179159u);
{u32 x=r3,y=(LD(u32,4,(28u+r4),5179162u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(20u+r4);
{u32 t=5496080u,p=r4-4;ST(u32,4,p,5179175u,5179170u);r4=p;pc=t;goto out;}
L4f0727:steps+=4;
{u32 x=LD(u32,4,(28u+r4),5179175u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5179175u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),5179183u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5179115u;goto out_flags;}goto L4f06eb;}
L4f0735:steps+=1;
goto L4f073b;
L4f0737:steps+=1;
r7=LD(u32,4,(36u+r4),5179191u);
L4f073b:steps+=6;
r2=LD(u32,4,(92u+r7),5179195u);
r7=4u;
r0=(28u+r4);
r6=(20u+r4);
ST(u32,4,(28u+r4),r2,5179211u);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179220u,5179215u);r4=p;pc=t;goto out;}
L4f0754:steps+=7;
r7=LD(u32,4,(36u+r4),5179220u);
r0=LD(u32,4,(88u+r7),5179224u);
r6=LD(u32,4,(0u+r0),5179227u);
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(56u+r4),r6,5179232u);
ST(u32,4,(52u+r4),r7,5179236u);
goto L4f0770;
L4f0770:steps+=5;
r0=LD(u32,4,(36u+r4),5179248u);
r3=LD(u32,4,(88u+r0),5179252u);
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0782;
L4f077e:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0787;
L4f0782:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5179271u,5179266u);r4=p;pc=t;goto out;}
L4f0787:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f08b2;
L4f078f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f0798;
L4f0793:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5179288u,5179283u);r4=p;pc=t;goto out;}
L4f0798:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5179288u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f07a2;
L4f079d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5179298u,5179293u);r4=p;pc=t;goto out;}
L4f07a2:steps+=4;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5179298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(16u+r6);
ST(u32,4,(28u+r4),r1,5179304u);
if(!zf)goto L4f07b3;
L4f07ae:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5179315u,5179310u);r4=p;pc=t;goto out;}
L4f07b3:steps+=4;
r0=(12u+r6);
r7=1u;
r6=(20u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179332u,5179327u);r4=p;pc=t;goto out;}
L4f07c4:steps+=4;
r3=LD(u32,4,(28u+r4),5179332u);
r7=16u;
r0=r3;
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179348u,5179343u);r4=p;pc=t;goto out;}
L4f07d4:steps+=3;
r0=(16u+r3);
r7=8u;
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179361u,5179356u);r4=p;pc=t;goto out;}
L4f07e1:steps+=5;
r2=LD(u32,4,(32u+r3),5179361u);
r7=4u;
r0=(24u+r4);
ST(u32,4,(24u+r4),r2,5179373u);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179382u,5179377u);r4=p;pc=t;goto out;}
L4f07f6:steps+=5;
r0=LD(u32,4,(28u+r3),5179382u);
r1=LD(u32,4,(0u+r0),5179385u);
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(48u+r4),r1,5179390u);
ST(u32,4,(44u+r4),r3,5179394u);
L4f0806:steps+=5;
r0=LD(u32,4,(28u+r4),5179398u);
r6=LD(u32,4,(28u+r0),5179402u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0818;
L4f0814:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f081d;
L4f0818:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5179421u,5179416u);r4=p;pc=t;goto out;}
L4f081d:steps+=3;
r7=LD(u32,4,(48u+r4),5179421u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f087f;
L4f0825:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f082e;
L4f0829:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5179438u,5179433u);r4=p;pc=t;goto out;}
L4f082e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5179438u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f0838;
L4f0833:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5179448u,5179443u);r4=p;pc=t;goto out;}
L4f0838:steps+=5;
r0=LD(u32,4,(48u+r4),5179448u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=1u;
r6=(20u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179469u,5179464u);r4=p;pc=t;goto out;}
L4f084d:steps+=3;
r2=LD(u32,4,(48u+r4),5179469u);
{u32 x=r2,y=(LD(u32,4,(4u+r3),5179473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f085b;
L4f0856:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5179483u,5179478u);r4=p;pc=t;goto out;}
L4f085b:steps+=5;
r0=LD(u32,4,(48u+r4),5179483u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=4u;
r6=(20u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179504u,5179499u);r4=p;pc=t;goto out;}
L4f0870:steps+=2;
r6=(44u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,5179513u,5179508u);r4=p;pc=t;goto out;}
L4f0879:steps+=2;
r3=LD(u32,4,(44u+r4),5179513u);
{if(steps>=X->end){pc=5179398u;goto out_flags;}goto L4f0806;}
L4f087f:steps+=5;
r3=LD(u32,4,(28u+r4),5179519u);
r0=(36u+r3);
r7=4u;
r6=(20u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179540u,5179535u);r4=p;pc=t;goto out;}
L4f0894:steps+=2;
r0=(40u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179548u,5179543u);r4=p;pc=t;goto out;}
L4f089c:steps+=2;
r6=(52u+r4);
{u32 t=5242432u,p=r4-4;ST(u32,4,p,5179557u,5179552u);r4=p;pc=t;goto out;}
L4f08a5:steps+=3;
r6=LD(u32,4,(56u+r4),5179557u);
r7=LD(u32,4,(52u+r4),5179561u);
{if(steps>=X->end){pc=5179248u;goto out_flags;}goto L4f0770;}
L4f08b2:steps+=5;
r3=LD(u32,4,(36u+r4),5179570u);
r0=(96u+r3);
r7=16u;
r6=(20u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179591u,5179586u);r4=p;pc=t;goto out;}
L4f08c7:steps+=2;
r0=(112u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179599u,5179594u);r4=p;pc=t;goto out;}
L4f08cf:steps+=3;
{u32 x=r3,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 t=5496080u,p=r4-4;ST(u32,4,p,5179612u,5179607u);r4=p;pc=t;goto out;}
L4f08dc:steps+=4;
r3=LD(u32,4,(36u+r4),5179612u);
r0=(168u+r3);
r7=4u;
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179632u,5179627u);r4=p;pc=t;goto out;}
L4f08f0:steps+=3;
r0=(172u+r3);
r7=8u;
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179648u,5179643u);r4=p;pc=t;goto out;}
L4f0900:steps+=3;
r0=(180u+r3);
r7=4u;
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179664u,5179659u);r4=p;pc=t;goto out;}
L4f0910:steps+=2;
r0=(184u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179675u,5179670u);r4=p;pc=t;goto out;}
L4f091b:steps+=2;
r0=(188u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179686u,5179681u);r4=p;pc=t;goto out;}
L4f0926:steps+=2;
r0=(192u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179697u,5179692u);r4=p;pc=t;goto out;}
L4f0931:steps+=2;
r0=(196u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179708u,5179703u);r4=p;pc=t;goto out;}
L4f093c:steps+=2;
r0=(200u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179719u,5179714u);r4=p;pc=t;goto out;}
L4f0947:steps+=2;
r0=(204u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179730u,5179725u);r4=p;pc=t;goto out;}
L4f0952:steps+=2;
r0=(208u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179741u,5179736u);r4=p;pc=t;goto out;}
L4f095d:steps+=2;
r0=(212u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179752u,5179747u);r4=p;pc=t;goto out;}
L4f0968:steps+=2;
r0=(216u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179763u,5179758u);r4=p;pc=t;goto out;}
L4f0973:steps+=3;
r0=LD(u32,4,(32u+r4),5179763u);
{u32 x=r3,y=(LD(u32,4,(4u+r0),5179767u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f0981;
L4f097c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5179777u,5179772u);r4=p;pc=t;goto out;}
L4f0981:steps+=6;
r1=LD(u32,4,(0u+r3),5179777u);
r6=LD(u32,4,(32u+r4),5179779u);
r3=LD(u32,4,(40u+r4),5179783u);
ST(u32,4,(36u+r4),r1,5179787u);
r7=r1;
{if(steps>=X->end){pc=5178816u;goto out_flags;}goto L4f05c0;}
L4f0996:steps+=5;
r2=LD(u32,4,(40u+r4),5179798u);
r3=LD(u32,4,(20u+r2),5179802u);
{u32 x=r3,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(20u+r4);
{u32 t=5496080u,p=r4-4;ST(u32,4,p,5179820u,5179815u);r4=p;pc=t;goto out;}
L4f09ac:steps+=6;
r7=LD(u32,4,(40u+r4),5179820u);
r0=LD(u32,4,(20u+r7),5179824u);
{u32 x=r0,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5179832u);r4=p;}
r6=(104u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5179842u,5179837u);r4=p;pc=t;goto out;}
L4f09c2:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(20u+r4);
{u32 t=5496080u,p=r4-4;ST(u32,4,p,5179856u,5179851u);r4=p;pc=t;goto out;}
L4f09d0:steps+=2;
{u32 x=LD(u32,4,(124u+r4),5179856u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f09e4;
L4f09d7:steps+=3;
r1=LD(u32,4,(104u+r4),5179863u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5179867u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5179873u,5179868u);r4=p;pc=t;goto out;}
L4f09e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f09e4:steps+=4;
r0=(24u+r7);
r7=4u;
r6=(20u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179893u,5179888u);r4=p;pc=t;goto out;}
L4f09f5:steps+=4;
r3=LD(u32,4,(40u+r4),5179893u);
r0=LD(u32,4,(32u+r3),5179897u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f0a06;
L4f0a00:steps+=2;
ST(u32,4,(24u+r4),r0,5179904u);
goto L4f0a22;
L4f0a06:steps+=10;
r1=LD(u32,4,(36u+r3),5179910u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5179920u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179920u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5179934u);
L4f0a22:steps+=3;
r0=(24u+r4);
r6=(20u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5179951u,5179946u);r4=p;pc=t;goto out;}
L4f0a2f:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r4),5179953u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f0a86;
L4f0a37:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L4f0a40:steps+=3;
r0=LD(u32,4,(32u+r3),5179968u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0a63;
L4f0a47:steps+=11;
r1=LD(u32,4,(36u+r3),5179975u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5179985u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5179985u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f0a68;
L4f0a63:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5180008u,5180003u);r4=p;pc=t;goto out;}
L4f0a68:steps+=4;
r3=LD(u32,4,(32u+r3),5180008u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(20u+r4);
{u32 t=5496080u,p=r4-4;ST(u32,4,p,5180022u,5180017u);r4=p;pc=t;goto out;}
L4f0a76:steps+=5;
r3=LD(u32,4,(40u+r4),5180022u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),5180032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5179968u;goto out_flags;}goto L4f0a40;}
L4f0a86:steps+=4;
r0=(64u+r3);
r7=8u;
r6=(20u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5180055u,5180050u);r4=p;pc=t;goto out;}
L4f0a97:steps+=3;
r0=(72u+r3);
r7=1u;
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5180068u,5180063u);r4=p;pc=t;goto out;}
L4f0aa4:steps+=2;
r0=(44u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5180076u,5180071u);r4=p;pc=t;goto out;}
L4f0aac:steps+=3;
r6=LD(u32,4,(60u+r4),5180076u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5180080u);r4=p;}
{u32 t=5495904u,p=r4-4;ST(u32,4,p,5180086u,5180081u);r4=p;pc=t;goto out;}
L4f0ab6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5180086u);r4=p;}
{u32 t=5495664u,p=r4-4;ST(u32,4,p,5180092u,5180087u);r4=p;pc=t;goto out;}
L4f0abc:steps+=5;
r1=LD(u32,4,(12u+r5),5180092u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5180095u);r4=p;}
r7=7361736u;
r6=(132u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5180113u,5180108u);r4=p;pc=t;goto out;}
L4f0ad1:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5180116u);r4=p;}
r0=LD(u32,4,(8u+r5),5180117u);
r1=r0;
ST(u32,4,(172u+r4),1u,5180122u);
{u32 t=5495200u,p=r4-4;ST(u32,4,p,5180138u,5180133u);r4=p;pc=t;goto out;}
L4f0aea:steps+=2;
{u32 x=LD(u32,4,(152u+r4),5180138u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4f0b04;
L4f0af4:steps+=3;
r2=LD(u32,4,(132u+r4),5180148u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5180155u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5180161u,5180156u);r4=p;pc=t;goto out;}
L4f0b01:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f0b04:steps+=9;
r1=LD(u32,4,(160u+r4),5180164u);
ST(u32,4,(0u+X->fs),r1,5180171u);
{u32 x=LD(u32,4,r4,5180178u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5180179u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5180180u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5180181u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5180184u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5180185u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4f0b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5180192u:goto L4f0b20;
case 5180237u:goto L4f0b4d;
case 5180266u:goto L4f0b6a;
default:goto out_flags;}
L4f0b20:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5180192u);r4=p;}
{u32 x=7115128u,p=r4-4;ST(u32,4,p,x,5180194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5180199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5180205u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5180206u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5180207u);r4=p;}
r0=LD(u32,4,(7721152u),5180208u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5180215u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5180220u);
r6=LD(u32,4,(28u+r4),5180226u);
r0=r6;
{u32 t=5149152u,p=r4-4;ST(u32,4,p,5180237u,5180232u);r4=p;pc=t;goto out;}
L4f0b4d:steps+=6;
ST(u32,4,(20u+r4),0u,5180237u);
r0=LD(u32,4,(7893360u),5180245u);
ST(u32,4,(104u+r6),r0,5180250u);
r0=r6;
ST(u32,4,(0u+r6),7362068u,5180255u);
{u32 t=5181184u,p=r4-4;ST(u32,4,p,5180266u,5180261u);r4=p;pc=t;goto out;}
L4f0b6a:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5180268u);
ST(u32,4,(0u+X->fs),r1,5180272u);
{u32 x=LD(u32,4,r4,5180279u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5180280u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5180284u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4f0b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5180288u:goto L4f0b80;
case 5180296u:goto L4f0b88;
case 5180303u:goto L4f0b8f;
case 5180309u:goto L4f0b95;
case 5180312u:goto L4f0b98;
default:goto out_flags;}
L4f0b80:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5180288u);r4=p;}
r6=r1;
{u32 t=5181024u,p=r4-4;ST(u32,4,p,5180296u,5180291u);r4=p;pc=t;goto out;}
L4f0b88:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5180296u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0b98;
L4f0b8f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5180303u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5180309u,5180304u);r4=p;pc=t;goto out;}
L4f0b95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4f0b98:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5180314u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5180315u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4f0ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5180320u:goto L4f0ba0;
case 5180364u:goto L4f0bcc;
case 5180392u:goto L4f0be8;
default:goto out_flags;}
L4f0ba0:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5180320u);r4=p;}
{u32 x=7115080u,p=r4-4;ST(u32,4,p,x,5180322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5180327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5180333u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5180334u);r4=p;}
r0=LD(u32,4,(7721152u),5180335u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5180342u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5180347u);
r6=LD(u32,4,(24u+r4),5180353u);
r0=r6;
{u32 t=5149152u,p=r4-4;ST(u32,4,p,5180364u,5180359u);r4=p;pc=t;goto out;}
L4f0bcc:steps+=6;
r0=LD(u32,4,(28u+r4),5180364u);
ST(u32,4,(16u+r4),0u,5180368u);
ST(u32,4,(104u+r6),r0,5180376u);
r0=r6;
ST(u32,4,(0u+r6),7362068u,5180381u);
{u32 t=5181184u,p=r4-4;ST(u32,4,p,5180392u,5180387u);r4=p;pc=t;goto out;}
L4f0be8:steps+=7;
r0=r6;
r1=LD(u32,4,(8u+r4),5180394u);
ST(u32,4,(0u+X->fs),r1,5180398u);
{u32 x=LD(u32,4,r4,5180405u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5180406u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5180410u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4f0c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5180416u:goto L4f0c00;
case 5180464u:goto L4f0c30;
case 5180550u:goto L4f0c86;
case 5180555u:goto L4f0c8b;
case 5180564u:goto L4f0c94;
case 5180569u:goto L4f0c99;
case 5180574u:goto L4f0c9e;
case 5180606u:goto L4f0cbe;
case 5180654u:goto L4f0cee;
case 5180661u:goto L4f0cf5;
case 5180664u:goto L4f0cf8;
case 5180671u:goto L4f0cff;
case 5180680u:goto L4f0d08;
case 5180686u:goto L4f0d0e;
case 5180691u:goto L4f0d13;
case 5180701u:goto L4f0d1d;
case 5180723u:goto L4f0d33;
case 5180726u:goto L4f0d36;
case 5180731u:goto L4f0d3b;
case 5180744u:goto L4f0d48;
case 5180768u:goto L4f0d60;
case 5180773u:goto L4f0d65;
case 5180776u:goto L4f0d68;
case 5180781u:goto L4f0d6d;
case 5180786u:goto L4f0d72;
case 5180815u:goto L4f0d8f;
case 5180843u:goto L4f0dab;
case 5180850u:goto L4f0db2;
case 5180860u:goto L4f0dbc;
case 5180882u:goto L4f0dd2;
case 5180885u:goto L4f0dd5;
case 5180890u:goto L4f0dda;
case 5180903u:goto L4f0de7;
case 5180927u:goto L4f0dff;
case 5180932u:goto L4f0e04;
case 5180935u:goto L4f0e07;
case 5180940u:goto L4f0e0c;
case 5180953u:goto L4f0e19;
case 5180977u:goto L4f0e31;
case 5180982u:goto L4f0e36;
case 5180985u:goto L4f0e39;
case 5180994u:goto L4f0e42;
default:goto out_flags;}
L4f0c00:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5180416u);r4=p;}
{u32 x=7134328u,p=r4-4;ST(u32,4,p,x,5180418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5180423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5180429u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5180430u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5180431u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5180432u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5180433u);r4=p;}
r0=LD(u32,4,(7721152u),5180434u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5180441u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5180446u);
r5=LD(u32,4,(36u+r4),5180452u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5180456u);r4=p;}
r7=r3;
{u32 t=5149232u,p=r4-4;ST(u32,4,p,5180464u,5180459u);r4=p;pc=t;goto out;}
L4f0c30:steps+=25;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,5180466u);
ST(u32,4,(0u+r5),7362068u,5180470u);
r0=LD(u32,4,(60u+r3),5180477u);
ST(u32,4,(60u+r5),r0,5180480u);
ST(u32,4,(64u+r5),r6,5180483u);
r1=LD(u32,4,(68u+r3),5180486u);
ST(u32,4,(68u+r5),r1,5180489u);
r2=LD(u8,1,(81u+r3),5180492u);
ST(u8,1,(81u+r5),((r2>>0)&255u),5180496u);
r0=LD(u8,1,(82u+r3),5180499u);
ST(u8,1,(82u+r5),((r0>>0)&255u),5180503u);
r1=LD(u8,1,(83u+r3),5180506u);
ST(u8,1,(83u+r5),((r1>>0)&255u),5180510u);
r2=LD(u8,1,(84u+r3),5180513u);
ST(u8,1,(84u+r5),((r2>>0)&255u),5180517u);
r0=LD(u8,1,(85u+r3),5180520u);
ST(u8,1,(85u+r5),((r0>>0)&255u),5180524u);
r1=LD(u8,1,(100u+r3),5180527u);
ST(u8,1,(100u+r5),((r1>>0)&255u),5180531u);
r2=LD(u32,4,(104u+r3),5180534u);
ST(u32,4,(104u+r5),r2,5180537u);
{u32 x=LD(u32,4,(56u+r3),5180540u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),0u,5180543u);
if(!zf)goto L4f0c9e;
L4f0c86:steps+=2;
{u32 x=LD(u32,4,(72u+r3),5180550u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f0c99;
L4f0c8b:steps+=4;
r0=LD(u32,4,(0u+r3),5180555u);
r2=LD(u32,4,(124u+r0),5180557u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5180564u,5180562u);r4=p;pc=t;goto out;}
L4f0c94:steps+=1;
ST(u8,1,(19u+r4),1u,5180564u);
L4f0c99:steps+=2;
{u32 x=LD(u32,4,(56u+r3),5180569u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0cf5;
L4f0c9e:steps+=11;
r0=LD(u32,4,(40u+r5),5180574u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r5),5180577u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5180591u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5180591u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5180600u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5180606u,5180601u);r4=p;pc=t;goto out;}
L4f0cbe:steps+=14;
r1=LD(u32,4,(40u+r5),5180606u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r5),5180609u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(56u+r5),r0,5180613u);
ST(u32,4,(0u+r0+(r1<<2)),1273952990u,5180616u);
r2=LD(u32,4,(40u+r5),5180623u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r5),5180626u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(56u+r3),5180630u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+(r2<<2));
r2=LD(u32,4,(56u+r5),5180643u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5180646u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5180647u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5180648u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5180654u,5180649u);r4=p;pc=t;goto out;}
L4f0cee:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4f0cf8;
L4f0cf5:steps+=1;
ST(u32,4,(56u+r5),r6,5180661u);
L4f0cf8:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5180664u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0d0e;
L4f0cff:steps+=3;
r0=LD(u32,4,(56u+r3),5180671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5180674u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5180680u,5180675u);r4=p;pc=t;goto out;}
L4f0d08:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r3),r6,5180683u);
L4f0d0e:steps+=2;
{u32 x=LD(u32,4,(72u+r3),5180686u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0d33;
L4f0d13:steps+=2;
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,5180691u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5180701u,5180696u);r4=p;pc=t;goto out;}
L4f0d1d:steps+=8;
ST(u32,4,(72u+r5),r0,5180701u);
r6=LD(u32,4,(72u+r3),5180704u);
r1=256u;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5180717u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5180717u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4f0d36;
L4f0d33:steps+=1;
ST(u32,4,(72u+r5),r6,5180723u);
L4f0d36:steps+=2;
{u32 x=LD(u32,4,(76u+r3),5180726u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0d65;
L4f0d3b:steps+=4;
r1=LD(u32,4,(40u+r5),5180731u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r5),5180734u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5180738u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5180744u,5180739u);r4=p;pc=t;goto out;}
L4f0d48:steps+=9;
r2=LD(u32,4,(40u+r5),5180744u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r5),5180747u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r5),r0,5180754u);
r1=LD(u32,4,(76u+r3),5180757u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5180760u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5180761u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5180762u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5180768u,5180763u);r4=p;pc=t;goto out;}
L4f0d60:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4f0d68;
L4f0d65:steps+=1;
ST(u32,4,(76u+r5),r6,5180773u);
L4f0d68:steps+=2;
{u32 x=LD(u32,4,(88u+r3),5180776u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0dd2;
L4f0d6d:steps+=2;
{u32 x=LD(u32,4,(72u+r3),5180781u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f0db2;
L4f0d72:steps+=10;
r0=LD(u32,4,(40u+r5),5180786u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r5),5180789u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5180800u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5180800u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5180809u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5180815u,5180810u);r4=p;pc=t;goto out;}
L4f0d8f:steps+=11;
r1=LD(u32,4,(40u+r5),5180815u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r5),5180818u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r5),r0,5180829u);
r2=LD(u32,4,(88u+r3),5180832u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5180835u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5180836u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5180837u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5180843u,5180838u);r4=p;pc=t;goto out;}
L4f0dab:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4f0dd5;
L4f0db2:steps+=2;
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,5180850u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5180860u,5180855u);r4=p;pc=t;goto out;}
L4f0dbc:steps+=8;
ST(u32,4,(88u+r5),r0,5180860u);
r6=LD(u32,4,(88u+r3),5180863u);
r1=256u;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5180876u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5180876u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4f0dd5;
L4f0dd2:steps+=1;
ST(u32,4,(88u+r5),r6,5180882u);
L4f0dd5:steps+=2;
{u32 x=LD(u32,4,(92u+r3),5180885u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0e04;
L4f0dda:steps+=4;
r0=LD(u32,4,(40u+r5),5180890u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r5),5180893u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5180897u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5180903u,5180898u);r4=p;pc=t;goto out;}
L4f0de7:steps+=9;
r1=LD(u32,4,(40u+r5),5180903u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r5),5180906u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r5),r0,5180913u);
r2=LD(u32,4,(92u+r3),5180916u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5180919u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5180920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5180921u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5180927u,5180922u);r4=p;pc=t;goto out;}
L4f0dff:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4f0e07;
L4f0e04:steps+=1;
ST(u32,4,(92u+r5),r6,5180932u);
L4f0e07:steps+=2;
{u32 x=LD(u32,4,(96u+r3),5180935u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f0e36;
L4f0e0c:steps+=4;
r0=LD(u32,4,(40u+r5),5180940u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(36u+r5),5180943u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5180947u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5180953u,5180948u);r4=p;pc=t;goto out;}
L4f0e19:steps+=9;
r1=LD(u32,4,(40u+r5),5180953u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(36u+r5),5180956u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(96u+r5),r0,5180963u);
r2=LD(u32,4,(96u+r3),5180966u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5180969u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5180970u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5180971u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5180977u,5180972u);r4=p;pc=t;goto out;}
L4f0e31:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4f0e39;
L4f0e36:steps+=1;
ST(u32,4,(96u+r5),r6,5180982u);
L4f0e39:steps+=3;
r1=LD(u32,4,(104u+r5),5180985u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5180988u);r4=p;}
{u32 t=5614976u,p=r4-4;ST(u32,4,p,5180994u,5180989u);r4=p;pc=t;goto out;}
L4f0e42:steps+=9;
r0=r5;
r1=LD(u32,4,(20u+r4),5180996u);
ST(u32,4,(0u+X->fs),r1,5181000u);
{u32 x=LD(u32,4,r4,5181007u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5181008u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5181009u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5181010u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5181014u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4f0e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5181024u:goto L4f0e60;
case 5181088u:goto L4f0ea0;
case 5181097u:goto L4f0ea9;
case 5181106u:goto L4f0eb2;
case 5181115u:goto L4f0ebb;
case 5181124u:goto L4f0ec4;
case 5181133u:goto L4f0ecd;
case 5181142u:goto L4f0ed6;
case 5181152u:goto L4f0ee0;
default:goto out_flags;}
L4f0e60:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5181024u);r4=p;}
{u32 x=7115032u,p=r4-4;ST(u32,4,p,x,5181026u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5181031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5181037u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5181038u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5181039u);r4=p;}
r0=LD(u32,4,(7721152u),5181040u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5181047u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5181052u);
r6=r1;
ST(u32,4,(8u+r4),r6,5181060u);
ST(u32,4,(0u+r6),7362068u,5181064u);
ST(u32,4,(20u+r4),0u,5181070u);
r0=LD(u32,4,(104u+r6),5181078u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5181081u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5181082u);r4=p;}
{u32 t=5615104u,p=r4-4;ST(u32,4,p,5181088u,5181083u);r4=p;pc=t;goto out;}
L4f0ea0:steps+=3;
r1=LD(u32,4,(56u+r6),5181088u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5181091u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5181097u,5181092u);r4=p;pc=t;goto out;}
L4f0ea9:steps+=3;
r2=LD(u32,4,(88u+r6),5181097u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5181100u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5181106u,5181101u);r4=p;pc=t;goto out;}
L4f0eb2:steps+=3;
r0=LD(u32,4,(92u+r6),5181106u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5181109u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5181115u,5181110u);r4=p;pc=t;goto out;}
L4f0ebb:steps+=3;
r1=LD(u32,4,(96u+r6),5181115u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5181118u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5181124u,5181119u);r4=p;pc=t;goto out;}
L4f0ec4:steps+=3;
r2=LD(u32,4,(76u+r6),5181124u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5181127u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5181133u,5181128u);r4=p;pc=t;goto out;}
L4f0ecd:steps+=3;
r0=LD(u32,4,(72u+r6),5181133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5181136u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5181142u,5181137u);r4=p;pc=t;goto out;}
L4f0ed6:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
{u32 t=5149536u,p=r4-4;ST(u32,4,p,5181152u,5181147u);r4=p;pc=t;goto out;}
L4f0ee0:steps+=6;
r1=LD(u32,4,(12u+r4),5181152u);
ST(u32,4,(0u+X->fs),r1,5181156u);
{u32 x=LD(u32,4,r4,5181163u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5181164u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5181168u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4f0f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5181184u:goto L4f0f00;
case 5181244u:goto L4f0f3c;
default:goto out_flags;}
L4f0f00:steps+=21;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5181184u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(56u+r0),r1,5181187u);
ST(u32,4,(72u+r0),r1,5181190u);
ST(u32,4,(76u+r0),r1,5181193u);
ST(u32,4,(88u+r0),r1,5181196u);
ST(u32,4,(92u+r0),r1,5181199u);
ST(u32,4,(96u+r0),r1,5181202u);
ST(u8,1,(81u+r0),((r1>>0)&255u),5181205u);
ST(u8,1,(82u+r0),((r1>>0)&255u),5181208u);
ST(u8,1,(100u+r0),((r1>>0)&255u),5181211u);
ST(u8,1,(80u+r0),((r1>>0)&255u),5181214u);
ST(u8,1,(83u+r0),((r1>>0)&255u),5181217u);
ST(u32,4,(64u+r0),r1,5181220u);
ST(u32,4,(68u+r0),r1,5181223u);
ST(u32,4,(60u+r0),r1,5181226u);
ST(u8,1,(84u+r0),((r1>>0)&255u),5181229u);
ST(u8,1,(85u+r0),((r1>>0)&255u),5181232u);
r1=LD(u32,4,(104u+r0),5181235u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5181238u);r4=p;}
{u32 t=5614976u,p=r4-4;ST(u32,4,p,5181244u,5181239u);r4=p;pc=t;goto out;}
L4f0f3c:steps+=2;
{u32 x=LD(u32,4,r4,5181244u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5181245u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4f0f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5181248u:goto L4f0f40;
case 5181271u:goto L4f0f57;
case 5181287u:goto L4f0f67;
case 5181303u:goto L4f0f77;
default:goto out_flags;}
L4f0f40:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5181248u);r4=p;}
r6=r1;
r0=1u;
{u32 x=LD(u32,4,(60u+r6),5181256u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r6),z,5181256u);}
ST(u8,1,(100u+r6),((r0>>0)&255u),5181259u);
r0=LD(u32,4,(88u+r6),5181262u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5181265u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5181271u,5181266u);r4=p;pc=t;goto out;}
L4f0f57:steps+=4;
r1=LD(u32,4,(92u+r6),5181271u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5181274u);r4=p;}
ST(u32,4,(88u+r6),0u,5181275u);
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5181287u,5181282u);r4=p;pc=t;goto out;}
L4f0f67:steps+=4;
r2=LD(u32,4,(96u+r6),5181287u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5181290u);r4=p;}
ST(u32,4,(92u+r6),0u,5181291u);
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5181303u,5181298u);r4=p;pc=t;goto out;}
L4f0f77:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(96u+r6),0u,5181306u);
{u32 x=LD(u32,4,r4,5181313u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5181314u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4f0f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5181328u:goto L4f0f90;
case 5181356u:goto L4f0fac;
case 5181362u:goto L4f0fb2;
case 5181370u:goto L4f0fba;
case 5181387u:goto L4f0fcb;
case 5181393u:goto L4f0fd1;
case 5181401u:goto L4f0fd9;
case 5181412u:goto L4f0fe4;
case 5181416u:goto L4f0fe8;
case 5181418u:goto L4f0fea;
case 5181433u:goto L4f0ff9;
case 5181437u:goto L4f0ffd;
case 5181439u:goto L4f0fff;
case 5181456u:goto L4f1010;
case 5181495u:goto L4f1037;
case 5181604u:goto L4f10a4;
case 5181617u:goto L4f10b1;
case 5181639u:goto L4f10c7;
case 5181650u:goto L4f10d2;
case 5181672u:goto L4f10e8;
case 5181679u:goto L4f10ef;
case 5181695u:goto L4f10ff;
case 5181722u:goto L4f111a;
case 5181745u:goto L4f1131;
case 5181756u:goto L4f113c;
case 5181783u:goto L4f1157;
case 5181800u:goto L4f1168;
case 5181819u:goto L4f117b;
case 5181837u:goto L4f118d;
case 5181844u:goto L4f1194;
case 5181846u:goto L4f1196;
case 5181850u:goto L4f119a;
case 5181878u:goto L4f11b6;
case 5181895u:goto L4f11c7;
case 5181906u:goto L4f11d2;
case 5181915u:goto L4f11db;
case 5181917u:goto L4f11dd;
case 5181923u:goto L4f11e3;
case 5181946u:goto L4f11fa;
case 5181948u:goto L4f11fc;
case 5181954u:goto L4f1202;
case 5181968u:goto L4f1210;
case 5181981u:goto L4f121d;
case 5182003u:goto L4f1233;
case 5182014u:goto L4f123e;
case 5182024u:goto L4f1248;
case 5182031u:goto L4f124f;
case 5182044u:goto L4f125c;
case 5182077u:goto L4f127d;
case 5182100u:goto L4f1294;
case 5182113u:goto L4f12a1;
case 5182136u:goto L4f12b8;
case 5182151u:goto L4f12c7;
case 5182170u:goto L4f12da;
case 5182188u:goto L4f12ec;
case 5182195u:goto L4f12f3;
case 5182197u:goto L4f12f5;
case 5182201u:goto L4f12f9;
case 5182235u:goto L4f131b;
case 5182250u:goto L4f132a;
case 5182265u:goto L4f1339;
case 5182280u:goto L4f1348;
case 5182282u:goto L4f134a;
case 5182288u:goto L4f1350;
case 5182310u:goto L4f1366;
case 5182315u:goto L4f136b;
case 5182476u:goto L4f140c;
case 5182489u:goto L4f1419;
case 5182511u:goto L4f142f;
case 5182522u:goto L4f143a;
case 5182544u:goto L4f1450;
case 5182551u:goto L4f1457;
case 5182562u:goto L4f1462;
case 5182671u:goto L4f14cf;
case 5182694u:goto L4f14e6;
case 5182707u:goto L4f14f3;
case 5182732u:goto L4f150c;
case 5182749u:goto L4f151d;
case 5182768u:goto L4f1530;
case 5182786u:goto L4f1542;
case 5182793u:goto L4f1549;
case 5182795u:goto L4f154b;
case 5182799u:goto L4f154f;
case 5182833u:goto L4f1571;
case 5182850u:goto L4f1582;
case 5182865u:goto L4f1591;
case 5182878u:goto L4f159e;
case 5182880u:goto L4f15a0;
case 5182886u:goto L4f15a6;
case 5182980u:goto L4f1604;
case 5182985u:goto L4f1609;
case 5182998u:goto L4f1616;
case 5183020u:goto L4f162c;
case 5183031u:goto L4f1637;
case 5183041u:goto L4f1641;
case 5183048u:goto L4f1648;
case 5183059u:goto L4f1653;
case 5183165u:goto L4f16bd;
case 5183188u:goto L4f16d4;
case 5183201u:goto L4f16e1;
case 5183224u:goto L4f16f8;
case 5183239u:goto L4f1707;
case 5183258u:goto L4f171a;
case 5183276u:goto L4f172c;
case 5183283u:goto L4f1733;
case 5183289u:goto L4f1739;
case 5183293u:goto L4f173d;
case 5183329u:goto L4f1761;
case 5183344u:goto L4f1770;
case 5183359u:goto L4f177f;
case 5183374u:goto L4f178e;
case 5183376u:goto L4f1790;
case 5183386u:goto L4f179a;
case 5183479u:goto L4f17f7;
case 5183484u:goto L4f17fc;
case 5183491u:goto L4f1803;
case 5183493u:goto L4f1805;
case 5183515u:goto L4f181b;
default:goto out_flags;}
L4f0f90:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181328u;if(X->exec(X->cpu,3,67216238182428ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181328u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5181335u;if(X->exec(X->cpu,3,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181335u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5181339u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5181340u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181340u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5181342u);r4=p;}
r5=LD(u32,4,(60u+r4),5181343u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5181347u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5181348u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5181349u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181349u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f0fb2;
L4f0fac:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181356u;if(X->exec(X->cpu,20,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181356u;}LOAD_REGS;LOAD_FLAGS;
goto L4f0fba;
L4f0fb2:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181362u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5181362u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181364u;if(X->exec(X->cpu,20,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181364u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181368u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5181368u;}LOAD_REGS;LOAD_FLAGS;
L4f0fba:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181370u;if(X->exec(X->cpu,3,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181370u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181374u;if(X->exec(X->cpu,3,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181374u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181378u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181378u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181380u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181380u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f0fd1;
L4f0fcb:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181387u;if(X->exec(X->cpu,20,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181387u;}LOAD_REGS;LOAD_FLAGS;
goto L4f0fd9;
L4f0fd1:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181393u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5181393u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181395u;if(X->exec(X->cpu,20,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181395u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181399u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5181399u;}LOAD_REGS;LOAD_FLAGS;
L4f0fd9:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181401u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5181401u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181403u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181403u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181405u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181405u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f0fe8;
L4f0fe4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181412u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181412u;}LOAD_REGS;LOAD_FLAGS;
goto L4f0fea;
L4f0fe8:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181416u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181416u;}LOAD_REGS;LOAD_FLAGS;
L4f0fea:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181418u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5181418u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181420u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181420u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181424u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181424u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181426u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181426u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f0ffd;
L4f0ff9:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181433u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181433u;}LOAD_REGS;LOAD_FLAGS;
goto L4f0fff;
L4f0ffd:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181437u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181437u;}LOAD_REGS;LOAD_FLAGS;
L4f0fff:steps+=6;
r7=LD(u32,4,(64u+r4),5181439u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5181443u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181443u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r7),5181447u);
r2=LD(u32,4,(124u+r0),5181449u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5181456u,5181454u);r4=p;pc=t;goto out;}
L4f1010:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181456u;if(X->exec(X->cpu,3,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181456u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(12u+r5),5181460u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5181467u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181467u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181469u;if(X->exec(X->cpu,3,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181469u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181475u;if(X->exec(X->cpu,63,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5181475u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181477u;if(X->exec(X->cpu,3,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181477u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181481u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181481u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181483u;if(X->exec(X->cpu,3,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181483u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181487u;if(X->exec(X->cpu,63,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5181487u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4f136b;
L4f1037:steps+=28;
r6=LD(u32,4,(8u+r5),5181495u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5181498u;if(X->exec(X->cpu,3,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181498u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r5),5181500u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5181509u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181509u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181511u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181511u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181513u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181513u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181515u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181515u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r5),5181517u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(65280u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r5=LD(u32,4,(36u+r7),5181526u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(16711680u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(127u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(32640u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(8355840u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5181568u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181568u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181570u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181570u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),1u,5181586u);
ST(u32,4,(88u+r4),r5,5181594u);
if(!zf)goto L4f1210;
L4f10a4:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181604u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181604u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181606u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181606u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f118d;
L4f10b1:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181617u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181617u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181619u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5181619u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181621u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181621u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181623u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5181623u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181625u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181625u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181627u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5181627u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181629u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5181629u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181631u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5181631u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181633u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5181633u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181635u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5181635u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181637u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5181637u;}LOAD_REGS;LOAD_FLAGS;
L4f10c7:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181639u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5181639u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181641u;if(X->exec(X->cpu,14,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181641u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181643u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181643u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f10e8;
L4f10d2:steps+=7;
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181652u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5181652u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5181656u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181656u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),4294967295u,5181658u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5181666u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5181666u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),r0,5181668u);
L4f10e8:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181672u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181672u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5181679u,5181674u);r4=p;pc=t;goto out;}
L4f10ef:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181679u;if(X->exec(X->cpu,3,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181679u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
ST(u32,4,(68u+r4),r0,5181683u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5181695u,5181690u);r4=p;pc=t;goto out;}
L4f10ff:steps+=8;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=(0u+r3+(r7<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=5181700u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5181700u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181702u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181702u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(68u+r4),5181708u);
ST(u32,4,(0u+r7),r6,5181712u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5181722u,5181717u);r4=p;pc=t;goto out;}
L4f111a:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181722u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181722u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r0,5181724u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5181728u;if(X->exec(X->cpu,22,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181728u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181730u;if(X->exec(X->cpu,3,70239902587744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181730u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181736u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5181736u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181738u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5181738u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5181745u,5181740u);r4=p;pc=t;goto out;}
L4f1131:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181745u;if(X->exec(X->cpu,65,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181745u;}LOAD_REGS;LOAD_FLAGS;
r5=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181749u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181749u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5181756u,5181751u);r4=p;pc=t;goto out;}
L4f113c:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181756u;if(X->exec(X->cpu,7,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181756u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(96u+r4),r0,5181760u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5181764u;if(X->exec(X->cpu,57,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181764u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181766u;if(X->exec(X->cpu,7,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181766u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181770u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181770u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181772u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5181772u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181774u;if(X->exec(X->cpu,50,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181774u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181776u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5181776u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5181783u,5181778u);r4=p;pc=t;goto out;}
L4f1157:steps+=5;
ST(u32,4,(68u+r4),r0,5181783u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5181787u;if(X->exec(X->cpu,7,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181787u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181791u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181791u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181793u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5181793u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5181800u,5181795u);r4=p;pc=t;goto out;}
L4f1168:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181800u;if(X->exec(X->cpu,7,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181800u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181806u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181806u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181808u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181808u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f1202;
L4f117b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181819u;if(X->exec(X->cpu,3,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181819u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181823u;if(X->exec(X->cpu,3,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181823u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181827u;if(X->exec(X->cpu,3,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181827u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181831u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181831u;}LOAD_REGS;LOAD_FLAGS;
goto L4f1196;
L4f118d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181837u;if(X->exec(X->cpu,5,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181837u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5181639u;goto out_flags;}goto L4f10c7;}
L4f1194:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181844u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5181844u;}LOAD_REGS;LOAD_FLAGS;
L4f1196:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f11dd;
L4f119a:steps+=10;
{u32 x=r3,y=(LD(u32,4,(80u+r4),5181850u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5181854u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5181854u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(88u+r4),5181856u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5181860u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181860u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(68u+r4),r3,5181864u);
r7=(0u+r7+(r2<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=5181871u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181871u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4f11fa;
L4f11b6:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181878u;if(X->exec(X->cpu,7,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181878u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181882u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181882u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181884u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181884u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4f17fc;
L4f11c7:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181895u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5181895u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181897u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181897u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181899u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181899u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f11fa;
L4f11d2:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181906u;if(X->exec(X->cpu,14,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181906u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181908u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181908u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f11fc;
L4f11db:steps+=1;
goto L4f11e3;
L4f11dd:steps+=2;
{u32 x=r1,y=(LD(u32,4,(96u+r4),5181917u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5181921u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181921u;}LOAD_REGS;LOAD_FLAGS;
L4f11e3:steps+=8;
{u32 x=LD(u32,4,(64u+r4),5181923u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5181923u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5181928u;if(X->exec(X->cpu,7,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181928u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r7),r6,5181932u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5181937u;if(X->exec(X->cpu,27,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181937u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181939u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181939u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5181844u;goto out_flags;}goto L4f1194;}
L4f11fa:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181946u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181946u;}LOAD_REGS;LOAD_FLAGS;
L4f11fc:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181948u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181948u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181950u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181950u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181952u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181952u;}LOAD_REGS;LOAD_FLAGS;
L4f1202:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181954u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181954u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181956u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181956u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5181958u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5181959u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5181960u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5181961u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5181965u);r4+=44;goto out;}
L4f1210:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181968u;if(X->exec(X->cpu,27,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181968u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181970u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181970u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f12ec;
L4f121d:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181981u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181981u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181983u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5181983u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181985u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181985u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181987u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5181987u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181989u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5181989u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181991u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5181991u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181993u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5181993u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181995u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5181995u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181997u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5181997u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5181999u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5181999u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182001u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5182001u;}LOAD_REGS;LOAD_FLAGS;
L4f1233:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182003u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5182003u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182005u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182005u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182007u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182007u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f1248;
L4f123e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182014u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182014u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),4294967295u,5182016u);
L4f1248:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182024u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182024u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5182031u,5182026u);r4=p;pc=t;goto out;}
L4f124f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182031u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182031u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
ST(u32,4,(64u+r4),r7,5182035u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5182044u,5182039u);r4=p;pc=t;goto out;}
L4f125c:steps+=11;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5182047u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5182047u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182049u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182049u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r3+(r0<<2));
r3=LD(u32,4,(64u+r4),5182060u);
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r7),r6,5182068u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5182077u,5182072u);r4=p;pc=t;goto out;}
L4f127d:steps+=7;
ST(u32,4,(68u+r4),r0,5182077u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5182081u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182081u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182083u;if(X->exec(X->cpu,22,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182083u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182085u;if(X->exec(X->cpu,3,70239902587744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182085u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182091u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5182091u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182093u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5182093u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5182100u,5182095u);r4=p;pc=t;goto out;}
L4f1294:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182100u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182100u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),r0,5182102u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5182106u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182106u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5182113u,5182108u);r4=p;pc=t;goto out;}
L4f12a1:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182113u;if(X->exec(X->cpu,37,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182113u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(96u+r4),r0,5182117u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5182121u;if(X->exec(X->cpu,42,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182121u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182125u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5182125u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182127u;if(X->exec(X->cpu,11,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182127u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182129u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5182129u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5182136u,5182131u);r4=p;pc=t;goto out;}
L4f12b8:steps+=4;
ST(u32,4,(64u+r4),r0,5182136u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5182140u;if(X->exec(X->cpu,7,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182140u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182144u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182144u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5182151u,5182146u);r4=p;pc=t;goto out;}
L4f12c7:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182151u;if(X->exec(X->cpu,7,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182151u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182157u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182157u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182159u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182159u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf){if(steps>=X->end){pc=5181954u;goto out_flags;}goto L4f1202;}
L4f12da:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182170u;if(X->exec(X->cpu,3,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182170u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182174u;if(X->exec(X->cpu,3,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182174u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182178u;if(X->exec(X->cpu,3,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182178u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182182u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182182u;}LOAD_REGS;LOAD_FLAGS;
goto L4f12f5;
L4f12ec:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182188u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182188u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5182003u;goto out_flags;}goto L4f1233;}
L4f12f3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182195u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5182195u;}LOAD_REGS;LOAD_FLAGS;
L4f12f5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f134a;
L4f12f9:steps+=10;
r0=LD(u32,4,(80u+r4),5182201u);
{u32 x=r1,y=(LD(u32,4,(88u+r4),5182205u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(64u+r4),r3,5182211u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5182215u;if(X->exec(X->cpu,7,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182215u;}LOAD_REGS;LOAD_FLAGS;
r7=(0u+r7+(r0<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=5182222u;if(X->exec(X->cpu,27,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182222u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182224u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182224u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4f1803;
L4f131b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182235u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5182235u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182237u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182237u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182239u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182239u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4f181b;
L4f132a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182250u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5182250u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182252u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182252u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182254u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182254u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f1805;
L4f1339:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182265u;if(X->exec(X->cpu,27,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182265u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182267u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182267u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182269u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182269u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5181948u;goto out_flags;}goto L4f11fc;}
L4f1348:steps+=1;
goto L4f1350;
L4f134a:steps+=2;
{u32 x=r1,y=(LD(u32,4,(96u+r4),5182282u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5182286u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182286u;}LOAD_REGS;LOAD_FLAGS;
L4f1350:steps+=8;
{u32 x=LD(u32,4,(68u+r4),5182288u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5182288u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5182293u;if(X->exec(X->cpu,7,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182293u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r7),r6,5182297u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5182301u;if(X->exec(X->cpu,27,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182301u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182303u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182303u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5182195u;goto out_flags;}goto L4f12f3;}
L4f1366:steps+=1;
{if(steps>=X->end){pc=5181946u;goto out_flags;}goto L4f11fa;}
L4f136b:steps+=41;
r0=LD(u32,4,(12u+r5),5182315u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5182318u;if(X->exec(X->cpu,3,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182318u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(8u+r5),5182320u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5182323u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182323u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r5),5182325u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5182331u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182331u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182333u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182333u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182335u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182335u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r5),5182337u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(65280u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(16711680u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(127u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(32640u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(8355840u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=256u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(64u+r4),5182427u);
r5=LD(u32,4,(36u+r0),5182431u);
{u32 x=r2,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5182442u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182442u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182444u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182444u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),1u,5182458u);
ST(u32,4,(20u+r4),r5,5182466u);
if(!zf)goto L4f1609;
L4f140c:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182476u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182476u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182478u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182478u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f1542;
L4f1419:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182489u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182491u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5182491u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182493u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182493u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182495u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5182495u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182497u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182497u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182499u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5182499u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182501u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5182501u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182503u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5182503u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182505u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5182505u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182507u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5182507u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182509u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5182509u;}LOAD_REGS;LOAD_FLAGS;
L4f142f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182511u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5182511u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182513u;if(X->exec(X->cpu,14,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182513u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182515u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182515u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f1450;
L4f143a:steps+=7;
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182524u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5182524u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5182528u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182528u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),4294967295u,5182530u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5182538u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5182538u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5182540u);
L4f1450:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182544u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5182544u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5182551u,5182546u);r4=p;pc=t;goto out;}
L4f1457:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182551u;if(X->exec(X->cpu,3,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182551u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r0,5182553u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5182562u,5182557u);r4=p;pc=t;goto out;}
L4f1462:steps+=31;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182562u;if(X->exec(X->cpu,3,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182562u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(68u+r4),5182564u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5182568u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182568u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=(0u+r3+(r1<<2));
ST(u32,4,(64u+r4),r0,5182582u);
r0=LD(u32,4,(0u+r3),5182586u);
r1=((r0>>0)&255u);
r2=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(127u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(8355840u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=((r1>>8)&255u);
{u32 x=r0,y=(32640u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(68u+r4),5182646u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,5182657u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(96u+r4),r2,5182662u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5182671u,5182666u);r4=p;pc=t;goto out;}
L4f14cf:steps+=7;
ST(u32,4,(68u+r4),r0,5182671u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5182675u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182675u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182677u;if(X->exec(X->cpu,22,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182677u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182679u;if(X->exec(X->cpu,3,70239902587744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182679u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182685u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5182685u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182687u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5182687u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5182694u,5182689u);r4=p;pc=t;goto out;}
L4f14e6:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182694u;if(X->exec(X->cpu,65,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182694u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r0,5182696u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5182700u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182700u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5182707u,5182702u);r4=p;pc=t;goto out;}
L4f14f3:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182707u;if(X->exec(X->cpu,7,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182707u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),r0,5182711u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5182715u;if(X->exec(X->cpu,66,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182715u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182717u;if(X->exec(X->cpu,7,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182717u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182721u;if(X->exec(X->cpu,49,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182723u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5182723u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182725u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182725u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5182732u,5182727u);r4=p;pc=t;goto out;}
L4f150c:steps+=5;
ST(u32,4,(64u+r4),r0,5182732u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5182736u;if(X->exec(X->cpu,7,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182736u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182740u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182740u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182742u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5182742u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5182749u,5182744u);r4=p;pc=t;goto out;}
L4f151d:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182749u;if(X->exec(X->cpu,7,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182749u;}LOAD_REGS;LOAD_FLAGS;
r5=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182755u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182755u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182757u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182757u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf){if(steps>=X->end){pc=5181954u;goto out_flags;}goto L4f1202;}
L4f1530:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182768u;if(X->exec(X->cpu,3,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182768u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182772u;if(X->exec(X->cpu,3,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182772u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182776u;if(X->exec(X->cpu,3,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182776u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182780u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182780u;}LOAD_REGS;LOAD_FLAGS;
goto L4f154b;
L4f1542:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182786u;if(X->exec(X->cpu,5,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182786u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5182511u;goto out_flags;}goto L4f142f;}
L4f1549:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182793u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5182793u;}LOAD_REGS;LOAD_FLAGS;
L4f154b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f15a0;
L4f154f:steps+=10;
r0=LD(u32,4,(88u+r4),5182799u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5182803u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5182803u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(96u+r4),5182805u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5182805u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5182809u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182809u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(LD(u32,4,(72u+r4),5182811u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(20u+r4),5182815u);
r3=(0u+r3+(r1<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=5182822u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182822u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5181946u;goto out_flags;}goto L4f11fa;}
L4f1571:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182833u;if(X->exec(X->cpu,7,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182833u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182837u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182837u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182839u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182839u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4f17fc;
L4f1582:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182850u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5182850u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182852u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182852u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182854u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182854u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5181946u;goto out_flags;}goto L4f11fa;}
L4f1591:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182865u;if(X->exec(X->cpu,14,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182865u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182867u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182867u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5181948u;goto out_flags;}goto L4f11fc;}
L4f159e:steps+=1;
goto L4f15a6;
L4f15a0:steps+=2;
{u32 x=r5,y=(LD(u32,4,(80u+r4),5182880u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5182884u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182884u;}LOAD_REGS;LOAD_FLAGS;
L4f15a6:steps+=27;
r0=LD(u32,4,(0u+r3),5182886u);
{u32 x=LD(u32,4,(68u+r4),5182888u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5182888u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5182893u;if(X->exec(X->cpu,7,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182893u;}LOAD_REGS;LOAD_FLAGS;
r1=((r0>>0)&255u);
r2=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5182905u;if(X->exec(X->cpu,27,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182905u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(127u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(8355840u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(32640u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r1>>8)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,5182964u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5182969u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182969u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5182793u;goto out_flags;}goto L4f1549;}
L4f1604:steps+=1;
{if(steps>=X->end){pc=5181946u;goto out_flags;}goto L4f11fa;}
L4f1609:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182985u;if(X->exec(X->cpu,27,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182985u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182987u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182987u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f172c;
L4f1616:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5182998u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5182998u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183000u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5183000u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183002u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183002u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183004u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5183004u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183006u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183006u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183008u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5183008u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183010u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5183010u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183012u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5183012u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183014u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5183014u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183016u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5183016u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183018u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5183018u;}LOAD_REGS;LOAD_FLAGS;
L4f162c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183020u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5183020u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183022u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183022u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183024u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183024u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f1641;
L4f1637:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183031u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183031u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),4294967295u,5183033u);
L4f1641:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183041u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183041u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5183048u,5183043u);r4=p;pc=t;goto out;}
L4f1648:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183048u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183048u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r0,5183050u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5183059u,5183054u);r4=p;pc=t;goto out;}
L4f1653:steps+=31;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5183062u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5183062u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183064u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183064u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(64u+r4),5183070u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(0u+r3+(r0<<2));
r0=LD(u32,4,(0u+r3),5183079u);
r1=((r0>>0)&255u);
r2=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(127u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(8355840u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=((r1>>8)&255u);
{u32 x=r0,y=(32640u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(64u+r4),5183139u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,5183150u);
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(68u+r4),r2,5183156u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5183165u,5183160u);r4=p;pc=t;goto out;}
L4f16bd:steps+=7;
ST(u32,4,(96u+r4),r0,5183165u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183169u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183169u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183171u;if(X->exec(X->cpu,22,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183171u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183173u;if(X->exec(X->cpu,3,70239902587744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183173u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183179u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5183179u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183181u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5183181u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5183188u,5183183u);r4=p;pc=t;goto out;}
L4f16d4:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183188u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183188u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r0,5183190u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183194u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183194u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5183201u,5183196u);r4=p;pc=t;goto out;}
L4f16e1:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183201u;if(X->exec(X->cpu,37,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183201u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),r0,5183205u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183209u;if(X->exec(X->cpu,42,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183209u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183213u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5183213u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183215u;if(X->exec(X->cpu,11,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183215u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183217u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5183217u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5183224u,5183219u);r4=p;pc=t;goto out;}
L4f16f8:steps+=4;
ST(u32,4,(64u+r4),r0,5183224u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183228u;if(X->exec(X->cpu,7,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183228u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183232u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183232u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5183239u,5183234u);r4=p;pc=t;goto out;}
L4f1707:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183239u;if(X->exec(X->cpu,7,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183239u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183245u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183245u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183247u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183247u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf){if(steps>=X->end){pc=5181954u;goto out_flags;}goto L4f1202;}
L4f171a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183258u;if(X->exec(X->cpu,3,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183258u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183262u;if(X->exec(X->cpu,3,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183262u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183266u;if(X->exec(X->cpu,3,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183266u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183270u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183270u;}LOAD_REGS;LOAD_FLAGS;
goto L4f1739;
L4f172c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183276u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183276u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5183020u;goto out_flags;}goto L4f162c;}
L4f1733:steps+=2;
r1=LD(u32,4,(64u+r4),5183283u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183287u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5183287u;}LOAD_REGS;LOAD_FLAGS;
L4f1739:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f1790;
L4f173d:steps+=10;
r0=LD(u32,4,(88u+r4),5183293u);
{u32 x=LD(u32,4,(68u+r4),5183297u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5183297u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5183301u;if(X->exec(X->cpu,7,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183301u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(LD(u32,4,(72u+r4),5183305u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=(0u+r3+(r0<<2));
ST(u32,4,(64u+r4),r1,5183312u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183316u;if(X->exec(X->cpu,27,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183316u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183318u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183318u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4f1803;
L4f1761:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183329u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5183329u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183331u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183331u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183333u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183333u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4f181b;
L4f1770:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183344u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5183344u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183346u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183346u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183348u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183348u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f1805;
L4f177f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183359u;if(X->exec(X->cpu,27,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183359u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183361u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183361u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183363u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183363u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5181948u;goto out_flags;}goto L4f11fc;}
L4f178e:steps+=1;
goto L4f179a;
L4f1790:steps+=3;
{u32 x=r1,y=(LD(u32,4,(80u+r4),5183376u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5183380u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183380u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r1,5183382u);
L4f179a:steps+=27;
r0=LD(u32,4,(0u+r3),5183386u);
{u32 x=LD(u32,4,(96u+r4),5183388u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5183388u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5183393u;if(X->exec(X->cpu,7,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183393u;}LOAD_REGS;LOAD_FLAGS;
r2=((r0>>0)&255u);
r1=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5183405u;if(X->exec(X->cpu,27,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183405u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(127u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(8355840u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(32640u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=((r2>>8)&255u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,5183464u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5183468u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183468u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5183283u;goto out_flags;}goto L4f1733;}
L4f17f7:steps+=1;
{if(steps>=X->end){pc=5181946u;goto out_flags;}goto L4f11fa;}
L4f17fc:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183484u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183484u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5181946u;goto out_flags;}goto L4f11fa;}
L4f1803:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183491u;if(X->exec(X->cpu,5,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183491u;}LOAD_REGS;LOAD_FLAGS;
L4f1805:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183493u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183493u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183495u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183495u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183497u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183497u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183499u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183499u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183501u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183501u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183503u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183503u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5183505u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5183506u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5183507u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5183508u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5183512u);r4+=44;goto out;}
L4f181b:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183515u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183515u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5183517u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5183518u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183518u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5183520u);r4+=4;r6=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5183521u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183521u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5183523u);r4+=4;r5=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5183524u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183524u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5183526u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5183527u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183527u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183529u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183529u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183531u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183531u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5183536u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4f1840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5183552u:goto L4f1840;
case 5183576u:goto L4f1858;
case 5183582u:goto L4f185e;
case 5183590u:goto L4f1866;
case 5183607u:goto L4f1877;
case 5183613u:goto L4f187d;
case 5183621u:goto L4f1885;
case 5183632u:goto L4f1890;
case 5183636u:goto L4f1894;
case 5183638u:goto L4f1896;
case 5183653u:goto L4f18a5;
case 5183657u:goto L4f18a9;
case 5183659u:goto L4f18ab;
case 5183683u:goto L4f18c3;
case 5183847u:goto L4f1967;
case 5183860u:goto L4f1974;
case 5183882u:goto L4f198a;
case 5183893u:goto L4f1995;
case 5183915u:goto L4f19ab;
case 5183922u:goto L4f19b2;
case 5183940u:goto L4f19c4;
case 5184035u:goto L4f1a23;
case 5184058u:goto L4f1a3a;
case 5184077u:goto L4f1a4d;
case 5184086u:goto L4f1a56;
case 5184107u:goto L4f1a6b;
case 5184125u:goto L4f1a7d;
case 5184132u:goto L4f1a84;
case 5184134u:goto L4f1a86;
case 5184142u:goto L4f1a8e;
case 5184180u:goto L4f1ab4;
case 5184197u:goto L4f1ac5;
case 5184208u:goto L4f1ad0;
case 5184217u:goto L4f1ad9;
case 5184219u:goto L4f1adb;
case 5184229u:goto L4f1ae5;
case 5184311u:goto L4f1b37;
case 5184313u:goto L4f1b39;
case 5184319u:goto L4f1b3f;
case 5184333u:goto L4f1b4d;
case 5184346u:goto L4f1b5a;
case 5184368u:goto L4f1b70;
case 5184379u:goto L4f1b7b;
case 5184389u:goto L4f1b85;
case 5184396u:goto L4f1b8c;
case 5184407u:goto L4f1b97;
case 5184513u:goto L4f1c01;
case 5184536u:goto L4f1c18;
case 5184553u:goto L4f1c29;
case 5184562u:goto L4f1c32;
case 5184583u:goto L4f1c47;
case 5184601u:goto L4f1c59;
case 5184608u:goto L4f1c60;
case 5184610u:goto L4f1c62;
case 5184618u:goto L4f1c6a;
case 5184654u:goto L4f1c8e;
case 5184669u:goto L4f1c9d;
case 5184680u:goto L4f1ca8;
case 5184695u:goto L4f1cb7;
case 5184697u:goto L4f1cb9;
case 5184707u:goto L4f1cc3;
case 5184790u:goto L4f1d16;
case 5184795u:goto L4f1d1b;
case 5184802u:goto L4f1d22;
case 5184804u:goto L4f1d24;
case 5184826u:goto L4f1d3a;
default:goto out_flags;}
L4f1840:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183552u;if(X->exec(X->cpu,3,67216238182428ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183552u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5183559u;if(X->exec(X->cpu,3,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183559u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5183563u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5183564u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183564u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5183566u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5183567u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5183568u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5183569u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183569u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f185e;
L4f1858:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183576u;if(X->exec(X->cpu,20,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183576u;}LOAD_REGS;LOAD_FLAGS;
goto L4f1866;
L4f185e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183582u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5183582u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183584u;if(X->exec(X->cpu,20,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183584u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183588u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5183588u;}LOAD_REGS;LOAD_FLAGS;
L4f1866:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183590u;if(X->exec(X->cpu,3,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183590u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183594u;if(X->exec(X->cpu,3,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183594u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183598u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183598u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183600u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183600u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f187d;
L4f1877:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183607u;if(X->exec(X->cpu,20,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183607u;}LOAD_REGS;LOAD_FLAGS;
goto L4f1885;
L4f187d:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183613u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5183613u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183615u;if(X->exec(X->cpu,20,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183615u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183619u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5183619u;}LOAD_REGS;LOAD_FLAGS;
L4f1885:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183621u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5183621u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183623u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183623u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183625u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183625u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f1894;
L4f1890:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183632u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183632u;}LOAD_REGS;LOAD_FLAGS;
goto L4f1896;
L4f1894:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183636u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183636u;}LOAD_REGS;LOAD_FLAGS;
L4f1896:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183638u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5183638u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183640u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183640u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183644u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183644u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183646u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183646u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f18a9;
L4f18a5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183653u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183653u;}LOAD_REGS;LOAD_FLAGS;
goto L4f18ab;
L4f18a9:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183657u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183657u;}LOAD_REGS;LOAD_FLAGS;
L4f18ab:steps+=7;
r1=LD(u32,4,(72u+r4),5183659u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183663u;if(X->exec(X->cpu,5,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183663u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),5183667u);
r6=LD(u32,4,(104u+r1),5183669u);
r2=LD(u32,4,(124u+r0),5183672u);
{u32 x=r6,y=(285u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5183683u,5183681u);r4=p;pc=t;goto out;}
L4f18c3:steps+=54;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183683u;if(X->exec(X->cpu,3,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183683u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(76u+r4),5183687u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183691u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183691u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(12u+r5),5183693u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183696u;if(X->exec(X->cpu,3,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183696u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r5),5183700u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183703u;if(X->exec(X->cpu,63,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5183703u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5183708u;if(X->exec(X->cpu,3,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183708u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183712u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183712u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183714u;if(X->exec(X->cpu,3,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183714u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183718u;if(X->exec(X->cpu,63,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5183718u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183720u;if(X->exec(X->cpu,3,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183720u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183722u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183722u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183724u;if(X->exec(X->cpu,3,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183724u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183726u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183726u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5183728u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183732u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183732u;}LOAD_REGS;LOAD_FLAGS;
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183739u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183739u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4u+r5),5183743u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183764u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183764u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(76u+r4),5183766u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(8u+r0),5183772u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183793u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183793u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(72u+r4),5183797u);
r7=LD(u32,4,(36u+r1),5183801u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5183814u);
ST(u32,4,(88u+r4),1u,5183818u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183826u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183826u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5183831u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183831u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r7,5183833u);
ST(u32,4,(28u+r4),r7,5183837u);
if(!zf)goto L4f1b4d;
L4f1967:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183847u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183847u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183849u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183849u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f1a7d;
L4f1974:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183860u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183860u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183862u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5183862u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183864u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183864u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183866u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5183866u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183868u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183868u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183870u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5183870u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183872u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5183872u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183874u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5183874u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183876u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5183876u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183878u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5183878u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183880u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5183880u;}LOAD_REGS;LOAD_FLAGS;
L4f198a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183882u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5183882u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183884u;if(X->exec(X->cpu,14,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183884u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183886u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183886u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f19ab;
L4f1995:steps+=7;
r0=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183895u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5183895u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5183899u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183899u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),4294967295u,5183901u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183909u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5183909u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(28u+r4),r0,5183911u);
L4f19ab:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183915u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5183915u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5183922u,5183917u);r4=p;pc=t;goto out;}
L4f19b2:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5183922u;if(X->exec(X->cpu,3,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183922u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r0,5183924u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(76u+r4),r0,5183931u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5183940u,5183935u);r4=p;pc=t;goto out;}
L4f19c4:steps+=27;
r1=LD(u32,4,(76u+r4),5183940u);
r2=LD(u32,4,(24u+r4),5183944u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5183948u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5183948u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5183952u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5183952u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r2+(r1<<2)),5183958u);
r7=(0u+r2+(r1<<2));
ST(u32,4,(96u+r4),r0,5183964u);
r1=LD(u8,1,(98u+r4),5183968u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(0u+r1+(r6<<0)),5183975u);
r1=((r0>>8)&255u);
{u32 x=r2,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u8,1,(0u+r1+(r6<<0)),5183990u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5183999u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=LD(u8,1,(0u+r0+(r6<<0)),5184006u);
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(72u+r4),5184012u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,5184021u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(72u+r4),r1,5184026u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5184035u,5184030u);r4=p;pc=t;goto out;}
L4f1a23:steps+=7;
ST(u32,4,(76u+r4),r0,5184035u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5184039u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184039u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184041u;if(X->exec(X->cpu,3,70239902587744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184041u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184047u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5184047u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184049u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184049u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184051u;if(X->exec(X->cpu,22,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184051u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5184058u,5184053u);r4=p;pc=t;goto out;}
L4f1a3a:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184058u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5184058u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184060u;if(X->exec(X->cpu,11,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184060u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(104u+r4),r0,5184062u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5184066u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5184066u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184068u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184068u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184070u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5184070u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5184077u,5184072u);r4=p;pc=t;goto out;}
L4f1a4d:steps+=2;
ST(u32,4,(80u+r4),r0,5184077u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5184086u,5184081u);r4=p;pc=t;goto out;}
L4f1a56:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184086u;if(X->exec(X->cpu,7,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184086u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5184090u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5184094u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184094u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184096u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184096u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f1b3f;
L4f1a6b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184107u;if(X->exec(X->cpu,3,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184107u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184111u;if(X->exec(X->cpu,3,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184111u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184115u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184115u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184119u;if(X->exec(X->cpu,3,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184119u;}LOAD_REGS;LOAD_FLAGS;
goto L4f1a86;
L4f1a7d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184125u;if(X->exec(X->cpu,5,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184125u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5183882u;goto out_flags;}goto L4f198a;}
L4f1a84:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184132u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5184132u;}LOAD_REGS;LOAD_FLAGS;
L4f1a86:steps+=3;
r0=LD(u32,4,(104u+r4),5184134u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f1adb;
L4f1a8e:steps+=11;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5184142u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5184146u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5184146u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(88u+r4),5184148u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5184152u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184152u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(72u+r4),5184154u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5184154u);}
ST(u32,4,(104u+r4),r0,5184158u);
r0=LD(u32,4,(28u+r4),5184162u);
r7=(0u+r7+(r0<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=5184169u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184169u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4f1b37;
L4f1ab4:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184180u;if(X->exec(X->cpu,7,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184180u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184184u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184184u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184186u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184186u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4f1d1b;
L4f1ac5:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184197u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5184197u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184199u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184199u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184201u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184201u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f1b37;
L4f1ad0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184208u;if(X->exec(X->cpu,14,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184208u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184210u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184210u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f1b39;
L4f1ad9:steps+=1;
goto L4f1ae5;
L4f1adb:steps+=3;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5184219u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5184223u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184223u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(104u+r4),r0,5184225u);
L4f1ae5:steps+=24;
r0=LD(u32,4,(0u+r7),5184229u);
{u32 x=LD(u32,4,(76u+r4),5184231u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5184231u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5184236u;if(X->exec(X->cpu,7,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184236u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(96u+r4),r0,5184240u);
r1=LD(u8,1,(98u+r4),5184244u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(0u+r1+(r6<<0)),5184251u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5184255u;if(X->exec(X->cpu,27,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184255u;}LOAD_REGS;LOAD_FLAGS;
r1=((r0>>8)&255u);
{u32 x=r2,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5184271u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u8,1,(0u+r1+(r6<<0)),5184277u);
r0=LD(u8,1,(0u+r0+(r6<<0)),5184281u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,5184295u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5184297u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184297u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5184132u;goto out_flags;}goto L4f1a84;}
L4f1b37:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184311u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184311u;}LOAD_REGS;LOAD_FLAGS;
L4f1b39:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184313u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184313u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184315u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184315u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184317u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184317u;}LOAD_REGS;LOAD_FLAGS;
L4f1b3f:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184319u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184319u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184321u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184321u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5184323u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5184324u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5184325u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5184326u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5184330u);r4+=44;goto out;}
L4f1b4d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184333u;if(X->exec(X->cpu,27,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184333u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184335u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184335u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f1c59;
L4f1b5a:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184346u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184346u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184348u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5184348u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184350u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184350u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184352u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5184352u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184354u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184354u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184356u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5184356u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184358u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5184358u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184360u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5184360u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184362u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5184362u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184364u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5184364u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184366u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5184366u;}LOAD_REGS;LOAD_FLAGS;
L4f1b70:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184368u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5184368u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184370u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184370u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184372u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184372u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f1b85;
L4f1b7b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184379u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184379u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(88u+r4),4294967295u,5184381u);
L4f1b85:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184389u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5184389u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5184396u,5184391u);r4=p;pc=t;goto out;}
L4f1b8c:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184396u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184396u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r0,5184398u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5184407u,5184402u);r4=p;pc=t;goto out;}
L4f1b97:steps+=31;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5184410u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5184410u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184412u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184412u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(76u+r4),5184418u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5184422u);
r7=(0u+r1+(r0<<2));
r0=LD(u32,4,(0u+r7),5184429u);
ST(u32,4,(96u+r4),r0,5184431u);
r2=LD(u8,1,(98u+r4),5184435u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u8,1,(0u+r2+(r6<<0)),5184442u);
r2=((r0>>8)&255u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5184454u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(0u+r0+(r6<<0)),5184464u);
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u8,1,(0u+r2+(r6<<0)),5184470u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(72u+r4),5184484u);
ST(u32,4,(0u+r7),r1,5184488u);
r1=LD(u32,4,(76u+r4),5184490u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5184498u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(76u+r4),r1,5184504u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5184513u,5184508u);r4=p;pc=t;goto out;}
L4f1c01:steps+=7;
ST(u32,4,(72u+r4),r0,5184513u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5184517u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184517u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184519u;if(X->exec(X->cpu,3,70239902587744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184519u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184525u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5184525u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184527u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184527u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184529u;if(X->exec(X->cpu,22,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184529u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5184536u,5184531u);r4=p;pc=t;goto out;}
L4f1c18:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184536u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5184536u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184538u;if(X->exec(X->cpu,50,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184538u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(104u+r4),r0,5184540u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5184544u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5184544u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184546u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184546u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5184553u,5184548u);r4=p;pc=t;goto out;}
L4f1c29:steps+=2;
ST(u32,4,(80u+r4),r0,5184553u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5184562u,5184557u);r4=p;pc=t;goto out;}
L4f1c32:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184562u;if(X->exec(X->cpu,7,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184562u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5184566u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5184570u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184570u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184572u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184572u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf){if(steps>=X->end){pc=5184319u;goto out_flags;}goto L4f1b3f;}
L4f1c47:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184583u;if(X->exec(X->cpu,3,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184583u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184587u;if(X->exec(X->cpu,3,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184587u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184591u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184591u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184595u;if(X->exec(X->cpu,3,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184595u;}LOAD_REGS;LOAD_FLAGS;
goto L4f1c62;
L4f1c59:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184601u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184601u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5184368u;goto out_flags;}goto L4f1b70;}
L4f1c60:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184608u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5184608u;}LOAD_REGS;LOAD_FLAGS;
L4f1c62:steps+=3;
r0=LD(u32,4,(104u+r4),5184610u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4f1cb9;
L4f1c6a:steps+=10;
{u32 x=r0,y=(LD(u32,4,(80u+r4),5184618u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,5184622u);
r0=LD(u32,4,(88u+r4),5184626u);
{u32 x=LD(u32,4,(76u+r4),5184630u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,5184630u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5184634u;if(X->exec(X->cpu,7,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184634u;}LOAD_REGS;LOAD_FLAGS;
r7=(0u+r7+(r0<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=5184641u;if(X->exec(X->cpu,27,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184641u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184643u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184643u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4f1d22;
L4f1c8e:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184654u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5184654u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184656u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184656u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184658u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184658u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4f1d3a;
L4f1c9d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184669u;if(X->exec(X->cpu,58,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5184669u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184671u;if(X->exec(X->cpu,14,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184671u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184673u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184673u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4f1d24;
L4f1ca8:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184680u;if(X->exec(X->cpu,27,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184680u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184682u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184682u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184684u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184684u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5184313u;goto out_flags;}goto L4f1b39;}
L4f1cb7:steps+=1;
goto L4f1cc3;
L4f1cb9:steps+=3;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5184697u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5184701u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184701u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(104u+r4),r0,5184703u);
L4f1cc3:steps+=24;
r0=LD(u32,4,(0u+r7),5184707u);
{u32 x=LD(u32,4,(72u+r4),5184709u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5184709u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5184714u;if(X->exec(X->cpu,7,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184714u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(96u+r4),r0,5184718u);
r2=LD(u8,1,(98u+r4),5184722u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u8,1,(0u+r2+(r6<<0)),5184729u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5184733u;if(X->exec(X->cpu,27,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184733u;}LOAD_REGS;LOAD_FLAGS;
r2=((r0>>8)&255u);
{u32 x=r1,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5184749u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u8,1,(0u+r2+(r6<<0)),5184755u);
r0=LD(u8,1,(0u+r0+(r6<<0)),5184759u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r1,5184773u);
{u32 x=r7,y=(LD(u32,4,(28u+r4),5184775u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5184779u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184779u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5184608u;goto out_flags;}goto L4f1c60;}
L4f1d16:steps+=1;
{if(steps>=X->end){pc=5184311u;goto out_flags;}goto L4f1b37;}
L4f1d1b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184795u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184795u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5184311u;goto out_flags;}goto L4f1b37;}
L4f1d22:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184802u;if(X->exec(X->cpu,5,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184802u;}LOAD_REGS;LOAD_FLAGS;
L4f1d24:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184804u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184804u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184806u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184806u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184808u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184808u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184810u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184810u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184812u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184812u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184814u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184814u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5184816u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5184817u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5184818u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5184819u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5184823u);r4+=44;goto out;}
L4f1d3a:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184826u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184826u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5184828u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5184829u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184829u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5184831u);r4+=4;r6=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5184832u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184832u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5184834u);r4+=4;r5=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5184835u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184835u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5184837u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5184838u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184838u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184840u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184840u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184842u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184842u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5184847u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4f1d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5184864u:goto L4f1d60;
case 5184899u:goto L4f1d83;
case 5184911u:goto L4f1d8f;
case 5184915u:goto L4f1d93;
case 5184917u:goto L4f1d95;
case 5184922u:goto L4f1d9a;
case 5184933u:goto L4f1da5;
case 5184937u:goto L4f1da9;
case 5184939u:goto L4f1dab;
case 5184950u:goto L4f1db6;
case 5184959u:goto L4f1dbf;
case 5184981u:goto L4f1dd5;
case 5185007u:goto L4f1def;
case 5185015u:goto L4f1df7;
case 5185031u:goto L4f1e07;
case 5185042u:goto L4f1e12;
case 5185046u:goto L4f1e16;
case 5185048u:goto L4f1e18;
case 5185053u:goto L4f1e1d;
case 5185064u:goto L4f1e28;
case 5185068u:goto L4f1e2c;
case 5185070u:goto L4f1e2e;
case 5185077u:goto L4f1e35;
case 5185098u:goto L4f1e4a;
case 5185107u:goto L4f1e53;
case 5185138u:goto L4f1e72;
case 5185146u:goto L4f1e7a;
case 5185154u:goto L4f1e82;
case 5185159u:goto L4f1e87;
case 5185189u:goto L4f1ea5;
case 5185198u:goto L4f1eae;
case 5185206u:goto L4f1eb6;
case 5185236u:goto L4f1ed4;
case 5185245u:goto L4f1edd;
case 5185253u:goto L4f1ee5;
case 5185270u:goto L4f1ef6;
default:goto out_flags;}
L4f1d60:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5184864u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5184870u;if(X->exec(X->cpu,3,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184870u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5184876u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184876u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5184878u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5184879u;if(X->exec(X->cpu,3,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184879u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5184882u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5184883u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184883u;}LOAD_REGS;LOAD_FLAGS;
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184887u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184887u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184889u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184889u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5184894u;if(X->exec(X->cpu,3,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184894u;}LOAD_REGS;LOAD_FLAGS;
if(pf)goto L4f1df7;
L4f1d83:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184899u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184899u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184902u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184902u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184904u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184904u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f1d93;
L4f1d8f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184911u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184911u;}LOAD_REGS;LOAD_FLAGS;
goto L4f1d95;
L4f1d93:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184915u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184915u;}LOAD_REGS;LOAD_FLAGS;
L4f1d95:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5184922u,5184917u);r4=p;pc=t;goto out;}
L4f1d9a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184922u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184922u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184926u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184926u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f1da9;
L4f1da5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184933u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184933u;}LOAD_REGS;LOAD_FLAGS;
goto L4f1dab;
L4f1da9:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184937u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184937u;}LOAD_REGS;LOAD_FLAGS;
L4f1dab:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184939u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184939u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r7,5184941u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5184950u,5184945u);r4=p;pc=t;goto out;}
L4f1db6:steps+=2;
ST(u32,4,(52u+r4),r0,5184950u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5184959u,5184954u);r4=p;pc=t;goto out;}
L4f1dbf:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5184959u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184959u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5184966u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5184966u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),r0,5184972u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5184981u,5184976u);r4=p;pc=t;goto out;}
L4f1dd5:steps+=11;
r1=LD(u32,4,(44u+r5),5184981u);
r2=LD(u32,4,(40u+r5),5184984u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5184987u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5184988u);r4=p;}
ST(u32,4,(68u+r4),r0,5184989u);
r0=LD(u32,4,(0u+r6),5184993u);
r2=LD(u32,4,(8u+r0),5184995u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5185002u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5185007u,5185005u);r4=p;pc=t;goto out;}
L4f1def:steps+=5;
{u32 x=LD(u32,4,r4,5185007u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5185008u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5185011u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5185012u);r4+=44;goto out;}
L4f1df7:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185015u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185015u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185017u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185017u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185020u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185020u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185022u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185022u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185024u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185024u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f1e7a;
L4f1e07:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185031u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5185031u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185033u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185033u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185035u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185035u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4f1e16;
L4f1e12:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185042u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185042u;}LOAD_REGS;LOAD_FLAGS;
goto L4f1e18;
L4f1e16:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185046u;if(X->exec(X->cpu,3,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185046u;}LOAD_REGS;LOAD_FLAGS;
L4f1e18:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5185053u,5185048u);r4=p;pc=t;goto out;}
L4f1e1d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185053u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185053u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185057u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185057u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4f1e2c;
L4f1e28:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185064u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185064u;}LOAD_REGS;LOAD_FLAGS;
goto L4f1e2e;
L4f1e2c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185068u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185068u;}LOAD_REGS;LOAD_FLAGS;
L4f1e2e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185070u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185070u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5185077u,5185072u);r4=p;pc=t;goto out;}
L4f1e35:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185077u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185077u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r0,5185079u);
ST(u32,4,(52u+r4),r7,5185083u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185087u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185087u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5185098u,5185093u);r4=p;pc=t;goto out;}
L4f1e4a:steps+=2;
ST(u32,4,(56u+r4),r0,5185098u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5185107u,5185102u);r4=p;pc=t;goto out;}
L4f1e53:steps+=13;
r1=LD(u32,4,(44u+r5),5185107u);
r2=LD(u32,4,(40u+r5),5185110u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5185115u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5185119u);r4=p;}
ST(u32,4,(68u+r4),r0,5185120u);
r0=LD(u32,4,(0u+r6),5185124u);
r2=LD(u32,4,(8u+r0),5185126u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5185133u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5185138u,5185136u);r4=p;pc=t;goto out;}
L4f1e72:steps+=5;
{u32 x=LD(u32,4,r4,5185138u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5185139u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5185142u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5185143u);r4+=44;goto out;}
L4f1e7a:steps+=3;
r0=LD(u32,4,(44u+r5),5185146u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4f1eb6;
L4f1e82:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4f1ee5;
L4f1e87:steps+=10;
r0=LD(u32,4,(40u+r5),5185159u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185162u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5185162u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5185167u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185167u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185171u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185171u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185175u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185175u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185179u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185179u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5185182u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5185183u);r4=p;}
{u32 t=5183552u,p=r4-4;ST(u32,4,p,5185189u,5185184u);r4=p;pc=t;goto out;}
L4f1ea5:steps+=4;
r2=LD(u32,4,(0u+r6),5185189u);
r0=LD(u32,4,(100u+r2),5185191u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5185198u,5185196u);r4=p;pc=t;goto out;}
L4f1eae:steps+=5;
{u32 x=LD(u32,4,r4,5185198u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5185199u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5185202u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5185203u);r4+=44;goto out;}
L4f1eb6:steps+=10;
r1=LD(u32,4,(40u+r5),5185206u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185209u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5185209u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5185214u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185214u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185218u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185218u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185222u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185222u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185226u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185226u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5185229u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5185230u);r4=p;}
{u32 t=5181328u,p=r4-4;ST(u32,4,p,5185236u,5185231u);r4=p;pc=t;goto out;}
L4f1ed4:steps+=4;
r2=LD(u32,4,(0u+r6),5185236u);
r0=LD(u32,4,(100u+r2),5185238u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5185245u,5185243u);r4=p;pc=t;goto out;}
L4f1edd:steps+=5;
{u32 x=LD(u32,4,r4,5185245u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5185246u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5185249u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5185250u);r4+=44;goto out;}
L4f1ee5:steps+=8;
r2=LD(u32,4,(0u+r6),5185253u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185255u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185255u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(100u+r2),5185257u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185260u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185260u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185262u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185262u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185266u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185266u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5185270u,5185268u);r4=p;pc=t;goto out;}
L4f1ef6:steps+=5;
{u32 x=LD(u32,4,r4,5185270u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5185271u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5185274u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5185275u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4f1f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5185280u:goto L4f1f00;
case 5185298u:goto L4f1f12;
case 5185311u:goto L4f1f1f;
case 5185324u:goto L4f1f2c;
case 5185341u:goto L4f1f3d;
case 5185358u:goto L4f1f4e;
case 5185375u:goto L4f1f5f;
case 5185391u:goto L4f1f6f;
case 5185427u:goto L4f1f93;
case 5185451u:goto L4f1fab;
case 5185471u:goto L4f1fbf;
case 5185522u:goto L4f1ff2;
case 5185601u:goto L4f2041;
case 5185825u:goto L4f2121;
case 5185853u:goto L4f213d;
case 5185868u:goto L4f214c;
case 5185887u:goto L4f215f;
case 5185908u:goto L4f2174;
case 5186118u:goto L4f2246;
case 5186124u:goto L4f224c;
case 5186319u:goto L4f230f;
case 5186330u:goto L4f231a;
case 5186335u:goto L4f231f;
case 5186559u:goto L4f23ff;
case 5186587u:goto L4f241b;
case 5186607u:goto L4f242f;
case 5186628u:goto L4f2444;
case 5186837u:goto L4f2515;
case 5186845u:goto L4f251d;
case 5187040u:goto L4f25e0;
case 5187051u:goto L4f25eb;
case 5187261u:goto L4f26bd;
case 5187266u:goto L4f26c2;
case 5187276u:goto L4f26cc;
case 5187357u:goto L4f271d;
case 5187578u:goto L4f27fa;
case 5187617u:goto L4f2821;
case 5187632u:goto L4f2830;
case 5187651u:goto L4f2843;
case 5187672u:goto L4f2858;
case 5187878u:goto L4f2926;
case 5188063u:goto L4f29df;
case 5188074u:goto L4f29ea;
case 5188079u:goto L4f29ef;
case 5188300u:goto L4f2acc;
case 5188339u:goto L4f2af3;
case 5188359u:goto L4f2b07;
case 5188380u:goto L4f2b1c;
case 5188588u:goto L4f2bec;
case 5188773u:goto L4f2ca5;
case 5188784u:goto L4f2cb0;
case 5188992u:goto L4f2d80;
default:goto out_flags;}
L4f1f00:steps+=9;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(48u+r4),5185283u);
r0=LD(u32,4,(0u+r1),5185287u);
r2=LD(u32,4,(124u+r0),5185289u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5185292u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5185293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5185294u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5185295u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5185298u,5185296u);r4=p;pc=t;goto out;}
L4f1f12:steps+=3;
r1=LD(u32,4,(68u+r4),5185298u);
ST(u32,4,(52u+r4),r0,5185302u);
{u32 t=4996080u,p=r4-4;ST(u32,4,p,5185311u,5185306u);r4=p;pc=t;goto out;}
L4f1f1f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185311u;if(X->exec(X->cpu,3,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185311u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185315u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185315u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5185324u,5185319u);r4=p;pc=t;goto out;}
L4f1f2c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185324u;if(X->exec(X->cpu,3,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185324u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185330u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185330u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r7,5185332u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5185341u,5185336u);r4=p;pc=t;goto out;}
L4f1f3d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185341u;if(X->exec(X->cpu,3,67216238182480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185341u;}LOAD_REGS;LOAD_FLAGS;
r5=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185347u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185347u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r5,5185349u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5185358u,5185353u);r4=p;pc=t;goto out;}
L4f1f4e:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185358u;if(X->exec(X->cpu,3,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185358u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185364u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185364u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),r3,5185366u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5185375u,5185370u);r4=p;pc=t;goto out;}
L4f1f5f:steps+=4;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5185377u);
ST(u32,4,(24u+r4),1u,5185381u);
if(((sf^of)|zf))goto L4f1f93;
L4f1f6f:steps+=12;
ST(u32,4,(48u+r4),r7,5185391u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185395u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5185395u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r3,5185397u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185401u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5185401u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r5,5185403u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185407u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5185407u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),r0,5185409u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185413u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5185413u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
r0=LD(u32,4,(44u+r4),5185417u);
r7=r5;
r5=LD(u32,4,(48u+r4),5185423u);
L4f1f93:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185427u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5185427u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5185431u;if(X->exec(X->cpu,22,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185431u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5185437u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5185437u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(96u+r4),r5,5185439u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185443u;if(X->exec(X->cpu,22,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185443u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5185445u);
if(!(sf^of))goto L4f1fbf;
L4f1fab:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185451u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5185451u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5185455u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185455u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(96u+r4),r5,5185457u);
ST(u32,4,(24u+r4),4294967295u,5185461u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185469u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5185469u;}LOAD_REGS;LOAD_FLAGS;
L4f1fbf:steps+=16;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185471u;if(X->exec(X->cpu,7,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185471u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(68u+r4),5185475u);
r7=LD(u32,4,(12u+r0),5185479u);
{u32 x=r7,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5185488u;if(X->exec(X->cpu,57,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185488u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185490u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5185490u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185492u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185492u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185494u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185494u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185498u;if(X->exec(X->cpu,66,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185498u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185500u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5185500u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185502u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185502u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185504u;if(X->exec(X->cpu,65,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185504u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185506u;if(X->exec(X->cpu,3,70239902587952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185506u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185512u;if(X->exec(X->cpu,78,1009317314560ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5185512u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185514u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5185514u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4f26cc;
L4f1ff2:steps+=20;
r1=LD(u32,4,(64u+r4),5185522u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185526u;if(X->exec(X->cpu,30,67113158967368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185526u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(36u+r1),5185530u);
r2=LD(u32,4,(52u+r4),5185533u);
ST(u32,4,(36u+r4),r0,5185537u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),5185544u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r2+(r0<<2));
r0=LD(u16,2,(72u+r4),5185554u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5185564u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185568u;if(X->exec(X->cpu,31,67113158967384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185568u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185572u;if(X->exec(X->cpu,32,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185572u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(88u+r4),5185576u);
ST(u32,4,(32u+r4),r2,5185580u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r5,y=(LD(u32,4,(20u+r4),5185587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5185591u;if(X->exec(X->cpu,31,67113158967368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185591u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of))goto L4f231f;
L4f2041:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185601u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185601u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185603u;if(X->exec(X->cpu,30,67113158967368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185603u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185607u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185607u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(72u+r4),5185609u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5185619u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185623u;if(X->exec(X->cpu,31,67113158967384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185623u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185627u;if(X->exec(X->cpu,32,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185627u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(88u+r4),5185631u);
r3=LD(u32,4,(0u+r1),5185635u);
ST(u32,4,(40u+r4),r0,5185637u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5185643u;if(X->exec(X->cpu,31,67113158967368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185643u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r5=((r0>>0)&255u);
r0=r3;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(72u+r4),r0,5185657u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185682u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185682u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
r0=r5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(72u+r4),5185704u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185709u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185709u;}LOAD_REGS;LOAD_FLAGS;
r2=256u;
r5=r6;
{u32 x=r5,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r0,5185729u);
r0=r6;
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5185740u);
r0=r3;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(88u+r4),r6,5185760u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5185764u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(16u+r4),r2,5185769u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r4),5185775u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),5185779u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=((r3>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),5185787u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(16u+r4),5185813u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=r5;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),5185820u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
L4f2121:steps+=8;
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(96u+r4),5185840u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5185840u);}
ST(u32,4,(0u+r1),r0,5185845u);
if(zf)goto L4f25eb;
L4f213d:steps+=3;
r0=LD(u32,4,(24u+r4),5185853u);
r2=(0u+(r0<<2));
ST(u32,4,(24u+r4),r2,5185864u);
L4f214c:steps+=5;
r0=LD(u32,4,(32u+r4),5185868u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),5185872u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5185881u);
if(cf)goto L4f2174;
L4f215f:steps+=5;
r2=LD(u32,4,(36u+r4),5185887u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),5185896u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5185896u);}
ST(u32,4,(32u+r4),r0,5185901u);
r1=(0u+r1+(r2<<2));
L4f2174:steps+=64;
{u32 x=r1,y=(LD(u32,4,(24u+r4),5185908u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r0;
r3=LD(u32,4,(0u+r1),5185914u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=LD(u32,4,(68u+r4),5185923u);
r7=LD(u32,4,(12u+r2),5185927u);
ST(u8,1,(72u+r4),((r0>>0)&255u),5185930u);
r0=((r0>>0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r3;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,5185951u);
r6=255u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5185970u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185970u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(20u+r4),5185992u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5185997u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5185997u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(16u+r4),r2,5186020u);
r2=LD(u32,4,(88u+r4),5186024u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(20u+r4),r0,5186031u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(28u+r4),5186037u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),5186041u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),5186049u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),5186056u);
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(16u+r4),5186079u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=r5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5186086u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1),r7,5186106u);
r0=LD(u32,4,(40u+r2),5186108u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),5186114u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4f2246:steps+=1;
if(!(sf^of))goto L4f230f;
L4f224c:steps+=58;
r0=LD(u32,4,(68u+r4),5186124u);
r7=LD(u32,4,(12u+r0),5186128u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r4),5186131u)))<<0)&255u);
r2=LD(u32,4,(36u+r4),5186135u);
r3=LD(u32,4,(0u+r1+(r2<<2)),5186139u);
r0=(r0&4294967040u)|((((u32)(~(((r0>>0)&255u))))<<0)&255u);
r2=((r0>>0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r3;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(72u+r4),r0,5186161u);
r6=255u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5186180u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186180u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(72u+r4),5186202u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5186207u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186207u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(16u+r4),r2,5186230u);
r2=LD(u32,4,(88u+r4),5186234u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(20u+r4),r0,5186241u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(28u+r4),5186247u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),5186251u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),5186259u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5186266u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(16u+r4),5186289u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=r5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5186296u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1+(r2<<2)),r7,5186316u);
L4f230f:steps+=2;
{u32 x=LD(u32,4,(96u+r4),5186319u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5186319u);}
if(!zf){if(steps>=X->end){pc=5185868u;goto out_flags;}goto L4f214c;}
L4f231a:steps+=1;
goto L4f25eb;
L4f231f:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=5186335u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186335u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5186337u;if(X->exec(X->cpu,30,67113158967368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186337u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5186341u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186341u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(72u+r4),5186343u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5186353u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5186357u;if(X->exec(X->cpu,31,67113158967384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186357u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5186361u;if(X->exec(X->cpu,32,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186361u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(88u+r4),5186365u);
r3=LD(u32,4,(0u+r1),5186369u);
ST(u32,4,(40u+r4),r0,5186371u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5186377u;if(X->exec(X->cpu,31,67113158967368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186377u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r5=((r0>>0)&255u);
r0=r3;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(72u+r4),r0,5186391u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r7=255u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5186416u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186416u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
r0=r5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(72u+r4),5186438u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5186443u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186443u;}LOAD_REGS;LOAD_FLAGS;
r2=256u;
r5=r6;
{u32 x=r5,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(72u+r4),r0,5186463u);
r0=r6;
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5186474u);
r0=r3;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(88u+r4),r6,5186494u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(72u+r4),5186498u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(80u+r4),r2,5186503u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r4),5186509u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(72u+r4),5186513u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=((r3>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(80u+r4),5186521u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(80u+r4),5186547u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=r5;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(72u+r4),5186554u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
L4f23ff:steps+=8;
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5186574u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5186574u);}
ST(u32,4,(0u+r1),r0,5186579u);
if(zf)goto L4f25eb;
L4f241b:steps+=5;
r2=LD(u32,4,(32u+r4),5186587u);
{u32 x=r2,y=(LD(u32,4,(40u+r4),5186591u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r2,5186601u);
if(cf)goto L4f2444;
L4f242f:steps+=5;
r0=LD(u32,4,(24u+r4),5186607u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(16u+r4),5186617u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5186617u);}
ST(u32,4,(32u+r4),r2,5186621u);
r1=(0u+r1+(r0<<2));
L4f2444:steps+=64;
r0=LD(u32,4,(36u+r4),5186628u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(0u+r1),5186638u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=LD(u32,4,(68u+r4),5186647u);
r7=LD(u32,4,(12u+r2),5186651u);
ST(u8,1,(72u+r4),((r0>>0)&255u),5186654u);
r0=((r0>>0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r3;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(80u+r4),r0,5186675u);
r6=255u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5186694u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186694u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(80u+r4),5186716u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5186721u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186721u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(80u+r4),r2,5186744u);
r2=LD(u32,4,(88u+r4),5186748u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(96u+r4),r0,5186755u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(28u+r4),5186761u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(96u+r4),5186765u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(80u+r4),5186773u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(80u+r4),5186799u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=r5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5186806u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(36u+r4),5186813u);
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),5186833u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4f2515:steps+=2;
ST(u32,4,(0u+r1),r7,5186837u);
if(!(sf^of))goto L4f25e0;
L4f251d:steps+=58;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r4),5186845u)))<<0)&255u);
r2=LD(u32,4,(68u+r4),5186849u);
r7=LD(u32,4,(12u+r2),5186853u);
r2=LD(u32,4,(24u+r4),5186856u);
r3=LD(u32,4,(0u+r1+(r2<<2)),5186860u);
r0=(r0&4294967040u)|((((u32)(~(((r0>>0)&255u))))<<0)&255u);
r0=((r0>>0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r3;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(72u+r4),r0,5186882u);
r6=255u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5186901u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186901u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(72u+r4),5186923u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5186928u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5186928u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(80u+r4),r2,5186951u);
r2=LD(u32,4,(88u+r4),5186955u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(96u+r4),r0,5186962u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(28u+r4),5186968u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(96u+r4),5186972u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(80u+r4),5186980u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(24u+r4),5186987u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(80u+r4),5187010u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=r5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(96u+r4),5187017u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r1+(r2<<2)),r7,5187037u);
L4f25e0:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5187040u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5187040u);}
if(!zf){if(steps>=X->end){pc=5186587u;goto out_flags;}goto L4f241b;}
L4f25eb:steps+=64;
r0=LD(u32,4,(36u+r4),5187051u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5187055u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5187060u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5187064u);
r2=LD(u32,4,(32u+r4),5187068u);
r0=(0u+r1+(r0<<2));
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r2=LD(u32,4,(68u+r4),5187083u);
r6=((r1>>0)&255u);
r1=LD(u32,4,(12u+r2),5187090u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(0u+r0),5187099u);
r7=r1;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r3=255u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(72u+r4),r0,5187119u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5187128u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187128u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5187153u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187153u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(88u+r4),5187155u);
r7=r1;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=((r1>>0)&255u);
ST(u32,4,(68u+r4),r0,5187188u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(28u+r4),5187195u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(68u+r4),5187199u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(68u+r4),5187204u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(72u+r4),5187218u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(64u+r4),5187248u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r2),r7,5187257u);
r2=LD(u32,4,(0u+r1),5187259u);
L4f26bd:steps+=2;
r0=LD(u32,4,(100u+r2),5187261u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5187266u,5187264u);r4=p;pc=t;goto out;}
L4f26c2:steps+=6;
{u32 x=LD(u32,4,r4,5187266u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5187267u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5187268u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5187269u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5187273u);r4+=44;goto out;}
L4f26cc:steps+=20;
r0=LD(u32,4,(64u+r4),5187276u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5187280u;if(X->exec(X->cpu,30,67113158967364ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187280u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(36u+r0),5187284u);
r1=LD(u32,4,(52u+r4),5187287u);
ST(u32,4,(36u+r4),r0,5187291u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),5187298u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=255u;
r1=(0u+r1+(r0<<2));
r0=LD(u16,2,(68u+r4),5187310u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5187320u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5187324u;if(X->exec(X->cpu,31,67113158967368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187324u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5187328u;if(X->exec(X->cpu,32,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187328u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(72u+r4),5187332u);
ST(u32,4,(28u+r4),r2,5187336u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r5,y=(LD(u32,4,(20u+r4),5187343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5187347u;if(X->exec(X->cpu,31,67113158967364ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187347u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of))goto L4f29ef;
L4f271d:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=5187357u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187357u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5187359u;if(X->exec(X->cpu,30,67113158967364ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187359u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5187363u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187363u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(68u+r4),5187365u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5187375u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5187379u;if(X->exec(X->cpu,31,67113158967368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187379u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5187383u;if(X->exec(X->cpu,32,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187383u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(72u+r4),5187387u);
r3=LD(u32,4,(0u+r1),5187391u);
ST(u32,4,(16u+r4),r0,5187393u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5187399u;if(X->exec(X->cpu,31,67113158967364ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187399u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r0=((r0>>0)&255u);
ST(u32,4,(72u+r4),r0,5187408u);
r5=r3;
{u32 k=(24u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5187427u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187427u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(72u+r4),5187429u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5187454u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187454u;}LOAD_REGS;LOAD_FLAGS;
r2=256u;
ST(u32,4,(20u+r4),r7,5187461u);
r7=r6;
r5=r6;
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(88u+r4),r6,5187475u);
{u32 x=r5,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(40u+r4),r7,5187491u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(72u+r4),r0,5187497u);
ST(u32,4,(32u+r4),r2,5187501u);
r0=r3;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(72u+r4),5187515u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r6=LD(u32,4,(72u+r4),5187522u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=((r3>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(32u+r4),5187534u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5187554u);
r0=LD(u32,4,(72u+r4),5187558u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(32u+r4),5187571u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4f27fa:steps+=11;
r0=LD(u32,4,(68u+r4),5187578u);
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r0;
r0=LD(u32,4,(20u+r4),5187595u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(96u+r4),5187604u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5187604u);}
ST(u32,4,(0u+r1),r2,5187609u);
if(zf)goto L4f2cb0;
L4f2821:steps+=3;
r0=LD(u32,4,(24u+r4),5187617u);
r2=(0u+(r0<<2));
ST(u32,4,(24u+r4),r2,5187628u);
L4f2830:steps+=5;
r0=LD(u32,4,(28u+r4),5187632u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5187636u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5187645u);
if(cf)goto L4f2858;
L4f2843:steps+=5;
r2=LD(u32,4,(36u+r4),5187651u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),5187660u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5187660u);}
ST(u32,4,(28u+r4),r0,5187665u);
r1=(0u+r1+(r2<<2));
L4f2858:steps+=62;
{u32 x=r1,y=(LD(u32,4,(24u+r4),5187672u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r0;
r3=LD(u32,4,(0u+r1),5187678u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(68u+r4),((r0>>0)&255u),5187687u);
r0=((r0>>0)&255u);
ST(u32,4,(72u+r4),r0,5187694u);
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=255u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5187718u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187718u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(72u+r4),5187720u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5187745u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187745u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(72u+r4),r0,5187765u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(88u+r4),5187769u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(32u+r4),r2,5187785u);
r2=LD(u32,4,(72u+r4),5187789u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(72u+r4),5187811u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(32u+r4),5187821u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(72u+r4),r7,5187826u);
r7=LD(u32,4,(40u+r4),5187830u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(72u+r4),5187839u);
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5187856u);
r0=LD(u32,4,(64u+r4),5187858u);
r2=LD(u32,4,(40u+r0),5187862u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(80u+r4),5187868u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f29df;
L4f2926:steps+=55;
r0=LD(u32,4,(36u+r4),5187878u);
r3=LD(u32,4,(0u+r1+(r0<<2)),5187882u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(68u+r4),5187885u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(~(((r0>>0)&255u))))<<0)&255u);
r0=((r0>>0)&255u);
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(72u+r4),r0,5187899u);
r6=255u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5187918u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187918u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(72u+r4),5187920u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5187945u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5187945u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(72u+r4),r0,5187965u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(88u+r4),5187969u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(32u+r4),r2,5187985u);
r2=LD(u32,4,(72u+r4),5187989u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(36u+r4),5188003u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(72u+r4),5188015u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(32u+r4),5188025u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(68u+r4),r7,5188030u);
r7=LD(u32,4,(40u+r4),5188034u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(68u+r4),5188043u);
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1+(r2<<2)),r0,5188060u);
L4f29df:steps+=2;
{u32 x=LD(u32,4,(96u+r4),5188063u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,5188063u);}
if(!zf){if(steps>=X->end){pc=5187632u;goto out_flags;}goto L4f2830;}
L4f29ea:steps+=1;
goto L4f2cb0;
L4f29ef:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=5188079u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5188079u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5188081u;if(X->exec(X->cpu,30,67113158967364ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5188081u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5188085u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5188085u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(68u+r4),5188087u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5188097u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5188101u;if(X->exec(X->cpu,31,67113158967368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5188101u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5188105u;if(X->exec(X->cpu,32,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5188105u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(72u+r4),5188109u);
r3=LD(u32,4,(0u+r1),5188113u);
ST(u32,4,(96u+r4),r0,5188115u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5188121u;if(X->exec(X->cpu,31,67113158967364ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5188121u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r0=((r0>>0)&255u);
ST(u32,4,(68u+r4),r0,5188130u);
r5=r3;
{u32 k=(24u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5188149u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5188149u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(68u+r4),5188151u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5188176u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5188176u;}LOAD_REGS;LOAD_FLAGS;
r2=256u;
ST(u32,4,(80u+r4),r7,5188183u);
r7=r6;
r5=r6;
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(88u+r4),r6,5188197u);
{u32 x=r5,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(40u+r4),r7,5188213u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(68u+r4),r0,5188219u);
ST(u32,4,(72u+r4),r2,5188223u);
r0=r3;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(68u+r4),5188237u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r6=LD(u32,4,(68u+r4),5188244u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=((r3>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(72u+r4),5188256u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(72u+r4),5188282u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(72u+r4),r0,5188287u);
r0=LD(u32,4,(68u+r4),5188291u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4f2acc:steps+=11;
r0=LD(u32,4,(72u+r4),5188300u);
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r0;
r0=LD(u32,4,(80u+r4),5188317u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(20u+r4),5188326u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5188326u);}
ST(u32,4,(0u+r1),r2,5188331u);
if(zf)goto L4f2cb0;
L4f2af3:steps+=5;
r2=LD(u32,4,(28u+r4),5188339u);
{u32 x=r2,y=(LD(u32,4,(96u+r4),5188343u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,5188353u);
if(cf)goto L4f2b1c;
L4f2b07:steps+=5;
r0=LD(u32,4,(24u+r4),5188359u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(16u+r4),5188369u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5188369u);}
ST(u32,4,(28u+r4),r2,5188373u);
r1=(0u+r1+(r0<<2));
L4f2b1c:steps+=63;
r0=LD(u32,4,(36u+r4),5188380u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(0u+r1+(r0<<0)),5188388u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(68u+r4),((r0>>0)&255u),5188400u);
r0=((r0>>0)&255u);
ST(u32,4,(72u+r4),r0,5188407u);
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r6=255u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5188431u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5188431u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(72u+r4),5188433u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5188458u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5188458u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(72u+r4),r0,5188478u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(88u+r4),5188482u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(80u+r4),r2,5188498u);
r2=LD(u32,4,(72u+r4),5188502u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(72u+r4),5188524u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(80u+r4),5188534u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(72u+r4),r7,5188539u);
r7=LD(u32,4,(40u+r4),5188543u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(72u+r4),5188552u);
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,5188569u);
r0=LD(u32,4,(36u+r4),5188571u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),5188578u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4f2ca5;
L4f2bec:steps+=55;
r2=LD(u32,4,(24u+r4),5188588u);
r3=LD(u32,4,(0u+r1+(r2<<2)),5188592u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(68u+r4),5188595u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(~(((r0>>0)&255u))))<<0)&255u);
r0=((r0>>0)&255u);
r7=r3;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(72u+r4),r0,5188609u);
r6=255u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5188628u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5188628u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(72u+r4),5188630u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5188655u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5188655u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(72u+r4),r0,5188675u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(88u+r4),5188679u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=((r3>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(80u+r4),r2,5188695u);
r2=LD(u32,4,(72u+r4),5188699u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(24u+r4),5188713u);
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(72u+r4),5188725u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(80u+r4),5188735u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(68u+r4),r7,5188740u);
r7=LD(u32,4,(40u+r4),5188744u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(68u+r4),5188753u);
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1+(r2<<2)),r0,5188770u);
L4f2ca5:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5188773u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5188773u);}
if(!zf){if(steps>=X->end){pc=5188339u;goto out_flags;}goto L4f2af3;}
L4f2cb0:steps+=63;
r0=LD(u32,4,(36u+r4),5188784u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(44u+r4),5188788u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),5188793u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),5188797u);
r2=LD(u32,4,(28u+r4),5188801u);
r0=(0u+r1+(r0<<2));
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r2=((r1>>0)&255u);
r1=LD(u32,4,(0u+r0),5188819u);
r3=r1;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(80u+r4),r0,5188826u);
r6=255u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(68u+r4),r2,5188840u);
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5188849u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5188849u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(68u+r4),5188851u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5188876u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5188876u;}LOAD_REGS;LOAD_FLAGS;
r3=r1;
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=256u;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(68u+r4),r0,5188896u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(88u+r4),5188900u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=((r1>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(72u+r4),r2,5188916u);
r2=LD(u32,4,(68u+r4),5188920u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(68u+r4),5188942u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(72u+r4),5188955u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),5188962u);
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(64u+r4),5188974u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5188983u);
r2=LD(u32,4,(0u+r1),5188985u);
r0=LD(u32,4,(100u+r2),5188987u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5188992u,5188990u);r4=p;pc=t;goto out;}
L4f2d80:steps+=6;
{u32 x=LD(u32,4,r4,5188992u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5188993u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5188994u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5188995u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5188999u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
