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
u32 a1_f6c0030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7077936u:goto L6c0030;
case 7077968u:goto L6c0050;
case 7077986u:goto L6c0062;
case 7077989u:goto L6c0065;
case 7078000u:goto L6c0070;
case 7078004u:goto L6c0074;
case 7078005u:goto L6c0075;
case 7078012u:goto L6c007c;
case 7078026u:goto L6c008a;
case 7078036u:goto L6c0094;
case 7078041u:goto L6c0099;
case 7078048u:goto L6c00a0;
case 7078057u:goto L6c00a9;
case 7078128u:goto L6c00f0;
case 7078134u:goto L6c00f6;
case 7078144u:goto L6c0100;
case 7078146u:goto L6c0102;
default:goto out_flags;}
L6c0030:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7077936u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7077939u);r4=p;}
{u32 x=7815632u,p=r4-4;ST(u32,4,p,x,7077941u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7077946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7077952u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7077956u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7077957u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7077958u);r4=p;}
r0=LD(u32,4,(8474856u),7077959u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7077966u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7077970u);
ST(u32,4,(4294967280u+r5),r4,7077976u);
r7=LD(u32,4,(8u+r5),7077979u);
r3=r1;
r6=r2;
goto L6c0062;
L6c0050:steps+=2;
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
X->fpc=7077969u;X->fault=2;goto fault;
L6c0062:steps+=1;
ST(u32,4,(4294967276u+r5),r7,7077986u);
L6c0065:steps+=2;
ST(u32,4,(4294967292u+r5),0u,7077989u);
r4=(0u+r4);
L6c0070:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c00a9;
L6c0074:steps+=1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7078004u);r4=p;}
L6c0075:steps+=2;
r2=r6;
{u32 t=7076672u,p=r4-4;ST(u32,4,p,7078012u,7078007u);r4=p;pc=t;goto out;}
L6c007c:steps+=5;
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r7,7078018u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7078000u;goto out_flags;}goto L6c0070;}
L6c008a:steps+=4;
r6=LD(u32,4,(4294967276u+r5),7078026u);
r7=LD(u32,4,(8u+r5),7078029u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c00a0;
L6c0094:steps+=1;
{u32 t=7074720u,p=r4-4;ST(u32,4,p,7078041u,7078036u);r4=p;pc=t;goto out;}
L6c0099:steps+=3;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7078036u;goto out_flags;}goto L6c0094;}
L6c00a0:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7078048u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7078050u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7078057u,7078052u);r4=p;pc=t;goto out;}
L6c00a9:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),7078059u);
ST(u32,4,(0u+X->fs),r1,7078062u);
{u32 x=LD(u32,4,r4,7078069u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7078070u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7078071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7078072u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7078075u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7078076u);r4+=4;goto out;}
L6c00f0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7078128u);r4=p;}
{u32 t=7072976u,p=r4-4;ST(u32,4,p,7078134u,7078129u);r4=p;pc=t;goto out;}
L6c00f6:steps+=4;
{u32 x=r7,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7078128u;goto out_flags;}goto L6c00f0;}
L6c0100:steps+=1;
r0=r6;
L6c0102:steps+=3;
{u32 x=LD(u32,4,r4,7078146u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7078147u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7078148u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c0110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7078160u:goto L6c0110;
case 7078174u:goto L6c011e;
case 7078182u:goto L6c0126;
case 7078194u:goto L6c0132;
case 7078206u:goto L6c013e;
case 7078218u:goto L6c014a;
case 7078258u:goto L6c0172;
case 7078260u:goto L6c0174;
default:goto out_flags;}
L6c0110:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7078160u);r4=p;}
r3=r0;
{u32 x=r3,y=(LD(u32,4,(8u+r4),7078163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7078167u);r4=p;}
r5=LD(u32,4,(16u+r4),7078168u);
if(zf)goto L6c0174;
L6c011e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7078174u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7078175u);r4=p;}
r6=(72u+r5);
r7=(72u+r3);
L6c0126:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7078182u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7078184u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7078186u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7078194u,7078189u);r4=p;pc=t;goto out;}
L6c0132:steps+=4;
r0=(4294967252u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7078197u);r4=p;}
r0=(4294967252u+r6);
{u32 t=7073808u,p=r4-4;ST(u32,4,p,7078206u,7078201u);r4=p;pc=t;goto out;}
L6c013e:steps+=4;
r1=(4294967268u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7078209u);r4=p;}
r0=(4294967268u+r6);
{u32 t=7074256u,p=r4-4;ST(u32,4,p,7078218u,7078213u);r4=p;pc=t;goto out;}
L6c014a:steps+=14;
r2=LD(u32,4,(4294967288u+r7),7078218u);
ST(u32,4,(4294967288u+r6),r2,7078221u);
r0=LD(u32,4,(4294967284u+r7),7078224u);
ST(u32,4,(4294967284u+r6),r0,7078227u);
r1=LD(u32,4,(0u+r7),7078230u);
ST(u32,4,(0u+r6),r1,7078232u);
r2=LD(u32,4,(4294967292u+r7),7078234u);
ST(u32,4,(4294967292u+r6),r2,7078237u);
{u32 x=r3,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),7078252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7078182u;goto out_flags;}goto L6c0126;}
L6c0172:steps+=2;
{u32 x=LD(u32,4,r4,7078258u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7078259u);r4+=4;r6=x;}
L6c0174:steps+=4;
r0=r5;
{u32 x=LD(u32,4,r4,7078262u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7078263u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7078264u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c0180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7078272u:goto L6c0180;
case 7078357u:goto L6c01d5;
default:goto out_flags;}
L6c0180:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7078272u);r4=p;}
{u32 x=7815603u,p=r4-4;ST(u32,4,p,x,7078274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7078279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7078285u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7078286u);r4=p;}
r0=LD(u32,4,(8474856u),7078287u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7078294u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,7078299u);
r6=LD(u32,4,(24u+r4),7078305u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,7078311u);
ST(u32,4,(20u+r6),r0,7078318u);
ST(u8,1,(4u+r6),((r0>>0)&255u),7078321u);
ST(u32,4,(16u+r4),r0,7078324u);
ST(u32,4,(40u+r6),r0,7078328u);
ST(u32,4,(44u+r6),r0,7078331u);
ST(u32,4,(48u+r6),r0,7078334u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7078337u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7078339u);r4=p;}
r0=LD(u32,4,(36u+r4),7078340u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7078344u);r4=p;}
r1=r6;
ST(u8,1,(28u+r4),1u,7078347u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7078357u,7078352u);r4=p;pc=t;goto out;}
L6c01d5:steps+=11;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r4),7078357u)))<<0)&255u);
r2=LD(u32,4,(36u+r4),7078361u);
ST(u8,1,(28u+r6),((r1>>0)&255u),7078365u);
ST(u32,4,(32u+r6),r2,7078368u);
r0=r6;
r1=LD(u32,4,(8u+r4),7078373u);
ST(u32,4,(0u+X->fs),r1,7078377u);
{u32 x=LD(u32,4,r4,7078384u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7078385u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7078389u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c0200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7078400u:goto L6c0200;
default:goto out_flags;}
L6c0200:steps+=4;
r0=1000000u;
ST(u32,4,(80u+r1),r0,7078405u);
ST(u32,4,(76u+r1),r0,7078408u);
{pc=LD(u32,4,r4,7078411u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c0210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7078416u:goto L6c0210;
case 7078503u:goto L6c0267;
case 7078537u:goto L6c0289;
case 7078572u:goto L6c02ac;
case 7078610u:goto L6c02d2;
case 7078621u:goto L6c02dd;
case 7078631u:goto L6c02e7;
case 7078634u:goto L6c02ea;
case 7078652u:goto L6c02fc;
case 7078662u:goto L6c0306;
case 7078665u:goto L6c0309;
case 7078683u:goto L6c031b;
case 7078693u:goto L6c0325;
case 7078696u:goto L6c0328;
case 7078778u:goto L6c037a;
case 7078787u:goto L6c0383;
case 7078808u:goto L6c0398;
case 7078818u:goto L6c03a2;
case 7078835u:goto L6c03b3;
case 7078845u:goto L6c03bd;
case 7078871u:goto L6c03d7;
case 7078881u:goto L6c03e1;
case 7078902u:goto L6c03f6;
case 7078912u:goto L6c0400;
case 7078926u:goto L6c040e;
case 7078943u:goto L6c041f;
case 7078953u:goto L6c0429;
case 7078960u:goto L6c0430;
case 7078981u:goto L6c0445;
case 7079013u:goto L6c0465;
case 7079041u:goto L6c0481;
case 7079043u:goto L6c0483;
case 7079045u:goto L6c0485;
case 7079071u:goto L6c049f;
case 7079077u:goto L6c04a5;
case 7079087u:goto L6c04af;
case 7079090u:goto L6c04b2;
case 7079122u:goto L6c04d2;
case 7079148u:goto L6c04ec;
case 7079171u:goto L6c0503;
case 7079181u:goto L6c050d;
case 7079184u:goto L6c0510;
case 7079194u:goto L6c051a;
case 7079213u:goto L6c052d;
case 7079231u:goto L6c053f;
case 7079233u:goto L6c0541;
case 7079235u:goto L6c0543;
case 7079281u:goto L6c0571;
case 7079308u:goto L6c058c;
case 7079322u:goto L6c059a;
case 7079332u:goto L6c05a4;
case 7079335u:goto L6c05a7;
case 7079345u:goto L6c05b1;
case 7079364u:goto L6c05c4;
case 7079379u:goto L6c05d3;
case 7079381u:goto L6c05d5;
case 7079383u:goto L6c05d7;
case 7079435u:goto L6c060b;
case 7079462u:goto L6c0626;
case 7079479u:goto L6c0637;
case 7079489u:goto L6c0641;
case 7079492u:goto L6c0644;
case 7079506u:goto L6c0652;
case 7079520u:goto L6c0660;
case 7079530u:goto L6c066a;
case 7079549u:goto L6c067d;
case 7079558u:goto L6c0686;
case 7079560u:goto L6c0688;
case 7079562u:goto L6c068a;
case 7079606u:goto L6c06b6;
case 7079627u:goto L6c06cb;
case 7079641u:goto L6c06d9;
case 7079677u:goto L6c06fd;
case 7079694u:goto L6c070e;
case 7079712u:goto L6c0720;
default:goto out_flags;}
L6c0210:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7078416u);r4=p;}
{u32 x=7864770u,p=r4-4;ST(u32,4,p,x,7078418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7078423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7078429u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7078433u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7078434u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7078435u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7078436u);r4=p;}
r0=LD(u32,4,(8474856u),7078437u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7078444u);r4=p;}
r0=(140u+r4);
ST(u32,4,(0u+X->fs),r0,7078452u);
r6=LD(u32,4,(156u+r4),7078458u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7078467u);r4=p;}
r7=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7078473u);r4=p;}
r1=(92u+r4);
ST(u32,4,(28u+r4),r3,7078482u);
ST(u32,4,(116u+r4),r7,7078486u);
ST(u32,4,(112u+r4),r3,7078490u);
ST(u8,1,(96u+r4),((r3>>0)&255u),7078494u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7078503u,7078498u);r4=p;pc=t;goto out;}
L6c0267:steps+=8;
ST(u32,4,(148u+r4),r3,7078503u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7078510u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7078511u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r7,7078520u);
ST(u32,4,(84u+r4),r3,7078524u);
ST(u8,1,(68u+r4),((r3>>0)&255u),7078528u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7078537u,7078532u);r4=p;pc=t;goto out;}
L6c0289:steps+=8;
ST(u8,1,(148u+r4),1u,7078537u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7078545u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7078546u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,7078555u);
ST(u32,4,(56u+r4),r3,7078559u);
ST(u8,1,(40u+r4),((r3>>0)&255u),7078563u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7078572u,7078567u);r4=p;pc=t;goto out;}
L6c02ac:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7078572u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7078577u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7078582u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7078587u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7078588u);r4=p;}
{u32 x=1000000u,p=r4-4;ST(u32,4,p,x,7078589u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7078594u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7078595u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7078596u);r4=p;}
ST(u8,1,(184u+r4),2u,7078597u);
{u32 t=5396096u,p=r4-4;ST(u32,4,p,7078610u,7078605u);r4=p;pc=t;goto out;}
L6c02d2:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(52u+r4),7078615u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c02ea;
L6c02dd:steps+=3;
r0=LD(u32,4,(32u+r4),7078621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7078625u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7078631u,7078626u);r4=p;pc=t;goto out;}
L6c02e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c02ea:steps+=5;
ST(u32,4,(52u+r4),r7,7078634u);
ST(u32,4,(48u+r4),r3,7078638u);
ST(u8,1,(32u+r4),((r3>>0)&255u),7078642u);
{u32 x=LD(u32,4,(80u+r4),7078646u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c0309;
L6c02fc:steps+=3;
r1=LD(u32,4,(60u+r4),7078652u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7078656u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7078662u,7078657u);r4=p;pc=t;goto out;}
L6c0306:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c0309:steps+=5;
ST(u32,4,(80u+r4),r7,7078665u);
ST(u32,4,(76u+r4),r3,7078669u);
ST(u8,1,(60u+r4),((r3>>0)&255u),7078673u);
{u32 x=LD(u32,4,(108u+r4),7078677u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c0328;
L6c031b:steps+=3;
r2=LD(u32,4,(88u+r4),7078683u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7078687u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7078693u,7078688u);r4=p;pc=t;goto out;}
L6c0325:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c0328:steps+=14;
ST(u32,4,(336u+r6),8040128u,7078696u);
r5=(336u+r6);
ST(u32,4,(0u+r6),8152604u,7078712u);
ST(u32,4,(136u+r6),8152964u,7078718u);
ST(u32,4,(0u+r5),8152996u,7078728u);
ST(u32,4,(344u+r6),r3,7078735u);
ST(u32,4,(348u+r6),r3,7078741u);
ST(u32,4,(352u+r6),r3,7078747u);
r2=255u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7078758u);r4=p;}
r1=r2;
r0=(32u+r4);
ST(u8,1,(152u+r4),7u,7078765u);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7078778u,7078773u);r4=p;pc=t;goto out;}
L6c037a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7078778u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7078779u);r4=p;}
r1=r6;
{u32 t=5397712u,p=r4-4;ST(u32,4,p,7078787u,7078782u);r4=p;pc=t;goto out;}
L6c0383:steps+=5;
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7078792u);r4=p;}
r1=r2;
r0=(32u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7078808u,7078803u);r4=p;pc=t;goto out;}
L6c0398:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7078808u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7078809u);r4=p;}
r1=r6;
{u32 t=5397712u,p=r4-4;ST(u32,4,p,7078818u,7078813u);r4=p;pc=t;goto out;}
L6c03a2:steps+=5;
r2=255u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7078823u);r4=p;}
r1=r2;
r0=(32u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7078835u,7078830u);r4=p;pc=t;goto out;}
L6c03b3:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7078835u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7078836u);r4=p;}
r1=r6;
{u32 t=5397712u,p=r4-4;ST(u32,4,p,7078845u,7078840u);r4=p;pc=t;goto out;}
L6c03bd:steps+=6;
{u32 x=240u,p=r4-4;ST(u32,4,p,x,7078845u);r4=p;}
{u32 x=174u,p=r4-4;ST(u32,4,p,x,7078850u);r4=p;}
r2=100u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(36u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7078871u,7078866u);r4=p;pc=t;goto out;}
L6c03d7:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7078871u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7078872u);r4=p;}
r1=r6;
{u32 t=5397712u,p=r4-4;ST(u32,4,p,7078881u,7078876u);r4=p;pc=t;goto out;}
L6c03e1:steps+=5;
{u32 x=230u,p=r4-4;ST(u32,4,p,x,7078881u);r4=p;}
r2=119u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(32u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7078902u,7078897u);r4=p;pc=t;goto out;}
L6c03f6:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7078902u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7078903u);r4=p;}
r1=r6;
{u32 t=5397712u,p=r4-4;ST(u32,4,p,7078912u,7078907u);r4=p;pc=t;goto out;}
L6c0400:steps+=4;
{u32 x=8548016u,p=r4-4;ST(u32,4,p,x,7078912u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7078917u);r4=p;}
r1=r6;
{u32 t=5397712u,p=r4-4;ST(u32,4,p,7078926u,7078921u);r4=p;pc=t;goto out;}
L6c040e:steps+=5;
r2=255u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7078931u);r4=p;}
r1=r2;
r0=(32u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7078943u,7078938u);r4=p;pc=t;goto out;}
L6c041f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7078943u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7078944u);r4=p;}
r1=r6;
{u32 t=5397712u,p=r4-4;ST(u32,4,p,7078953u,7078948u);r4=p;pc=t;goto out;}
L6c0429:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7078953u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7078960u,7078955u);r4=p;pc=t;goto out;}
L6c0430:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r7,7078965u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(148u+r4),8u,7078971u);
if(zf)goto L6c0483;
L6c0445:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,7078981u);r4=p;}
{u32 x=8152004u,p=r4-4;ST(u32,4,p,x,7078983u);r4=p;}
r1=(92u+r4);
ST(u32,4,(116u+r4),15u,7078992u);
ST(u32,4,(112u+r4),r3,7079000u);
ST(u8,1,(96u+r4),((r3>>0)&255u),7079004u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7079013u,7079008u);r4=p;pc=t;goto out;}
L6c0465:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7079013u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7079014u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7079015u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7079020u);r4=p;}
r2=9u;
r0=r7;
ST(u32,4,(36u+r4),1u,7079028u);
{u32 t=5272736u,p=r4-4;ST(u32,4,p,7079041u,7079036u);r4=p;pc=t;goto out;}
L6c0481:steps+=1;
goto L6c0485;
L6c0483:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c0485:steps+=5;
{u32 x=LD(u8,1,(20u+r4),7079045u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(148u+r4),7u,7079050u);
ST(u32,4,(364u+r6),r0,7079058u);
r7=16u;
if(zf)goto L6c04b2;
L6c049f:steps+=2;
{u32 x=LD(u32,4,(108u+r4),7079071u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c04b2;
L6c04a5:steps+=3;
r1=LD(u32,4,(88u+r4),7079077u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7079081u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7079087u,7079082u);r4=p;pc=t;goto out;}
L6c04af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c04b2:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7079090u);r4=p;}
{u32 x=8152020u,p=r4-4;ST(u32,4,p,x,7079092u);r4=p;}
r1=(92u+r4);
ST(u32,4,(116u+r4),15u,7079101u);
ST(u32,4,(112u+r4),r3,7079109u);
ST(u8,1,(96u+r4),((r3>>0)&255u),7079113u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7079122u,7079117u);r4=p;pc=t;goto out;}
L6c04d2:steps+=7;
ST(u8,1,(148u+r4),9u,7079122u);
r1=LD(u32,4,(364u+r6),7079130u);
r2=LD(u32,4,(0u+r1),7079136u);
r2=LD(u32,4,(28u+r2),7079138u);
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7079145u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7079148u,7079146u);r4=p;pc=t;goto out;}
L6c04ec:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(148u+r4),7u,7079152u);
{u32 x=LD(u32,4,(108u+r4),7079160u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8547504u),r0,7079164u);
if(cf)goto L6c0510;
L6c0503:steps+=3;
r0=LD(u32,4,(88u+r4),7079171u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7079175u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7079181u,7079176u);r4=p;pc=t;goto out;}
L6c050d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c0510:steps+=2;
{u32 x=288u,p=r4-4;ST(u32,4,p,x,7079184u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7079194u,7079189u);r4=p;pc=t;goto out;}
L6c051a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,7079197u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(148u+r4),10u,7079203u);
if(zf)goto L6c0541;
L6c052d:steps+=5;
r1=(136u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7079219u);r4=p;}
{u32 x=1000001u,p=r4-4;ST(u32,4,p,x,7079220u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7079225u);r4=p;}
{u32 t=5392944u,p=r4-4;ST(u32,4,p,7079231u,7079226u);r4=p;pc=t;goto out;}
L6c053f:steps+=1;
goto L6c0543;
L6c0541:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c0543:steps+=9;
ST(u8,1,(148u+r4),7u,7079235u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7079243u);r4=p;}
{u32 x=8061116u,p=r4-4;ST(u32,4,p,x,7079245u);r4=p;}
r1=(92u+r4);
ST(u32,4,(356u+r6),r0,7079254u);
ST(u32,4,(116u+r4),15u,7079260u);
ST(u32,4,(112u+r4),r3,7079268u);
ST(u8,1,(96u+r4),((r3>>0)&255u),7079272u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7079281u,7079276u);r4=p;pc=t;goto out;}
L6c0571:steps+=7;
r1=(84u+r4);
ST(u8,1,(148u+r4),11u,7079285u);
r2=LD(u32,4,(356u+r6),7079293u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7079299u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7079300u);r4=p;}
r1=r6;
{u32 t=7079968u,p=r4-4;ST(u32,4,p,7079308u,7079303u);r4=p;pc=t;goto out;}
L6c058c:steps+=3;
ST(u8,1,(148u+r4),7u,7079308u);
{u32 x=LD(u32,4,(108u+r4),7079316u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c05a7;
L6c059a:steps+=3;
r0=LD(u32,4,(88u+r4),7079322u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7079326u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7079332u,7079327u);r4=p;pc=t;goto out;}
L6c05a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c05a7:steps+=2;
{u32 x=288u,p=r4-4;ST(u32,4,p,x,7079335u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7079345u,7079340u);r4=p;pc=t;goto out;}
L6c05b1:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,7079348u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(148u+r4),12u,7079354u);
if(zf)goto L6c05d5;
L6c05c4:steps+=5;
r1=(136u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7079370u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7079371u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7079373u);r4=p;}
{u32 t=5392944u,p=r4-4;ST(u32,4,p,7079379u,7079374u);r4=p;pc=t;goto out;}
L6c05d3:steps+=1;
goto L6c05d7;
L6c05d5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c05d7:steps+=9;
ST(u8,1,(148u+r4),7u,7079383u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7079391u);r4=p;}
{u32 x=8152032u,p=r4-4;ST(u32,4,p,x,7079393u);r4=p;}
r1=(120u+r4);
ST(u32,4,(360u+r6),r0,7079402u);
ST(u32,4,(144u+r4),15u,7079408u);
ST(u32,4,(140u+r4),r3,7079419u);
ST(u8,1,(124u+r4),((r3>>0)&255u),7079426u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7079435u,7079430u);r4=p;pc=t;goto out;}
L6c060b:steps+=7;
r1=(112u+r4);
ST(u8,1,(148u+r4),13u,7079439u);
r2=LD(u32,4,(360u+r6),7079447u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7079453u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7079454u);r4=p;}
r1=r6;
{u32 t=7079968u,p=r4-4;ST(u32,4,p,7079462u,7079457u);r4=p;pc=t;goto out;}
L6c0626:steps+=3;
ST(u8,1,(148u+r4),7u,7079462u);
{u32 x=LD(u32,4,(136u+r4),7079470u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c0644;
L6c0637:steps+=3;
r0=LD(u32,4,(116u+r4),7079479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7079483u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7079489u,7079484u);r4=p;pc=t;goto out;}
L6c0641:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c0644:steps+=4;
r1=LD(u32,4,(356u+r6),7079492u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7079498u);r4=p;}
r1=r6;
{u32 t=5345296u,p=r4-4;ST(u32,4,p,7079506u,7079501u);r4=p;pc=t;goto out;}
L6c0652:steps+=4;
r2=LD(u32,4,(360u+r6),7079506u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7079512u);r4=p;}
r1=r6;
{u32 t=5345296u,p=r4-4;ST(u32,4,p,7079520u,7079515u);r4=p;pc=t;goto out;}
L6c0660:steps+=2;
{u32 x=224u,p=r4-4;ST(u32,4,p,x,7079520u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7079530u,7079525u);r4=p;pc=t;goto out;}
L6c066a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,7079533u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(148u+r4),14u,7079539u);
if(zf)goto L6c0688;
L6c067d:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7079549u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7079550u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7079552u);r4=p;}
{u32 t=5371456u,p=r4-4;ST(u32,4,p,7079558u,7079553u);r4=p;pc=t;goto out;}
L6c0686:steps+=1;
goto L6c068a;
L6c0688:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c068a:steps+=12;
ST(u8,1,(148u+r4),7u,7079562u);
r1=LD(u32,4,(364u+r6),7079570u);
ST(u32,4,(368u+r6),r0,7079576u);
r7=LD(u32,4,(0u+r0),7079582u);
r0=LD(u32,4,(60u+r6),7079584u);
r2=LD(u32,4,(0u+r1),7079587u);
{u32 x=r0,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7079592u);r4=p;}
r0=LD(u32,4,(4u+r2),7079593u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7079596u);r4=p;}
{u32 x=r7,y=(300u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7079606u,7079604u);r4=p;pc=t;goto out;}
L6c06b6:steps+=8;
r1=LD(u32,4,(56u+r6),7079606u);
r2=LD(u32,4,(0u+r7),7079609u);
{u32 x=r0,y=(30u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7079617u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7079618u);r4=p;}
r1=LD(u32,4,(368u+r6),7079619u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7079627u,7079625u);r4=p;pc=t;goto out;}
L6c06cb:steps+=4;
r0=LD(u32,4,(368u+r6),7079627u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7079633u);r4=p;}
r1=r6;
{u32 t=5345296u,p=r4-4;ST(u32,4,p,7079641u,7079636u);r4=p;pc=t;goto out;}
L6c06d9:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=7079641u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7079641u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(368u+r6),7079643u);
ST(u8,1,(184u+r1),((r3>>0)&255u),7079649u);
r1=LD(u32,4,(368u+r6),7079655u);
r2=LD(u32,4,(0u+r1),7079661u);
r0=LD(u32,4,(292u+r2),7079663u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7079672u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7079672u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,7079677u,7079675u);r4=p;pc=t;goto out;}
L6c06fd:steps+=5;
r1=LD(u32,4,(368u+r6),7079677u);
r2=LD(u32,4,(0u+r1),7079683u);
r0=LD(u32,4,(332u+r2),7079685u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7079691u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7079694u,7079692u);r4=p;pc=t;goto out;}
L6c070e:steps+=5;
r1=LD(u32,4,(368u+r6),7079694u);
r2=LD(u32,4,(0u+r1),7079700u);
r0=LD(u32,4,(280u+r2),7079702u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7079708u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7079712u,7079710u);r4=p;pc=t;goto out;}
L6c0720:steps+=12;
ST(u32,4,(372u+r6),r3,7079712u);
ST(u32,4,(380u+r6),r3,7079718u);
r0=r6;
r1=LD(u32,4,(140u+r4),7079726u);
ST(u32,4,(0u+X->fs),r1,7079733u);
{u32 x=LD(u32,4,r4,7079740u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7079741u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7079742u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7079743u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7079744u);r4+=4;r3=x;}
{u32 x=r4,y=(132u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7079751u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c0750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7079760u:goto L6c0750;
case 7079768u:goto L6c0758;
case 7079775u:goto L6c075f;
case 7079781u:goto L6c0765;
case 7079784u:goto L6c0768;
default:goto out_flags;}
L6c0750:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7079760u);r4=p;}
r6=r1;
{u32 t=7079792u,p=r4-4;ST(u32,4,p,7079768u,7079763u);r4=p;pc=t;goto out;}
L6c0758:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7079768u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0768;
L6c075f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7079775u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7079781u,7079776u);r4=p;pc=t;goto out;}
L6c0765:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c0768:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7079786u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7079787u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c0770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7079792u:goto L6c0770;
case 7079876u:goto L6c07c4;
case 7079884u:goto L6c07cc;
case 7079895u:goto L6c07d7;
case 7079921u:goto L6c07f1;
case 7079936u:goto L6c0800;
default:goto out_flags;}
L6c0770:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7079792u);r4=p;}
{u32 x=7792646u,p=r4-4;ST(u32,4,p,x,7079794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7079799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7079805u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7079806u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7079807u);r4=p;}
r0=LD(u32,4,(8474856u),7079808u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7079815u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7079820u);
r6=r1;
ST(u32,4,(8u+r4),r6,7079828u);
ST(u32,4,(0u+r6),8152604u,7079832u);
ST(u32,4,(136u+r6),8152964u,7079838u);
ST(u32,4,(336u+r6),8152996u,7079848u);
ST(u32,4,(20u+r4),1u,7079858u);
r1=LD(u32,4,(364u+r6),7079866u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c07cc;
L6c07c4:steps+=4;
r0=LD(u32,4,(0u+r1),7079876u);
r2=LD(u32,4,(0u+r0),7079878u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7079880u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7079884u,7079882u);r4=p;pc=t;goto out;}
L6c07cc:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7079884u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7079886u);r4=p;}
r1=r6;
{u32 t=5345056u,p=r4-4;ST(u32,4,p,7079895u,7079890u);r4=p;pc=t;goto out;}
L6c07d7:steps+=4;
r1=(340u+r6);
ST(u32,4,(356u+r6),0u,7079901u);
ST(u8,1,(20u+r4),0u,7079911u);
{u32 t=7085840u,p=r4-4;ST(u32,4,p,7079921u,7079916u);r4=p;pc=t;goto out;}
L6c07f1:steps+=3;
r1=r6;
ST(u32,4,(20u+r4),4294967295u,7079923u);
{u32 t=5397408u,p=r4-4;ST(u32,4,p,7079936u,7079931u);r4=p;pc=t;goto out;}
L6c0800:steps+=6;
r1=LD(u32,4,(12u+r4),7079936u);
ST(u32,4,(0u+X->fs),r1,7079940u);
{u32 x=LD(u32,4,r4,7079947u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7079948u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7079952u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c0820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7079968u:goto L6c0820;
case 7080001u:goto L6c0841;
case 7080020u:goto L6c0854;
case 7080043u:goto L6c086b;
case 7080063u:goto L6c087f;
case 7080076u:goto L6c088c;
case 7080099u:goto L6c08a3;
case 7080112u:goto L6c08b0;
case 7080135u:goto L6c08c7;
case 7080148u:goto L6c08d4;
case 7080171u:goto L6c08eb;
case 7080184u:goto L6c08f8;
case 7080207u:goto L6c090f;
case 7080220u:goto L6c091c;
default:goto out_flags;}
L6c0820:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7079968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(364u+r1),7079974u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7079983u);r4=p;}
r6=LD(u32,4,(8u+r5),7079984u);
r0=LD(u32,4,(0u+r6),7079987u);
r2=LD(u32,4,(284u+r0),7079989u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7079995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7079996u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7080001u,7079999u);r4=p;pc=t;goto out;}
L6c0841:steps+=6;
r0=LD(u32,4,(12u+r5),7080001u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7080004u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7080006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7080008u);r4=p;}
r1=(140u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7080020u,7080015u);r4=p;pc=t;goto out;}
L6c0854:steps+=7;
r2=LD(u32,4,(0u+r6),7080020u);
r0=LD(u32,4,(136u+r2),7080022u);
{u32 x=8548016u,p=r4-4;ST(u32,4,p,x,7080028u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7080033u);r4=p;}
r1=r6;
ST(u8,1,(124u+r6),1u,7080037u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7080043u,7080041u);r4=p;pc=t;goto out;}
L6c086b:steps+=6;
r7=LD(u32,4,(0u+r6),7080043u);
r2=255u;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7080050u);r4=p;}
r1=r2;
r0=(12u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7080063u,7080058u);r4=p;pc=t;goto out;}
L6c087f:steps+=5;
r2=LD(u32,4,(136u+r7),7080063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7080069u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7080070u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7080076u,7080074u);r4=p;pc=t;goto out;}
L6c088c:steps+=6;
r7=LD(u32,4,(0u+r6),7080076u);
{u32 x=144u,p=r4-4;ST(u32,4,p,x,7080078u);r4=p;}
r2=70u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(12u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7080099u,7080094u);r4=p;pc=t;goto out;}
L6c08a3:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7080099u);r4=p;}
r0=LD(u32,4,(136u+r7),7080100u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7080106u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,7080112u,7080110u);r4=p;pc=t;goto out;}
L6c08b0:steps+=6;
r7=LD(u32,4,(0u+r6),7080112u);
{u32 x=230u,p=r4-4;ST(u32,4,p,x,7080114u);r4=p;}
r2=119u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(12u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7080135u,7080130u);r4=p;pc=t;goto out;}
L6c08c7:steps+=5;
r2=LD(u32,4,(136u+r7),7080135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7080141u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7080142u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7080148u,7080146u);r4=p;pc=t;goto out;}
L6c08d4:steps+=6;
r7=LD(u32,4,(0u+r6),7080148u);
{u32 x=202u,p=r4-4;ST(u32,4,p,x,7080150u);r4=p;}
r2=110u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(12u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7080171u,7080166u);r4=p;pc=t;goto out;}
L6c08eb:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7080171u);r4=p;}
r0=LD(u32,4,(136u+r7),7080172u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7080178u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,7080184u,7080182u);r4=p;pc=t;goto out;}
L6c08f8:steps+=6;
r7=LD(u32,4,(0u+r6),7080184u);
{u32 x=174u,p=r4-4;ST(u32,4,p,x,7080186u);r4=p;}
r2=100u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(12u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7080207u,7080202u);r4=p;pc=t;goto out;}
L6c090f:steps+=5;
r2=LD(u32,4,(136u+r7),7080207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7080213u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7080214u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7080220u,7080218u);r4=p;pc=t;goto out;}
L6c091c:steps+=5;
{u32 x=LD(u32,4,r4,7080220u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7080221u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7080224u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7080225u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c0930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7080240u:goto L6c0930;
case 7080252u:goto L6c093c;
default:goto out_flags;}
L6c0930:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7080240u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7080240u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7080244u);r4=p;}
r6=r1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7080252u,7080247u);r4=p;pc=t;goto out;}
L6c093c:steps+=3;
ST(u32,4,(44u+r6),r0,7080252u);
{u32 x=LD(u32,4,r4,7080255u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7080256u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c0950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7080272u:goto L6c0950;
case 7080297u:goto L6c0969;
case 7080299u:goto L6c096b;
case 7080317u:goto L6c097d;
case 7080319u:goto L6c097f;
case 7080321u:goto L6c0981;
case 7080336u:goto L6c0990;
default:goto out_flags;}
L6c0950:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7080272u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(376u+r6),7080275u),y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(368u+r6),7080282u);
r0=LD(u32,4,(0u+r1),7080288u);
r2=LD(u32,4,(124u+r0),7080290u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7080293u);r4=p;}
if(((sf^of)|zf))goto L6c097f;
L6c0969:steps+=1;
{u32 t=r2,p=r4-4;ST(u32,4,p,7080299u,7080297u);r4=p;pc=t;goto out;}
L6c096b:steps+=5;
r1=LD(u32,4,(368u+r6),7080299u);
r0=LD(u32,4,(0u+r1),7080305u);
r2=LD(u32,4,(148u+r0),7080307u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7080313u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7080317u,7080315u);r4=p;pc=t;goto out;}
L6c097d:steps+=2;
{u32 x=LD(u32,4,r4,7080317u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7080318u);r4+=4;goto out;}
L6c097f:steps+=1;
{u32 t=r2,p=r4-4;ST(u32,4,p,7080321u,7080319u);r4=p;pc=t;goto out;}
L6c0981:steps+=5;
r1=LD(u32,4,(368u+r6),7080321u);
r0=LD(u32,4,(0u+r1),7080327u);
r2=LD(u32,4,(124u+r0),7080329u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7080332u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7080336u,7080334u);r4=p;pc=t;goto out;}
L6c0990:steps+=2;
{u32 x=LD(u32,4,r4,7080336u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7080337u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c09a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7080352u:goto L6c09a0;
case 7080377u:goto L6c09b9;
case 7080390u:goto L6c09c6;
case 7080405u:goto L6c09d5;
case 7080419u:goto L6c09e3;
case 7080428u:goto L6c09ec;
case 7080450u:goto L6c0a02;
case 7080464u:goto L6c0a10;
case 7080493u:goto L6c0a2d;
case 7080503u:goto L6c0a37;
case 7080532u:goto L6c0a54;
case 7080537u:goto L6c0a59;
case 7080569u:goto L6c0a79;
case 7080579u:goto L6c0a83;
case 7080590u:goto L6c0a8e;
case 7080600u:goto L6c0a98;
case 7080611u:goto L6c0aa3;
case 7080621u:goto L6c0aad;
case 7080650u:goto L6c0aca;
case 7080660u:goto L6c0ad4;
case 7080689u:goto L6c0af1;
case 7080694u:goto L6c0af6;
case 7080715u:goto L6c0b0b;
case 7080723u:goto L6c0b13;
case 7080735u:goto L6c0b1f;
default:goto out_flags;}
L6c09a0:steps+=11;
r0=LD(u32,4,(12u+r4),7080352u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7080356u);r4=p;}
r3=LD(u32,4,(8u+r4),7080357u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7080361u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7080362u);r4=p;}
r7=LD(u32,4,(20u+r4),7080363u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7080367u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7080368u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7080369u);r4=p;}
r6=r1;
{u32 t=5357456u,p=r4-4;ST(u32,4,p,7080377u,7080372u);r4=p;pc=t;goto out;}
L6c09b9:steps+=4;
r1=LD(u32,4,(364u+r6),7080377u);
r2=LD(u32,4,(0u+r1),7080383u);
r0=LD(u32,4,(4u+r2),7080385u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7080390u,7080388u);r4=p;pc=t;goto out;}
L6c09c6:steps+=4;
r1=30u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c0b1f;
L6c09d5:steps+=4;
r2=LD(u32,4,(60u+r6),7080405u);
{u32 x=r2,y=(67u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6c0b1f;
L6c09e3:steps+=2;
{u32 x=r3,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c0b1f;
L6c09ec:steps+=6;
r7=LD(u32,4,(380u+r6),7080428u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7080434u);r4=p;}
r5=r7;
r3=r1;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
ST(u32,4,(28u+r4),0u,7080442u);
L6c0a02:steps+=3;
r0=LD(u32,4,(344u+r6),7080450u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0a98;
L6c0a10:steps+=10;
r1=LD(u32,4,(348u+r6),7080464u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7080477u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7080477u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c0a98;
L6c0a2d:steps+=3;
r0=LD(u32,4,(344u+r6),7080493u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0a54;
L6c0a37:steps+=10;
r1=LD(u32,4,(348u+r6),7080503u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7080516u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7080516u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c0a59;
L6c0a54:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7080537u,7080532u);r4=p;pc=t;goto out;}
L6c0a59:steps+=12;
r0=LD(u32,4,(344u+r6),7080537u);
r2=LD(u32,4,(0u+r6),7080543u);
r2=LD(u32,4,(312u+r2),7080545u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7080555u);r4=p;}
r1=LD(u32,4,(28u+r4),7080556u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7080560u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7080563u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7080564u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7080569u,7080567u);r4=p;pc=t;goto out;}
L6c0a79:steps+=4;
r3=r0;
r0=LD(u32,4,(28u+r4),7080571u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c0a8e;
L6c0a83:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=7080450u;goto out_flags;}goto L6c0a02;}
L6c0a8e:steps+=3;
{u32 x=LD(u8,1,(28u+r0),7080590u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(28u+r0),((r1>>0)&255u),7080597u);
L6c0a98:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(376u+r6),r3,7080602u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,r4,7080610u);r4+=4;r5=x;}
L6c0aa3:steps+=3;
r0=LD(u32,4,(344u+r6),7080611u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0b13;
L6c0aad:steps+=10;
r1=LD(u32,4,(348u+r6),7080621u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7080634u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7080634u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c0b13;
L6c0aca:steps+=3;
r0=LD(u32,4,(344u+r6),7080650u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0af1;
L6c0ad4:steps+=10;
r1=LD(u32,4,(348u+r6),7080660u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7080673u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7080673u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c0af6;
L6c0af1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7080694u,7080689u);r4=p;pc=t;goto out;}
L6c0af6:steps+=7;
r0=LD(u32,4,(344u+r6),7080694u);
r2=LD(u32,4,(0u+r6),7080700u);
r2=LD(u32,4,(328u+r2),7080702u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7080710u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7080715u,7080713u);r4=p;pc=t;goto out;}
L6c0b0b:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7080611u;goto out_flags;}goto L6c0aa3;}
L6c0b13:steps+=4;
r0=LD(u32,4,(0u+r6),7080723u);
r2=LD(u32,4,(324u+r0),7080725u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7080735u,7080733u);r4=p;pc=t;goto out;}
L6c0b1f:steps+=4;
{u32 x=LD(u32,4,r4,7080735u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7080736u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7080737u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7080738u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c0b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7080752u:goto L6c0b30;
case 7080776u:goto L6c0b48;
case 7080788u:goto L6c0b54;
case 7080805u:goto L6c0b65;
case 7080820u:goto L6c0b74;
case 7080831u:goto L6c0b7f;
case 7080859u:goto L6c0b9b;
case 7080873u:goto L6c0ba9;
case 7080881u:goto L6c0bb1;
case 7080888u:goto L6c0bb8;
case 7080914u:goto L6c0bd2;
case 7080921u:goto L6c0bd9;
case 7080947u:goto L6c0bf3;
case 7080952u:goto L6c0bf8;
case 7080983u:goto L6c0c17;
case 7080994u:goto L6c0c22;
case 7081004u:goto L6c0c2c;
case 7081013u:goto L6c0c35;
case 7081026u:goto L6c0c42;
default:goto out_flags;}
L6c0b30:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7080752u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7080753u);r4=p;}
r7=r1;
r1=LD(u32,4,(364u+r7),7080756u);
{u32 x=LD(u32,4,(376u+r7),7080762u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(376u+r7),z,7080762u);}
r0=LD(u32,4,(0u+r1),7080769u);
r2=LD(u32,4,(16u+r0),7080771u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7080776u,7080774u);r4=p;pc=t;goto out;}
L6c0b48:steps+=4;
r5=LD(u32,4,(16u+r4),7080776u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),7080782u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6c0b65;
L6c0b54:steps+=7;
r0=LD(u32,4,(24u+r4),7080788u);
r1=LD(u32,4,(12u+r4),7080792u);
ST(u32,4,(0u+r0),r1,7080796u);
{u32 x=LD(u32,4,r4,7080798u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7080801u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7080802u);r4+=20;goto out;}
L6c0b65:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7080805u);r4=p;}
r6=LD(u32,4,(16u+r4),7080806u);
{u32 x=LD(u8,1,(28u+r6),7080810u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0c35;
L6c0b74:steps+=3;
r0=LD(u32,4,(40u+r6),7080820u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0c35;
L6c0b7f:steps+=9;
r1=LD(u32,4,(44u+r6),7080831u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7080841u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7080841u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6c0c35;
L6c0b9b:steps+=5;
r1=LD(u32,4,(364u+r7),7080859u);
r2=LD(u32,4,(0u+r1),7080865u);
r0=LD(u32,4,(16u+r2),7080867u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7080870u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7080873u,7080871u);r4=p;pc=t;goto out;}
L6c0ba9:steps+=3;
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,7080877u);
L6c0bb1:steps+=3;
r0=LD(u32,4,(40u+r6),7080881u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0c2c;
L6c0bb8:steps+=10;
r1=LD(u32,4,(44u+r6),7080888u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7080898u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7080898u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c0c2c;
L6c0bd2:steps+=3;
r0=LD(u32,4,(40u+r6),7080914u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0bf3;
L6c0bd9:steps+=10;
r1=LD(u32,4,(44u+r6),7080921u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7080931u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7080931u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c0bf8;
L6c0bf3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7080952u,7080947u);r4=p;pc=t;goto out;}
L6c0bf8:steps+=12;
r1=LD(u32,4,(32u+r4),7080952u);
r0=LD(u32,4,(40u+r6),7080956u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),7080959u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r7),7080963u);
r2=LD(u32,4,(312u+r2),7080965u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7080971u);r4=p;}
r1=LD(u32,4,(32u+r4),7080972u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7080976u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7080977u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7080978u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,7080983u,7080981u);r4=p;pc=t;goto out;}
L6c0c17:steps+=4;
r5=r0;
r0=LD(u32,4,(32u+r4),7080985u);
{u32 x=LD(u32,4,(0u+r0),7080989u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c0c2c;
L6c0c22:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),7080997u),y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7080997u);}
{if(steps>=X->end){pc=7080881u;goto out_flags;}goto L6c0bb1;}
L6c0c2c:steps+=6;
{u32 x=LD(u32,4,r4,7081004u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7081005u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7081006u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7081009u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7081010u);r4+=20;goto out;}
L6c0c35:steps+=4;
r1=LD(u32,4,(364u+r7),7081013u);
r2=LD(u32,4,(0u+r1),7081019u);
r0=LD(u32,4,(16u+r2),7081021u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7081026u,7081024u);r4=p;pc=t;goto out;}
L6c0c42:steps+=5;
{u32 x=LD(u32,4,r4,7081026u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7081027u);r4+=4;r7=x;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7081030u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7081031u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c0c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7081040u:goto L6c0c50;
case 7081061u:goto L6c0c65;
case 7081072u:goto L6c0c70;
case 7081079u:goto L6c0c77;
case 7081105u:goto L6c0c91;
case 7081112u:goto L6c0c98;
case 7081138u:goto L6c0cb2;
case 7081143u:goto L6c0cb7;
case 7081161u:goto L6c0cc9;
case 7081169u:goto L6c0cd1;
case 7081171u:goto L6c0cd3;
default:goto out_flags;}
L6c0c50:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7081040u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7081041u);r4=p;}
r6=LD(u32,4,(12u+r4),7081042u);
r3=r1;
{u32 x=LD(u32,4,(376u+r3),7081048u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(376u+r3),z,7081048u);}
{u32 x=LD(u8,1,(28u+r6),7081055u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0cd3;
L6c0c65:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7081061u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7081062u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L6c0c70;
L6c0c70:steps+=3;
r0=LD(u32,4,(40u+r6),7081072u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0cd1;
L6c0c77:steps+=10;
r1=LD(u32,4,(44u+r6),7081079u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7081089u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7081089u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c0cd1;
L6c0c91:steps+=3;
r0=LD(u32,4,(40u+r6),7081105u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0cb2;
L6c0c98:steps+=10;
r1=LD(u32,4,(44u+r6),7081112u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7081122u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7081122u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c0cb7;
L6c0cb2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7081143u,7081138u);r4=p;pc=t;goto out;}
L6c0cb7:steps+=7;
r1=LD(u32,4,(40u+r6),7081143u);
r0=LD(u32,4,(0u+r3),7081146u);
r2=LD(u32,4,(328u+r0),7081148u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7081156u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7081161u,7081159u);r4=p;pc=t;goto out;}
L6c0cc9:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=7081072u;goto out_flags;}goto L6c0c70;}
L6c0cd1:steps+=2;
{u32 x=LD(u32,4,r4,7081169u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7081170u);r4+=4;r5=x;}
L6c0cd3:steps+=3;
{u32 x=LD(u32,4,r4,7081171u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7081172u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7081173u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c0ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7081184u:goto L6c0ce0;
case 7081192u:goto L6c0ce8;
case 7081210u:goto L6c0cfa;
case 7081228u:goto L6c0d0c;
case 7081246u:goto L6c0d1e;
default:goto out_flags;}
L6c0ce0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7081184u);r4=p;}
r6=r1;
{u32 t=5399632u,p=r4-4;ST(u32,4,p,7081192u,7081187u);r4=p;pc=t;goto out;}
L6c0ce8:steps+=7;
r1=LD(u32,4,(16u+r6),7081192u);
r0=LD(u32,4,(0u+r1),7081195u);
r2=LD(u32,4,(356u+r6),7081197u);
r0=LD(u32,4,(56u+r0),7081203u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7081206u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7081207u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7081210u,7081208u);r4=p;pc=t;goto out;}
L6c0cfa:steps+=7;
r1=LD(u32,4,(16u+r6),7081210u);
r2=LD(u32,4,(0u+r1),7081213u);
r0=LD(u32,4,(360u+r6),7081215u);
r2=LD(u32,4,(56u+r2),7081221u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7081224u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7081225u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7081228u,7081226u);r4=p;pc=t;goto out;}
L6c0d0c:steps+=7;
r1=LD(u32,4,(16u+r6),7081228u);
r0=LD(u32,4,(0u+r1),7081231u);
r2=LD(u32,4,(368u+r6),7081233u);
r0=LD(u32,4,(56u+r0),7081239u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7081242u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7081243u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7081246u,7081244u);r4=p;pc=t;goto out;}
L6c0d1e:steps+=2;
{u32 x=LD(u32,4,r4,7081246u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7081247u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c0d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7081248u:goto L6c0d20;
case 7081262u:goto L6c0d2e;
case 7081276u:goto L6c0d3c;
case 7081287u:goto L6c0d47;
case 7081306u:goto L6c0d5a;
case 7081311u:goto L6c0d5f;
case 7081329u:goto L6c0d71;
case 7081338u:goto L6c0d7a;
case 7081346u:goto L6c0d82;
case 7081351u:goto L6c0d87;
case 7081363u:goto L6c0d93;
case 7081386u:goto L6c0daa;
case 7081398u:goto L6c0db6;
case 7081424u:goto L6c0dd0;
case 7081438u:goto L6c0dde;
case 7081471u:goto L6c0dff;
case 7081481u:goto L6c0e09;
case 7081510u:goto L6c0e26;
case 7081515u:goto L6c0e2b;
case 7081546u:goto L6c0e4a;
case 7081557u:goto L6c0e55;
case 7081569u:goto L6c0e61;
case 7081573u:goto L6c0e65;
case 7081583u:goto L6c0e6f;
case 7081612u:goto L6c0e8c;
case 7081622u:goto L6c0e96;
case 7081651u:goto L6c0eb3;
case 7081656u:goto L6c0eb8;
case 7081687u:goto L6c0ed7;
case 7081695u:goto L6c0edf;
case 7081705u:goto L6c0ee9;
case 7081730u:goto L6c0f02;
case 7081736u:goto L6c0f08;
case 7081756u:goto L6c0f1c;
case 7081757u:goto L6c0f1d;
default:goto out_flags;}
L6c0d20:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7081248u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7081249u);r4=p;}
r7=LD(u32,4,(12u+r4),7081250u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7081254u);r4=p;}
r6=r1;
{u32 t=5400592u,p=r4-4;ST(u32,4,p,7081262u,7081257u);r4=p;pc=t;goto out;}
L6c0d2e:steps+=3;
r0=LD(u32,4,(220u+r6),7081262u);
{u32 x=r7,y=(LD(u32,4,(136u+r0),7081268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c0d5f;
L6c0d3c:steps+=3;
r1=LD(u32,4,(4u+r6),7081276u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0f1d;
L6c0d47:steps+=6;
r2=LD(u32,4,(0u+r1),7081287u);
r0=LD(u32,4,(180u+r6),7081289u);
r2=LD(u32,4,(4u+r2),7081295u);
{u32 x=1000001u,p=r4-4;ST(u32,4,p,x,7081298u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7081303u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7081306u,7081304u);r4=p;pc=t;goto out;}
L6c0d5a:steps+=3;
{u32 x=LD(u32,4,r4,7081306u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7081307u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7081308u);r4+=8;goto out;}
L6c0d5f:steps+=3;
r0=LD(u32,4,(224u+r6),7081311u);
{u32 x=r7,y=(LD(u32,4,(136u+r0),7081317u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c0f1d;
L6c0d71:steps+=2;
{u32 x=LD(u32,4,(164u+r0),7081329u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c0d82;
L6c0d7a:steps+=2;
r0=LD(u32,4,(144u+r0),7081338u);
goto L6c0d87;
L6c0d82:steps+=1;
{u32 x=r0,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c0d87:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7081351u);r4=p;}
{u32 x=8152032u,p=r4-4;ST(u32,4,p,x,7081352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7081357u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,7081363u,7081358u);r4=p;pc=t;goto out;}
L6c0d93:steps+=5;
r1=LD(u32,4,(224u+r6),7081363u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c0e55;
L6c0daa:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7081386u);r4=p;}
{u32 x=8152044u,p=r4-4;ST(u32,4,p,x,7081388u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7081398u,7081393u);r4=p;pc=t;goto out;}
L6c0db6:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(240u+r6),0u,7081400u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6c0dd0;
L6c0dd0:steps+=3;
r0=LD(u32,4,(208u+r6),7081424u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0f08;
L6c0dde:steps+=10;
r1=LD(u32,4,(212u+r6),7081438u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7081451u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7081451u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c0f08;
L6c0dff:steps+=3;
r0=LD(u32,4,(208u+r6),7081471u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0e26;
L6c0e09:steps+=10;
r1=LD(u32,4,(212u+r6),7081481u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7081494u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7081494u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c0e2b;
L6c0e26:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7081515u,7081510u);r4=p;pc=t;goto out;}
L6c0e2b:steps+=8;
r2=LD(u32,4,(208u+r6),7081515u);
r0=LD(u32,4,(4294967160u+r6),7081521u);
r0=LD(u32,4,(320u+r0),7081527u);
r1=(4294967160u+r6);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7081539u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7081543u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7081546u,7081544u);r4=p;pc=t;goto out;}
L6c0e4a:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7081424u;goto out_flags;}goto L6c0dd0;}
L6c0e55:steps+=3;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7081557u);r4=p;}
{u32 x=8152032u,p=r4-4;ST(u32,4,p,x,7081559u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7081569u,7081564u);r4=p;pc=t;goto out;}
L6c0e61:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6c0e65:steps+=3;
r0=LD(u32,4,(208u+r6),7081573u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0edf;
L6c0e6f:steps+=10;
r1=LD(u32,4,(212u+r6),7081583u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7081596u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7081596u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c0edf;
L6c0e8c:steps+=3;
r0=LD(u32,4,(208u+r6),7081612u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0eb3;
L6c0e96:steps+=10;
r1=LD(u32,4,(212u+r6),7081622u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7081635u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7081635u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c0eb8;
L6c0eb3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7081656u,7081651u);r4=p;pc=t;goto out;}
L6c0eb8:steps+=8;
r0=LD(u32,4,(208u+r6),7081656u);
r2=LD(u32,4,(4294967160u+r6),7081662u);
r2=LD(u32,4,(320u+r2),7081668u);
r1=(4294967160u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7081680u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7081684u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7081687u,7081685u);r4=p;pc=t;goto out;}
L6c0ed7:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7081573u;goto out_flags;}goto L6c0e65;}
L6c0edf:steps+=3;
r0=LD(u32,4,(208u+r6),7081695u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0f02;
L6c0ee9:steps+=8;
r1=LD(u32,4,(212u+r6),7081705u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7081718u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7081718u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c0f02:steps+=1;
ST(u32,4,(240u+r6),r0,7081730u);
L6c0f08:steps+=4;
r0=LD(u32,4,(4294967160u+r6),7081736u);
r2=LD(u32,4,(324u+r0),7081742u);
r1=(4294967160u+r6);
{u32 t=r2,p=r4-4;ST(u32,4,p,7081756u,7081754u);r4=p;pc=t;goto out;}
L6c0f1c:steps+=1;
{u32 x=LD(u32,4,r4,7081756u);r4+=4;r3=x;}
L6c0f1d:steps+=3;
{u32 x=LD(u32,4,r4,7081757u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7081758u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7081759u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c0f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7081776u:goto L6c0f30;
case 7081797u:goto L6c0f45;
case 7081804u:goto L6c0f4c;
case 7081808u:goto L6c0f50;
case 7081815u:goto L6c0f57;
case 7081841u:goto L6c0f71;
case 7081848u:goto L6c0f78;
case 7081874u:goto L6c0f92;
case 7081879u:goto L6c0f97;
case 7081903u:goto L6c0faf;
case 7081911u:goto L6c0fb7;
default:goto out_flags;}
L6c0f30:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r4),7081776u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7081782u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7081783u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7081784u);r4=p;}
r6=LD(u32,4,(16u+r4),7081785u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7081789u);r4=p;}
r5=r1;
ST(u8,1,(28u+r6),((r0>>0)&255u),7081792u);
if(zf)goto L6c0f4c;
L6c0f45:steps+=1;
{u32 x=LD(u32,4,(376u+r5),7081797u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(376u+r5),z,7081797u);}
L6c0f4c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6c0f50:steps+=3;
r0=LD(u32,4,(40u+r6),7081808u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0fb7;
L6c0f57:steps+=10;
r1=LD(u32,4,(44u+r6),7081815u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7081825u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7081825u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c0fb7;
L6c0f71:steps+=3;
r0=LD(u32,4,(40u+r6),7081841u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0f92;
L6c0f78:steps+=10;
r1=LD(u32,4,(44u+r6),7081848u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7081858u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7081858u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c0f97;
L6c0f92:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7081879u,7081874u);r4=p;pc=t;goto out;}
L6c0f97:steps+=9;
r1=LD(u32,4,(24u+r4),7081879u);
r2=LD(u32,4,(40u+r6),7081883u);
r0=LD(u32,4,(0u+r5),7081886u);
r0=LD(u32,4,(320u+r0),7081889u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7081895u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7081898u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,7081903u,7081901u);r4=p;pc=t;goto out;}
L6c0faf:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7081808u;goto out_flags;}goto L6c0f50;}
L6c0fb7:steps+=5;
{u32 x=LD(u32,4,r4,7081911u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7081912u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7081913u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7081914u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7081915u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c0fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7081920u:goto L6c0fc0;
case 7081943u:goto L6c0fd7;
case 7081950u:goto L6c0fde;
case 7081962u:goto L6c0fea;
case 7081984u:goto L6c1000;
case 7082005u:goto L6c1015;
case 7082022u:goto L6c1026;
case 7082033u:goto L6c1031;
case 7082045u:goto L6c103d;
case 7082057u:goto L6c1049;
case 7082079u:goto L6c105f;
case 7082100u:goto L6c1074;
case 7082117u:goto L6c1085;
case 7082128u:goto L6c1090;
case 7082140u:goto L6c109c;
case 7082152u:goto L6c10a8;
case 7082174u:goto L6c10be;
case 7082195u:goto L6c10d3;
case 7082212u:goto L6c10e4;
case 7082223u:goto L6c10ef;
case 7082236u:goto L6c10fc;
case 7082259u:goto L6c1113;
case 7082277u:goto L6c1125;
case 7082310u:goto L6c1146;
case 7082327u:goto L6c1157;
case 7082337u:goto L6c1161;
case 7082343u:goto L6c1167;
case 7082372u:goto L6c1184;
case 7082382u:goto L6c118e;
case 7082411u:goto L6c11ab;
case 7082416u:goto L6c11b0;
case 7082447u:goto L6c11cf;
case 7082515u:goto L6c1213;
case 7082532u:goto L6c1224;
default:goto out_flags;}
L6c0fc0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7081920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7081929u);r4=p;}
r3=LD(u32,4,(8u+r5),7081930u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7081933u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7081934u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7081935u);r4=p;}
r7=r1;
{u32 t=5398720u,p=r4-4;ST(u32,4,p,7081943u,7081938u);r4=p;pc=t;goto out;}
L6c0fd7:steps+=2;
r1=r3;
{u32 t=5200592u,p=r4-4;ST(u32,4,p,7081950u,7081945u);r4=p;pc=t;goto out;}
L6c0fde:steps+=3;
{u32 x=69u,p=r4-4;ST(u32,4,p,x,7081950u);r4=p;}
r6=8152060u;
{u32 t=5744464u,p=r4-4;ST(u32,4,p,7081962u,7081957u);r4=p;pc=t;goto out;}
L6c0fea:steps+=8;
r1=LD(u32,4,(60u+r7),7081962u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7081970u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7081971u);r4=p;}
{u32 x=33u,p=r4-4;ST(u32,4,p,x,7081972u);r4=p;}
r6=8152104u;
{u32 t=5744464u,p=r4-4;ST(u32,4,p,7081984u,7081979u);r4=p;pc=t;goto out;}
L6c1000:steps+=7;
r2=LD(u32,4,(56u+r7),7081984u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7081992u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7081993u);r4=p;}
r6=8152148u;
{u32 t=5744464u,p=r4-4;ST(u32,4,p,7082005u,7082000u);r4=p;pc=t;goto out;}
L6c1015:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7082008u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7082009u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7082010u);r4=p;}
r6=8152192u;
{u32 t=5744464u,p=r4-4;ST(u32,4,p,7082022u,7082017u);r4=p;pc=t;goto out;}
L6c1026:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7082025u);r4=p;}
r6=r3;
{u32 t=5200640u,p=r4-4;ST(u32,4,p,7082033u,7082028u);r4=p;pc=t;goto out;}
L6c1031:steps+=3;
r0=8548032u;
r1=r3;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7082045u,7082040u);r4=p;pc=t;goto out;}
L6c103d:steps+=3;
{u32 x=70u,p=r4-4;ST(u32,4,p,x,7082045u);r4=p;}
r6=8152236u;
{u32 t=5744464u,p=r4-4;ST(u32,4,p,7082057u,7082052u);r4=p;pc=t;goto out;}
L6c1049:steps+=8;
r1=LD(u32,4,(60u+r7),7082057u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7082065u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7082066u);r4=p;}
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7082067u);r4=p;}
r6=8152280u;
{u32 t=5744464u,p=r4-4;ST(u32,4,p,7082079u,7082074u);r4=p;pc=t;goto out;}
L6c105f:steps+=7;
r2=LD(u32,4,(56u+r7),7082079u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7082087u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7082088u);r4=p;}
r6=8152324u;
{u32 t=5744464u,p=r4-4;ST(u32,4,p,7082100u,7082095u);r4=p;pc=t;goto out;}
L6c1074:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7082103u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7082104u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7082105u);r4=p;}
r6=8152368u;
{u32 t=5744464u,p=r4-4;ST(u32,4,p,7082117u,7082112u);r4=p;pc=t;goto out;}
L6c1085:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7082120u);r4=p;}
r0=r3;
{u32 t=5192368u,p=r4-4;ST(u32,4,p,7082128u,7082123u);r4=p;pc=t;goto out;}
L6c1090:steps+=3;
r0=8548016u;
r1=r3;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7082140u,7082135u);r4=p;pc=t;goto out;}
L6c109c:steps+=3;
{u32 x=71u,p=r4-4;ST(u32,4,p,x,7082140u);r4=p;}
r6=8152412u;
{u32 t=5744464u,p=r4-4;ST(u32,4,p,7082152u,7082147u);r4=p;pc=t;goto out;}
L6c10a8:steps+=8;
r1=LD(u32,4,(60u+r7),7082152u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7082160u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7082161u);r4=p;}
{u32 x=35u,p=r4-4;ST(u32,4,p,x,7082162u);r4=p;}
r6=8152456u;
{u32 t=5744464u,p=r4-4;ST(u32,4,p,7082174u,7082169u);r4=p;pc=t;goto out;}
L6c10be:steps+=7;
r2=LD(u32,4,(56u+r7),7082174u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7082182u);r4=p;}
{u32 x=21u,p=r4-4;ST(u32,4,p,x,7082183u);r4=p;}
r6=8152500u;
{u32 t=5744464u,p=r4-4;ST(u32,4,p,7082195u,7082190u);r4=p;pc=t;goto out;}
L6c10d3:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7082198u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7082199u);r4=p;}
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7082200u);r4=p;}
r6=8152544u;
{u32 t=5744464u,p=r4-4;ST(u32,4,p,7082212u,7082207u);r4=p;pc=t;goto out;}
L6c10e4:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7082215u);r4=p;}
r0=r3;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,7082223u,7082218u);r4=p;pc=t;goto out;}
L6c10ef:steps+=3;
r1=LD(u32,4,(364u+r7),7082223u);
r0=r3;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,7082236u,7082231u);r4=p;pc=t;goto out;}
L6c10fc:steps+=5;
r3=LD(u32,4,(380u+r7),7082236u);
r0=r3;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(24u+r4),30u,7082247u);
ST(u32,4,(16u+r4),r0,7082255u);
L6c1113:steps+=4;
r0=LD(u32,4,(344u+r7),7082259u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,7082267u);
if(zf)goto L6c1224;
L6c1125:steps+=10;
r1=LD(u32,4,(348u+r7),7082277u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7082290u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7082290u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c1224;
L6c1146:steps+=4;
r0=r3;
{u32 x=r0,y=(LD(u32,4,(380u+r7),7082312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c1224;
L6c1157:steps+=3;
r0=LD(u32,4,(344u+r7),7082327u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c1167;
L6c1161:steps+=2;
ST(u32,4,(20u+r4),r0,7082337u);
goto L6c1184;
L6c1167:steps+=9;
r1=LD(u32,4,(348u+r7),7082343u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7082356u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7082356u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,7082368u);
L6c1184:steps+=3;
r0=LD(u32,4,(344u+r7),7082372u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c11ab;
L6c118e:steps+=10;
r1=LD(u32,4,(348u+r7),7082382u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7082395u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7082395u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c11b0;
L6c11ab:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7082416u,7082411u);r4=p;pc=t;goto out;}
L6c11b0:steps+=7;
r6=LD(u32,4,(344u+r7),7082416u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),7082422u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=175u,p=r4-4;ST(u32,4,p,x,7082426u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=175u;
r0=(36u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7082447u,7082442u);r4=p;pc=t;goto out;}
L6c11cf:steps+=26;
r3=LD(u32,4,(0u+r0),7082447u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r3,7082454u);
r3=LD(u32,4,(4u+r0),7082456u);
r2=LD(u32,4,(0u+r7),7082459u);
ST(u32,4,(4u+r1),r3,7082461u);
r3=LD(u32,4,(8u+r0),7082464u);
r0=LD(u32,4,(12u+r0),7082467u);
r2=LD(u32,4,(308u+r2),7082470u);
ST(u32,4,(8u+r1),r3,7082476u);
r3=LD(u32,4,(44u+r4),7082479u);
ST(u32,4,(12u+r1),r0,7082483u);
r1=LD(u32,4,(36u+r4),7082486u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(40u+r4),7082495u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7082502u);r4=p;}
r0=LD(u32,4,(8u+r5),7082503u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7082506u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7082507u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7082509u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7082510u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,7082515u,7082513u);r4=p;pc=t;goto out;}
L6c1213:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r4),7082518u),y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,7082518u);}
ST(u32,4,(24u+r4),r0,7082523u);
{if(steps>=X->end){pc=7082259u;goto out_flags;}goto L6c1113;}
L6c1224:steps+=6;
{u32 x=LD(u32,4,r4,7082532u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7082533u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7082534u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7082537u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7082538u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7082544u:goto L6c1230;
case 7082638u:goto L6c128e;
case 7082654u:goto L6c129e;
case 7082661u:goto L6c12a5;
case 7082685u:goto L6c12bd;
case 7082692u:goto L6c12c4;
case 7082710u:goto L6c12d6;
case 7082712u:goto L6c12d8;
case 7082715u:goto L6c12db;
case 7082724u:goto L6c12e4;
case 7082744u:goto L6c12f8;
case 7082750u:goto L6c12fe;
case 7082755u:goto L6c1303;
case 7082758u:goto L6c1306;
case 7082777u:goto L6c1319;
case 7082820u:goto L6c1344;
case 7082844u:goto L6c135c;
case 7082859u:goto L6c136b;
case 7082869u:goto L6c1375;
case 7082874u:goto L6c137a;
case 7082901u:goto L6c1395;
case 7082911u:goto L6c139f;
case 7082922u:goto L6c13aa;
case 7082950u:goto L6c13c6;
case 7082963u:goto L6c13d3;
case 7082972u:goto L6c13dc;
case 7082987u:goto L6c13eb;
case 7083017u:goto L6c1409;
case 7083024u:goto L6c1410;
case 7083050u:goto L6c142a;
case 7083055u:goto L6c142f;
case 7083077u:goto L6c1445;
case 7083139u:goto L6c1483;
case 7083159u:goto L6c1497;
case 7083164u:goto L6c149c;
case 7083179u:goto L6c14ab;
case 7083182u:goto L6c14ae;
case 7083208u:goto L6c14c8;
default:goto out_flags;}
L6c1230:steps+=32;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7082544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7082550u);r4=p;}
{u32 x=7841032u,p=r4-4;ST(u32,4,p,x,7082552u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7082557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7082563u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7082567u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,7082574u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7082578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7082579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7082580u);r4=p;}
r0=LD(u32,4,(8474856u),7082581u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7082588u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7082593u);
r0=LD(u32,4,(8u+r5),7082599u);
r6=LD(u32,4,(16u+r5),7082602u);
r7=LD(u32,4,(12u+r5),7082605u);
r3=r1;
r1=LD(u32,4,(364u+r3),7082610u);
r2=LD(u32,4,(0u+r1),7082616u);
ST(u32,4,(24u+r4),r0,7082618u);
r0=LD(u32,4,(28u+r2),7082622u);
r6=(10u+r6+(r6<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7082629u);r4=p;}
ST(u32,4,(36u+r4),r3,7082630u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7082638u,7082636u);r4=p;pc=t;goto out;}
L6c128e:steps+=4;
{u32 x=r0,y=(LD(u32,4,(8547504u),7082638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(24u+r5),7082644u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7082648u);
if(!zf)goto L6c12d8;
L6c129e:steps+=3;
r0=LD(u32,4,(40u+r7),7082654u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c12bd;
L6c12a5:steps+=9;
r1=LD(u32,4,(44u+r7),7082661u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7082671u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7082671u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6c12c4;
L6c12bd:steps+=2;
r0=8548032u;
goto L6c12db;
L6c12c4:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7082692u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=255u;
r0=(40u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7082710u,7082705u);r4=p;pc=t;goto out;}
L6c12d6:steps+=1;
goto L6c12db;
L6c12d8:steps+=1;
r0=(28u+r5);
L6c12db:steps+=2;
r1=LD(u32,4,(24u+r4),7082715u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7082724u,7082719u);r4=p;pc=t;goto out;}
L6c12e4:steps+=6;
r2=LD(u32,4,(20u+r4),7082724u);
r0=LD(u32,4,(56u+r3),7082728u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c137a;
L6c12f8:steps+=2;
{u32 x=LD(u32,4,(24u+r7),7082744u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c1303;
L6c12fe:steps+=2;
r0=LD(u32,4,(4u+r7),7082750u);
goto L6c1306;
L6c1303:steps+=1;
r0=(4u+r7);
L6c1306:steps+=6;
r1=LD(u32,4,(16u+r5),7082758u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7082761u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7082762u);r4=p;}
{u32 x=8152588u,p=r4-4;ST(u32,4,p,x,7082763u);r4=p;}
r6=(64u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,7082777u,7082772u);r4=p;pc=t;goto out;}
L6c1319:steps+=16;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(20u+r5),7082780u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7082783u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7082785u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7082787u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7082789u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7082791u);r4=p;}
ST(u32,4,(116u+r4),0u,7082793u);
r1=LD(u32,4,(364u+r3),7082801u);
r0=LD(u32,4,(0u+r1),7082807u);
r0=LD(u32,4,(28u+r0),7082809u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7082812u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7082814u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7082817u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7082820u,7082818u);r4=p;pc=t;goto out;}
L6c1344:steps+=8;
r1=LD(u32,4,(56u+r3),7082820u);
{u32 x=r1,y=(LD(u32,4,(8547504u),7082823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7082833u);r4=p;}
r1=LD(u32,4,(56u+r4),7082834u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7082838u);r4=p;}
{u32 t=5202784u,p=r4-4;ST(u32,4,p,7082844u,7082839u);r4=p;pc=t;goto out;}
L6c135c:steps+=3;
ST(u32,4,(96u+r4),4294967295u,7082844u);
{u32 x=LD(u32,4,(76u+r4),7082852u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c1395;
L6c136b:steps+=3;
r0=LD(u32,4,(56u+r4),7082859u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7082863u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7082869u,7082864u);r4=p;pc=t;goto out;}
L6c1375:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6c1395;
L6c137a:steps+=12;
r1=LD(u32,4,(20u+r5),7082874u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7082877u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7082879u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7082881u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7082883u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7082885u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7082887u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7082889u);r4=p;}
r1=LD(u32,4,(52u+r4),7082890u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7082894u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7082895u);r4=p;}
{u32 t=5202784u,p=r4-4;ST(u32,4,p,7082901u,7082896u);r4=p;pc=t;goto out;}
L6c1395:steps+=2;
{u32 x=LD(u8,1,(28u+r7),7082901u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c149c;
L6c139f:steps+=3;
r0=LD(u32,4,(40u+r7),7082911u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c149c;
L6c13aa:steps+=9;
r1=LD(u32,4,(44u+r7),7082922u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7082932u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7082932u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6c149c;
L6c13c6:steps+=4;
r1=LD(u32,4,(364u+r3),7082950u);
r2=LD(u32,4,(0u+r1),7082956u);
r0=LD(u32,4,(16u+r2),7082958u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7082963u,7082961u);r4=p;pc=t;goto out;}
L6c13d3:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7082963u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r5),z,7082963u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,7082968u);
L6c13dc:steps+=4;
r0=LD(u32,4,(40u+r7),7082972u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,7082977u);
if(zf)goto L6c1497;
L6c13eb:steps+=10;
r1=LD(u32,4,(44u+r7),7082987u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7082997u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7082997u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c1497;
L6c1409:steps+=3;
r0=LD(u32,4,(40u+r7),7083017u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c142a;
L6c1410:steps+=10;
r1=LD(u32,4,(44u+r7),7083024u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7083034u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7083034u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c142f;
L6c142a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7083055u,7083050u);r4=p;pc=t;goto out;}
L6c142f:steps+=7;
r6=LD(u32,4,(40u+r7),7083055u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),7083058u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7083062u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(40u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7083077u,7083072u);r4=p;pc=t;goto out;}
L6c1445:steps+=24;
r2=LD(u32,4,(0u+r3),7083077u);
r3=LD(u32,4,(0u+r0),7083079u);
r2=LD(u32,4,(308u+r2),7083081u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r3,7083092u);
r3=LD(u32,4,(4u+r0),7083094u);
ST(u32,4,(4u+r1),r3,7083097u);
r3=LD(u32,4,(8u+r0),7083100u);
r0=LD(u32,4,(12u+r0),7083103u);
ST(u32,4,(8u+r1),r3,7083106u);
r3=LD(u32,4,(48u+r4),7083109u);
ST(u32,4,(12u+r1),r0,7083113u);
r1=LD(u32,4,(20u+r5),7083116u);
r0=LD(u32,4,(16u+r5),7083119u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7083122u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7083124u);r4=p;}
r1=LD(u32,4,(48u+r4),7083125u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7083132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7083133u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7083134u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7083139u,7083137u);r4=p;pc=t;goto out;}
L6c1483:steps+=5;
r6=LD(u32,4,(20u+r4),7083139u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(28u+r4),7083146u),y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7083146u);}
ST(u32,4,(20u+r5),r0,7083151u);
{if(steps>=X->end){pc=7082972u;goto out_flags;}goto L6c13dc;}
L6c1497:steps+=2;
r0=LD(u32,4,(20u+r5),7083159u);
goto L6c14ae;
L6c149c:steps+=5;
r3=LD(u32,4,(364u+r3),7083164u);
r0=LD(u32,4,(0u+r3),7083170u);
r2=LD(u32,4,(16u+r0),7083172u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7083179u,7083177u);r4=p;pc=t;goto out;}
L6c14ab:steps+=1;
{u32 x=r0,y=(LD(u32,4,(20u+r5),7083179u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c14ae:steps+=9;
r1=LD(u32,4,(88u+r4),7083182u);
ST(u32,4,(0u+X->fs),r1,7083186u);
{u32 x=LD(u32,4,r4,7083193u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7083194u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7083195u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7083196u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),7083197u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7083208u,7083203u);r4=p;pc=t;goto out;}
L6c14c8:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7083210u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7083211u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c14d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7083216u:goto L6c14d0;
case 7083238u:goto L6c14e6;
case 7083248u:goto L6c14f0;
case 7083277u:goto L6c150d;
case 7083287u:goto L6c1517;
case 7083316u:goto L6c1534;
case 7083321u:goto L6c1539;
case 7083347u:goto L6c1553;
case 7083359u:goto L6c155f;
case 7083381u:goto L6c1575;
case 7083383u:goto L6c1577;
case 7083391u:goto L6c157f;
case 7083396u:goto L6c1584;
case 7083409u:goto L6c1591;
case 7083429u:goto L6c15a5;
case 7083434u:goto L6c15aa;
case 7083453u:goto L6c15bd;
case 7083455u:goto L6c15bf;
case 7083471u:goto L6c15cf;
case 7083475u:goto L6c15d3;
case 7083489u:goto L6c15e1;
case 7083523u:goto L6c1603;
case 7083563u:goto L6c162b;
case 7083573u:goto L6c1635;
case 7083598u:goto L6c164e;
case 7083618u:goto L6c1662;
case 7083624u:goto L6c1668;
case 7083638u:goto L6c1676;
case 7083648u:goto L6c1680;
case 7083678u:goto L6c169e;
case 7083688u:goto L6c16a8;
case 7083692u:goto L6c16ac;
case 7083721u:goto L6c16c9;
case 7083726u:goto L6c16ce;
case 7083746u:goto L6c16e2;
case 7083752u:goto L6c16e8;
case 7083766u:goto L6c16f6;
case 7083790u:goto L6c170e;
case 7083808u:goto L6c1720;
case 7083842u:goto L6c1742;
default:goto out_flags;}
L6c14d0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7083216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7083225u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7083226u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7083227u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(60u+r4),r7,7083234u);
L6c14e6:steps+=3;
r0=LD(u32,4,(344u+r6),7083238u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c155f;
L6c14f0:steps+=10;
r1=LD(u32,4,(348u+r6),7083248u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7083261u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7083261u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c155f;
L6c150d:steps+=3;
r0=LD(u32,4,(344u+r6),7083277u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c1534;
L6c1517:steps+=10;
r1=LD(u32,4,(348u+r6),7083287u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7083300u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7083300u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c1539;
L6c1534:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7083321u,7083316u);r4=p;pc=t;goto out;}
L6c1539:steps+=9;
r0=LD(u32,4,(344u+r6),7083321u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),7083327u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),7083331u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7083333u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7083335u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7083336u);r4=p;}
r0=LD(u32,4,(304u+r2),7083337u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,7083347u,7083345u);r4=p;pc=t;goto out;}
L6c1553:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(60u+r4),7083350u),y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,7083350u);}
r3=r0;
{if(steps>=X->end){pc=7083238u;goto out_flags;}goto L6c14e6;}
L6c155f:steps+=6;
r1=LD(u32,4,(8546708u),7083359u);
r0=LD(u32,4,(192u+r1),7083365u);
{u32 x=r0,y=(4294967286u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(40u+r3);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c1577;
L6c1575:steps+=1;
r7=r0;
L6c1577:steps+=2;
{u32 x=r7,y=(285u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c1584;
L6c157f:steps+=1;
r7=285u;
L6c1584:steps+=4;
r1=LD(u32,4,(364u+r6),7083396u);
r2=LD(u32,4,(0u+r1),7083402u);
r0=LD(u32,4,(16u+r2),7083404u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7083409u,7083407u);r4=p;pc=t;goto out;}
L6c1591:steps+=6;
r1=LD(u32,4,(372u+r6),7083409u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c15aa;
L6c15a5:steps+=1;
r0=100u;
L6c15aa:steps+=5;
r2=LD(u32,4,(8546708u),7083434u);
r1=LD(u32,4,(196u+r2),7083440u);
{u32 x=r1,y=(4294967246u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c15bf;
L6c15bd:steps+=1;
r0=r1;
L6c15bf:steps+=5;
r1=LD(u32,4,(8u+r5),7083455u);
r2=LD(u32,4,(192u+r2),7083458u);
r3=(0u+r1+(r7<<0));
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c15d3;
L6c15cf:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
L6c15d3:steps+=7;
r2=LD(u32,4,(12u+r5),7083475u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7083478u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7083479u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7083480u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7083481u);r4=p;}
r1=r6;
{u32 t=5399696u,p=r4-4;ST(u32,4,p,7083489u,7083484u);r4=p;pc=t;goto out;}
L6c15e1:steps+=12;
r2=LD(u32,4,(60u+r6),7083489u);
r1=LD(u32,4,(356u+r6),7083492u);
r0=LD(u32,4,(0u+r1),7083498u);
r0=LD(u32,4,(160u+r0),7083500u);
{u32 x=25u,p=r4-4;ST(u32,4,p,x,7083506u);r4=p;}
{u32 x=r2,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=80u,p=r4-4;ST(u32,4,p,x,7083511u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7083513u);r4=p;}
r2=LD(u32,4,(56u+r6),7083514u);
{u32 x=r2,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7083520u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7083523u,7083521u);r4=p;pc=t;goto out;}
L6c1603:steps+=13;
r0=LD(u32,4,(60u+r6),7083523u);
r1=LD(u32,4,(360u+r6),7083526u);
r2=LD(u32,4,(0u+r1),7083532u);
r2=LD(u32,4,(160u+r2),7083534u);
{u32 x=25u,p=r4-4;ST(u32,4,p,x,7083540u);r4=p;}
{u32 x=r0,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=80u,p=r4-4;ST(u32,4,p,x,7083545u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7083547u);r4=p;}
r0=LD(u32,4,(356u+r6),7083548u);
r0=LD(u32,4,(48u+r0),7083554u);
{u32 x=r0,y=(85u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7083560u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7083563u,7083561u);r4=p;pc=t;goto out;}
L6c162b:steps+=3;
r0=LD(u32,4,(344u+r6),7083563u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c164e;
L6c1635:steps+=8;
r1=LD(u32,4,(348u+r6),7083573u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7083586u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7083586u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c164e:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(368u+r6),7083600u);
r2=LD(u32,4,(0u+r1),7083606u);
ST(u32,4,(60u+r4),r0,7083608u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7083612u;if(X->exec(X->cpu,17,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7083612u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L6c1668;
L6c1662:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7083618u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7083618u;}LOAD_REGS;LOAD_FLAGS;
L6c1668:steps+=4;
r0=LD(u32,4,(284u+r2),7083624u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7083633u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7083633u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,7083638u,7083636u);r4=p;pc=t;goto out;}
L6c1676:steps+=3;
r0=LD(u32,4,(344u+r6),7083638u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c169e;
L6c1680:steps+=10;
r1=LD(u32,4,(348u+r6),7083648u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7083661u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7083661u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c16c9;
L6c169e:steps+=3;
r0=LD(u32,4,(344u+r6),7083678u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c16ac;
L6c16a8:steps+=2;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L6c16ce;
L6c16ac:steps+=10;
r1=LD(u32,4,(348u+r6),7083692u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7083705u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7083705u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L6c16ce;
L6c16c9:steps+=1;
r0=25u;
L6c16ce:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(368u+r6),7083728u);
r2=LD(u32,4,(0u+r1),7083734u);
ST(u32,4,(60u+r4),r0,7083736u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7083740u;if(X->exec(X->cpu,17,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7083740u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L6c16e8;
L6c16e2:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7083746u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7083746u;}LOAD_REGS;LOAD_FLAGS;
L6c16e8:steps+=4;
r0=LD(u32,4,(288u+r2),7083752u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7083761u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7083761u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,7083766u,7083764u);r4=p;pc=t;goto out;}
L6c16f6:steps+=7;
r1=LD(u32,4,(368u+r6),7083766u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7083772u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7083772u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),7083774u);
r0=LD(u32,4,(292u+r2),7083776u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7083785u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7083785u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,7083790u,7083788u);r4=p;pc=t;goto out;}
L6c170e:steps+=5;
r1=LD(u32,4,(368u+r6),7083790u);
r2=LD(u32,4,(0u+r1),7083796u);
r0=LD(u32,4,(332u+r2),7083798u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7083804u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7083808u,7083806u);r4=p;pc=t;goto out;}
L6c1720:steps+=12;
r0=LD(u32,4,(60u+r6),7083808u);
r1=LD(u32,4,(368u+r6),7083811u);
r2=LD(u32,4,(0u+r1),7083817u);
r2=LD(u32,4,(300u+r2),7083819u);
{u32 x=r0,y=(73u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7083828u);r4=p;}
r0=LD(u32,4,(56u+r6),7083829u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7083832u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7083834u);r4=p;}
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7083839u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7083842u,7083840u);r4=p;pc=t;goto out;}
L6c1742:steps+=6;
{u32 x=LD(u32,4,r4,7083842u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7083843u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7083844u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7083847u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7083848u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7083856u:goto L6c1750;
case 7083868u:goto L6c175c;
case 7083877u:goto L6c1765;
case 7083893u:goto L6c1775;
case 7083918u:goto L6c178e;
case 7083920u:goto L6c1790;
case 7083926u:goto L6c1796;
case 7083933u:goto L6c179d;
case 7083959u:goto L6c17b7;
case 7083966u:goto L6c17be;
case 7083992u:goto L6c17d8;
case 7083997u:goto L6c17dd;
case 7084027u:goto L6c17fb;
case 7084039u:goto L6c1807;
default:goto out_flags;}
L6c1750:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7083856u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7083857u);r4=p;}
r6=LD(u32,4,(12u+r4),7083858u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r1;
if(!zf)goto L6c1765;
L6c175c:steps+=4;
r0=LD(u32,4,(16u+r4),7083868u);
{u32 x=LD(u32,4,r4,7083872u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7083873u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7083874u);r4+=16;goto out;}
L6c1765:steps+=7;
r1=LD(u32,4,(364u+r5),7083877u);
r0=LD(u32,4,(0u+r1),7083883u);
r2=LD(u32,4,(28u+r0),7083885u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7083888u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7083889u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7083890u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7083893u,7083891u);r4=p;pc=t;goto out;}
L6c1775:steps+=8;
r1=LD(u32,4,(28u+r4),7083893u);
r3=LD(u32,4,(24u+r4),7083897u);
r1=(0u+r1+(r1<<2));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8547504u),7083906u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c1790;
L6c178e:steps+=1;
r3=r0;
L6c1790:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r7,7083922u);
L6c1796:steps+=3;
r0=LD(u32,4,(40u+r6),7083926u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c1807;
L6c179d:steps+=10;
r1=LD(u32,4,(44u+r6),7083933u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7083943u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7083943u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c1807;
L6c17b7:steps+=3;
r0=LD(u32,4,(40u+r6),7083959u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c17d8;
L6c17be:steps+=10;
r1=LD(u32,4,(44u+r6),7083966u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7083976u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7083976u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c17dd;
L6c17d8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7083997u,7083992u);r4=p;pc=t;goto out;}
L6c17dd:steps+=11;
r1=LD(u32,4,(28u+r4),7083997u);
r0=LD(u32,4,(40u+r6),7084001u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),7084004u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r5),7084008u);
r2=LD(u32,4,(304u+r2),7084011u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7084020u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7084021u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7084022u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,7084027u,7084025u);r4=p;pc=t;goto out;}
L6c17fb:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(24u+r4),7084030u),y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7084030u);}
r3=r0;
{if(steps>=X->end){pc=7083926u;goto out_flags;}goto L6c1796;}
L6c1807:steps+=6;
{u32 x=LD(u32,4,r4,7084039u);r4+=4;r7=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7084042u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7084043u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7084044u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7084045u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7084048u:goto L6c1810;
case 7084102u:goto L6c1846;
default:goto out_flags;}
L6c1810:steps+=16;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7084048u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8u+r4),7084051u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
r1=LD(u32,4,(368u+r0),7084057u);
r2=LD(u32,4,(0u+r1),7084063u);
r2=LD(u32,4,(292u+r2),7084065u);
r3=(r3&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
r0=r1;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(4294967295u+r3+(r3<<0));
ST(u32,4,(16u+r4),r3,7084083u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7084087u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7084087u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7084091u;if(X->exec(X->cpu,18,66116726554784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7084091u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7084097u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7084097u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,7084102u,7084100u);r4=p;pc=t;goto out;}
L6c1846:steps+=2;
{u32 x=LD(u32,4,r4,7084102u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7084103u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7084112u:goto L6c1850;
case 7084171u:goto L6c188b;
case 7084193u:goto L6c18a1;
case 7084213u:goto L6c18b5;
case 7084220u:goto L6c18bc;
case 7084242u:goto L6c18d2;
case 7084265u:goto L6c18e9;
case 7084270u:goto L6c18ee;
case 7084286u:goto L6c18fe;
case 7084293u:goto L6c1905;
case 7084315u:goto L6c191b;
case 7084325u:goto L6c1925;
case 7084351u:goto L6c193f;
case 7084356u:goto L6c1944;
default:goto out_flags;}
L6c1850:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7084112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7084118u);r4=p;}
{u32 x=7874292u,p=r4-4;ST(u32,4,p,x,7084120u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7084125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7084131u);r4=p;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7084135u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7084136u);r4=p;}
r0=LD(u32,4,(8474856u),7084137u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7084144u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,7084149u);
r6=r1;
r7=LD(u32,4,(20u+r5),7084157u);
{u32 x=LD(u32,4,(372u+r6),7084160u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(372u+r6),z,7084160u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c18bc;
L6c188b:steps+=9;
r0=LD(u32,4,(16u+r5),7084171u);
r1=LD(u32,4,(12u+r5),7084174u);
r2=LD(u32,4,(8u+r5),7084177u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7084180u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7084181u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7084182u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7084187u);r4=p;}
{u32 t=7078272u,p=r4-4;ST(u32,4,p,7084193u,7084188u);r4=p;pc=t;goto out;}
L6c18a1:steps+=4;
r6=(36u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7084196u);r4=p;}
ST(u32,4,(132u+r4),0u,7084197u);
{u32 t=7085136u,p=r4-4;ST(u32,4,p,7084213u,7084208u);r4=p;pc=t;goto out;}
L6c18b5:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7084217u);r4=p;}
goto L6c18ee;
L6c18bc:steps+=9;
r2=LD(u32,4,(16u+r5),7084220u);
r0=LD(u32,4,(12u+r5),7084223u);
r1=LD(u32,4,(8u+r5),7084226u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7084229u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7084230u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7084231u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7084236u);r4=p;}
{u32 t=7078272u,p=r4-4;ST(u32,4,p,7084242u,7084237u);r4=p;pc=t;goto out;}
L6c18d2:steps+=4;
{u32 x=r6,y=(340u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7084248u);r4=p;}
ST(u32,4,(132u+r4),1u,7084249u);
{u32 t=7085136u,p=r4-4;ST(u32,4,p,7084265u,7084260u);r4=p;pc=t;goto out;}
L6c18e9:steps+=2;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7084269u);r4=p;}
L6c18ee:steps+=2;
ST(u32,4,(132u+r4),4294967295u,7084270u);
{u32 t=7084384u,p=r4-4;ST(u32,4,p,7084286u,7084281u);r4=p;pc=t;goto out;}
L6c18fe:steps+=3;
r0=LD(u32,4,(4u+r6),7084286u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c191b;
L6c1905:steps+=8;
r1=LD(u32,4,(8u+r6),7084293u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7084303u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7084303u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c191b:steps+=4;
r7=(4294967295u+r0);
r0=LD(u32,4,(4u+r6),7084318u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c193f;
L6c1925:steps+=10;
r1=LD(u32,4,(8u+r6),7084325u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7084335u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7084335u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c1944;
L6c193f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7084356u,7084351u);r4=p;pc=t;goto out;}
L6c1944:steps+=11;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),7084359u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
r1=LD(u32,4,(120u+r4),7084364u);
ST(u32,4,(0u+X->fs),r1,7084368u);
{u32 x=LD(u32,4,r4,7084375u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7084376u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7084377u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7084380u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7084381u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7084384u:goto L6c1960;
case 7084437u:goto L6c1995;
case 7084443u:goto L6c199b;
case 7084452u:goto L6c19a4;
case 7084455u:goto L6c19a7;
default:goto out_flags;}
L6c1960:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7084384u);r4=p;}
{u32 x=7788936u,p=r4-4;ST(u32,4,p,x,7084386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7084391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7084397u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7084398u);r4=p;}
r0=LD(u32,4,(8474856u),7084399u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7084406u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,7084411u);
r6=LD(u32,4,(24u+r4),7084417u);
r1=(36u+r6);
ST(u32,4,(16u+r4),0u,7084424u);
{u32 t=7085840u,p=r4-4;ST(u32,4,p,7084437u,7084432u);r4=p;pc=t;goto out;}
L6c1995:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7084437u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c19a7;
L6c199b:steps+=3;
r0=LD(u32,4,(4u+r6),7084443u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7084446u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7084452u,7084447u);r4=p;pc=t;goto out;}
L6c19a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c19a7:steps+=9;
ST(u32,4,(24u+r6),15u,7084455u);
ST(u32,4,(20u+r6),0u,7084462u);
ST(u8,1,(4u+r6),0u,7084469u);
r1=LD(u32,4,(8u+r4),7084473u);
ST(u32,4,(0u+X->fs),r1,7084477u);
{u32 x=LD(u32,4,r4,7084484u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7084485u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7084489u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c19d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7084496u:goto L6c19d0;
case 7084518u:goto L6c19e6;
default:goto out_flags;}
L6c19d0:steps+=9;
r2=LD(u32,4,(52u+r1),7084496u);
r0=LD(u32,4,(0u+r1),7084499u);
r0=LD(u32,4,(160u+r0),7084501u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7084507u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7084509u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7084511u);r4=p;}
r2=LD(u32,4,(48u+r1),7084512u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7084515u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7084518u,7084516u);r4=p;pc=t;goto out;}
L6c19e6:steps+=1;
{pc=LD(u32,4,r4,7084518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c19f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7084528u:goto L6c19f0;
case 7084545u:goto L6c1a01;
case 7084559u:goto L6c1a0f;
case 7084588u:goto L6c1a2c;
case 7084598u:goto L6c1a36;
case 7084627u:goto L6c1a53;
case 7084632u:goto L6c1a58;
case 7084647u:goto L6c1a67;
case 7084666u:goto L6c1a7a;
case 7084670u:goto L6c1a7e;
case 7084683u:goto L6c1a8b;
case 7084699u:goto L6c1a9b;
case 7084709u:goto L6c1aa5;
case 7084711u:goto L6c1aa7;
default:goto out_flags;}
L6c19f0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7084528u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7084529u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7084530u);r4=p;}
r5=LD(u32,4,(16u+r4),7084531u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7084535u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7084538u);r4=p;}
r6=r1;
ST(u32,4,(16u+r4),r3,7084541u);
L6c1a01:steps+=3;
r0=LD(u32,4,(344u+r6),7084545u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c1aa5;
L6c1a0f:steps+=10;
r1=LD(u32,4,(348u+r6),7084559u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7084572u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7084572u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c1aa5;
L6c1a2c:steps+=3;
r0=LD(u32,4,(344u+r6),7084588u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c1a53;
L6c1a36:steps+=10;
r1=LD(u32,4,(348u+r6),7084598u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7084611u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7084611u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c1a58;
L6c1a53:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7084632u,7084627u);r4=p;pc=t;goto out;}
L6c1a58:steps+=4;
r7=LD(u32,4,(344u+r6),7084632u);
{u32 x=r7,y=(LD(u32,4,(16u+r4),7084638u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(32u+r7),7084642u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c1a8b;
L6c1a67:steps+=8;
r1=LD(u32,4,(28u+r4),7084647u);
r0=LD(u32,4,(0u+r6),7084651u);
r2=LD(u32,4,(332u+r0),7084653u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7084659u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7084660u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7084661u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7084666u,7084664u);r4=p;pc=t;goto out;}
L6c1a7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c1aa7;
L6c1a7e:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r4),7084673u),y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,7084673u);}
{if(steps>=X->end){pc=7084545u;goto out_flags;}goto L6c1a01;}
L6c1a8b:steps+=6;
r0=LD(u32,4,(28u+r4),7084683u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7084687u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7084689u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7084691u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7084699u,7084694u);r4=p;pc=t;goto out;}
L6c1a9b:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,7084701u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7084702u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7084703u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7084704u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7084705u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7084706u);r4+=12;goto out;}
L6c1aa5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c1aa7:steps+=6;
{u32 x=LD(u32,4,r4,7084711u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7084712u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7084713u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7084714u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7084715u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7084716u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7084720u:goto L6c1ab0;
case 7084736u:goto L6c1ac0;
case 7084747u:goto L6c1acb;
case 7084773u:goto L6c1ae5;
case 7084780u:goto L6c1aec;
case 7084800u:goto L6c1b00;
case 7084806u:goto L6c1b06;
case 7084811u:goto L6c1b0b;
case 7084827u:goto L6c1b1b;
case 7084847u:goto L6c1b2f;
case 7084851u:goto L6c1b33;
case 7084861u:goto L6c1b3d;
case 7084877u:goto L6c1b4d;
case 7084886u:goto L6c1b56;
case 7084888u:goto L6c1b58;
default:goto out_flags;}
L6c1ab0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7084720u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7084721u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7084722u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7084723u);r4=p;}
r7=LD(u32,4,(20u+r4),7084724u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=r1;
ST(u32,4,(20u+r4),r3,7084732u);
L6c1ac0:steps+=3;
r0=LD(u32,4,(40u+r7),7084736u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c1b56;
L6c1acb:steps+=10;
r1=LD(u32,4,(44u+r7),7084747u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7084757u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7084757u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c1b56;
L6c1ae5:steps+=3;
r0=LD(u32,4,(40u+r7),7084773u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c1b06;
L6c1aec:steps+=7;
r1=LD(u32,4,(44u+r7),7084780u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7084790u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7084790u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L6c1b00:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c1b0b;
L6c1b06:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7084811u,7084806u);r4=p;pc=t;goto out;}
L6c1b0b:steps+=5;
r6=LD(u32,4,(40u+r7),7084811u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),7084814u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(24u+r4),7084818u);
{u32 x=LD(u32,4,(32u+r6),7084822u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c1b3d;
L6c1b1b:steps+=8;
r1=LD(u32,4,(28u+r4),7084827u);
r2=LD(u32,4,(0u+r5),7084831u);
r2=LD(u32,4,(332u+r2),7084834u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7084840u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7084841u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7084842u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,7084847u,7084845u);r4=p;pc=t;goto out;}
L6c1b2f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c1b58;
L6c1b33:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),7084854u),y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7084854u);}
{if(steps>=X->end){pc=7084736u;goto out_flags;}goto L6c1ac0;}
L6c1b3d:steps+=6;
r0=LD(u32,4,(28u+r4),7084861u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7084865u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7084867u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7084869u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7084877u,7084872u);r4=p;pc=t;goto out;}
L6c1b4d:steps+=6;
{u32 x=LD(u32,4,r4,7084877u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7084880u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7084881u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7084882u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7084883u);r4+=16;goto out;}
L6c1b56:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c1b58:steps+=5;
{u32 x=LD(u32,4,r4,7084888u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7084889u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7084890u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7084891u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7084892u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7084896u:goto L6c1b60;
case 7084932u:goto L6c1b84;
case 7084937u:goto L6c1b89;
case 7084945u:goto L6c1b91;
case 7084950u:goto L6c1b96;
case 7084965u:goto L6c1ba5;
default:goto out_flags;}
L6c1b60:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7084896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7084905u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7084906u);r4=p;}
r6=(340u+r1);
ST(u32,4,(372u+r1),0u,7084913u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7084923u);r4=p;}
r7=LD(u32,4,(8u+r6),7084924u);
{u32 x=LD(u32,4,(4u+r6),7084927u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6c1b89;
L6c1b84:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7084937u,7084932u);r4=p;pc=t;goto out;}
L6c1b89:steps+=3;
r3=LD(u32,4,(4u+r6),7084937u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),7084940u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6c1b96;
L6c1b91:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7084950u,7084945u);r4=p;pc=t;goto out;}
L6c1b96:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7084950u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7084951u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7084952u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7084953u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7084958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7084959u);r4=p;}
{u32 t=7085632u,p=r4-4;ST(u32,4,p,7084965u,7084960u);r4=p;pc=t;goto out;}
L6c1ba5:steps+=6;
{u32 x=LD(u32,4,r4,7084965u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7084966u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7084967u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7084970u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7084971u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7084976u:goto L6c1bb0;
default:goto out_flags;}
L6c1bb0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,7084978u);
ST(u32,4,(8u+r0),r1,7084981u);
ST(u32,4,(12u+r0),r1,7084984u);
{pc=LD(u32,4,r4,7084987u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7084992u:goto L6c1bc0;
default:goto out_flags;}
L6c1bc0:steps+=1;
{pc=7085840u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7085008u:goto L6c1bd0;
case 7085015u:goto L6c1bd7;
case 7085016u:goto L6c1bd8;
case 7085073u:goto L6c1c11;
case 7085078u:goto L6c1c16;
case 7085121u:goto L6c1c41;
case 7085126u:goto L6c1c46;
default:goto out_flags;}
L6c1bd0:steps+=3;
r0=LD(u32,4,(4u+r1),7085008u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c1bd8;
L6c1bd7:steps+=1;
{pc=LD(u32,4,r4,7085015u);r4+=4;goto out;}
L6c1bd8:steps+=9;
r1=LD(u32,4,(8u+r1),7085016u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7085026u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7085026u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7085038u);r4+=4;goto out;}
L6c1c11:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7085078u,7085073u);r4=p;pc=t;goto out;}
L6c1c16:steps+=4;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7085083u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7085086u);r4+=4;goto out;}
L6c1c41:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7085126u,7085121u);r4=p;pc=t;goto out;}
L6c1c46:steps+=4;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7085131u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7085134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7085136u:goto L6c1c50;
case 7085153u:goto L6c1c61;
case 7085157u:goto L6c1c65;
case 7085179u:goto L6c1c7b;
case 7085183u:goto L6c1c7f;
case 7085209u:goto L6c1c99;
case 7085241u:goto L6c1cb9;
case 7085259u:goto L6c1ccb;
case 7085266u:goto L6c1cd2;
case 7085271u:goto L6c1cd7;
case 7085286u:goto L6c1ce6;
default:goto out_flags;}
L6c1c50:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7085139u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7085140u);r4=p;}
r5=LD(u32,4,(24u+r4),7085141u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7085145u);r4=p;}
r7=LD(u32,4,(4u+r6),7085146u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c1c65;
L6c1c61:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6c1c7b;
L6c1c65:steps+=8;
r1=LD(u32,4,(8u+r6),7085157u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7085167u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7085167u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6c1c7b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c1ccb;
L6c1c7f:steps+=10;
r2=LD(u32,4,(12u+r6),7085183u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7085193u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7085193u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c1ccb;
L6c1c99:steps+=11;
r7=LD(u32,4,(8u+r6),7085209u);
ST(u8,1,(28u+r4),0u,7085212u);
r0=LD(u32,4,(28u+r4),7085217u);
r1=LD(u32,4,(28u+r4),7085221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7085225u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7085226u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7085227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7085228u);r4=p;}
r1=r6;
r2=1u;
{u32 t=7088368u,p=r4-4;ST(u32,4,p,7085241u,7085236u);r4=p;pc=t;goto out;}
L6c1cb9:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,7085247u);
{u32 x=LD(u32,4,r4,7085250u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7085251u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7085252u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7085256u);r4+=8;goto out;}
L6c1ccb:steps+=3;
r3=LD(u32,4,(8u+r6),7085259u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6c1cd7;
L6c1cd2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7085271u,7085266u);r4=p;pc=t;goto out;}
L6c1cd7:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7085271u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7085272u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7085273u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7085278u);r4=p;}
r0=r6;
{u32 t=7085456u,p=r4-4;ST(u32,4,p,7085286u,7085281u);r4=p;pc=t;goto out;}
L6c1ce6:steps+=5;
{u32 x=LD(u32,4,r4,7085286u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7085287u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7085288u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7085292u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7085296u:goto L6c1cf0;
case 7085315u:goto L6c1d03;
case 7085320u:goto L6c1d08;
case 7085328u:goto L6c1d10;
case 7085333u:goto L6c1d15;
case 7085348u:goto L6c1d24;
case 7085368u:goto L6c1d38;
default:goto out_flags;}
L6c1cf0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7085296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7085305u);r4=p;}
r3=LD(u32,4,(8u+r6),7085306u);
{u32 x=LD(u32,4,(4u+r6),7085309u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7085312u);r4=p;}
if((cf|zf))goto L6c1d08;
L6c1d03:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7085320u,7085315u);r4=p;pc=t;goto out;}
L6c1d08:steps+=3;
r7=LD(u32,4,(4u+r6),7085320u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),7085323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6c1d15;
L6c1d10:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7085333u,7085328u);r4=p;pc=t;goto out;}
L6c1d15:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7085333u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7085334u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7085335u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7085336u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7085341u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7085342u);r4=p;}
{u32 t=7085632u,p=r4-4;ST(u32,4,p,7085348u,7085343u);r4=p;pc=t;goto out;}
L6c1d24:steps+=5;
{u32 x=LD(u32,4,r4,7085348u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7085349u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7085352u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7085353u);r4+=4;goto out;}
L6c1d38:steps+=9;
r1=LD(u32,4,(12u+r1),7085368u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7085378u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7085378u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7085390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7085392u:goto L6c1d50;
case 7085407u:goto L6c1d5f;
case 7085412u:goto L6c1d64;
default:goto out_flags;}
L6c1d50:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7085392u);r4=p;}
r3=LD(u32,4,(4u+r7),7085393u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7085396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7085399u);
if((cf|zf))goto L6c1d64;
L6c1d5f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7085412u,7085407u);r4=p;pc=t;goto out;}
L6c1d64:steps+=5;
ST(u32,4,(4u+r6),r3,7085412u);
ST(u32,4,(0u+r6),r7,7085415u);
r0=r6;
{u32 x=LD(u32,4,r4,7085419u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7085420u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7085424u:goto L6c1d70;
case 7085439u:goto L6c1d7f;
case 7085444u:goto L6c1d84;
default:goto out_flags;}
L6c1d70:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7085424u);r4=p;}
r3=LD(u32,4,(8u+r7),7085425u);
{u32 x=LD(u32,4,(4u+r7),7085428u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7085431u);
if((cf|zf))goto L6c1d84;
L6c1d7f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7085444u,7085439u);r4=p;pc=t;goto out;}
L6c1d84:steps+=5;
ST(u32,4,(4u+r6),r3,7085444u);
ST(u32,4,(0u+r6),r7,7085447u);
r0=r6;
{u32 x=LD(u32,4,r4,7085451u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7085452u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7085456u:goto L6c1d90;
case 7085474u:goto L6c1da2;
case 7085500u:goto L6c1dbc;
case 7085508u:goto L6c1dc4;
case 7085512u:goto L6c1dc8;
case 7085517u:goto L6c1dcd;
case 7085525u:goto L6c1dd5;
case 7085529u:goto L6c1dd9;
case 7085534u:goto L6c1dde;
case 7085555u:goto L6c1df3;
case 7085568u:goto L6c1e00;
case 7085576u:goto L6c1e08;
case 7085581u:goto L6c1e0d;
case 7085595u:goto L6c1e1b;
case 7085600u:goto L6c1e20;
case 7085605u:goto L6c1e25;
default:goto out_flags;}
L6c1d90:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7085456u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7085457u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7085458u);r4=p;}
r5=LD(u32,4,(28u+r4),7085459u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7085463u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7085464u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),7085467u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c1dbc;
L6c1da2:steps+=10;
r3=LD(u32,4,(8u+r7),7085474u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7085486u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7085486u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6c1dc4;
L6c1dbc:steps+=3;
r3=LD(u32,4,(32u+r4),7085500u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6c1df3;
L6c1dc4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6c1dcd;
L6c1dc8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7085517u,7085512u);r4=p;pc=t;goto out;}
L6c1dcd:steps+=3;
r3=LD(u32,4,(32u+r4),7085517u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c1dd9;
L6c1dd5:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c1dde;
L6c1dd9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7085534u,7085529u);r4=p;pc=t;goto out;}
L6c1dde:steps+=8;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7085543u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7085543u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6c1df3:steps+=5;
r2=LD(u32,4,(28u+r4),7085555u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7085559u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7085560u);r4=p;}
r1=r7;
{u32 t=7086048u,p=r4-4;ST(u32,4,p,7085568u,7085563u);r4=p;pc=t;goto out;}
L6c1e00:steps+=3;
r3=LD(u32,4,(4u+r7),7085568u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7085571u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6c1e0d;
L6c1e08:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7085581u,7085576u);r4=p;pc=t;goto out;}
L6c1e0d:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),7085586u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,7085589u);
if(!(cf|zf))goto L6c1e20;
L6c1e1b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7085595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c1e25;
L6c1e20:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7085605u,7085600u);r4=p;pc=t;goto out;}
L6c1e25:steps+=9;
r0=LD(u32,4,(24u+r4),7085605u);
ST(u32,4,(0u+r0),r7,7085609u);
{u32 x=LD(u32,4,r4,7085611u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,7085612u);
{u32 x=LD(u32,4,r4,7085615u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7085616u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7085617u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7085618u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7085619u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7085632u:goto L6c1e40;
case 7085646u:goto L6c1e4e;
case 7085652u:goto L6c1e54;
case 7085657u:goto L6c1e59;
case 7085669u:goto L6c1e65;
case 7085700u:goto L6c1e84;
case 7085714u:goto L6c1e92;
case 7085720u:goto L6c1e98;
case 7085727u:goto L6c1e9f;
case 7085740u:goto L6c1eac;
default:goto out_flags;}
L6c1e40:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7085632u);r4=p;}
r5=LD(u32,4,(8u+r4),7085633u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7085637u);r4=p;}
r6=LD(u32,4,(20u+r4),7085638u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c1e54;
L6c1e4e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),7085646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c1e59;
L6c1e54:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7085657u,7085652u);r4=p;pc=t;goto out;}
L6c1e59:steps+=4;
r0=LD(u32,4,(32u+r4),7085657u);
r1=LD(u32,4,(24u+r4),7085661u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c1eac;
L6c1e65:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7085669u);r4=p;}
r3=LD(u32,4,(8u+r5),7085670u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7085673u);r4=p;}
ST(u8,1,(20u+r4),0u,7085674u);
r2=LD(u32,4,(20u+r4),7085679u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7085683u);r4=p;}
r2=LD(u32,4,(24u+r4),7085684u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7085688u);r4=p;}
r2=LD(u32,4,(28u+r4),7085689u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7085693u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7085694u);r4=p;}
{u32 t=7088288u,p=r4-4;ST(u32,4,p,7085700u,7085695u);r4=p;pc=t;goto out;}
L6c1e84:steps+=6;
r3=LD(u32,4,(8u+r5),7085700u);
r7=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf)goto L6c1e9f;
L6c1e92:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7085714u);r4=p;}
{u32 t=7084384u,p=r4-4;ST(u32,4,p,7085720u,7085715u);r4=p;pc=t;goto out;}
L6c1e98:steps+=3;
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7085714u;goto out_flags;}goto L6c1e92;}
L6c1e9f:steps+=5;
r1=LD(u32,4,(32u+r4),7085727u);
r6=LD(u32,4,(28u+r4),7085731u);
ST(u32,4,(8u+r5),r7,7085735u);
{u32 x=LD(u32,4,r4,7085738u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7085739u);r4+=4;r3=x;}
L6c1eac:steps+=6;
r0=LD(u32,4,(16u+r4),7085740u);
ST(u32,4,(0u+r0),r6,7085744u);
{u32 x=LD(u32,4,r4,7085746u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r1,7085747u);
{u32 x=LD(u32,4,r4,7085750u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7085751u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7085760u:goto L6c1ec0;
case 7085771u:goto L6c1ecb;
case 7085776u:goto L6c1ed0;
case 7085780u:goto L6c1ed4;
case 7085787u:goto L6c1edb;
case 7085808u:goto L6c1ef0;
case 7085815u:goto L6c1ef7;
default:goto out_flags;}
L6c1ec0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7085760u);r4=p;}
r6=r0;
{u32 x=r6,y=(82595524u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6c1ed0;
L6c1ecb:steps+=1;
{pc=7086768u;goto out_flags;}
L6c1ed0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c1ef0;
L6c1ed4:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7085780u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7085787u,7085782u);r4=p;pc=t;goto out;}
L6c1edb:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,7085795u);
ST(u32,4,(8u+r7),r0,7085798u);
ST(u32,4,(12u+r7),r6,7085801u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7085806u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7085807u);r4+=4;goto out;}
L6c1ef0:steps+=2;
r1=r6;
{u32 t=7088112u,p=r4-4;ST(u32,4,p,7085815u,7085810u);r4=p;pc=t;goto out;}
L6c1ef7:steps+=8;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,7085820u);
ST(u32,4,(8u+r7),r0,7085823u);
ST(u32,4,(12u+r7),r6,7085826u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7085831u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7085832u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7085840u:goto L6c1f10;
case 7085851u:goto L6c1f1b;
case 7085859u:goto L6c1f23;
case 7085865u:goto L6c1f29;
case 7085872u:goto L6c1f30;
case 7085881u:goto L6c1f39;
case 7085885u:goto L6c1f3d;
default:goto out_flags;}
L6c1f10:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7085840u);r4=p;}
r3=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7085843u);r4=p;}
r6=LD(u32,4,(4u+r3),7085844u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c1f3d;
L6c1f1b:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7085851u);r4=p;}
r7=LD(u32,4,(8u+r3),7085852u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c1f30;
L6c1f23:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7085859u);r4=p;}
{u32 t=7084384u,p=r4-4;ST(u32,4,p,7085865u,7085860u);r4=p;pc=t;goto out;}
L6c1f29:steps+=3;
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7085859u;goto out_flags;}goto L6c1f23;}
L6c1f30:steps+=3;
r0=LD(u32,4,(4u+r3),7085872u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7085875u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7085881u,7085876u);r4=p;pc=t;goto out;}
L6c1f39:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7085884u);r4+=4;r7=x;}
L6c1f3d:steps+=6;
{u32 x=LD(u32,4,r4,7085885u);r4+=4;r6=x;}
ST(u32,4,(4u+r3),0u,7085886u);
ST(u32,4,(8u+r3),0u,7085893u);
ST(u32,4,(12u+r3),0u,7085900u);
{u32 x=LD(u32,4,r4,7085907u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7085908u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7085920u:goto L6c1f60;
case 7085951u:goto L6c1f7f;
default:goto out_flags;}
L6c1f60:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r4),7085923u);
ST(u8,1,(4u+r4),0u,7085927u);
r0=LD(u32,4,(4u+r4),7085932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7085936u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7085937u);r4=p;}
r1=LD(u32,4,(20u+r4),7085938u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7085942u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7085943u);r4=p;}
r2=r6;
{u32 t=7088368u,p=r4-4;ST(u32,4,p,7085951u,7085946u);r4=p;pc=t;goto out;}
L6c1f7f:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7085961u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7086000u:goto L6c1fb0;
default:goto out_flags;}
L6c1fb0:steps+=2;
r0=82595524u;
{pc=LD(u32,4,r4,7086005u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7086016u:goto L6c1fc0;
case 7086023u:goto L6c1fc7;
case 7086029u:goto L6c1fcd;
case 7086036u:goto L6c1fd4;
default:goto out_flags;}
L6c1fc0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7086016u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c1fd4;
L6c1fc7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7086023u);r4=p;}
{u32 t=7084384u,p=r4-4;ST(u32,4,p,7086029u,7086024u);r4=p;pc=t;goto out;}
L6c1fcd:steps+=3;
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7086023u;goto out_flags;}goto L6c1fc7;}
L6c1fd4:steps+=2;
{u32 x=LD(u32,4,r4,7086036u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7086037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c1fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7086048u:goto L6c1fe0;
case 7086110u:goto L6c201e;
case 7086122u:goto L6c202a;
case 7086126u:goto L6c202e;
case 7086150u:goto L6c2046;
case 7086154u:goto L6c204a;
case 7086158u:goto L6c204e;
case 7086180u:goto L6c2064;
case 7086192u:goto L6c2070;
case 7086197u:goto L6c2075;
case 7086201u:goto L6c2079;
case 7086205u:goto L6c207d;
case 7086227u:goto L6c2093;
case 7086238u:goto L6c209e;
case 7086253u:goto L6c20ad;
case 7086260u:goto L6c20b4;
case 7086265u:goto L6c20b9;
case 7086269u:goto L6c20bd;
case 7086273u:goto L6c20c1;
case 7086295u:goto L6c20d7;
case 7086302u:goto L6c20de;
case 7086309u:goto L6c20e5;
case 7086317u:goto L6c20ed;
case 7086321u:goto L6c20f1;
case 7086327u:goto L6c20f7;
case 7086335u:goto L6c20ff;
case 7086340u:goto L6c2104;
case 7086343u:goto L6c2107;
case 7086366u:goto L6c211e;
case 7086385u:goto L6c2131;
case 7086404u:goto L6c2144;
case 7086416u:goto L6c2150;
case 7086438u:goto L6c2166;
case 7086445u:goto L6c216d;
case 7086456u:goto L6c2178;
case 7086465u:goto L6c2181;
case 7086468u:goto L6c2184;
case 7086498u:goto L6c21a2;
case 7086511u:goto L6c21af;
case 7086517u:goto L6c21b5;
case 7086529u:goto L6c21c1;
case 7086562u:goto L6c21e2;
case 7086572u:goto L6c21ec;
case 7086616u:goto L6c2218;
case 7086638u:goto L6c222e;
case 7086658u:goto L6c2242;
case 7086667u:goto L6c224b;
case 7086682u:goto L6c225a;
case 7086697u:goto L6c2269;
case 7086705u:goto L6c2271;
case 7086713u:goto L6c2279;
case 7086729u:goto L6c2289;
case 7086753u:goto L6c22a1;
default:goto out_flags;}
L6c1fe0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7086048u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7086051u);r4=p;}
{u32 x=7874234u,p=r4-4;ST(u32,4,p,x,7086053u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7086058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7086064u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7086068u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,7086075u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7086078u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7086079u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7086080u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7086081u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7086085u);
ST(u32,4,(4294967280u+r5),r4,7086091u);
r0=(4294967224u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7086101u);r4=p;}
ST(u32,4,(4294967216u+r5),r3,7086102u);
{u32 t=7087152u,p=r4-4;ST(u32,4,p,7086110u,7086105u);r4=p;pc=t;goto out;}
L6c201e:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,7086112u);
r6=LD(u32,4,(4u+r3),7086115u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c202e;
L6c202a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6c2046;
L6c202e:steps+=9;
r1=LD(u32,4,(12u+r3),7086126u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7086136u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7086136u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
L6c2046:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c204e;
L6c204a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6c2064;
L6c204e:steps+=8;
r2=LD(u32,4,(8u+r3),7086158u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7086168u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7086168u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c2064:steps+=4;
r2=82595524u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c2075;
L6c2070:steps+=1;
{u32 t=7086768u,p=r4-4;ST(u32,4,p,7086197u,7086192u);r4=p;pc=t;goto out;}
L6c2075:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c207d;
L6c2079:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6c2093;
L6c207d:steps+=8;
r2=LD(u32,4,(8u+r3),7086205u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7086215u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7086215u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c2093:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c21c1;
L6c209e:steps+=6;
r0=r1;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=82595524u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c20b4;
L6c20ad:steps+=3;
ST(u32,4,(4294967220u+r5),r7,7086253u);
r1=r7;
goto L6c20b9;
L6c20b4:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967220u+r5),r1,7086262u);
L6c20b9:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c20c1;
L6c20bd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6c20d7;
L6c20c1:steps+=8;
r2=LD(u32,4,(8u+r3),7086273u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7086283u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7086283u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c20d7:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c20ed;
L6c20de:steps+=2;
r1=r3;
{u32 t=7085008u,p=r4-4;ST(u32,4,p,7086309u,7086304u);r4=p;pc=t;goto out;}
L6c20e5:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967220u+r5),r0,7086312u);
r1=r0;
L6c20ed:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c20ff;
L6c20f1:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7086321u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7086327u,7086322u);r4=p;pc=t;goto out;}
L6c20f7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967212u+r5),r0,7086330u);
goto L6c2107;
L6c20ff:steps+=1;
{u32 t=7088112u,p=r4-4;ST(u32,4,p,7086340u,7086335u);r4=p;pc=t;goto out;}
L6c2104:steps+=1;
ST(u32,4,(4294967212u+r5),r0,7086340u);
L6c2107:steps+=9;
r1=LD(u32,4,(12u+r5),7086343u);
ST(u8,1,(4294967292u+r5),1u,7086346u);
r2=LD(u32,4,(4u+r3),7086350u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7086353u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7086354u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7086355u);r4=p;}
r2=r0;
ST(u32,4,(4294967216u+r5),r0,7086358u);
{u32 t=7087984u,p=r4-4;ST(u32,4,p,7086366u,7086361u);r4=p;pc=t;goto out;}
L6c211e:steps+=6;
r7=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7086368u);r4=p;}
r2=(4294967224u+r5);
r6=1u;
ST(u32,4,(4294967216u+r5),r7,7086377u);
{u32 t=7085920u,p=r4-4;ST(u32,4,p,7086385u,7086380u);r4=p;pc=t;goto out;}
L6c2131:steps+=8;
r1=LD(u32,4,(8u+r3),7086385u);
r2=LD(u32,4,(12u+r5),7086388u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7086391u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7086392u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7086393u);r4=p;}
r2=r0;
ST(u32,4,(4294967216u+r5),r0,7086396u);
{u32 t=7087984u,p=r4-4;ST(u32,4,p,7086404u,7086399u);r4=p;pc=t;goto out;}
L6c2144:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7086406u);
r7=LD(u32,4,(4u+r3),7086409u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c2166;
L6c2150:steps+=8;
r1=LD(u32,4,(8u+r3),7086416u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7086426u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7086426u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c2166:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(1u+r0);
if(zf)goto L6c2184;
L6c216d:steps+=3;
r7=LD(u32,4,(8u+r3),7086445u);
r0=LD(u32,4,(4u+r3),7086448u);
{u32 t=7086016u,p=r4-4;ST(u32,4,p,7086456u,7086451u);r4=p;pc=t;goto out;}
L6c2178:steps+=3;
r0=LD(u32,4,(4u+r3),7086456u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7086459u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7086465u,7086460u);r4=p;pc=t;goto out;}
L6c2181:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c2184:steps+=10;
r0=LD(u32,4,(4294967220u+r5),7086468u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4294967212u+r5),7086474u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r3),r0,7086484u);
ST(u32,4,(8u+r3),r6,7086487u);
ST(u32,4,(4u+r3),r1,7086490u);
goto L6c2279;
L6c21a2:steps+=4;
r6=LD(u32,4,(4294967212u+r5),7086498u);
r7=LD(u32,4,(4294967216u+r5),7086501u);
r0=r6;
{u32 t=7086016u,p=r4-4;ST(u32,4,p,7086511u,7086506u);r4=p;pc=t;goto out;}
L6c21af:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7086511u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7086517u,7086512u);r4=p;pc=t;goto out;}
L6c21b5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7086520u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7086522u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7086529u,7086524u);r4=p;pc=t;goto out;}
L6c21c1:steps+=13;
r7=LD(u32,4,(8u+r3),7086529u);
r6=LD(u32,4,(12u+r5),7086532u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7086544u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7086544u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7086559u);r4=p;}
if(!cf)goto L6c224b;
L6c21e2:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7086562u);r4=p;}
r2=(52u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7086566u);r4=p;}
{u32 t=7087984u,p=r4-4;ST(u32,4,p,7086572u,7086567u);r4=p;pc=t;goto out;}
L6c21ec:steps+=15;
ST(u8,1,(4294967292u+r5),3u,7086572u);
r7=LD(u32,4,(8u+r3),7086576u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7086588u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7086588u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7086607u);r4=p;}
r2=(4294967224u+r5);
{u32 t=7085920u,p=r4-4;ST(u32,4,p,7086616u,7086611u);r4=p;pc=t;goto out;}
L6c2218:steps+=6;
r0=LD(u32,4,(12u+r5),7086616u);
ST(u32,4,(4294967292u+r5),0u,7086619u);
{u32 x=LD(u32,4,(8u+r3),7086626u),y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7086626u);}
r3=LD(u32,4,(8u+r3),7086630u);
r7=(4294967244u+r3);
goto L6c2271;
L6c222e:steps+=6;
r2=LD(u32,4,(4294967216u+r5),7086638u);
r7=LD(u32,4,(8u+r2),7086641u);
r0=LD(u32,4,(12u+r5),7086644u);
{u32 x=r7,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7086016u,p=r4-4;ST(u32,4,p,7086658u,7086653u);r4=p;pc=t;goto out;}
L6c2242:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7086658u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7086660u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7086667u,7086662u);r4=p;pc=t;goto out;}
L6c224b:steps+=6;
r0=(4294967244u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7086670u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7086671u);r4=p;}
r2=r7;
ST(u32,4,(4294967216u+r5),r0,7086674u);
{u32 t=7087984u,p=r4-4;ST(u32,4,p,7086682u,7086677u);r4=p;pc=t;goto out;}
L6c225a:steps+=6;
ST(u32,4,(8u+r3),r0,7086682u);
r0=LD(u32,4,(4294967216u+r5),7086685u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7086688u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7086689u);r4=p;}
r7=r6;
{u32 t=7088064u,p=r4-4;ST(u32,4,p,7086697u,7086692u);r4=p;pc=t;goto out;}
L6c2269:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(52u+r6);
r0=r6;
L6c2271:steps+=2;
r3=(4294967224u+r5);
{u32 t=7088032u,p=r4-4;ST(u32,4,p,7086713u,7086708u);r4=p;pc=t;goto out;}
L6c2279:steps+=4;
r1=(4294967224u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7086716u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,7086717u);
{u32 t=7084384u,p=r4-4;ST(u32,4,p,7086729u,7086724u);r4=p;pc=t;goto out;}
L6c2289:steps+=9;
r1=LD(u32,4,(4294967284u+r5),7086729u);
ST(u32,4,(0u+X->fs),r1,7086732u);
{u32 x=LD(u32,4,r4,7086739u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7086740u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7086741u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7086742u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),7086743u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7086753u,7086748u);r4=p;pc=t;goto out;}
L6c22a1:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7086755u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7086756u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c22b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7086768u:goto L6c22b0;
case 7086846u:goto L6c22fe;
case 7086868u:goto L6c2314;
case 7086891u:goto L6c232b;
case 7086943u:goto L6c235f;
case 7086980u:goto L6c2384;
case 7086985u:goto L6c2389;
default:goto out_flags;}
L6c22b0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7086768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7086774u);r4=p;}
{u32 x=7815544u,p=r4-4;ST(u32,4,p,x,7086776u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7086781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7086787u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7086791u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7086798u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,7086803u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7086809u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,7086811u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,7086820u);
ST(u32,4,(36u+r4),0u,7086828u);
ST(u8,1,(20u+r4),0u,7086836u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7086846u,7086841u);r4=p;pc=t;goto out;}
L6c22fe:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7086850u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,7086855u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7086868u,7086863u);r4=p;pc=t;goto out;}
L6c2314:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7086868u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7086877u);r4=p;}
ST(u32,4,(44u+r4),7964372u,7086878u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7086891u,7086886u);r4=p;pc=t;goto out;}
L6c232b:steps+=1;
X->fpc=7086891u;X->fault=2;goto fault;
L6c235f:steps+=1;
{pc=7088112u;goto out_flags;}
L6c2384:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7086985u,7086980u);r4=p;pc=t;goto out;}
L6c2389:steps+=4;
ST(u32,4,(0u+r7),r6,7086985u);
ST(u32,4,(4u+r7),r3,7086987u);
r0=r7;
{pc=LD(u32,4,r4,7086992u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c23a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7087008u:goto L6c23a0;
case 7087027u:goto L6c23b3;
case 7087032u:goto L6c23b8;
case 7087042u:goto L6c23c2;
case 7087047u:goto L6c23c7;
case 7087052u:goto L6c23cc;
case 7087082u:goto L6c23ea;
case 7087087u:goto L6c23ef;
case 7087130u:goto L6c241a;
case 7087135u:goto L6c241f;
default:goto out_flags;}
L6c23a0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7087008u);r4=p;}
r3=LD(u32,4,(4u+r0),7087009u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7087012u);r4=p;}
r5=LD(u32,4,(12u+r4),7087013u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7087017u);r4=p;}
r6=LD(u32,4,(0u+r0),7087018u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7087022u);r4=p;}
r7=r1;
if(!zf)goto L6c23b8;
L6c23b3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7087032u,7087027u);r4=p;pc=t;goto out;}
L6c23b8:steps+=4;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),7087037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c23c7;
L6c23c2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7087042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c23cc;
L6c23c7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7087052u,7087047u);r4=p;pc=t;goto out;}
L6c23cc:steps+=8;
ST(u32,4,(4u+r5),r7,7087052u);
{u32 x=LD(u32,4,r4,7087055u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,7087056u);
{u32 x=LD(u32,4,r4,7087059u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7087062u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7087063u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7087064u);r4+=8;goto out;}
L6c23ea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7087087u,7087082u);r4=p;pc=t;goto out;}
L6c23ef:steps+=9;
r1=LD(u32,4,(4u+r7),7087087u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),7087090u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7087098u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7087098u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7087110u);r4+=4;goto out;}
L6c241a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7087135u,7087130u);r4=p;pc=t;goto out;}
L6c241f:steps+=6;
r0=LD(u32,4,(4u+r7),7087135u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7087140u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7087148u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7087152u:goto L6c2430;
case 7087220u:goto L6c2474;
case 7087252u:goto L6c2494;
default:goto out_flags;}
L6c2430:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7087152u);r4=p;}
{u32 x=7840984u,p=r4-4;ST(u32,4,p,x,7087154u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7087159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7087165u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7087166u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7087167u);r4=p;}
r0=LD(u32,4,(8474856u),7087168u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7087175u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7087180u);
r6=LD(u32,4,(28u+r4),7087186u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7087190u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7087192u);r4=p;}
ST(u32,4,(24u+r6),15u,7087194u);
ST(u32,4,(20u+r6),0u,7087201u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7087208u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,7087211u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7087220u,7087215u);r4=p;pc=t;goto out;}
L6c2474:steps+=9;
ST(u32,4,(20u+r4),0u,7087220u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r7),7087228u)))<<0)&255u);
ST(u8,1,(28u+r6),((r0>>0)&255u),7087231u);
r1=LD(u32,4,(32u+r7),7087234u);
r2=(36u+r6);
ST(u32,4,(32u+r6),r1,7087240u);
r1=(36u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7087246u);r4=p;}
{u32 t=7087280u,p=r4-4;ST(u32,4,p,7087252u,7087247u);r4=p;pc=t;goto out;}
L6c2494:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),7087254u);
ST(u32,4,(0u+X->fs),r1,7087258u);
{u32 x=LD(u32,4,r4,7087265u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7087266u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7087270u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c24b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7087280u:goto L6c24b0;
case 7087337u:goto L6c24e9;
case 7087341u:goto L6c24ed;
case 7087363u:goto L6c2503;
case 7087376u:goto L6c2510;
case 7087381u:goto L6c2515;
case 7087385u:goto L6c2519;
case 7087396u:goto L6c2524;
case 7087401u:goto L6c2529;
case 7087412u:goto L6c2534;
case 7087417u:goto L6c2539;
case 7087420u:goto L6c253c;
case 7087444u:goto L6c2554;
case 7087450u:goto L6c255a;
case 7087472u:goto L6c2570;
case 7087480u:goto L6c2578;
case 7087489u:goto L6c2581;
default:goto out_flags;}
L6c24b0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7087280u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7087283u);r4=p;}
{u32 x=7840944u,p=r4-4;ST(u32,4,p,x,7087285u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7087290u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7087296u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7087300u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7087301u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7087302u);r4=p;}
r0=LD(u32,4,(8474856u),7087303u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7087310u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7087314u);
ST(u32,4,(4294967280u+r5),r4,7087320u);
r6=r1;
r7=LD(u32,4,(8u+r5),7087325u);
r0=LD(u32,4,(4u+r6),7087328u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c24ed;
L6c24e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6c2503;
L6c24ed:steps+=8;
r1=LD(u32,4,(8u+r6),7087341u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7087351u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7087351u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c2503:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r3,7087365u);
ST(u32,4,(8u+r7),r3,7087368u);
ST(u32,4,(12u+r7),r3,7087371u);
if(zf)goto L6c255a;
L6c2510:steps+=1;
{u32 t=7085760u,p=r4-4;ST(u32,4,p,7087381u,7087376u);r4=p;pc=t;goto out;}
L6c2515:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c255a;
L6c2519:steps+=4;
ST(u32,4,(4294967292u+r5),r3,7087385u);
r3=LD(u32,4,(8u+r6),7087388u);
{u32 x=LD(u32,4,(4u+r6),7087391u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6c2529;
L6c2524:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7087401u,7087396u);r4=p;pc=t;goto out;}
L6c2529:steps+=4;
r2=LD(u32,4,(4u+r6),7087401u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),7087404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r2,7087407u);
if((cf|zf))goto L6c253c;
L6c2534:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7087417u,7087412u);r4=p;pc=t;goto out;}
L6c2539:steps+=1;
r2=LD(u32,4,(4294967276u+r5),7087417u);
L6c253c:steps+=10;
r0=LD(u32,4,(4u+r7),7087420u);
ST(u8,1,(4294967276u+r5),0u,7087423u);
r1=LD(u32,4,(4294967276u+r5),7087427u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7087430u);r4=p;}
r1=LD(u32,4,(8u+r5),7087431u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7087434u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7087435u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7087436u);r4=p;}
r1=r7;
{u32 t=7089488u,p=r4-4;ST(u32,4,p,7087444u,7087439u);r4=p;pc=t;goto out;}
L6c2554:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,7087447u);
L6c255a:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),7087452u);
ST(u32,4,(0u+X->fs),r1,7087455u);
{u32 x=LD(u32,4,r4,7087462u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7087463u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7087464u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7087465u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7087468u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7087469u);r4+=8;goto out;}
L6c2570:steps+=2;
r1=LD(u32,4,(8u+r5),7087472u);
{u32 t=7085840u,p=r4-4;ST(u32,4,p,7087480u,7087475u);r4=p;pc=t;goto out;}
L6c2578:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7087480u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7087482u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7087489u,7087484u);r4=p;pc=t;goto out;}
L6c2581:steps+=1;
X->fpc=7087489u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7087504u:goto L6c2590;
case 7087530u:goto L6c25aa;
case 7087550u:goto L6c25be;
case 7087555u:goto L6c25c3;
case 7087560u:goto L6c25c8;
case 7087604u:goto L6c25f4;
case 7087609u:goto L6c25f9;
case 7087642u:goto L6c261a;
case 7087647u:goto L6c261f;
case 7087690u:goto L6c264a;
case 7087695u:goto L6c264f;
default:goto out_flags;}
L6c2590:steps+=2;
r0=82595524u;
{pc=LD(u32,4,r4,7087509u);r4+=4;goto out;}
L6c25aa:steps+=8;
r0=LD(u32,4,(4u+r7),7087530u);
r1=LD(u32,4,(0u+r7),7087533u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7087535u);r4=p;}
r6=LD(u32,4,(8u+r4),7087536u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7087545u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c25c3;
L6c25be:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7087550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c25c8;
L6c25c3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7087560u,7087555u);r4=p;pc=t;goto out;}
L6c25c8:steps+=4;
{u32 x=LD(u32,4,(4u+r7),7087560u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,7087560u);}
r0=r7;
{u32 x=LD(u32,4,r4,7087565u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7087566u);r4+=8;goto out;}
L6c25f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7087609u,7087604u);r4=p;pc=t;goto out;}
L6c25f9:steps+=4;
ST(u32,4,(0u+r7),r6,7087609u);
ST(u32,4,(4u+r7),r3,7087611u);
r0=r7;
{pc=LD(u32,4,r4,7087616u);r4+=4;goto out;}
L6c261a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7087647u,7087642u);r4=p;pc=t;goto out;}
L6c261f:steps+=9;
r1=LD(u32,4,(4u+r7),7087647u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),7087650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7087658u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7087658u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7087670u);r4+=4;goto out;}
L6c264a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7087695u,7087690u);r4=p;pc=t;goto out;}
L6c264f:steps+=6;
r0=LD(u32,4,(4u+r7),7087695u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7087700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7087708u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7087712u:goto L6c2660;
default:goto out_flags;}
L6c2660:steps+=2;
ST(u32,4,(0u+r0),0u,7087712u);
{pc=LD(u32,4,r4,7087718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7087728u:goto L6c2670;
case 7087743u:goto L6c267f;
case 7087748u:goto L6c2684;
default:goto out_flags;}
L6c2670:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7087728u);r4=p;}
r3=LD(u32,4,(4u+r7),7087729u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7087732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7087735u);
if((cf|zf))goto L6c2684;
L6c267f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7087748u,7087743u);r4=p;pc=t;goto out;}
L6c2684:steps+=5;
ST(u32,4,(4u+r6),r3,7087748u);
ST(u32,4,(0u+r6),r7,7087751u);
r0=r6;
{u32 x=LD(u32,4,r4,7087755u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7087756u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7087760u:goto L6c2690;
case 7087775u:goto L6c269f;
case 7087780u:goto L6c26a4;
case 7087802u:goto L6c26ba;
case 7087822u:goto L6c26ce;
case 7087827u:goto L6c26d3;
case 7087832u:goto L6c26d8;
default:goto out_flags;}
L6c2690:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7087760u);r4=p;}
r3=LD(u32,4,(8u+r7),7087761u);
{u32 x=LD(u32,4,(4u+r7),7087764u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7087767u);
if((cf|zf))goto L6c26a4;
L6c269f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7087780u,7087775u);r4=p;pc=t;goto out;}
L6c26a4:steps+=5;
ST(u32,4,(4u+r6),r3,7087780u);
ST(u32,4,(0u+r6),r7,7087783u);
r0=r6;
{u32 x=LD(u32,4,r4,7087787u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7087788u);r4+=4;goto out;}
L6c26ba:steps+=8;
r0=LD(u32,4,(4u+r7),7087802u);
r1=LD(u32,4,(0u+r7),7087805u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7087807u);r4=p;}
r6=LD(u32,4,(8u+r4),7087808u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7087817u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c26d3;
L6c26ce:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7087822u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c26d8;
L6c26d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7087832u,7087827u);r4=p;pc=t;goto out;}
L6c26d8:steps+=4;
{u32 x=LD(u32,4,(4u+r7),7087832u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,7087832u);}
r0=r7;
{u32 x=LD(u32,4,r4,7087837u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7087838u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c26f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7087856u:goto L6c26f0;
case 7087889u:goto L6c2711;
default:goto out_flags;}
L6c26f0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7087856u);r4=p;}
r1=LD(u32,4,(8u+r4),7087857u);
r2=LD(u32,4,(8u+r4),7087861u);
ST(u8,1,(0u+r4),0u,7087865u);
r0=LD(u32,4,(0u+r4),7087869u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7087872u);r4=p;}
r0=LD(u32,4,(16u+r4),7087873u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7087877u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7087878u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7087879u);r4=p;}
r0=LD(u32,4,(24u+r4),7087880u);
{u32 t=7088288u,p=r4-4;ST(u32,4,p,7087889u,7087884u);r4=p;pc=t;goto out;}
L6c2711:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7087892u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7087904u:goto L6c2720;
case 7087941u:goto L6c2745;
case 7087959u:goto L6c2757;
case 7087965u:goto L6c275d;
case 7087972u:goto L6c2764;
default:goto out_flags;}
L6c2720:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4u+r4),0u,7087907u);
r0=LD(u32,4,(4u+r4),7087912u);
r1=LD(u32,4,(4u+r4),7087916u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7087920u);r4=p;}
r0=LD(u32,4,(16u+r4),7087921u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7087925u);r4=p;}
r1=LD(u32,4,(28u+r4),7087926u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7087930u);r4=p;}
r2=LD(u32,4,(28u+r4),7087931u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7087935u);r4=p;}
{u32 t=7088368u,p=r4-4;ST(u32,4,p,7087941u,7087936u);r4=p;pc=t;goto out;}
L6c2745:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7087944u);r4+=4;goto out;}
L6c2757:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7087959u);r4=p;}
{u32 t=7084384u,p=r4-4;ST(u32,4,p,7087965u,7087960u);r4=p;pc=t;goto out;}
L6c275d:steps+=3;
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7087959u;goto out_flags;}goto L6c2757;}
L6c2764:steps+=2;
{u32 x=LD(u32,4,r4,7087972u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7087973u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7087984u:goto L6c2770;
case 7088021u:goto L6c2795;
default:goto out_flags;}
L6c2770:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r4),7087987u);
ST(u8,1,(4u+r4),0u,7087991u);
r0=LD(u32,4,(4u+r4),7087996u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7088000u);r4=p;}
r0=LD(u32,4,(24u+r4),7088001u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7088005u);r4=p;}
r1=LD(u32,4,(20u+r4),7088006u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7088010u);r4=p;}
r2=LD(u32,4,(28u+r4),7088011u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7088015u);r4=p;}
{u32 t=7089936u,p=r4-4;ST(u32,4,p,7088021u,7088016u);r4=p;pc=t;goto out;}
L6c2795:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7088024u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c27a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7088032u:goto L6c27a0;
case 7088039u:goto L6c27a7;
case 7088047u:goto L6c27af;
case 7088054u:goto L6c27b6;
default:goto out_flags;}
L6c27a0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7088032u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c27b6;
L6c27a7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7088039u);r4=p;}
r1=r6;
{u32 t=7088736u,p=r4-4;ST(u32,4,p,7088047u,7088042u);r4=p;pc=t;goto out;}
L6c27af:steps+=3;
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7088039u;goto out_flags;}goto L6c27a7;}
L6c27b6:steps+=2;
{u32 x=LD(u32,4,r4,7088054u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7088055u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c27c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7088064u:goto L6c27c0;
case 7088097u:goto L6c27e1;
default:goto out_flags;}
L6c27c0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7088064u);r4=p;}
r1=LD(u32,4,(12u+r4),7088065u);
r2=LD(u32,4,(12u+r4),7088069u);
ST(u8,1,(0u+r4),0u,7088073u);
r0=LD(u32,4,(0u+r4),7088077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7088080u);r4=p;}
r0=LD(u32,4,(16u+r4),7088081u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7088085u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7088086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7088087u);r4=p;}
r0=LD(u32,4,(24u+r4),7088088u);
{u32 t=7089376u,p=r4-4;ST(u32,4,p,7088097u,7088092u);r4=p;pc=t;goto out;}
L6c27e1:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7088100u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c27f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7088112u:goto L6c27f0;
case 7088127u:goto L6c27ff;
case 7088148u:goto L6c2814;
case 7088171u:goto L6c282b;
case 7088180u:goto L6c2834;
default:goto out_flags;}
L6c27f0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7088117u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7088117u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c282b;
L6c27ff:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7088130u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7088135u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7088148u,7088143u);r4=p;pc=t;goto out;}
L6c2814:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7088148u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7088157u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7088158u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7088171u,7088166u);r4=p;pc=t;goto out;}
L6c282b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7088174u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7088180u,7088175u);r4=p;pc=t;goto out;}
L6c2834:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7088186u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7088192u:goto L6c2840;
case 7088225u:goto L6c2861;
default:goto out_flags;}
L6c2840:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7088192u);r4=p;}
r1=LD(u32,4,(8u+r4),7088193u);
ST(u8,1,(0u+r4),0u,7088197u);
r0=LD(u32,4,(0u+r4),7088201u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7088204u);r4=p;}
r0=LD(u32,4,(28u+r4),7088205u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7088209u);r4=p;}
r1=LD(u32,4,(16u+r4),7088210u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7088214u);r4=p;}
r2=LD(u32,4,(28u+r4),7088215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7088219u);r4=p;}
{u32 t=7089488u,p=r4-4;ST(u32,4,p,7088225u,7088220u);r4=p;pc=t;goto out;}
L6c2861:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7088228u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7088240u:goto L6c2870;
default:goto out_flags;}
L6c2870:steps+=2;
r0=LD(u32,4,(0u+r0),7088240u);
{pc=LD(u32,4,r4,7088242u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7088272u:goto L6c2890;
default:goto out_flags;}
L6c2890:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7088272u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7088273u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7088277u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7088278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c28a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7088288u:goto L6c28a0;
case 7088329u:goto L6c28c9;
case 7088336u:goto L6c28d0;
case 7088345u:goto L6c28d9;
case 7088352u:goto L6c28e0;
default:goto out_flags;}
L6c28a0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7088288u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7088289u);r4=p;}
r6=r0;
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u32,4,(12u+r4),7088296u);
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7088305u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7088305u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7088315u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c28e0;
L6c28c9:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L6c28d0;
L6c28d0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7088336u);r4=p;}
r1=(0u+r6+(r5<<0));
{u32 t=7088736u,p=r4-4;ST(u32,4,p,7088345u,7088340u);r4=p;pc=t;goto out;}
L6c28d9:steps+=3;
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7088336u;goto out_flags;}goto L6c28d0;}
L6c28e0:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,7088354u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7088355u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7088356u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7088357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c28f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7088368u:goto L6c28f0;
case 7088432u:goto L6c2930;
case 7088436u:goto L6c2934;
case 7088448u:goto L6c2940;
case 7088459u:goto L6c294b;
case 7088469u:goto L6c2955;
case 7088475u:goto L6c295b;
case 7088482u:goto L6c2962;
case 7088491u:goto L6c296b;
case 7088519u:goto L6c2987;
case 7088525u:goto L6c298d;
case 7088532u:goto L6c2994;
default:goto out_flags;}
L6c28f0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7088368u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7088371u);r4=p;}
{u32 x=7854640u,p=r4-4;ST(u32,4,p,x,7088373u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7088378u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7088384u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7088388u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7088389u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7088390u);r4=p;}
r0=LD(u32,4,(8474856u),7088391u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7088398u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7088402u);
ST(u32,4,(4294967280u+r5),r4,7088408u);
r3=r1;
r7=r2;
r6=LD(u32,4,(8u+r5),7088415u);
ST(u32,4,(4294967276u+r5),r6,7088418u);
ST(u32,4,(4294967292u+r5),0u,7088421u);
r4=(0u+r4);
L6c2930:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6c296b;
L6c2934:steps+=5;
r0=LD(u32,4,(12u+r5),7088436u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7088439u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7088440u);r4=p;}
r1=r3;
{u32 t=7089216u,p=r4-4;ST(u32,4,p,7088448u,7088443u);r4=p;pc=t;goto out;}
L6c2940:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,7088454u);
{if(steps>=X->end){pc=7088432u;goto out_flags;}goto L6c2930;}
L6c294b:steps+=4;
r6=LD(u32,4,(4294967276u+r5),7088459u);
r7=LD(u32,4,(8u+r5),7088462u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c2962;
L6c2955:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7088469u);r4=p;}
{u32 t=7084384u,p=r4-4;ST(u32,4,p,7088475u,7088470u);r4=p;pc=t;goto out;}
L6c295b:steps+=3;
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7088469u;goto out_flags;}goto L6c2955;}
L6c2962:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7088482u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7088484u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7088491u,7088486u);r4=p;pc=t;goto out;}
L6c296b:steps+=9;
r1=LD(u32,4,(4294967284u+r5),7088491u);
ST(u32,4,(0u+X->fs),r1,7088494u);
{u32 x=LD(u32,4,r4,7088501u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7088502u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7088503u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7088504u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7088507u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7088508u);r4+=4;goto out;}
L6c2987:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7088519u);r4=p;}
{u32 t=7084384u,p=r4-4;ST(u32,4,p,7088525u,7088520u);r4=p;pc=t;goto out;}
L6c298d:steps+=3;
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7088519u;goto out_flags;}goto L6c2987;}
L6c2994:steps+=2;
{u32 x=LD(u32,4,r4,7088532u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7088533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c29a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7088544u:goto L6c29a0;
case 7088581u:goto L6c29c5;
case 7088599u:goto L6c29d7;
case 7088607u:goto L6c29df;
case 7088614u:goto L6c29e6;
default:goto out_flags;}
L6c29a0:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r4),7088547u);
ST(u8,1,(4u+r4),0u,7088551u);
r0=LD(u32,4,(4u+r4),7088556u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7088560u);r4=p;}
r0=LD(u32,4,(20u+r4),7088561u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7088565u);r4=p;}
r1=LD(u32,4,(28u+r4),7088566u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7088570u);r4=p;}
r2=LD(u32,4,(24u+r4),7088571u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7088575u);r4=p;}
{u32 t=7089936u,p=r4-4;ST(u32,4,p,7088581u,7088576u);r4=p;pc=t;goto out;}
L6c29c5:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7088584u);r4+=4;goto out;}
L6c29d7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7088599u);r4=p;}
r1=r6;
{u32 t=7088736u,p=r4-4;ST(u32,4,p,7088607u,7088602u);r4=p;pc=t;goto out;}
L6c29df:steps+=3;
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7088599u;goto out_flags;}goto L6c29d7;}
L6c29e6:steps+=2;
{u32 x=LD(u32,4,r4,7088614u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7088615u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c29f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7088624u:goto L6c29f0;
default:goto out_flags;}
L6c29f0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7088624u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7088625u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7088629u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7088630u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7088640u:goto L6c2a00;
case 7088677u:goto L6c2a25;
default:goto out_flags;}
L6c2a00:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(20u+r4),7088643u);
ST(u8,1,(4u+r4),0u,7088647u);
r0=LD(u32,4,(4u+r4),7088652u);
r1=LD(u32,4,(4u+r4),7088656u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7088660u);r4=p;}
r0=LD(u32,4,(20u+r4),7088661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7088665u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7088666u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7088667u);r4=p;}
r0=LD(u32,4,(28u+r4),7088668u);
{u32 t=7089376u,p=r4-4;ST(u32,4,p,7088677u,7088672u);r4=p;pc=t;goto out;}
L6c2a25:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7088680u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7088688u:goto L6c2a30;
case 7088721u:goto L6c2a51;
default:goto out_flags;}
L6c2a30:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7088688u);r4=p;}
r1=LD(u32,4,(16u+r4),7088689u);
ST(u8,1,(0u+r4),0u,7088693u);
r0=LD(u32,4,(0u+r4),7088697u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7088700u);r4=p;}
r0=LD(u32,4,(24u+r4),7088701u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7088705u);r4=p;}
r1=LD(u32,4,(32u+r4),7088706u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7088710u);r4=p;}
r2=LD(u32,4,(24u+r4),7088711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7088715u);r4=p;}
{u32 t=7089488u,p=r4-4;ST(u32,4,p,7088721u,7088716u);r4=p;pc=t;goto out;}
L6c2a51:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7088724u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7088736u:goto L6c2a60;
case 7088759u:goto L6c2a77;
case 7088783u:goto L6c2a8f;
default:goto out_flags;}
L6c2a60:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7088736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7088742u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7088743u);r4=p;}
r7=LD(u32,4,(8u+r5),7088744u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7088747u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7088749u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7088751u);r4=p;}
r6=r1;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7088759u,7088754u);r4=p;pc=t;goto out;}
L6c2a77:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r7),7088759u)))<<0)&255u);
ST(u8,1,(28u+r6),((r0>>0)&255u),7088762u);
r1=LD(u32,4,(32u+r7),7088765u);
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7088771u);r4=p;}
r0=(36u+r6);
ST(u32,4,(32u+r6),r1,7088775u);
{u32 t=7088800u,p=r4-4;ST(u32,4,p,7088783u,7088778u);r4=p;pc=t;goto out;}
L6c2a8f:steps+=6;
{u32 x=LD(u32,4,r4,7088783u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7088786u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7088789u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7088790u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7088800u:goto L6c2aa0;
case 7088821u:goto L6c2ab5;
case 7088828u:goto L6c2abc;
case 7088854u:goto L6c2ad6;
case 7088859u:goto L6c2adb;
case 7088871u:goto L6c2ae7;
case 7088878u:goto L6c2aee;
case 7088882u:goto L6c2af2;
case 7088904u:goto L6c2b08;
case 7088912u:goto L6c2b10;
case 7088940u:goto L6c2b2c;
case 7088952u:goto L6c2b38;
case 7088958u:goto L6c2b3e;
case 7088965u:goto L6c2b45;
case 7088976u:goto L6c2b50;
case 7088997u:goto L6c2b65;
case 7089040u:goto L6c2b90;
case 7089044u:goto L6c2b94;
case 7089048u:goto L6c2b98;
case 7089070u:goto L6c2bae;
case 7089074u:goto L6c2bb2;
case 7089081u:goto L6c2bb9;
case 7089095u:goto L6c2bc7;
case 7089112u:goto L6c2bd8;
case 7089116u:goto L6c2bdc;
case 7089126u:goto L6c2be6;
case 7089135u:goto L6c2bef;
case 7089138u:goto L6c2bf2;
case 7089147u:goto L6c2bfb;
case 7089162u:goto L6c2c0a;
case 7089169u:goto L6c2c11;
case 7089173u:goto L6c2c15;
case 7089188u:goto L6c2c24;
case 7089194u:goto L6c2c2a;
case 7089197u:goto L6c2c2d;
default:goto out_flags;}
L6c2aa0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7088803u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7088804u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7088805u);r4=p;}
r6=r0;
r0=LD(u32,4,(24u+r4),7088808u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7088814u);r4=p;}
if(zf)goto L6c2c2d;
L6c2ab5:steps+=3;
r7=LD(u32,4,(4u+r0),7088821u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c2ad6;
L6c2abc:steps+=10;
r3=LD(u32,4,(8u+r0),7088828u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7088840u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7088840u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6c2ae7;
L6c2ad6:steps+=1;
{u32 t=7085296u,p=r4-4;ST(u32,4,p,7088859u,7088854u);r4=p;pc=t;goto out;}
L6c2adb:steps+=7;
r0=r6;
{u32 x=LD(u32,4,r4,7088861u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7088862u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7088863u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7088864u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7088868u);r4+=8;goto out;}
L6c2ae7:steps+=3;
r5=LD(u32,4,(4u+r6),7088871u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c2af2;
L6c2aee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6c2b08;
L6c2af2:steps+=8;
r2=LD(u32,4,(8u+r6),7088882u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7088892u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7088892u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c2b08:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c2b90;
L6c2b10:steps+=10;
r1=LD(u32,4,(28u+r4),7088912u);
r2=LD(u32,4,(28u+r4),7088916u);
ST(u8,1,(20u+r4),0u,7088920u);
r0=LD(u32,4,(20u+r4),7088925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7088929u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7088930u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7088931u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7088932u);r4=p;}
r0=r7;
{u32 t=7088288u,p=r4-4;ST(u32,4,p,7088940u,7088935u);r4=p;pc=t;goto out;}
L6c2b2c:steps+=5;
r5=LD(u32,4,(8u+r6),7088940u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L6c2b45;
L6c2b38:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7088952u);r4=p;}
{u32 t=7084384u,p=r4-4;ST(u32,4,p,7088958u,7088953u);r4=p;pc=t;goto out;}
L6c2b3e:steps+=3;
{u32 x=r3,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7088952u;goto out_flags;}goto L6c2b38;}
L6c2b45:steps+=4;
r1=LD(u32,4,(28u+r4),7088965u);
r0=LD(u32,4,(4u+r1),7088969u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c2b65;
L6c2b50:steps+=10;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7088979u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7088982u);
r0=r6;
{u32 x=LD(u32,4,r4,7088987u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7088988u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7088989u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7088990u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7088994u);r4+=8;goto out;}
L6c2b65:steps+=18;
r1=LD(u32,4,(8u+r1),7088997u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7089007u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7089007u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7089022u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7089025u);
r0=r6;
{u32 x=LD(u32,4,r4,7089030u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7089031u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7089032u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7089033u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7089037u);r4+=8;goto out;}
L6c2b90:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c2b98;
L6c2b94:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6c2bae;
L6c2b98:steps+=8;
r2=LD(u32,4,(12u+r6),7089048u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7089058u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7089058u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c2bae:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c2bd8;
L6c2bb2:steps+=2;
r1=r6;
{u32 t=7085008u,p=r4-4;ST(u32,4,p,7089081u,7089076u);r4=p;pc=t;goto out;}
L6c2bb9:steps+=6;
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7089086u);r4=p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7089089u);r4=p;}
{u32 t=7087856u,p=r4-4;ST(u32,4,p,7089095u,7089090u);r4=p;pc=t;goto out;}
L6c2bc7:steps+=7;
r0=LD(u32,4,(36u+r4),7089095u);
r1=LD(u32,4,(8u+r0),7089099u);
r2=LD(u32,4,(8u+r6),7089102u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7089108u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7089109u);r4=p;}
goto L6c2c24;
L6c2bd8:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c2bf2;
L6c2bdc:steps+=3;
r7=LD(u32,4,(8u+r6),7089116u);
r0=r5;
{u32 t=7086016u,p=r4-4;ST(u32,4,p,7089126u,7089121u);r4=p;pc=t;goto out;}
L6c2be6:steps+=3;
r2=LD(u32,4,(4u+r6),7089126u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7089129u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7089135u,7089130u);r4=p;pc=t;goto out;}
L6c2bef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c2bf2:steps+=2;
r1=LD(u32,4,(28u+r4),7089138u);
{u32 t=7085008u,p=r4-4;ST(u32,4,p,7089147u,7089142u);r4=p;pc=t;goto out;}
L6c2bfb:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r1,7089151u);
ST(u32,4,(8u+r6),r1,7089154u);
ST(u32,4,(12u+r6),r1,7089157u);
if(zf)goto L6c2c2d;
L6c2c0a:steps+=2;
r7=r6;
{u32 t=7085760u,p=r4-4;ST(u32,4,p,7089169u,7089164u);r4=p;pc=t;goto out;}
L6c2c11:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c2c2d;
L6c2c15:steps+=6;
r0=LD(u32,4,(28u+r4),7089173u);
r1=LD(u32,4,(8u+r0),7089177u);
r2=LD(u32,4,(4u+r0),7089180u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7089183u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7089184u);r4=p;}
r2=LD(u32,4,(4u+r6),7089185u);
L6c2c24:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7089188u);r4=p;}
{u32 t=7089632u,p=r4-4;ST(u32,4,p,7089194u,7089189u);r4=p;pc=t;goto out;}
L6c2c2a:steps+=1;
ST(u32,4,(8u+r6),r0,7089194u);
L6c2c2d:steps+=7;
{u32 x=LD(u32,4,r4,7089197u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7089200u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7089201u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7089202u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7089206u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7089216u:goto L6c2c40;
case 7089236u:goto L6c2c54;
default:goto out_flags;}
L6c2c40:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7089216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7089222u);r4=p;}
r0=LD(u32,4,(8u+r5),7089223u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7089226u);r4=p;}
r7=LD(u32,4,(12u+r5),7089227u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7089230u);r4=p;}
{u32 t=7089680u,p=r4-4;ST(u32,4,p,7089236u,7089231u);r4=p;pc=t;goto out;}
L6c2c54:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7089239u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7089242u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7089243u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7089264u:goto L6c2c70;
case 7089296u:goto L6c2c90;
case 7089304u:goto L6c2c98;
case 7089314u:goto L6c2ca2;
case 7089316u:goto L6c2ca4;
default:goto out_flags;}
L6c2c70:steps+=2;
r0=LD(u32,4,(0u+r0),7089264u);
{pc=LD(u32,4,r4,7089266u);r4+=4;goto out;}
L6c2c90:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7089296u);r4=p;}
r1=r7;
{u32 t=7088736u,p=r4-4;ST(u32,4,p,7089304u,7089299u);r4=p;pc=t;goto out;}
L6c2c98:steps+=4;
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7089296u;goto out_flags;}goto L6c2c90;}
L6c2ca2:steps+=1;
r0=r7;
L6c2ca4:steps+=3;
{u32 x=LD(u32,4,r4,7089316u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7089317u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7089318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7089328u:goto L6c2cb0;
case 7089365u:goto L6c2cd5;
default:goto out_flags;}
L6c2cb0:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r4),7089331u);
ST(u8,1,(4u+r4),0u,7089335u);
r0=LD(u32,4,(4u+r4),7089340u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7089344u);r4=p;}
r0=LD(u32,4,(20u+r4),7089345u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7089349u);r4=p;}
r1=LD(u32,4,(28u+r4),7089350u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7089354u);r4=p;}
r2=LD(u32,4,(24u+r4),7089355u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7089359u);r4=p;}
{u32 t=7089936u,p=r4-4;ST(u32,4,p,7089365u,7089360u);r4=p;pc=t;goto out;}
L6c2cd5:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7089368u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7089376u:goto L6c2ce0;
case 7089417u:goto L6c2d09;
case 7089424u:goto L6c2d10;
case 7089436u:goto L6c2d1c;
case 7089440u:goto L6c2d20;
default:goto out_flags;}
L6c2ce0:steps+=18;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7089376u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7089377u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7089378u);r4=p;}
r6=r0;
r5=LD(u32,4,(16u+r4),7089381u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7089394u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7089394u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=r5;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c2d20;
L6c2d09:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L6c2d10;
L6c2d10:steps+=4;
{u32 x=r6,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7089427u);r4=p;}
r1=(0u+r6+(r5<<0));
{u32 t=7088736u,p=r4-4;ST(u32,4,p,7089436u,7089431u);r4=p;pc=t;goto out;}
L6c2d1c:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7089424u;goto out_flags;}goto L6c2d10;}
L6c2d20:steps+=5;
{u32 x=LD(u32,4,r4,7089440u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7089441u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7089444u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7089445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7089456u:goto L6c2d30;
default:goto out_flags;}
L6c2d30:steps+=2;
r0=LD(u32,4,(4u+r0),7089456u);
{pc=LD(u32,4,r4,7089459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7089472u:goto L6c2d40;
default:goto out_flags;}
L6c2d40:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7089472u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7089473u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7089477u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7089478u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7089488u:goto L6c2d50;
case 7089552u:goto L6c2d90;
case 7089557u:goto L6c2d95;
case 7089566u:goto L6c2d9e;
case 7089577u:goto L6c2da9;
case 7089587u:goto L6c2db3;
case 7089593u:goto L6c2db9;
case 7089600u:goto L6c2dc0;
case 7089609u:goto L6c2dc9;
default:goto out_flags;}
L6c2d50:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7089488u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7089491u);r4=p;}
{u32 x=7799104u,p=r4-4;ST(u32,4,p,x,7089493u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7089498u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7089504u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7089508u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7089509u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7089510u);r4=p;}
r0=LD(u32,4,(8474856u),7089511u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7089518u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7089522u);
ST(u32,4,(4294967280u+r5),r4,7089528u);
r3=r1;
r7=LD(u32,4,(12u+r5),7089533u);
r6=r2;
ST(u32,4,(4294967276u+r5),r7,7089538u);
ST(u32,4,(4294967292u+r5),0u,7089541u);
r4=(0u+r4);
L6c2d90:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r5),7089552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c2dc9;
L6c2d95:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7089557u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7089558u);r4=p;}
r1=r3;
{u32 t=7089216u,p=r4-4;ST(u32,4,p,7089566u,7089561u);r4=p;pc=t;goto out;}
L6c2d9e:steps+=4;
{u32 x=r7,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r5),r7,7089569u);
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7089552u;goto out_flags;}goto L6c2d90;}
L6c2da9:steps+=4;
r6=LD(u32,4,(4294967276u+r5),7089577u);
r7=LD(u32,4,(12u+r5),7089580u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c2dc0;
L6c2db3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7089587u);r4=p;}
{u32 t=7084384u,p=r4-4;ST(u32,4,p,7089593u,7089588u);r4=p;pc=t;goto out;}
L6c2db9:steps+=3;
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7089587u;goto out_flags;}goto L6c2db3;}
L6c2dc0:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7089600u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7089602u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7089609u,7089604u);r4=p;pc=t;goto out;}
L6c2dc9:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),7089611u);
ST(u32,4,(0u+X->fs),r1,7089614u);
{u32 x=LD(u32,4,r4,7089621u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7089622u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7089623u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7089624u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7089627u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7089628u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7089632u:goto L6c2de0;
case 7089669u:goto L6c2e05;
default:goto out_flags;}
L6c2de0:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r4),7089635u);
ST(u8,1,(4u+r4),0u,7089639u);
r0=LD(u32,4,(4u+r4),7089644u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7089648u);r4=p;}
r0=LD(u32,4,(24u+r4),7089649u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7089653u);r4=p;}
r1=LD(u32,4,(20u+r4),7089654u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7089658u);r4=p;}
r2=LD(u32,4,(28u+r4),7089659u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7089663u);r4=p;}
{u32 t=7089936u,p=r4-4;ST(u32,4,p,7089669u,7089664u);r4=p;pc=t;goto out;}
L6c2e05:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7089672u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7089680u:goto L6c2e10;
case 7089739u:goto L6c2e4b;
case 7089745u:goto L6c2e51;
default:goto out_flags;}
L6c2e10:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7089680u);r4=p;}
{u32 x=7854609u,p=r4-4;ST(u32,4,p,x,7089682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7089687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7089693u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7089697u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7089704u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7089709u);
r0=LD(u32,4,(28u+r4),7089715u);
ST(u32,4,(28u+r4),r0,7089719u);
ST(u32,4,(8u+r4),r0,7089723u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,7089729u);
if(zf)goto L6c2e51;
L6c2e4b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7089739u);r4=p;}
{u32 t=7087152u,p=r4-4;ST(u32,4,p,7089745u,7089740u);r4=p;pc=t;goto out;}
L6c2e51:steps+=5;
r1=LD(u32,4,(12u+r4),7089745u);
ST(u32,4,(0u+X->fs),r1,7089749u);
{u32 x=LD(u32,4,r4,7089756u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7089760u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7089808u:goto L6c2e90;
case 7089845u:goto L6c2eb5;
case 7089872u:goto L6c2ed0;
case 7089886u:goto L6c2ede;
case 7089890u:goto L6c2ee2;
case 7089892u:goto L6c2ee4;
default:goto out_flags;}
L6c2e90:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r4),7089811u);
ST(u8,1,(4u+r4),0u,7089815u);
r0=LD(u32,4,(4u+r4),7089820u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7089824u);r4=p;}
r0=LD(u32,4,(20u+r4),7089825u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7089829u);r4=p;}
r1=LD(u32,4,(28u+r4),7089830u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7089834u);r4=p;}
r2=LD(u32,4,(24u+r4),7089835u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7089839u);r4=p;}
{u32 t=7089936u,p=r4-4;ST(u32,4,p,7089845u,7089840u);r4=p;pc=t;goto out;}
L6c2eb5:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7089848u);r4+=4;goto out;}
L6c2ed0:steps+=5;
{u32 x=r6,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7089878u);r4=p;}
r1=r7;
{u32 t=7088736u,p=r4-4;ST(u32,4,p,7089886u,7089881u);r4=p;pc=t;goto out;}
L6c2ede:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7089872u;goto out_flags;}goto L6c2ed0;}
L6c2ee2:steps+=1;
r0=r7;
L6c2ee4:steps+=3;
{u32 x=LD(u32,4,r4,7089892u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7089893u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7089894u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7089904u:goto L6c2ef0;
default:goto out_flags;}
L6c2ef0:steps+=2;
r0=LD(u32,4,(4u+r0),7089904u);
{pc=LD(u32,4,r4,7089907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7089920u:goto L6c2f00;
default:goto out_flags;}
L6c2f00:steps+=2;
r0=LD(u32,4,(4u+r0),7089920u);
{pc=LD(u32,4,r4,7089923u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7089936u:goto L6c2f10;
case 7090000u:goto L6c2f50;
case 7090005u:goto L6c2f55;
case 7090014u:goto L6c2f5e;
case 7090025u:goto L6c2f69;
case 7090035u:goto L6c2f73;
case 7090041u:goto L6c2f79;
case 7090048u:goto L6c2f80;
case 7090057u:goto L6c2f89;
default:goto out_flags;}
L6c2f10:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7089936u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7089939u);r4=p;}
{u32 x=7864624u,p=r4-4;ST(u32,4,p,x,7089941u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7089946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7089952u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7089956u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7089957u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7089958u);r4=p;}
r0=LD(u32,4,(8474856u),7089959u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7089966u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7089970u);
ST(u32,4,(4294967280u+r5),r4,7089976u);
r3=r1;
r7=LD(u32,4,(12u+r5),7089981u);
r6=r2;
ST(u32,4,(4294967276u+r5),r7,7089986u);
ST(u32,4,(4294967292u+r5),0u,7089989u);
r4=(0u+r4);
L6c2f50:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r5),7090000u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c2f89;
L6c2f55:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7090005u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7090006u);r4=p;}
r1=r3;
{u32 t=7089216u,p=r4-4;ST(u32,4,p,7090014u,7090009u);r4=p;pc=t;goto out;}
L6c2f5e:steps+=4;
{u32 x=r7,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r5),r7,7090017u);
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7090000u;goto out_flags;}goto L6c2f50;}
L6c2f69:steps+=4;
r6=LD(u32,4,(4294967276u+r5),7090025u);
r7=LD(u32,4,(12u+r5),7090028u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c2f80;
L6c2f73:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7090035u);r4=p;}
{u32 t=7084384u,p=r4-4;ST(u32,4,p,7090041u,7090036u);r4=p;pc=t;goto out;}
L6c2f79:steps+=3;
{u32 x=r6,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7090035u;goto out_flags;}goto L6c2f73;}
L6c2f80:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7090048u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7090050u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7090057u,7090052u);r4=p;pc=t;goto out;}
L6c2f89:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),7090059u);
ST(u32,4,(0u+X->fs),r1,7090062u);
{u32 x=LD(u32,4,r4,7090069u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7090070u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7090071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7090072u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7090075u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7090076u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c2fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7090080u:goto L6c2fa0;
default:goto out_flags;}
L6c2fa0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7090080u);r4=p;}
{u32 x=7840904u,p=r4-4;ST(u32,4,p,x,7090082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7090087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7090093u);r4=p;}
r0=LD(u32,4,(8474856u),7090094u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7090101u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,7090106u);
r0=LD(u32,4,(20u+r4),7090112u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r0),15u,7090118u);
ST(u32,4,(20u+r0),r1,7090125u);
ST(u8,1,(4u+r0),((r1>>0)&255u),7090128u);
ST(u32,4,(40u+r0),r1,7090131u);
ST(u32,4,(44u+r0),r1,7090134u);
ST(u32,4,(48u+r0),r1,7090137u);
ST(u8,1,(28u+r0),((r1>>0)&255u),7090140u);
ST(u32,4,(32u+r0),r1,7090143u);
r1=LD(u32,4,(4u+r4),7090146u);
ST(u32,4,(0u+X->fs),r1,7090150u);
{u32 x=LD(u32,4,r4,7090157u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7090161u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c3000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7090176u:goto L6c3000;
case 7090224u:goto L6c3030;
case 7090289u:goto L6c3071;
case 7090305u:goto L6c3081;
case 7090314u:goto L6c308a;
case 7090316u:goto L6c308c;
case 7090318u:goto L6c308e;
case 7090360u:goto L6c30b8;
case 7090384u:goto L6c30d0;
case 7090395u:goto L6c30db;
case 7090405u:goto L6c30e5;
case 7090408u:goto L6c30e8;
case 7090422u:goto L6c30f6;
default:goto out_flags;}
L6c3000:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7090176u);r4=p;}
{u32 x=7874187u,p=r4-4;ST(u32,4,p,x,7090178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7090183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7090189u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7090193u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7090194u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7090195u);r4=p;}
r0=LD(u32,4,(8474856u),7090196u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7090203u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,7090208u);
r6=LD(u32,4,(60u+r4),7090214u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7090218u);r4=p;}
{u32 t=7078416u,p=r4-4;ST(u32,4,p,7090224u,7090219u);r4=p;pc=t;goto out;}
L6c3030:steps+=13;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r3,7090226u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(64u+r4),7090230u)))<<0)&255u);
ST(u8,1,(388u+r6),((r0>>0)&255u),7090234u);
r0=1000000u;
r7=(136u+r6);
{u32 x=288u,p=r4-4;ST(u32,4,p,x,7090251u);r4=p;}
ST(u32,4,(0u+r6),8153180u,7090256u);
ST(u32,4,(0u+r7),8153544u,7090262u);
ST(u32,4,(336u+r6),8153576u,7090268u);
ST(u32,4,(80u+r6),r0,7090278u);
ST(u32,4,(76u+r6),r0,7090281u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7090289u,7090284u);r4=p;pc=t;goto out;}
L6c3071:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),r0,7090292u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(52u+r4),1u,7090298u);
if(zf)goto L6c308c;
L6c3081:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7090305u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7090306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7090308u);r4=p;}
{u32 t=5392944u,p=r4-4;ST(u32,4,p,7090314u,7090309u);r4=p;pc=t;goto out;}
L6c308a:steps+=1;
goto L6c308e;
L6c308c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c308e:steps+=9;
ST(u8,1,(52u+r4),((r3>>0)&255u),7090318u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7090322u);r4=p;}
{u32 x=8153000u,p=r4-4;ST(u32,4,p,x,7090324u);r4=p;}
r1=(24u+r4);
ST(u32,4,(384u+r6),r0,7090333u);
ST(u32,4,(48u+r4),15u,7090339u);
ST(u32,4,(44u+r4),r3,7090347u);
ST(u8,1,(28u+r4),((r3>>0)&255u),7090351u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7090360u,7090355u);r4=p;pc=t;goto out;}
L6c30b8:steps+=7;
r1=(16u+r4);
ST(u8,1,(52u+r4),2u,7090364u);
r2=LD(u32,4,(384u+r6),7090369u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7090375u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7090376u);r4=p;}
r1=r6;
{u32 t=7079968u,p=r4-4;ST(u32,4,p,7090384u,7090379u);r4=p;pc=t;goto out;}
L6c30d0:steps+=3;
ST(u8,1,(52u+r4),((r3>>0)&255u),7090384u);
{u32 x=LD(u32,4,(40u+r4),7090388u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c30e8;
L6c30db:steps+=3;
r0=LD(u32,4,(20u+r4),7090395u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7090399u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7090405u,7090400u);r4=p;pc=t;goto out;}
L6c30e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c30e8:steps+=4;
r1=LD(u32,4,(384u+r6),7090408u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7090414u);r4=p;}
r1=r6;
{u32 t=5345296u,p=r4-4;ST(u32,4,p,7090422u,7090417u);r4=p;pc=t;goto out;}
L6c30f6:steps+=10;
ST(u32,4,(8542876u),r6,7090422u);
r0=r6;
r1=LD(u32,4,(44u+r4),7090430u);
ST(u32,4,(0u+X->fs),r1,7090434u);
{u32 x=LD(u32,4,r4,7090441u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7090442u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7090443u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7090444u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7090448u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c3120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7090464u:goto L6c3120;
case 7090508u:goto L6c314c;
case 7090515u:goto L6c3153;
case 7090521u:goto L6c3159;
case 7090524u:goto L6c315c;
default:goto out_flags;}
L6c3120:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7090464u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8153180u,7090467u);
ST(u32,4,(136u+r6),8153544u,7090473u);
ST(u32,4,(336u+r6),8153576u,7090483u);
ST(u32,4,(8542876u),0u,7090493u);
{u32 t=7079792u,p=r4-4;ST(u32,4,p,7090508u,7090503u);r4=p;pc=t;goto out;}
L6c314c:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7090508u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c315c;
L6c3153:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7090515u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7090521u,7090516u);r4=p;pc=t;goto out;}
L6c3159:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c315c:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7090526u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7090527u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c3170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7090544u:goto L6c3170;
default:goto out_flags;}
L6c3170:steps+=5;
ST(u32,4,(0u+r1),8153180u,7090544u);
ST(u32,4,(136u+r1),8153544u,7090550u);
ST(u32,4,(336u+r1),8153576u,7090560u);
ST(u32,4,(8542876u),0u,7090570u);
{pc=7079792u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c31a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7090592u:goto L6c31a0;
case 7090681u:goto L6c31f9;
case 7090686u:goto L6c31fe;
case 7090698u:goto L6c320a;
case 7090703u:goto L6c320f;
case 7090707u:goto L6c3213;
case 7090722u:goto L6c3222;
case 7090753u:goto L6c3241;
case 7090774u:goto L6c3256;
case 7090778u:goto L6c325a;
case 7090783u:goto L6c325f;
case 7090797u:goto L6c326d;
case 7090801u:goto L6c3271;
case 7090806u:goto L6c3276;
case 7090815u:goto L6c327f;
case 7090820u:goto L6c3284;
case 7090835u:goto L6c3293;
case 7090926u:goto L6c32ee;
case 7090945u:goto L6c3301;
case 7090969u:goto L6c3319;
case 7090973u:goto L6c331d;
case 7090982u:goto L6c3326;
case 7090987u:goto L6c332b;
case 7090998u:goto L6c3336;
case 7091059u:goto L6c3373;
case 7091080u:goto L6c3388;
case 7091104u:goto L6c33a0;
case 7091119u:goto L6c33af;
case 7091129u:goto L6c33b9;
case 7091132u:goto L6c33bc;
case 7091150u:goto L6c33ce;
case 7091166u:goto L6c33de;
case 7091182u:goto L6c33ee;
case 7091192u:goto L6c33f8;
case 7091196u:goto L6c33fc;
case 7091221u:goto L6c3415;
case 7091244u:goto L6c342c;
case 7091248u:goto L6c3430;
case 7091273u:goto L6c3449;
case 7091293u:goto L6c345d;
case 7091299u:goto L6c3463;
case 7091313u:goto L6c3471;
case 7091341u:goto L6c348d;
case 7091365u:goto L6c34a5;
case 7091382u:goto L6c34b6;
case 7091394u:goto L6c34c2;
case 7091416u:goto L6c34d8;
case 7091437u:goto L6c34ed;
case 7091469u:goto L6c350d;
default:goto out_flags;}
L6c31a0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7090592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7090598u);r4=p;}
{u32 x=7885157u,p=r4-4;ST(u32,4,p,x,7090600u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7090605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7090611u);r4=p;}
{u32 x=r4,y=(232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7090618u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(176u+r4),r0,7090625u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7090632u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7090633u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7090634u);r4=p;}
r0=LD(u32,4,(8474856u),7090635u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7090642u);r4=p;}
r0=(248u+r4);
ST(u32,4,(0u+X->fs),r0,7090650u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),7090656u)))<<0)&255u);
r7=r1;
r6=(340u+r7);
ST(u8,1,(388u+r7),((r0>>0)&255u),7090667u);
r3=LD(u32,4,(8u+r6),7090673u);
{u32 x=LD(u32,4,(4u+r6),7090676u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6c31fe;
L6c31f9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7090686u,7090681u);r4=p;pc=t;goto out;}
L6c31fe:steps+=4;
r0=LD(u32,4,(4u+r6),7090686u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7090689u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,7090692u);
if((cf|zf))goto L6c3213;
L6c320a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7090703u,7090698u);r4=p;pc=t;goto out;}
L6c320f:steps+=1;
r0=LD(u32,4,(44u+r4),7090703u);
L6c3213:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7090707u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7090708u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7090709u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7090710u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7090715u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7090716u);r4=p;}
{u32 t=7085632u,p=r4-4;ST(u32,4,p,7090722u,7090717u);r4=p;pc=t;goto out;}
L6c3222:steps+=9;
r0=LD(u32,4,(16u+r7),7090722u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(372u+r7),r3,7090730u);
ST(u32,4,(380u+r7),r3,7090736u);
r1=LD(u32,4,(4u+r0),7090742u);
r1=LD(u32,4,(0u+r1),7090745u);
r6=r0;
ST(u32,4,(44u+r4),r6,7090749u);
L6c3241:steps+=7;
r0=LD(u32,4,(16u+r7),7090753u);
r2=LD(u32,4,(8u+r0),7090756u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r1,7090764u);
ST(u32,4,(56u+r4),r2,7090768u);
if(zf)goto L6c325a;
L6c3256:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c325f;
L6c325a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7090783u,7090778u);r4=p;pc=t;goto out;}
L6c325f:steps+=3;
r0=LD(u32,4,(56u+r4),7090783u);
{u32 x=LD(u32,4,(48u+r4),7090787u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c3336;
L6c326d:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c3276;
L6c3271:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7090806u,7090801u);r4=p;pc=t;goto out;}
L6c3276:steps+=3;
r1=LD(u32,4,(48u+r4),7090806u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),7090810u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c3284;
L6c327f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7090820u,7090815u);r4=p;pc=t;goto out;}
L6c3284:steps+=4;
r2=LD(u32,4,(48u+r4),7090820u);
r0=LD(u32,4,(8u+r2),7090824u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c331d;
L6c3293:steps+=16;
ST(u32,4,(164u+r4),15u,7090835u);
ST(u32,4,(160u+r4),r3,7090846u);
ST(u8,1,(144u+r4),((r3>>0)&255u),7090853u);
ST(u32,4,(180u+r4),r3,7090860u);
ST(u32,4,(184u+r4),r3,7090867u);
ST(u32,4,(188u+r4),r3,7090874u);
ST(u8,1,(168u+r4),((r3>>0)&255u),7090881u);
ST(u32,4,(172u+r4),r3,7090888u);
r1=LD(u32,4,(8u+r5),7090895u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7090898u);r4=p;}
r2=(144u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7090906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7090907u);r4=p;}
r1=r7;
ST(u32,4,(268u+r4),1u,7090910u);
{u32 t=7091488u,p=r4-4;ST(u32,4,p,7090926u,7090921u);r4=p;pc=t;goto out;}
L6c32ee:steps+=4;
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7090933u);r4=p;}
r6=(340u+r7);
{u32 t=7085136u,p=r4-4;ST(u32,4,p,7090945u,7090940u);r4=p;pc=t;goto out;}
L6c3301:steps+=4;
r1=(140u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7090952u);r4=p;}
ST(u32,4,(260u+r4),4294967295u,7090953u);
{u32 t=7084384u,p=r4-4;ST(u32,4,p,7090969u,7090964u);r4=p;pc=t;goto out;}
L6c3319:steps+=1;
r6=LD(u32,4,(44u+r4),7090969u);
L6c331d:steps+=3;
r2=LD(u32,4,(48u+r4),7090973u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),7090977u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c332b;
L6c3326:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7090987u,7090982u);r4=p;pc=t;goto out;}
L6c332b:steps+=3;
r0=LD(u32,4,(48u+r4),7090987u);
r1=LD(u32,4,(0u+r0),7090991u);
{if(steps>=X->end){pc=7090753u;goto out_flags;}goto L6c3241;}
L6c3336:steps+=11;
ST(u32,4,(112u+r4),15u,7090998u);
ST(u32,4,(108u+r4),r3,7091006u);
ST(u8,1,(92u+r4),((r3>>0)&255u),7091010u);
ST(u32,4,(128u+r4),r3,7091014u);
ST(u32,4,(132u+r4),r3,7091021u);
ST(u32,4,(136u+r4),r3,7091028u);
ST(u8,1,(116u+r4),((r3>>0)&255u),7091035u);
ST(u32,4,(120u+r4),r3,7091039u);
{u32 x=LD(u8,1,(8u+r5),7091043u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(256u+r4),3u,7091046u);
if(!zf)goto L6c33ce;
L6c3373:steps+=5;
r2=LD(u32,4,(372u+r7),7091059u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7091065u);r4=p;}
{u32 x=8153008u,p=r4-4;ST(u32,4,p,x,7091066u);r4=p;}
r6=(68u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,7091080u,7091075u);r4=p;pc=t;goto out;}
L6c3388:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7091083u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7091085u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7091086u);r4=p;}
r1=(100u+r4);
ST(u8,1,(268u+r4),4u,7091091u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7091104u,7091099u);r4=p;pc=t;goto out;}
L6c33a0:steps+=3;
ST(u8,1,(256u+r4),3u,7091104u);
{u32 x=LD(u32,4,(84u+r4),7091112u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c33bc;
L6c33af:steps+=3;
r0=LD(u32,4,(64u+r4),7091119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7091123u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7091129u,7091124u);r4=p;pc=t;goto out;}
L6c33b9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c33bc:steps+=4;
ST(u32,4,(84u+r4),15u,7091132u);
ST(u32,4,(80u+r4),r3,7091140u);
ST(u8,1,(64u+r4),((r3>>0)&255u),7091144u);
goto L6c33de;
L6c33ce:steps+=4;
{u32 x=29u,p=r4-4;ST(u32,4,p,x,7091150u);r4=p;}
{u32 x=8153028u,p=r4-4;ST(u32,4,p,x,7091152u);r4=p;}
r1=(96u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7091166u,7091161u);r4=p;pc=t;goto out;}
L6c33de:steps+=4;
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7091170u);r4=p;}
r6=(340u+r7);
{u32 t=7085136u,p=r4-4;ST(u32,4,p,7091182u,7091177u);r4=p;pc=t;goto out;}
L6c33ee:steps+=3;
r0=LD(u32,4,(344u+r7),7091182u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c33fc;
L6c33f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6c3415;
L6c33fc:steps+=8;
r1=LD(u32,4,(348u+r7),7091196u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7091209u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7091209u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c3415:steps+=5;
{u32 x=LD(u32,4,(372u+r7),7091221u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(372u+r7),z,7091221u);}
ST(u32,4,(376u+r7),r0,7091228u);
r0=LD(u32,4,(344u+r7),7091234u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c3430;
L6c342c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6c3449;
L6c3430:steps+=8;
r1=LD(u32,4,(348u+r7),7091248u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1321528399u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7091261u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7091261u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c3449:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(368u+r7),7091275u);
r2=LD(u32,4,(0u+r1),7091281u);
ST(u32,4,(44u+r4),r0,7091283u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7091287u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7091287u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L6c3463;
L6c345d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7091293u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7091293u;}LOAD_REGS;LOAD_FLAGS;
L6c3463:steps+=4;
r0=LD(u32,4,(284u+r2),7091299u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7091308u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7091308u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,7091313u,7091311u);r4=p;pc=t;goto out;}
L6c3471:steps+=7;
r1=LD(u32,4,(368u+r7),7091313u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7091319u;if(X->exec(X->cpu,4,70239903328008ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7091319u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),7091325u);
r0=LD(u32,4,(288u+r2),7091327u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7091336u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7091336u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,7091341u,7091339u);r4=p;pc=t;goto out;}
L6c348d:steps+=7;
r1=LD(u32,4,(368u+r7),7091341u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7091347u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7091347u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),7091349u);
r0=LD(u32,4,(292u+r2),7091351u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7091360u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7091360u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,7091365u,7091363u);r4=p;pc=t;goto out;}
L6c34a5:steps+=5;
r1=LD(u32,4,(368u+r7),7091365u);
r2=LD(u32,4,(0u+r1),7091371u);
r0=LD(u32,4,(332u+r2),7091373u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7091379u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7091382u,7091380u);r4=p;pc=t;goto out;}
L6c34b6:steps+=4;
r2=LD(u32,4,(0u+r7),7091382u);
r0=LD(u32,4,(324u+r2),7091384u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,7091394u,7091392u);r4=p;pc=t;goto out;}
L6c34c2:steps+=10;
r0=LD(u32,4,(52u+r7),7091394u);
r1=LD(u32,4,(48u+r7),7091397u);
r2=LD(u32,4,(0u+r7),7091400u);
r2=LD(u32,4,(160u+r2),7091402u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7091408u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7091409u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7091410u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7091411u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,7091416u,7091414u);r4=p;pc=t;goto out;}
L6c34d8:steps+=4;
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7091420u);r4=p;}
ST(u32,4,(260u+r4),4294967295u,7091421u);
{u32 t=7084384u,p=r4-4;ST(u32,4,p,7091437u,7091432u);r4=p;pc=t;goto out;}
L6c34ed:steps+=9;
r1=LD(u32,4,(248u+r4),7091437u);
ST(u32,4,(0u+X->fs),r1,7091444u);
{u32 x=LD(u32,4,r4,7091451u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7091452u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7091453u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7091454u);r4+=4;r3=x;}
r1=LD(u32,4,(176u+r4),7091455u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7091469u,7091464u);r4=p;pc=t;goto out;}
L6c350d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7091471u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7091472u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c3520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7091488u:goto L6c3520;
case 7091579u:goto L6c357b;
case 7091592u:goto L6c3588;
case 7091607u:goto L6c3597;
case 7091616u:goto L6c35a0;
case 7091625u:goto L6c35a9;
case 7091636u:goto L6c35b4;
case 7091651u:goto L6c35c3;
case 7091658u:goto L6c35ca;
case 7091681u:goto L6c35e1;
case 7091703u:goto L6c35f7;
case 7091720u:goto L6c3608;
case 7091733u:goto L6c3615;
case 7091736u:goto L6c3618;
case 7091750u:goto L6c3626;
case 7091761u:goto L6c3631;
case 7091766u:goto L6c3636;
case 7091779u:goto L6c3643;
case 7091801u:goto L6c3659;
case 7091806u:goto L6c365e;
case 7091819u:goto L6c366b;
case 7091844u:goto L6c3684;
case 7091871u:goto L6c369f;
case 7091895u:goto L6c36b7;
case 7091914u:goto L6c36ca;
case 7091940u:goto L6c36e4;
case 7091959u:goto L6c36f7;
case 7091988u:goto L6c3714;
case 7092010u:goto L6c372a;
case 7092033u:goto L6c3741;
case 7092043u:goto L6c374b;
case 7092056u:goto L6c3758;
case 7092059u:goto L6c375b;
case 7092102u:goto L6c3786;
case 7092115u:goto L6c3793;
case 7092118u:goto L6c3796;
case 7092146u:goto L6c37b2;
case 7092156u:goto L6c37bc;
case 7092159u:goto L6c37bf;
case 7092178u:goto L6c37d2;
case 7092188u:goto L6c37dc;
case 7092191u:goto L6c37df;
case 7092210u:goto L6c37f2;
case 7092220u:goto L6c37fc;
case 7092223u:goto L6c37ff;
case 7092245u:goto L6c3815;
case 7092255u:goto L6c381f;
case 7092258u:goto L6c3822;
case 7092286u:goto L6c383e;
case 7092299u:goto L6c384b;
case 7092302u:goto L6c384e;
case 7092341u:goto L6c3875;
case 7092354u:goto L6c3882;
case 7092357u:goto L6c3885;
case 7092369u:goto L6c3891;
case 7092376u:goto L6c3898;
case 7092381u:goto L6c389d;
case 7092389u:goto L6c38a5;
case 7092394u:goto L6c38aa;
case 7092399u:goto L6c38af;
case 7092405u:goto L6c38b5;
case 7092418u:goto L6c38c2;
case 7092431u:goto L6c38cf;
case 7092436u:goto L6c38d4;
case 7092459u:goto L6c38eb;
case 7092475u:goto L6c38fb;
case 7092496u:goto L6c3910;
case 7092501u:goto L6c3915;
case 7092506u:goto L6c391a;
case 7092513u:goto L6c3921;
case 7092523u:goto L6c392b;
case 7092536u:goto L6c3938;
case 7092539u:goto L6c393b;
case 7092583u:goto L6c3967;
case 7092596u:goto L6c3974;
case 7092618u:goto L6c398a;
case 7092625u:goto L6c3991;
case 7092636u:goto L6c399c;
case 7092656u:goto L6c39b0;
case 7092663u:goto L6c39b7;
case 7092674u:goto L6c39c2;
case 7092694u:goto L6c39d6;
case 7092701u:goto L6c39dd;
case 7092712u:goto L6c39e8;
case 7092732u:goto L6c39fc;
case 7092739u:goto L6c3a03;
case 7092750u:goto L6c3a0e;
case 7092770u:goto L6c3a22;
case 7092777u:goto L6c3a29;
case 7092788u:goto L6c3a34;
case 7092808u:goto L6c3a48;
case 7092815u:goto L6c3a4f;
case 7092823u:goto L6c3a57;
case 7092843u:goto L6c3a6b;
case 7092850u:goto L6c3a72;
case 7092858u:goto L6c3a7a;
case 7092878u:goto L6c3a8e;
case 7092885u:goto L6c3a95;
case 7092903u:goto L6c3aa7;
case 7092910u:goto L6c3aae;
case 7092916u:goto L6c3ab4;
case 7092934u:goto L6c3ac6;
case 7092959u:goto L6c3adf;
case 7092976u:goto L6c3af0;
case 7092989u:goto L6c3afd;
case 7092992u:goto L6c3b00;
case 7093003u:goto L6c3b0b;
case 7093008u:goto L6c3b10;
case 7093021u:goto L6c3b1d;
case 7093043u:goto L6c3b33;
case 7093048u:goto L6c3b38;
case 7093061u:goto L6c3b45;
case 7093086u:goto L6c3b5e;
case 7093113u:goto L6c3b79;
case 7093140u:goto L6c3b94;
case 7093159u:goto L6c3ba7;
case 7093185u:goto L6c3bc1;
case 7093204u:goto L6c3bd4;
case 7093233u:goto L6c3bf1;
case 7093255u:goto L6c3c07;
case 7093278u:goto L6c3c1e;
case 7093288u:goto L6c3c28;
case 7093301u:goto L6c3c35;
case 7093304u:goto L6c3c38;
case 7093347u:goto L6c3c63;
case 7093357u:goto L6c3c6d;
case 7093360u:goto L6c3c70;
case 7093385u:goto L6c3c89;
case 7093395u:goto L6c3c93;
case 7093398u:goto L6c3c96;
case 7093417u:goto L6c3ca9;
case 7093427u:goto L6c3cb3;
case 7093430u:goto L6c3cb6;
case 7093449u:goto L6c3cc9;
case 7093459u:goto L6c3cd3;
case 7093462u:goto L6c3cd6;
case 7093484u:goto L6c3cec;
case 7093497u:goto L6c3cf9;
case 7093500u:goto L6c3cfc;
case 7093531u:goto L6c3d1b;
case 7093544u:goto L6c3d28;
case 7093547u:goto L6c3d2b;
case 7093586u:goto L6c3d52;
case 7093599u:goto L6c3d5f;
case 7093602u:goto L6c3d62;
case 7093616u:goto L6c3d70;
case 7093623u:goto L6c3d77;
case 7093628u:goto L6c3d7c;
case 7093636u:goto L6c3d84;
case 7093641u:goto L6c3d89;
case 7093646u:goto L6c3d8e;
case 7093652u:goto L6c3d94;
case 7093665u:goto L6c3da1;
case 7093678u:goto L6c3dae;
case 7093683u:goto L6c3db3;
case 7093712u:goto L6c3dd0;
case 7093728u:goto L6c3de0;
case 7093749u:goto L6c3df5;
case 7093754u:goto L6c3dfa;
case 7093759u:goto L6c3dff;
case 7093766u:goto L6c3e06;
case 7093776u:goto L6c3e10;
case 7093789u:goto L6c3e1d;
case 7093792u:goto L6c3e20;
case 7093832u:goto L6c3e48;
case 7093840u:goto L6c3e50;
case 7093845u:goto L6c3e55;
case 7093848u:goto L6c3e58;
case 7093881u:goto L6c3e79;
default:goto out_flags;}
L6c3520:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7091488u);r4=p;}
{u32 x=7885050u,p=r4-4;ST(u32,4,p,x,7091490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7091495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7091501u);r4=p;}
{u32 x=r4,y=(344u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7091508u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(340u+r4),r0,7091515u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7091522u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7091523u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7091524u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7091525u);r4=p;}
r0=LD(u32,4,(8474856u),7091526u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7091533u);r4=p;}
r0=(364u+r4);
ST(u32,4,(0u+X->fs),r0,7091541u);
r7=LD(u32,4,(380u+r4),7091547u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(384u+r4),7091556u);
r0=r1;
ST(u32,4,(28u+r4),r0,7091565u);
ST(u32,4,(24u+r4),r7,7091569u);
if(zf)goto L6c3e58;
L6c357b:steps+=3;
{u32 x=LD(u32,4,(372u+r0),7091579u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(372u+r0),z,7091579u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7091586u);r4=p;}
{u32 t=7558066u,p=r4-4;ST(u32,4,p,7091592u,7091587u);r4=p;pc=t;goto out;}
L6c3588:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8536052u,p=r4-4;ST(u32,4,p,x,7091595u);r4=p;}
r1=r0;
{u32 t=7555490u,p=r4-4;ST(u32,4,p,7091607u,7091602u);r4=p;pc=t;goto out;}
L6c3597:steps+=4;
r6=r0;
r1=r6;
r5=(1u+r1);
r7=r7;
L6c35a0:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7091616u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7091616u;goto out_flags;}goto L6c35a0;}
L6c35a9:steps+=5;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7091627u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7091628u);r4=p;}
r1=r3;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7091636u,7091631u);r4=p;pc=t;goto out;}
L6c35b4:steps+=5;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7091636u);r4=p;}
{u32 x=8153060u,p=r4-4;ST(u32,4,p,x,7091638u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7091643u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,7091651u,7091646u);r4=p;pc=t;goto out;}
L6c35c3:steps+=3;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c3618;
L6c35ca:steps+=6;
r0=LD(u32,4,(20u+r3),7091658u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7091661u);r4=p;}
r1=6u;
r6=(204u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,7091681u,7091676u);r4=p;pc=t;goto out;}
L6c35e1:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7091681u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7091682u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7091684u);r4=p;}
r1=r3;
ST(u32,4,(384u+r4),0u,7091687u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7091703u,7091698u);r4=p;pc=t;goto out;}
L6c35f7:steps+=3;
ST(u32,4,(372u+r4),r5,7091703u);
{u32 x=LD(u32,4,(224u+r4),7091710u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c3618;
L6c3608:steps+=3;
r0=LD(u32,4,(204u+r4),7091720u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7091727u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7091733u,7091728u);r4=p;pc=t;goto out;}
L6c3615:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c3618:steps+=2;
{u32 x=LD(u8,1,(388u+r4),7091736u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c3974;
L6c3626:steps+=3;
{u32 x=LD(u8,1,(84u+r7),7091750u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=8153068u;
if(!zf)goto L6c3636;
L6c3631:steps+=1;
r0=8153080u;
L6c3636:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7091766u);r4=p;}
r1=(204u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7091779u,7091774u);r4=p;pc=t;goto out;}
L6c3643:steps+=4;
ST(u32,4,(372u+r4),1u,7091779u);
{u32 x=LD(u8,1,(86u+r7),7091790u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=8153092u;
if(zf)goto L6c365e;
L6c3659:steps+=1;
r0=8153104u;
L6c365e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7091806u);r4=p;}
r1=(232u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7091819u,7091814u);r4=p;pc=t;goto out;}
L6c366b:steps+=4;
{u32 x=8153116u,p=r4-4;ST(u32,4,p,x,7091819u);r4=p;}
r1=(312u+r4);
ST(u8,1,(376u+r4),2u,7091831u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7091844u,7091839u);r4=p;pc=t;goto out;}
L6c3684:steps+=5;
r7=r0;
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,7091846u);r4=p;}
r1=(260u+r4);
ST(u8,1,(376u+r4),3u,7091858u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7091871u,7091866u);r4=p;pc=t;goto out;}
L6c369f:steps+=5;
r5=r0;
{u32 x=8153128u,p=r4-4;ST(u32,4,p,x,7091873u);r4=p;}
r1=(120u+r4);
ST(u8,1,(376u+r4),4u,7091882u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7091895u,7091890u);r4=p;pc=t;goto out;}
L6c36b7:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7091895u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7091896u);r4=p;}
r6=(68u+r4);
ST(u8,1,(380u+r4),5u,7091901u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7091914u,7091909u);r4=p;pc=t;goto out;}
L6c36ca:steps+=6;
r1=(208u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7091921u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7091922u);r4=p;}
r6=(104u+r4);
ST(u8,1,(388u+r4),6u,7091927u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7091940u,7091935u);r4=p;pc=t;goto out;}
L6c36e4:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7091940u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7091941u);r4=p;}
r6=(56u+r4);
ST(u8,1,(396u+r4),7u,7091946u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7091959u,7091954u);r4=p;pc=t;goto out;}
L6c36f7:steps+=6;
r2=(252u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7091966u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7091967u);r4=p;}
r6=(176u+r4);
ST(u8,1,(404u+r4),8u,7091975u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7091988u,7091983u);r4=p;pc=t;goto out;}
L6c3714:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7091988u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7091989u);r4=p;}
r6=(212u+r4);
ST(u8,1,(412u+r4),9u,7091997u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7092010u,7092005u);r4=p;pc=t;goto out;}
L6c372a:steps+=7;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7092013u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092015u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7092017u);r4=p;}
r1=r3;
ST(u8,1,(384u+r4),10u,7092020u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7092033u,7092028u);r4=p;pc=t;goto out;}
L6c3741:steps+=2;
{u32 x=LD(u32,4,(196u+r4),7092033u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c375b;
L6c374b:steps+=3;
r0=LD(u32,4,(176u+r4),7092043u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7092050u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7092056u,7092051u);r4=p;pc=t;goto out;}
L6c3758:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c375b:steps+=8;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=16u;
{u32 x=LD(u32,4,(168u+r4),7092066u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(196u+r4),r7,7092078u);
ST(u32,4,(192u+r4),r6,7092085u);
ST(u8,1,(176u+r4),0u,7092092u);
if(cf)goto L6c3796;
L6c3786:steps+=3;
r1=LD(u32,4,(148u+r4),7092102u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7092109u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7092115u,7092110u);r4=p;pc=t;goto out;}
L6c3793:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c3796:steps+=5;
{u32 x=LD(u32,4,(56u+r4),7092118u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r7,7092122u);
ST(u32,4,(164u+r4),r6,7092129u);
ST(u8,1,(148u+r4),0u,7092136u);
if(cf)goto L6c37bf;
L6c37b2:steps+=3;
r2=LD(u32,4,(36u+r4),7092146u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7092150u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7092156u,7092151u);r4=p;pc=t;goto out;}
L6c37bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c37bf:steps+=5;
{u32 x=LD(u32,4,(112u+r4),7092159u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,7092163u);
ST(u32,4,(52u+r4),r6,7092167u);
ST(u8,1,(36u+r4),0u,7092171u);
if(cf)goto L6c37df;
L6c37d2:steps+=3;
r0=LD(u32,4,(92u+r4),7092178u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7092182u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7092188u,7092183u);r4=p;pc=t;goto out;}
L6c37dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c37df:steps+=5;
{u32 x=LD(u32,4,(84u+r4),7092191u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r7,7092195u);
ST(u32,4,(108u+r4),r6,7092199u);
ST(u8,1,(92u+r4),0u,7092203u);
if(cf)goto L6c37ff;
L6c37f2:steps+=3;
r1=LD(u32,4,(64u+r4),7092210u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7092214u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7092220u,7092215u);r4=p;pc=t;goto out;}
L6c37fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c37ff:steps+=5;
{u32 x=LD(u32,4,(140u+r4),7092223u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r7,7092230u);
ST(u32,4,(80u+r4),r6,7092234u);
ST(u8,1,(64u+r4),0u,7092238u);
if(cf)goto L6c3822;
L6c3815:steps+=3;
r2=LD(u32,4,(120u+r4),7092245u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7092249u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7092255u,7092250u);r4=p;pc=t;goto out;}
L6c381f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c3822:steps+=5;
{u32 x=LD(u32,4,(280u+r4),7092258u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r7,7092265u);
ST(u32,4,(136u+r4),r6,7092272u);
ST(u8,1,(120u+r4),0u,7092279u);
if(cf)goto L6c384e;
L6c383e:steps+=3;
r0=LD(u32,4,(260u+r4),7092286u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7092293u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7092299u,7092294u);r4=p;pc=t;goto out;}
L6c384b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c384e:steps+=6;
ST(u8,1,(372u+r4),2u,7092302u);
{u32 x=LD(u32,4,(332u+r4),7092310u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(280u+r4),r7,7092317u);
ST(u32,4,(276u+r4),r6,7092324u);
ST(u8,1,(260u+r4),0u,7092331u);
if(cf)goto L6c3885;
L6c3875:steps+=3;
r1=LD(u32,4,(312u+r4),7092341u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7092348u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7092354u,7092349u);r4=p;pc=t;goto out;}
L6c3882:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c3885:steps+=4;
r5=LD(u32,4,(24u+r4),7092357u);
r0=LD(u32,4,(8u+r5),7092361u);
r7=LD(u32,4,(0u+r0),7092364u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L6c3891:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),7092371u);
if(zf)goto L6c389d;
L6c3898:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7092381u,7092376u);r4=p;pc=t;goto out;}
L6c389d:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c3921;
L6c38a5:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r5),7092389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c38af;
L6c38aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7092399u,7092394u);r4=p;pc=t;goto out;}
L6c38af:steps+=2;
{u32 x=LD(u32,4,(8u+r7),7092399u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c3910;
L6c38b5:steps+=3;
r2=(308u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7092412u);r4=p;}
{u32 t=7090080u,p=r4-4;ST(u32,4,p,7092418u,7092413u);r4=p;pc=t;goto out;}
L6c38c2:steps+=3;
ST(u8,1,(372u+r4),11u,7092418u);
{u32 x=r7,y=(LD(u32,4,(4u+r5),7092426u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c38d4;
L6c38cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7092436u,7092431u);r4=p;pc=t;goto out;}
L6c38d4:steps+=7;
r1=LD(u32,4,(8u+r7),7092436u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092439u);r4=p;}
r0=(312u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7092448u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7092449u);r4=p;}
r1=LD(u32,4,(40u+r4),7092450u);
{u32 t=7091488u,p=r4-4;ST(u32,4,p,7092459u,7092454u);r4=p;pc=t;goto out;}
L6c38eb:steps+=4;
r2=(308u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7092466u);r4=p;}
r6=(36u+r3);
{u32 t=7085136u,p=r4-4;ST(u32,4,p,7092475u,7092470u);r4=p;pc=t;goto out;}
L6c38fb:steps+=4;
r0=(308u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7092482u);r4=p;}
ST(u8,1,(376u+r4),2u,7092483u);
{u32 t=7084384u,p=r4-4;ST(u32,4,p,7092496u,7092491u);r4=p;pc=t;goto out;}
L6c3910:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r5),7092496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c391a;
L6c3915:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7092506u,7092501u);r4=p;pc=t;goto out;}
L6c391a:steps+=2;
r7=LD(u32,4,(0u+r7),7092506u);
{if(steps>=X->end){pc=7092369u;goto out_flags;}goto L6c3891;}
L6c3921:steps+=2;
{u32 x=LD(u32,4,(252u+r4),7092513u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c393b;
L6c392b:steps+=3;
r1=LD(u32,4,(232u+r4),7092523u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7092530u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7092536u,7092531u);r4=p;pc=t;goto out;}
L6c3938:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c393b:steps+=5;
{u32 x=LD(u32,4,(224u+r4),7092539u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(252u+r4),15u,7092547u);
ST(u32,4,(248u+r4),0u,7092558u);
ST(u8,1,(232u+r4),0u,7092569u);
if(cf)goto L6c3e58;
L6c3967:steps+=3;
r2=LD(u32,4,(204u+r4),7092583u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7092590u);r4=p;}
goto L6c3e50;
L6c3974:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092596u);r4=p;}
{u32 x=8501256u,p=r4-4;ST(u32,4,p,x,7092598u);r4=p;}
{u32 x=8479304u,p=r4-4;ST(u32,4,p,x,7092603u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092608u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7092610u);r4=p;}
r6=r5;
{u32 t=7559055u,p=r4-4;ST(u32,4,p,7092618u,7092613u);r4=p;pc=t;goto out;}
L6c398a:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c399c;
L6c3991:steps+=2;
r6=LD(u32,4,(136u+r0),7092625u);
goto L6c3ab4;
L6c399c:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092636u);r4=p;}
{u32 x=8510112u,p=r4-4;ST(u32,4,p,x,7092638u);r4=p;}
{u32 x=8479304u,p=r4-4;ST(u32,4,p,x,7092643u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092648u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7092650u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,7092656u,7092651u);r4=p;pc=t;goto out;}
L6c39b0:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c39c2;
L6c39b7:steps+=2;
r6=LD(u32,4,(140u+r0),7092663u);
goto L6c3ab4;
L6c39c2:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092674u);r4=p;}
{u32 x=8479332u,p=r4-4;ST(u32,4,p,x,7092676u);r4=p;}
{u32 x=8479304u,p=r4-4;ST(u32,4,p,x,7092681u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092686u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7092688u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,7092694u,7092689u);r4=p;pc=t;goto out;}
L6c39d6:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c39e8;
L6c39dd:steps+=2;
r6=LD(u32,4,(316u+r0),7092701u);
goto L6c3ab4;
L6c39e8:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092712u);r4=p;}
{u32 x=8510172u,p=r4-4;ST(u32,4,p,x,7092714u);r4=p;}
{u32 x=8479304u,p=r4-4;ST(u32,4,p,x,7092719u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092724u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7092726u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,7092732u,7092727u);r4=p;pc=t;goto out;}
L6c39fc:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c3a0e;
L6c3a03:steps+=2;
r6=LD(u32,4,(136u+r0),7092739u);
goto L6c3ab4;
L6c3a0e:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092750u);r4=p;}
{u32 x=8504620u,p=r4-4;ST(u32,4,p,x,7092752u);r4=p;}
{u32 x=8479304u,p=r4-4;ST(u32,4,p,x,7092757u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092762u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7092764u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,7092770u,7092765u);r4=p;pc=t;goto out;}
L6c3a22:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c3a34;
L6c3a29:steps+=2;
r6=LD(u32,4,(140u+r0),7092777u);
goto L6c3ab4;
L6c3a34:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092788u);r4=p;}
{u32 x=8505596u,p=r4-4;ST(u32,4,p,x,7092790u);r4=p;}
{u32 x=8479304u,p=r4-4;ST(u32,4,p,x,7092795u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7092802u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,7092808u,7092803u);r4=p;pc=t;goto out;}
L6c3a48:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c3a57;
L6c3a4f:steps+=2;
r6=LD(u32,4,(140u+r0),7092815u);
goto L6c3ab4;
L6c3a57:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092823u);r4=p;}
{u32 x=8509680u,p=r4-4;ST(u32,4,p,x,7092825u);r4=p;}
{u32 x=8479304u,p=r4-4;ST(u32,4,p,x,7092830u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092835u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7092837u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,7092843u,7092838u);r4=p;pc=t;goto out;}
L6c3a6b:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c3a7a;
L6c3a72:steps+=2;
r6=LD(u32,4,(136u+r0),7092850u);
goto L6c3ab4;
L6c3a7a:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092858u);r4=p;}
{u32 x=8510340u,p=r4-4;ST(u32,4,p,x,7092860u);r4=p;}
{u32 x=8479304u,p=r4-4;ST(u32,4,p,x,7092865u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092870u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7092872u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,7092878u,7092873u);r4=p;pc=t;goto out;}
L6c3a8e:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c3aae;
L6c3a95:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7092885u);r4=p;}
{u32 x=8510240u,p=r4-4;ST(u32,4,p,x,7092886u);r4=p;}
{u32 x=8479304u,p=r4-4;ST(u32,4,p,x,7092891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7092896u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7092897u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,7092903u,7092898u);r4=p;pc=t;goto out;}
L6c3aa7:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c3ab4;
L6c3aae:steps+=1;
r6=LD(u32,4,(152u+r0),7092910u);
L6c3ab4:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7092916u);r4=p;}
{u32 x=8153140u,p=r4-4;ST(u32,4,p,x,7092917u);r4=p;}
r6=(208u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,7092934u,7092929u);r4=p;pc=t;goto out;}
L6c3ac6:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7092937u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7092938u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7092940u);r4=p;}
r1=r3;
ST(u32,4,(384u+r4),12u,7092943u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,7092959u,7092954u);r4=p;pc=t;goto out;}
L6c3adf:steps+=3;
ST(u32,4,(372u+r4),r5,7092959u);
{u32 x=LD(u32,4,(224u+r4),7092966u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c3b00;
L6c3af0:steps+=3;
r0=LD(u32,4,(204u+r4),7092976u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7092983u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7092989u,7092984u);r4=p;pc=t;goto out;}
L6c3afd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c3b00:steps+=3;
{u32 x=LD(u8,1,(84u+r7),7092992u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=8153068u;
if(!zf)goto L6c3b10;
L6c3b0b:steps+=1;
r0=8153080u;
L6c3b10:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7093008u);r4=p;}
r1=(312u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7093021u,7093016u);r4=p;pc=t;goto out;}
L6c3b1d:steps+=4;
ST(u32,4,(372u+r4),13u,7093021u);
{u32 x=LD(u8,1,(86u+r7),7093032u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=8153092u;
if(zf)goto L6c3b38;
L6c3b33:steps+=1;
r0=8153104u;
L6c3b38:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7093048u);r4=p;}
r1=(176u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7093061u,7093056u);r4=p;pc=t;goto out;}
L6c3b45:steps+=4;
{u32 x=8153116u,p=r4-4;ST(u32,4,p,x,7093061u);r4=p;}
r1=(204u+r4);
ST(u8,1,(376u+r4),14u,7093073u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7093086u,7093081u);r4=p;pc=t;goto out;}
L6c3b5e:steps+=5;
r7=r0;
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,7093088u);r4=p;}
r1=(232u+r4);
ST(u8,1,(376u+r4),15u,7093100u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7093113u,7093108u);r4=p;pc=t;goto out;}
L6c3b79:steps+=5;
r5=r0;
{u32 x=8153128u,p=r4-4;ST(u32,4,p,x,7093115u);r4=p;}
r1=(148u+r4);
ST(u8,1,(376u+r4),16u,7093127u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7093140u,7093135u);r4=p;pc=t;goto out;}
L6c3b94:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7093140u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7093141u);r4=p;}
r6=(40u+r4);
ST(u8,1,(380u+r4),17u,7093146u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7093159u,7093154u);r4=p;pc=t;goto out;}
L6c3ba7:steps+=6;
r1=(316u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7093166u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7093167u);r4=p;}
r6=(104u+r4);
ST(u8,1,(388u+r4),18u,7093172u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7093185u,7093180u);r4=p;pc=t;goto out;}
L6c3bc1:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7093185u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7093186u);r4=p;}
r6=(84u+r4);
ST(u8,1,(396u+r4),19u,7093191u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7093204u,7093199u);r4=p;pc=t;goto out;}
L6c3bd4:steps+=6;
r2=(196u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7093211u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7093212u);r4=p;}
r6=(148u+r4);
ST(u8,1,(404u+r4),20u,7093220u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7093233u,7093228u);r4=p;pc=t;goto out;}
L6c3bf1:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7093233u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7093234u);r4=p;}
r6=(296u+r4);
ST(u8,1,(412u+r4),21u,7093242u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,7093255u,7093250u);r4=p;pc=t;goto out;}
L6c3c07:steps+=7;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7093258u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7093260u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7093262u);r4=p;}
r1=r3;
ST(u8,1,(384u+r4),22u,7093265u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7093278u,7093273u);r4=p;pc=t;goto out;}
L6c3c1e:steps+=2;
{u32 x=LD(u32,4,(280u+r4),7093278u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c3c38;
L6c3c28:steps+=3;
r0=LD(u32,4,(260u+r4),7093288u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7093295u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7093301u,7093296u);r4=p;pc=t;goto out;}
L6c3c35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c3c38:steps+=8;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=16u;
{u32 x=LD(u32,4,(140u+r4),7093311u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(280u+r4),r7,7093323u);
ST(u32,4,(276u+r4),r5,7093330u);
ST(u8,1,(260u+r4),0u,7093337u);
if(cf)goto L6c3c70;
L6c3c63:steps+=3;
r1=LD(u32,4,(120u+r4),7093347u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7093351u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7093357u,7093352u);r4=p;pc=t;goto out;}
L6c3c6d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c3c70:steps+=5;
{u32 x=LD(u32,4,(84u+r4),7093360u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r7,7093364u);
ST(u32,4,(136u+r4),r5,7093371u);
ST(u8,1,(120u+r4),0u,7093378u);
if(cf)goto L6c3c96;
L6c3c89:steps+=3;
r2=LD(u32,4,(64u+r4),7093385u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7093389u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7093395u,7093390u);r4=p;pc=t;goto out;}
L6c3c93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c3c96:steps+=5;
{u32 x=LD(u32,4,(112u+r4),7093398u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r7,7093402u);
ST(u32,4,(80u+r4),r5,7093406u);
ST(u8,1,(64u+r4),0u,7093410u);
if(cf)goto L6c3cb6;
L6c3ca9:steps+=3;
r0=LD(u32,4,(92u+r4),7093417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7093421u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7093427u,7093422u);r4=p;pc=t;goto out;}
L6c3cb3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c3cb6:steps+=5;
{u32 x=LD(u32,4,(56u+r4),7093430u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r7,7093434u);
ST(u32,4,(108u+r4),r5,7093438u);
ST(u8,1,(92u+r4),0u,7093442u);
if(cf)goto L6c3cd6;
L6c3cc9:steps+=3;
r1=LD(u32,4,(36u+r4),7093449u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7093453u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7093459u,7093454u);r4=p;pc=t;goto out;}
L6c3cd3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c3cd6:steps+=5;
{u32 x=LD(u32,4,(168u+r4),7093462u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,7093469u);
ST(u32,4,(52u+r4),r5,7093473u);
ST(u8,1,(36u+r4),0u,7093477u);
if(cf)goto L6c3cfc;
L6c3cec:steps+=3;
r2=LD(u32,4,(148u+r4),7093484u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7093491u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7093497u,7093492u);r4=p;pc=t;goto out;}
L6c3cf9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c3cfc:steps+=5;
{u32 x=LD(u32,4,(252u+r4),7093500u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r7,7093507u);
ST(u32,4,(164u+r4),r5,7093514u);
ST(u8,1,(148u+r4),0u,7093521u);
if(cf)goto L6c3d2b;
L6c3d1b:steps+=3;
r0=LD(u32,4,(232u+r4),7093531u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7093538u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7093544u,7093539u);r4=p;pc=t;goto out;}
L6c3d28:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c3d2b:steps+=6;
ST(u8,1,(372u+r4),14u,7093547u);
{u32 x=LD(u32,4,(224u+r4),7093555u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(252u+r4),r7,7093562u);
ST(u32,4,(248u+r4),r5,7093569u);
ST(u8,1,(232u+r4),0u,7093576u);
if(cf)goto L6c3d62;
L6c3d52:steps+=3;
r1=LD(u32,4,(204u+r4),7093586u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7093593u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7093599u,7093594u);r4=p;pc=t;goto out;}
L6c3d5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c3d62:steps+=5;
r5=LD(u32,4,(24u+r4),7093602u);
r0=LD(u32,4,(8u+r5),7093606u);
r7=LD(u32,4,(0u+r0),7093609u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r7;
L6c3d70:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),7093618u);
if(zf)goto L6c3d7c;
L6c3d77:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7093628u,7093623u);r4=p;pc=t;goto out;}
L6c3d7c:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c3e06;
L6c3d84:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r5),7093636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c3d8e;
L6c3d89:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7093646u,7093641u);r4=p;pc=t;goto out;}
L6c3d8e:steps+=2;
{u32 x=LD(u32,4,(8u+r7),7093646u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c3df5;
L6c3d94:steps+=3;
r2=(256u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7093659u);r4=p;}
{u32 t=7090080u,p=r4-4;ST(u32,4,p,7093665u,7093660u);r4=p;pc=t;goto out;}
L6c3da1:steps+=3;
ST(u8,1,(372u+r4),23u,7093665u);
{u32 x=r7,y=(LD(u32,4,(4u+r5),7093673u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c3db3;
L6c3dae:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7093683u,7093678u);r4=p;pc=t;goto out;}
L6c3db3:steps+=8;
r0=LD(u32,4,(388u+r4),7093683u);
r2=LD(u32,4,(8u+r7),7093690u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7093693u);r4=p;}
r1=(260u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7093701u);r4=p;}
r1=LD(u32,4,(36u+r4),7093702u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7093706u);r4=p;}
{u32 t=7091488u,p=r4-4;ST(u32,4,p,7093712u,7093707u);r4=p;pc=t;goto out;}
L6c3dd0:steps+=4;
r0=(256u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7093719u);r4=p;}
r6=(36u+r3);
{u32 t=7085136u,p=r4-4;ST(u32,4,p,7093728u,7093723u);r4=p;pc=t;goto out;}
L6c3de0:steps+=4;
r1=(256u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7093735u);r4=p;}
ST(u8,1,(376u+r4),14u,7093736u);
{u32 t=7084384u,p=r4-4;ST(u32,4,p,7093749u,7093744u);r4=p;pc=t;goto out;}
L6c3df5:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r5),7093749u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c3dff;
L6c3dfa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7093759u,7093754u);r4=p;pc=t;goto out;}
L6c3dff:steps+=2;
r7=LD(u32,4,(0u+r7),7093759u);
{if(steps>=X->end){pc=7093616u;goto out_flags;}goto L6c3d70;}
L6c3e06:steps+=2;
{u32 x=LD(u32,4,(196u+r4),7093766u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c3e20;
L6c3e10:steps+=3;
r2=LD(u32,4,(176u+r4),7093776u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7093783u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7093789u,7093784u);r4=p;pc=t;goto out;}
L6c3e1d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c3e20:steps+=5;
{u32 x=LD(u32,4,(332u+r4),7093792u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(196u+r4),15u,7093800u);
ST(u32,4,(192u+r4),0u,7093811u);
ST(u8,1,(176u+r4),0u,7093822u);
if(cf)goto L6c3e58;
L6c3e48:steps+=2;
r0=LD(u32,4,(312u+r4),7093832u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7093839u);r4=p;}
L6c3e50:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7093845u,7093840u);r4=p;pc=t;goto out;}
L6c3e55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c3e58:steps+=10;
r1=LD(u32,4,(364u+r4),7093848u);
ST(u32,4,(0u+X->fs),r1,7093855u);
{u32 x=LD(u32,4,r4,7093862u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7093863u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7093864u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7093865u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7093866u);r4+=4;r3=x;}
r1=LD(u32,4,(340u+r4),7093867u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7093881u,7093876u);r4=p;pc=t;goto out;}
L6c3e79:steps+=2;
{u32 x=r4,y=(356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7093887u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c3e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7093904u:goto L6c3e90;
case 7093925u:goto L6c3ea5;
case 7093934u:goto L6c3eae;
case 7093945u:goto L6c3eb9;
case 7093967u:goto L6c3ecf;
case 7093981u:goto L6c3edd;
case 7093995u:goto L6c3eeb;
case 7094023u:goto L6c3f07;
case 7094047u:goto L6c3f1f;
case 7094051u:goto L6c3f23;
case 7094059u:goto L6c3f2b;
default:goto out_flags;}
L6c3e90:steps+=6;
r0=LD(u32,4,(4u+r4),7093904u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7093908u);r4=p;}
r6=r1;
r1=LD(u32,4,(220u+r6),7093911u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),7093917u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c3edd;
L6c3ea5:steps+=3;
r0=LD(u32,4,(8542876u),7093925u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c3f2b;
L6c3eae:steps+=5;
r1=LD(u32,4,(16u+r0),7093934u);
r2=LD(u32,4,(0u+r1),7093937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7093939u);r4=p;}
r0=LD(u32,4,(16u+r2),7093940u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7093945u,7093943u);r4=p;pc=t;goto out;}
L6c3eb9:steps+=6;
r1=LD(u32,4,(8546708u),7093945u);
r2=LD(u32,4,(0u+r1),7093951u);
r0=LD(u32,4,(8542876u),7093953u);
r2=LD(u32,4,(136u+r2),7093958u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7093964u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7093967u,7093965u);r4=p;pc=t;goto out;}
L6c3ecf:steps+=3;
ST(u32,4,(8542876u),0u,7093967u);
{u32 x=LD(u32,4,r4,7093977u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7093978u);r4+=8;goto out;}
L6c3edd:steps+=3;
r1=LD(u32,4,(248u+r6),7093981u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),7093987u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c3f23;
L6c3eeb:steps+=6;
r0=LD(u8,1,(252u+r6),7093995u);
r2=LD(u32,4,(4294967160u+r6),7094002u);
r2=LD(u32,4,(356u+r2),7094008u);
r1=(4294967160u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7094020u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7094023u,7094021u);r4=p;pc=t;goto out;}
L6c3f07:steps+=5;
r1=LD(u32,4,(224u+r6),7094023u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7094029u);r4=p;}
{u32 x=8152032u,p=r4-4;ST(u32,4,p,x,7094031u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7094047u,7094042u);r4=p;pc=t;goto out;}
L6c3f1f:steps+=2;
{u32 x=LD(u32,4,r4,7094047u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7094048u);r4+=8;goto out;}
L6c3f23:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7094051u);r4=p;}
r1=r6;
{u32 t=7081248u,p=r4-4;ST(u32,4,p,7094059u,7094054u);r4=p;pc=t;goto out;}
L6c3f2b:steps+=2;
{u32 x=LD(u32,4,r4,7094059u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7094060u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c3f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7094064u:goto L6c3f30;
case 7094106u:goto L6c3f5a;
case 7094116u:goto L6c3f64;
case 7094135u:goto L6c3f77;
case 7094142u:goto L6c3f7e;
case 7094157u:goto L6c3f8d;
case 7094174u:goto L6c3f9e;
case 7094180u:goto L6c3fa4;
case 7094200u:goto L6c3fb8;
case 7094217u:goto L6c3fc9;
case 7094232u:goto L6c3fd8;
case 7094250u:goto L6c3fea;
case 7094271u:goto L6c3fff;
case 7094295u:goto L6c4017;
case 7094372u:goto L6c4064;
default:goto out_flags;}
L6c3f30:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7094064u);r4=p;}
{u32 x=7884763u,p=r4-4;ST(u32,4,p,x,7094066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7094071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7094077u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7094078u);r4=p;}
r0=LD(u32,4,(8474856u),7094079u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7094086u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,7094091u);
r0=LD(u32,4,(8542876u),7094097u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c3f9e;
L6c3f5a:steps+=2;
{u32 x=392u,p=r4-4;ST(u32,4,p,x,7094106u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7094116u,7094111u);r4=p;pc=t;goto out;}
L6c3f64:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r4),r0,7094119u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,7094125u);
if(zf)goto L6c3f8d;
L6c3f77:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7094135u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7094136u);r4=p;}
{u32 t=7090176u,p=r4-4;ST(u32,4,p,7094142u,7094137u);r4=p;pc=t;goto out;}
L6c3f7e:steps+=3;
ST(u32,4,(16u+r4),4294967295u,7094142u);
ST(u32,4,(8542876u),r0,7094150u);
goto L6c3fa4;
L6c3f8d:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),4294967295u,7094159u);
ST(u32,4,(8542876u),r0,7094167u);
goto L6c3fa4;
L6c3f9e:steps+=1;
ST(u8,1,(388u+r0),((r3>>0)&255u),7094174u);
L6c3fa4:steps+=6;
r1=LD(u32,4,(8546708u),7094180u);
r1=LD(u32,4,(800u+r1),7094186u);
r2=LD(u32,4,(0u+r1),7094192u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7094194u);r4=p;}
r0=LD(u32,4,(12u+r2),7094195u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7094200u,7094198u);r4=p;pc=t;goto out;}
L6c3fb8:steps+=5;
r1=LD(u32,4,(8542876u),7094200u);
r2=LD(u32,4,(0u+r1),7094206u);
r0=LD(u32,4,(356u+r2),7094208u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7094214u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7094217u,7094215u);r4=p;pc=t;goto out;}
L6c3fc9:steps+=5;
r1=LD(u32,4,(8542876u),7094217u);
r2=LD(u32,4,(0u+r1),7094223u);
r0=LD(u32,4,(124u+r2),7094225u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7094228u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7094232u,7094230u);r4=p;pc=t;goto out;}
L6c3fd8:steps+=5;
r1=LD(u32,4,(8542876u),7094232u);
r2=LD(u32,4,(0u+r1),7094238u);
r0=LD(u32,4,(148u+r2),7094240u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7094246u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7094250u,7094248u);r4=p;pc=t;goto out;}
L6c3fea:steps+=6;
r1=LD(u32,4,(8542876u),7094250u);
r1=LD(u32,4,(356u+r1),7094256u);
r2=LD(u32,4,(0u+r1),7094262u);
r0=LD(u32,4,(124u+r2),7094264u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7094267u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7094271u,7094269u);r4=p;pc=t;goto out;}
L6c3fff:steps+=6;
r1=LD(u32,4,(8542876u),7094271u);
r1=LD(u32,4,(356u+r1),7094277u);
r2=LD(u32,4,(0u+r1),7094283u);
r0=LD(u32,4,(148u+r2),7094285u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7094291u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7094295u,7094293u);r4=p;pc=t;goto out;}
L6c4017:steps+=5;
r1=LD(u32,4,(8u+r4),7094295u);
ST(u32,4,(0u+X->fs),r1,7094299u);
{u32 x=LD(u32,4,r4,7094306u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7094310u);r4+=4;goto out;}
L6c4064:steps+=1;
{pc=LD(u32,4,r4,7094372u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c4070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7094384u:goto L6c4070;
case 7094392u:goto L6c4078;
case 7094410u:goto L6c408a;
case 7094428u:goto L6c409c;
case 7094446u:goto L6c40ae;
case 7094464u:goto L6c40c0;
default:goto out_flags;}
L6c4070:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7094384u);r4=p;}
r6=r1;
{u32 t=5399632u,p=r4-4;ST(u32,4,p,7094392u,7094387u);r4=p;pc=t;goto out;}
L6c4078:steps+=7;
r1=LD(u32,4,(16u+r6),7094392u);
r0=LD(u32,4,(0u+r1),7094395u);
r2=LD(u32,4,(356u+r6),7094397u);
r0=LD(u32,4,(56u+r0),7094403u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7094406u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7094407u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7094410u,7094408u);r4=p;pc=t;goto out;}
L6c408a:steps+=7;
r1=LD(u32,4,(16u+r6),7094410u);
r2=LD(u32,4,(0u+r1),7094413u);
r0=LD(u32,4,(360u+r6),7094415u);
r2=LD(u32,4,(56u+r2),7094421u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7094424u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7094425u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7094428u,7094426u);r4=p;pc=t;goto out;}
L6c409c:steps+=7;
r1=LD(u32,4,(16u+r6),7094428u);
r0=LD(u32,4,(0u+r1),7094431u);
r2=LD(u32,4,(368u+r6),7094433u);
r0=LD(u32,4,(56u+r0),7094439u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7094442u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7094443u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7094446u,7094444u);r4=p;pc=t;goto out;}
L6c40ae:steps+=7;
r1=LD(u32,4,(16u+r6),7094446u);
r2=LD(u32,4,(0u+r1),7094449u);
r0=LD(u32,4,(384u+r6),7094451u);
r2=LD(u32,4,(56u+r2),7094457u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7094460u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7094461u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7094464u,7094462u);r4=p;pc=t;goto out;}
L6c40c0:steps+=2;
{u32 x=LD(u32,4,r4,7094464u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7094465u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c40d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7094480u:goto L6c40d0;
case 7094510u:goto L6c40ee;
case 7094550u:goto L6c4116;
default:goto out_flags;}
L6c40d0:steps+=12;
r0=LD(u32,4,(16u+r4),7094480u);
r2=LD(u32,4,(8u+r4),7094484u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7094488u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7094489u);r4=p;}
r0=LD(u32,4,(12u+r4),7094490u);
r6=r1;
r1=LD(u32,4,(20u+r4),7094496u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7094500u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7094501u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7094502u);r4=p;}
r1=r6;
{u32 t=7083216u,p=r4-4;ST(u32,4,p,7094510u,7094505u);r4=p;pc=t;goto out;}
L6c40ee:steps+=13;
r0=LD(u32,4,(60u+r6),7094510u);
r1=LD(u32,4,(384u+r6),7094513u);
r2=LD(u32,4,(0u+r1),7094519u);
r2=LD(u32,4,(160u+r2),7094521u);
{u32 x=25u,p=r4-4;ST(u32,4,p,x,7094527u);r4=p;}
{u32 x=r0,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=80u,p=r4-4;ST(u32,4,p,x,7094532u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7094534u);r4=p;}
r0=LD(u32,4,(360u+r6),7094535u);
r0=LD(u32,4,(48u+r0),7094541u);
{u32 x=r0,y=(85u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7094547u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7094550u,7094548u);r4=p;pc=t;goto out;}
L6c4116:steps+=2;
{u32 x=LD(u32,4,r4,7094550u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7094551u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c4120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7094560u:goto L6c4120;
case 7094579u:goto L6c4133;
case 7094587u:goto L6c413b;
case 7094605u:goto L6c414d;
case 7094624u:goto L6c4160;
case 7094670u:goto L6c418e;
case 7094688u:goto L6c41a0;
case 7094696u:goto L6c41a8;
case 7094732u:goto L6c41cc;
case 7094739u:goto L6c41d3;
case 7094752u:goto L6c41e0;
case 7094760u:goto L6c41e8;
case 7094801u:goto L6c4211;
case 7094808u:goto L6c4218;
case 7094816u:goto L6c4220;
case 7094834u:goto L6c4232;
case 7094848u:goto L6c4240;
case 7094889u:goto L6c4269;
case 7094903u:goto L6c4277;
case 7094912u:goto L6c4280;
case 7094953u:goto L6c42a9;
case 7094960u:goto L6c42b0;
case 7094969u:goto L6c42b9;
case 7094977u:goto L6c42c1;
case 7095013u:goto L6c42e5;
default:goto out_flags;}
L6c4120:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7094560u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7094561u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7094562u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7094563u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(20u+r4),7094566u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if(zf)goto L6c4218;
L6c4133:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c41d3;
L6c413b:steps+=9;
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c418e;
L6c414d:steps+=4;
r0=255u;
r5=(1u+r3);
ST(u32,4,(20u+r4),r0,7094613u);
r4=(0u+r4);
L6c4160:steps+=15;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7094625u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7094625u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4294967292u+r1+(r7<<2)),7094635u);
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(20u+r4),7094649u);
ST(u32,4,(4294967292u+r1+(r7<<2)),r2,7094653u);
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7094664u);
if((sf^of)){if(steps>=X->end){pc=7094624u;goto out_flags;}goto L6c4160;}
L6c418e:steps+=6;
r3=(0u+r1+(r3<<2));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c42e5;
L6c41a0:steps+=2;
r5=(1u+r6);
r7=255u;
L6c41a8:steps+=12;
r0=r7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7094699u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7094699u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r3+(r1<<2)),7094701u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r3+(r1<<2)),r0,7094726u);
if((sf^of)){if(steps>=X->end){pc=7094696u;goto out_flags;}goto L6c41a8;}
L6c41cc:steps+=6;
{u32 x=LD(u32,4,r4,7094732u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7094733u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7094734u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7094737u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7094738u);r4+=4;goto out;}
L6c41d3:steps+=4;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c42e5;
L6c41e0:steps+=2;
r5=(1u+r6);
r3=255u;
L6c41e8:steps+=14;
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7094763u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7094763u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4294967292u+r1+(r7<<2)),7094779u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r1+(r7<<2)),r2,7094795u);
if((sf^of)){if(steps>=X->end){pc=7094760u;goto out_flags;}goto L6c41e8;}
L6c4211:steps+=6;
{u32 x=LD(u32,4,r4,7094801u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7094802u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7094803u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7094806u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7094807u);r4+=4;goto out;}
L6c4218:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c42b0;
L6c4220:steps+=9;
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c4269;
L6c4232:steps+=4;
r0=255u;
r5=(1u+r3);
ST(u32,4,(20u+r4),r0,7094842u);
r7=r7;
L6c4240:steps+=13;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7094849u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7094849u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1+(r7<<2)),7094851u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r1+(r7<<2)),r0,7094868u);
r0=LD(u32,4,(20u+r4),7094872u);
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7094883u);
if((sf^of)){if(steps>=X->end){pc=7094848u;goto out_flags;}goto L6c4240;}
L6c4269:steps+=6;
r3=(0u+r1+(r3<<2));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c42e5;
L6c4277:steps+=3;
r5=(1u+r6);
r7=255u;

L6c4280:steps+=14;
r0=r7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7094915u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7094915u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4294967292u+r3+(r1<<2)),7094931u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r3+(r1<<2)),r2,7094947u);
if((sf^of)){if(steps>=X->end){pc=7094912u;goto out_flags;}goto L6c4280;}
L6c42a9:steps+=6;
{u32 x=LD(u32,4,r4,7094953u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7094954u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7094955u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7094958u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7094959u);r4+=4;goto out;}
L6c42b0:steps+=4;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c42e5;
L6c42b9:steps+=2;
r5=(1u+r6);
r3=255u;
L6c42c1:steps+=12;
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7094980u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7094980u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1+(r7<<2)),7094982u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r1+(r7<<2)),r0,7095007u);
if((sf^of)){if(steps>=X->end){pc=7094977u;goto out_flags;}goto L6c42c1;}
L6c42e5:steps+=6;
{u32 x=LD(u32,4,r4,7095013u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7095014u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7095015u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7095018u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7095019u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
